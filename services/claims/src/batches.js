// PC batch allocations and ordinary claims share one primary key per function.
// Only public metadata leaves this service. The catalogue comes from the project's
// registry-generated PC map, never an address supplied by a batch requester.
export const levels = [
  {key:"easy", label:"Easy", max:250, count:20},
  {key:"medium", label:"Medium", max:500, count:10},
  {key:"hard", label:"Hard", max:1000, count:6},
  {key:"expert", label:"Expert", max:null, count:5},
];
const WEEK = 7 * 86400;
const REPO = "scarface-decomp/scarface_decomp";
const MAP = "https://raw.githubusercontent.com/" + REPO + "/main/docs/map.json";
const API = "https://api.github.com/repos/" + REPO + "/issues";
const stamp = () => Math.floor(Date.now() / 1000);
const fail = (error, status=400) => ({error, status, ok:false});
const UUID = /^[a-f0-9-]{36}$/;
const pc = /^pc_[0-9A-F]{8}$/;

export function catalogue(data) {
  const p = data.bins.pc;
  if (!p.m.length || p.m.length !== p.s.length || p.m.length !== p.d.length ||
      !/^[01]+$/.test(p.m)) throw Error("Incomplete game map");
  let va = p.start;
  const rows = [];
  for (let i=0; i<p.m.length; i++) {
    va += p.d[i];
    if (p.m[i] !== "0") continue;
    const id = "pc_" + va.toString(16).toUpperCase().padStart(8, "0");
    const size = p.s[i];
    if (!pc.test(id) || !Number.isInteger(size) || size < 1) throw Error("Invalid game map");
    const name = p.better[i] || p.names[i] || "sub_" + id.slice(3);
    rows.push({id, size, symbol:name, level:levels.find(l => l.max === null || size <= l.max).key});
  }
  return rows.sort((a,b) => a.size-b.size || a.id.localeCompare(b.id));
}

async function pool(request) {
  const key = new URL("/_pc_pool_v1", request.url).href;
  const cache = caches.default;
  const hit = await cache.match(key);
  if (hit) return hit.json();
  const res = await fetch(MAP + "?minute=" + Math.floor(stamp()/60));
  if (!res.ok) throw Error("Game map unavailable");
  const rows = catalogue(await res.json());
  await cache.put(key, Response.json(rows, {headers:{"cache-control":"public, max-age=60"}}));
  return rows;
}

async function current(db, rows) {
  const open = new Map(rows.map(r=>[r.id,r]));
  const now = stamp();
  const held = await db.prepare("SELECT id,name,claimed_at,expires_at,batch_id,difficulty,offer_to FROM claims WHERE expires_at>?1 AND id GLOB 'pc_*' ORDER BY claimed_at,id").bind(now).all();
  const claims = [];
  const groups = new Map();
  for (const c of held.results) {
    const row = open.get(c.id);
    if (!row) continue;
    open.delete(c.id);
    const key = c.batch_id || c.name+"|"+(c.difficulty || "single");
    if (!groups.has(key)) {
      const group = {name:c.name, batch:c.batch_id, level:c.difficulty || "single",
        expires_at:c.expires_at, offer:c.offer_to, items:[]};
      groups.set(key,group);
      claims.push(group);
    }
    groups.get(key).items.push({...row,expires_at:c.expires_at});
  }
  const available = levels.map(l=>({...l,free:0}));
  for (const row of open.values()) available.find(l=>l.key===row.level).free++;
  return {ok:true,now,claims,levels:available};
}

const fields = "id,name,claimed_at,expires_at,batch_id,difficulty,github_id";
async function change(db, rows, body, name, github=null) {
  const {action,level,batch,id} = body;
  const t = stamp(), expires = t + WEEK;
  const user = github ? "github_id" : "name";
  const who = github || name;
  const run = (sql,...args) => db.prepare(sql).bind(...args).run();
  const mine = async () => db.prepare("SELECT batch_id FROM claims WHERE "+user+"=?1 AND batch_id IS NOT NULL AND expires_at>?2 LIMIT 1").bind(who,t).first();
  // Retire only expired records and batches no longer in the published work pool.
  // Never drop a current lease based on an empty or partial client-side queue.
  await run("DELETE FROM claims WHERE expires_at<=?1",t);
  if (rows.length) await run("DELETE FROM claims WHERE (batch_id IS NOT NULL OR difficulty='pending') AND claimed_at<?1 AND id NOT IN (SELECT value FROM json_each(?2))",
    t-300, JSON.stringify(rows.map(r=>r.id)));
  if (action==="status" && github) {
    const batch=(await mine())?.batch_id || null;
    return {ok:true,batch,message:batch?"Here is your active batch.":"You have no active GitHub batch."};
  }
  if (action==="accept" && !github) {
    if (!UUID.test(batch)) return fail("Choose an offered batch.");
    const r = await run("UPDATE claims SET name=?1,github_id=NULL,offer_to=NULL WHERE batch_id=?2 AND offer_to=?1 AND github_id IS NOT NULL AND expires_at>?3 "+
      "AND NOT EXISTS (SELECT 1 FROM claims WHERE name=?1 AND batch_id IS NOT NULL AND expires_at>?3) "+
      "AND (SELECT count(*) FROM claims WHERE name=?1 OR batch_id=?2)<=60",name,batch,t);
    return r.meta.changes ? {ok:true,batch,message:"Transferred to the portal."} : fail("Offer unavailable or you already have a batch.",409);
  }
  if (action==="claim") {
    const spec = levels.find(l=>l.key===level);
    if (!spec) return fail("Pick easy, medium, hard or expert.");
    const {count = spec.count} = body;
    if (!Number.isInteger(count) || count < 1 || count > spec.count)
      return fail("Choose a whole number from 1 to "+spec.count+" for "+level+".");
    const skip = new Set(Array.isArray(body.exclude) ? body.exclude : []);
    const ids = rows.filter(r=>r.level===level && !skip.has(r.id)).map(r=>r.id);
    const uuid = crypto.randomUUID();
    // SQLite evaluates selection and insertion together under the write lock.
    // Parallel requests cannot allocate the same id or give a user two batches.
    const r = await run("INSERT INTO claims ("+fields+") "+
      "SELECT value,?1,?2,?3,?4,?5,?6 FROM json_each(?7) "+
      "WHERE NOT EXISTS (SELECT 1 FROM claims WHERE id=value) "+
      "AND NOT EXISTS (SELECT 1 FROM claims WHERE "+user+"=?8 AND batch_id IS NOT NULL) "+
      "ORDER BY key LIMIT max(0,min(?9,60-(SELECT count(*) FROM claims WHERE "+user+"=?8)))",
      name,t,expires,uuid,level,github,JSON.stringify(ids),who,count);
    if (r.meta.changes) return {ok:true,batch:uuid,message:"Reserved "+r.meta.changes+" "+level+
      (r.meta.changes===1?" function":" functions")+" for seven days."};
    const existing = await mine();
    if (existing) return {ok:true,batch:existing.batch_id,message:"You already have a batch. Here is the current list."};
    return fail("No free functions at this level or you reached your claim limit.",409);
  }
  const key = github ? (await mine())?.batch_id : batch;
  if (!UUID.test(key)) return fail("No active batch for this account.",409);
  const where = " WHERE batch_id=?1 AND "+user+"=?2 AND expires_at>?3";
  const args = [key,who,t];
  let result, message;
  if (action==="renew") {
    result=await run("UPDATE claims SET expires_at=?4"+where,...args,expires);
    message="Renewed for seven days.";
  } else if (action==="release") {
    if (id !== undefined && !pc.test(id)) return fail("Invalid PC function.");
    // Preserve local matches even if the completion notice has not arrived yet.
    const keep = !github && Array.isArray(body.exclude) ? body.exclude.filter(x=>pc.test(x)) : [];
    const protectedRows = keep.length && await run("UPDATE claims SET difficulty='pending',batch_id=NULL,offer_to=NULL"+
      where+" AND id IN (SELECT value FROM json_each(?4))",...args,JSON.stringify(keep));
    const removed=await db.prepare("DELETE FROM claims"+where+(id ? " AND id=?4" : "")+" RETURNING id")
      .bind(...args,...(id ? [id] : [])).all();
    const released=removed.results.map(row=>row.id);
    if (!released.length && protectedRows && protectedRows.meta.changes) {
      return {ok:true,released,message:"Verified work stays reserved until publication or expiry.",
        batch:(await mine())?.batch_id || null};
    }
    if (!released.length) return fail("Nothing to release. Check your current batch.",409);
    return {ok:true,released,message:"Released "+released.length+" function"+(released.length===1?"":"s")+".",
      batch:(await mine())?.batch_id || null};
  } else if (action==="send" && github) {
    const target=await db.prepare("SELECT name FROM contributors WHERE name=?1").bind(body.target).first();
    if (!target) return fail("Use the exact handle of an existing portal account.");
    result=await run("UPDATE claims SET offer_to=?4"+where,...args,body.target);
    message="Transfer offered. Sign in to Work batches in the portal and accept it there.";
  } else return fail("Unknown action.");
  if (!result.meta.changes) return fail("This request no longer matches an active claim you own.",409);
  return {ok:true,message,batch:(await mine())?.batch_id || null};
}

export async function githubCommand(db, rows, comment, get=fetch) {
  if (!Number.isSafeInteger(comment) || comment<=0) return fail("Invalid comment ID.");
  // Fetch the original public event ourselves. The caller supplies no identity,
  // command text, account credentials, GitHub token or portal PIN.
  const res = await get(API+"/comments/"+comment,{headers:{"User-Agent":"scarface-claims","Accept":"application/vnd.github+json"}});
  if (!res.ok) return fail("GitHub could not verify the comment. Check the board before retrying.",503);
  const c = await res.json();
  const age = stamp() - Date.parse(c.created_at)/1000;
  if (c.id!==comment || c.issue_url!==API+"/581" || c.user?.type!=="User" ||
      !Number.isSafeInteger(c.user.id) || !/^[a-z0-9-]{1,39}$/i.test(c.user.login) ||
      !Number.isFinite(age) || age< -30 || age>1800 || c.created_at!==c.updated_at)
    return fail("Post a fresh, unedited command on the batch thread.",403);
  const m = /^\/batch +((?:easy|medium|hard|expert)(?: +[0-9]+)?|status|renew|release(?: (?:0x)?[0-9a-f]{8})?|send [A-Za-z0-9][A-Za-z0-9 ._()'\-]{0,39})$/i.exec(c.body.trim());
  if (!m) return fail("Try /batch medium 3. Use easy, medium, hard or expert with an optional whole number. See #581 for other commands.");
  const [cmd,arg] = m[1].toLowerCase().split(/ +/);
  const action = levels.some(l=>l.key===cmd) ? "claim" : cmd;
  const github=String(c.user.id);
  if (action==="status") return change(db,rows,{action},"@"+c.user.login,github);
  const record=await db.prepare("INSERT INTO github_commands(github_id,last_comment) VALUES(?1,?2) "+
    "ON CONFLICT(github_id) DO UPDATE SET last_comment=excluded.last_comment WHERE last_comment<excluded.last_comment")
    .bind(github,comment).run();
  if (!record.meta.changes) return fail("Already processed or superseded. Check the live board.",409);
  const count = action==="claim" && arg !== undefined ? Number(arg) : undefined;
  return change(db,rows,{action,level:cmd,count,target:m[1].slice(5),id:cmd==="release"&&arg ? "pc_"+arg.slice(-8).toUpperCase():undefined},
    "@"+c.user.login,github);
}

function csv(group) {
  const quote=v=>'"'+String(v).replace(/^[=+@\-\t\r]/,"'$&").replaceAll('"','""')+'"';
  const lines=[["address","bytes","function","difficulty","claimed_by","expires_utc","packet"]];
  for (const r of group.items) {
    const va="0x"+r.id.slice(3);
    lines.push([va,r.size,r.symbol,r.level,group.name,new Date(r.expires_at*1000).toISOString(),"python portal/agent.py packet pc "+va]);
  }
  return new Response(lines.map(line=>line.map(quote).join(",")).join("\r\n")+"\r\n",{headers:{
    "content-type":"text/csv; charset=utf-8","content-disposition":'attachment; filename="scarface-'+group.level+'-'+group.batch.slice(0,8)+'.csv"',
    "cache-control":"no-store","access-control-allow-origin":"*"}});
}

export async function batches(request, db, json, read, check, source=pool, get=fetch) {
  const path=new URL(request.url).pathname;
  try {
    if (request.method==="GET") {
      const board=await current(db,await source(request));
      if (path==="/v1/batches") return json(board);
      const g=board.claims.find(c=>c.batch && path==="/v1/batches/"+c.batch+".csv");
      return g ? csv(g) : json(fail("Batch expired, released or complete.",404),404);
    }
    if (request.method!=="POST") return json(fail("Unknown operation."),400);
    const body=await read(request);
    let result;
    if (path==="/v1/github") result=await githubCommand(db,await source(request),body.comment,get);
    else {
      const error=await check(db,body.name,body.secret,false);
      if(error) return json(fail(error,403),403);
      result=await change(db,await source(request),body,body.name);
    }
    return json(result,result.status || 200);
  } catch (err) {
    console.error("Batch service:",err.message);
    return json(fail("Batch service unavailable. Refresh before trying again.",503),503);
  }
}
