// Runs the Worker against an in-memory SQLite stand-in for D1: node --test test/
import { test } from "node:test";
import assert from "node:assert/strict";
import { readFileSync } from "node:fs";
import { DatabaseSync } from "node:sqlite";
import worker from "../src/worker.js";

function fakeD1() {
  const db = new DatabaseSync(":memory:");
  db.exec(readFileSync(new URL("../schema.sql", import.meta.url), "utf8"));
  const stmt = (sql, args = []) => ({
    bind: (...a) => stmt(sql, a),
    first: async () => db.prepare(sql).get(...args) ?? null,
    all: async () => ({ results: db.prepare(sql).all(...args) }),
    run: async () => { const r = db.prepare(sql).run(...args); return { meta: { changes: Number(r.changes) } }; },
  });
  return { prepare: (sql) => stmt(sql), raw: db };
}

const env = { DB: fakeD1() };
const call = async (method, path, body) => {
  const r = await worker.fetch(new Request("https://claims.test" + path, {
    method, body: body ? JSON.stringify(body) : undefined, headers: { "content-type": "application/json" } }), env);
  return { status: r.status, body: await r.json() };
};
const A = { name: "Alice", secret: "a".repeat(32) };
const B = { name: "Bob", secret: "b".repeat(32) };

test("sign-in checks the shared identity without taking a function", async () => {
  const user = { name: "Another User", secret: "t".repeat(32) };
  const verify = body => call("POST", "/v1/identity", body);
  assert.equal((await verify(user)).status, 403);
  assert.equal((await verify({ ...user, register: true })).status, 200);
  assert.deepEqual((await verify(user)).body, { ok: true, name: user.name });
  assert.equal((await verify({ ...user, secret: A.secret, register: true })).status, 403);
  for (const name of ["another user", "AnotherUser", "Another  User"]) {
    for (const path of ["/v1/identity", "/v1/claim", "/v1/release"]) {
      const r = await call("POST", path, { ...user, id: "pc_00001234", name, register: true });
      assert.equal(r.status, 403);
    }
  }
  assert.equal((await call("GET", "/v1/claims")).body.claims.length, 0);
});

test("historical names and owner labels require a pre-existing shared key", async () => {
  for (const name of ["RRutherrfordd (Founder)", "rrutherrfordd", "Someone ( O w n e r )", "NoahBPeterson", "LeMiUr"]) {
    const data = { ...A, name, id: "pc_00000000", register: true };
    assert.equal((await call("POST", "/v1/identity", data)).status, 403);
    assert.equal((await call("POST", "/v1/claim", data)).status, 403);
  }
  const owner = { ...A, name: "RRutherrfordd (Founder)" };
  const digest = await crypto.subtle.digest("SHA-256", new TextEncoder().encode(owner.secret));
  env.DB.raw.prepare("INSERT INTO contributors VALUES (?, ?, 1)").run(owner.name, Buffer.from(digest).toString("hex"));
  assert.equal((await call("POST", "/v1/identity", owner)).status, 200);
  assert.equal((await call("POST", "/v1/identity", { ...owner, secret: B.secret })).status, 403);
});

test("simultaneous signups differing in spacing and case cannot both win", async () => {
  const results = await Promise.all(["Two Words", "TWOWORDS"].map((name, i) =>
    call("POST", "/v1/identity", { name, secret: (i ? A : B).secret, register: true })));
  assert.deepEqual(results.map(r => r.status).sort(), [200, 403]);
});

test("a free function can be claimed, and someone else is told who holds it", async () => {
  let r = await call("POST", "/v1/claim", { id: "pc_00436E80", ...A, minutes: 30 });
  assert.equal(r.status, 200); assert.equal(r.body.ok, true);
  r = await call("POST", "/v1/claim", { id: "pc_00436E80", ...B });
  assert.equal(r.status, 409); assert.equal(r.body.holder, "Alice");
  r = await call("GET", "/v1/claims");
  assert.deepEqual(r.body.claims.map((c) => [c.id, c.name]), [["pc_00436E80", "Alice"]]);
});

test("the holder can renew; release frees it for the next person", async () => {
  let r = await call("POST", "/v1/claim", { id: "pc_00436E80", ...A, minutes: 60 });
  assert.equal(r.status, 200);
  r = await call("POST", "/v1/release", { id: "pc_00436E80", ...B });     // not Bob's to release
  r = await call("GET", "/v1/claims/pc_00436E80");
  assert.equal(r.body.claim.name, "Alice");
  r = await call("POST", "/v1/release", { id: "pc_00436E80", ...A });
  assert.equal(r.status, 200);
  r = await call("POST", "/v1/claim", { id: "pc_00436E80", ...B });
  assert.equal(r.status, 200);
});

test("an expired claim can be taken over", async () => {
  env.DB.raw.prepare("UPDATE claims SET expires_at = 1 WHERE id = 'pc_00436E80'").run();
  const r = await call("POST", "/v1/claim", { id: "pc_00436E80", ...A });
  assert.equal(r.status, 200);
});

test("a name belongs to the secret that first used it", async () => {
  const r = await call("POST", "/v1/claim", { id: "xb_00012340", name: "Alice", secret: "z".repeat(32) });
  assert.equal(r.status, 403);
});

test("bad ids, names and bodies are refused", async () => {
  assert.equal((await call("POST", "/v1/claim", { id: "../etc", ...A })).status, 400);
  assert.equal((await call("POST", "/v1/claim", { id: "pc_00436E80", name: "<script>", secret: "x".repeat(32) })).status, 403);
  assert.equal((await call("POST", "/v1/claim", { id: "pc_00436E80", name: "Carol", secret: "short" })).status, 403);
  const r = await worker.fetch(new Request("https://claims.test/v1/claim", { method: "POST", body: "{not json" }), env);
  assert.equal(r.status, 400);
});

test("one name can't hold more than 60 functions at once", async () => {
  const C = { name: "Carol", secret: "c".repeat(32) };
  for (let i = 0; i < 60; i++) {
    const r = await call("POST", "/v1/claim", { id: "ps2_" + (0x100000 + i).toString(16).toUpperCase().padStart(8, "0"), ...C });
    assert.equal(r.status, 200);
  }
  const r = await call("POST", "/v1/claim", { id: "ps2_0FFFFFFF", ...C });
  assert.equal(r.status, 429);
});

import { catalogue, githubCommand } from "../src/batches.js";

const sizes = [...Array(46).fill(100),251,500,501,600,700,800,900,1000,1001,1100,1200,1300,2000];
const fakeMap = {bins:{pc:{start:0x401000, d:Array(sizes.length).fill(256),
  s:sizes,m:"1"+"0".repeat(sizes.length-1),
  better:{1:"Test, quoted"},names:{2:"other"}}}};
const pool = catalogue(fakeMap);

async function local(t) {
  const oldFetch = globalThis.fetch;
  globalThis.caches = {default:{match:async()=>null,put:async()=>{}}};
  globalThis.fetch = async () => Response.json(fakeMap);
  t.after(()=>{globalThis.fetch=oldFetch;delete globalThis.caches;});
  const DB=fakeD1();
  const send=async (path,body) => worker.fetch(new Request("https://claims.test/v1/"+path,
    body?{method:"POST",body:JSON.stringify(body)}:{}),{DB});
  const request=async (path,body)=>(await send(path,body)).json();
  for(const u of [A,B]) await request("identity",{...u,register:true});
  const gh=(comment,body,overrides={})=>{
    const date=new Date().toISOString();
    return githubCommand(DB,pool,comment,async()=>Response.json({
      id:comment,issue_url:"https://api.github.com/repos/scarface-decomp/scarface_decomp/issues/581",
      created_at:date,updated_at:date,user:{login:"aliceGH",id:811,type:"User"},body,...overrides}));
  };
  return {DB,send,request,batch:body=>request("batches",body),gh};
}

test("concurrent batches skip ordinary claims and published rows, renew and release by owner",async t=>{
  const {batch,request,send,DB}=await local(t);
  assert.deepEqual((await batch()).levels.map(l=>l.free),[45,2,6,5]);
  const id=pool[0].id;
  await request("claim",{...B,id});
  const claim={...A,action:"claim",level:"easy"};
  const [a,b,again]=await Promise.all([batch(claim),batch({...claim,...B}),batch(claim)]);
  assert.ok(a.ok && b.ok && again.ok);
  assert.equal(again.batch,a.batch);
  const groups=(await batch()).claims;
  assert.equal(groups.length,3);
  assert.equal(new Set(groups.flatMap(g=>g.items.map(i=>i.id))).size,41);
  const mine=groups.find(g=>g.batch===a.batch);
  assert.equal(mine.items.length,20);
  const item=mine.items[0].id;
  assert.equal((await request("claim",{...B,id:item})).holder,"Alice");
  assert.equal((await request("claim",{...A,id:item})).expires_at,mine.expires_at);
  assert.equal((await batch({...A,secret:"x".repeat(32),action:"release",batch:a.batch})).ok,false);
  assert.equal((await batch({...B,action:"release",batch:a.batch})).ok,false);
  DB.raw.prepare("UPDATE claims SET expires_at=unixepoch()+45 WHERE batch_id=?").run(a.batch);
  assert.equal((await batch({...A,action:"renew",batch:a.batch})).ok,true);
  assert.ok((await batch()).claims.find(g=>g.batch===a.batch).expires_at>Date.now()/1000+600000);
  const csv=await send("batches/"+a.batch+".csv");
  assert.match(csv.headers.get("content-disposition"),/attachment/);
  assert.equal((await csv.text()).trim().split("\n").length,21);
  await request("release",{...A,id:item,completed:true});
  await request("release",{...A,id:item,completed:true});
  assert.deepEqual((await batch({...A,action:"release",batch:a.batch,id:mine.items[1].id})).released,[mine.items[1].id]);
  assert.equal((await batch()).claims.find(g=>g.batch===a.batch).items.length,18);
  const inFlight=mine.items[3].id;
  const held=await batch({...A,action:"release",batch:a.batch,id:inFlight,exclude:[inFlight]});
  assert.deepEqual(held.released,[]);
  assert.ok((await batch({...A,action:"release",batch:a.batch})).ok);
  assert.equal((await request("claims/"+inFlight)).claim.name,"Alice");
  assert.equal((await request("claims/"+item)).claim.name,"Alice");
  assert.equal((await request("claims/"+mine.items[2].id)).claim,null);
  assert.equal((await send("batches/"+a.batch+".csv")).status,404);
  assert.equal((await request("claims/"+id)).claim.name,"Bob");
});

test("GitHub event ownership, replay, portal handoff, empty buckets and expiry",async t=>{
  const {batch,request,DB,gh}=await local(t);
  assert.equal((await gh(1,"/batch expert",{issue_url:"another repo"})).status,403);
  assert.equal((await gh(1,"/batch easy",{updated_at:"edited"})).status,403);
  const a=await gh(2,"/batch expert");
  assert.ok(a.ok);
  assert.equal((await gh(10,"/batch status")).batch,a.batch);
  assert.equal((await gh(2,"/batch release")).status,409);
  assert.equal((await batch({...B,action:"claim",level:"expert"})).status,409);
  const g=(await batch()).claims[0];
  assert.equal(g.name,"@aliceGH");
  assert.equal(g.items.length,5);
  assert.equal((await request("claim",{...A,id:g.items[0].id})).holder,"@aliceGH");
  assert.ok((await gh(3,"/batch release 0x"+g.items[0].id.slice(3))).ok);
  assert.ok((await gh(4,"/batch send Alice")).ok);
  assert.equal((await batch({...B,action:"accept",batch:a.batch})).ok,false);
  assert.ok((await batch({...A,action:"accept",batch:a.batch})).ok);
  assert.equal((await gh(5,"/batch release")).ok,false);
  assert.equal((await batch()).claims[0].name,"Alice");
  DB.raw.exec("UPDATE claims SET expires_at=1");
  assert.equal((await batch()).claims.length,0);
  assert.ok((await batch({...B,action:"claim",level:"expert"})).ok);
});

test("portal and GitHub validate sizes against each level before allocating", async t=>{
  const {batch,gh}=await local(t);
  let cid=0;
  for (const [level,max] of Object.entries({easy:20, medium:10, hard:6, expert:5})) {
    for (const count of [0,-1,max+1,1.5,"2",true,null,[1]]) {
      const result=await batch({...A,action:"claim",level,count});
      assert.equal(result.ok,false);
      assert.ok(result.error.includes("1 to "+max));
    }
    for (const bad of ["0","-1","1.5","2e0","2 extra",max+1]) {
      assert.equal((await gh(++cid,"/batch "+level+" "+bad)).ok,false);
    }
    assert.equal((await batch()).claims.length,0);
    const available=Math.min(max, pool.filter(r=>r.level===level).length);
    const claim=await batch({...A,action:"claim",level,count:max});
    assert.ok(claim.ok);
    assert.equal((await batch()).claims[0].items.length,available);
    assert.ok((await batch({...A,action:"release",batch:claim.batch})).ok);
    assert.ok((await gh(++cid,"/batch "+level+" "+max)).ok);
    assert.equal((await batch()).claims[0].items.length,available);
    assert.ok((await gh(++cid,"/batch release")).ok);
    assert.ok((await gh(++cid,"/batch "+level+" 1")).ok);
    assert.equal((await batch()).claims[0].items.length,1);
    assert.ok((await gh(++cid,"/batch release")).ok);
  }
});

test("custom sizes survive retries, download and transfer without overlapping claims", async t=>{
  const {batch,gh,send}=await local(t);
  const [p,g]=await Promise.all([batch({...A,action:"claim",level:"easy",count:5}),gh(1,"/batch easy 3")]);
  assert.ok(p.ok && g.ok);
  assert.equal((await gh(2,"/batch easy 20")).batch,g.batch);
  const claims=(await batch()).claims;
  assert.equal(claims.find(c=>c.batch===p.batch).items.length,5);
  assert.equal(claims.find(c=>c.batch===g.batch).items.length,3);
  assert.equal(new Set(claims.flatMap(c=>c.items.map(i=>i.id))).size,8);
  const csv=await send("batches/"+g.batch+".csv");
  assert.equal((await csv.text()).trim().split("\n").length,4);
  assert.ok((await gh(3,"/batch send Bob")).ok);
  assert.ok((await batch({...B,action:"accept",batch:g.batch})).ok);
  assert.equal((await batch()).claims.find(c=>c.name==="Bob").items.length,3);
});
