// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, world/CharacterPropCollisionBroker.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CharacterPropCollisionBroker::vfunc_00 (0x00427460, 1141 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Handles character collisions with props and scales the response according to which characters are moving.
// ============================================================================
// bin: pc
// va: 0x00427460
// tool: Claude Code (Claude Fable 5.1), Codex (GPT-6), Claude Code (Claude Fable 5.2)
// how: comparison 0x00428470 by dnb4ever (verified PC match) for the bounds init/copy idiom and accessor shapes; rest from the provided US PC disassembly
// what: Resolves the two colliding characters from the collision event, bails out when the first is missing, inert or ignoring collisions, builds the contact bounds, then either pushes one or both characters apart (with scaling by which side is moving) or, when only one character is involved, notifies its prop and pushes it, and finally forwards the contact to the broker's second virtual; returns true only on the early special-prop push.

struct Vec3 {
    float x; /* off 0x0 */
    float y; /* off 0x4 */
    float z; /* off 0x8 */
    Vec3() {}
    Vec3(float fx, float fy, float fz) : x(fx), y(fy), z(fz) {}
    Vec3 operator-() const { return Vec3(-x, -y, -z); }
};

/* velocity vector; trivially copied, measured by sub_00401880 */
struct Vector3 {
    float x; /* off 0x0 */
    float y; /* off 0x4 */
    float z; /* off 0x8 */
    float sub_00401880();
};

struct Bounds {
    float unk00; /* off 0x0 */
    float unk04; /* off 0x4 */
    float unk08; /* off 0x8 */
    float unk0C; /* off 0xC */
    float unk10; /* off 0x10 */
    float unk14; /* off 0x14 */
};

struct Unk_00427460_B {
    char pad_00[0x4]; /* off 0x0 */
    Bounds unk04;     /* off 0x4 */
};

struct Unk_00427460_F {
    char pad_00[0x22C]; /* off 0x0 */
    int unk22C;         /* off 0x22C */
};

struct Unk_00427460_P;

struct Unk_00427460_X {
    bool sub_00402110();
    void sub_00402880(Unk_00427460_P *);
};

struct Unk_00427460_O;

struct Character {
    char pad_00[0x1AC];     /* off 0x0 */
    Unk_00427460_X *unk1AC; /* off 0x1AC */
    char pad_1B0[0x270];    /* off 0x1B0 */
    char unk420;            /* off 0x420 */
    bool sub_00572890();
    bool sub_00572C90();
    bool sub_004019A0();
    const Vector3 &sub_00572E60();
    Unk_00427460_F *sub_00571640();
    void sub_00571950(Unk_00427460_O *, const Vec3 &, float, const Bounds &);
    void sub_00571920(Unk_00427460_O *, const Vec3 &, float, const Bounds &);
    void sub_00575800(Character *);
};

struct Unk_00427460_A {
    char pad_00[0x14]; /* off 0x0 */
    Character *unk14;  /* off 0x14 */
};

struct Unk_00427460_P {
    char pad_00[0x14]; /* off 0x0 */
    void *unk14;       /* off 0x14 */
    short sub_0041FEB0();
};

struct Event {
    Unk_00427460_A *sub_00673C00();
    Unk_00427460_P *sub_004979A0();
    Unk_00427460_B *sub_00426B80();
    Unk_00427460_O *sub_00426BA0();
    Unk_00427460_O *sub_00426BF0();
    Vec3 sub_00426C40();
    float sub_00426F00();
};

extern "C" void *__cdecl sub_007027CC(void *, int, void *, void *, int);
extern "C" bool __cdecl sub_00402A40(float, float, float);
extern "C" char DAT_007B8C70[];
extern "C" char DAT_007B8CBC[];
extern "C" float DAT_007644EC;

/* tests both velocities for rest; they are taken by value, and arguments evaluate right to left, so va is copied before vb */
__forceinline void checkStill(Vector3 vb, Vector3 va, bool &zeroB, bool &zeroA)
{
    zeroA = sub_00402A40(va.sub_00401880(), 0.0f, 1.0e-5f);
    zeroB = sub_00402A40(vb.sub_00401880(), 0.0f, 1.0e-5f);
}

struct CharacterPropCollisionBroker {
    virtual bool vfunc_00(Event *ev);
    virtual void vfunc_01(Character *, Unk_00427460_P *, Unk_00427460_O *);
};

bool CharacterPropCollisionBroker::vfunc_00(Event *ev)
{
    Character *a = ev->sub_00673C00()->unk14;
    Character *b = 0;
    if (ev->sub_004979A0()->sub_0041FEB0() == -1) {
        void *other = ev->sub_004979A0()->unk14;
        b = (Character *)sub_007027CC(other, 0, DAT_007B8C70, DAT_007B8CBC, 0);
    }
    if (!a) {
        return false;
    }
    if (!a->unk420 && !b) {
        return false;
    }
    if (a->sub_00572890()) {
        return false;
    }

    Bounds bounds;
    bounds.unk00 = 1.0e12f;
    bounds.unk04 = 1.0e12f;
    bounds.unk08 = 1.0e12f;
    bounds.unk0C = -1.0e12f;
    bounds.unk10 = -1.0e12f;
    bounds.unk14 = -1.0e12f;
    if (ev->sub_00426B80()) {
        Bounds *src = &ev->sub_00426B80()->unk04;
        bounds.unk00 = src->unk00;
        bounds.unk04 = src->unk04;
        bounds.unk08 = src->unk08;
        bounds.unk0C = src->unk0C;
        bounds.unk10 = src->unk10;
        bounds.unk14 = src->unk14;
    }

    bool aIgnores = a->sub_00572C90();
    if (b) {
        if (!aIgnores && !b->sub_00572C90()) {
            bool special = false;
            if (a->sub_004019A0()) {
                special = true;
            } else if (b->sub_004019A0()) {
                Character *t = a;
                a = b;
                b = t;
                special = true;
            }
            if (special) {
                Unk_00427460_X *xa = a->unk1AC;
                Unk_00427460_X *xb = b->unk1AC;
                if (xa && xb) {
                    if (xa->sub_00402110() && !xb->sub_00402110()) {
                        b->sub_00571950(ev->sub_00426BF0(), -ev->sub_00426C40(), ev->sub_00426F00(), bounds);
                        return true;
                    }
                    if (!xa->sub_00402110() && xb->sub_00402110()) {
                        a->sub_00571950(ev->sub_00426BA0(), ev->sub_00426C40(), ev->sub_00426F00(), bounds);
                        return true;
                    }
                }
            }
            bool zeroA;
            bool zeroB;
            checkStill(b->sub_00572E60(), a->sub_00572E60(), zeroB, zeroA);
            if (special) {
                if ((!zeroA && (a->sub_00571640()->unk22C & 1)) || (zeroB && (b->sub_00571640()->unk22C & 1))) {
                    a->sub_00571950(ev->sub_00426BA0(), ev->sub_00426C40(), ev->sub_00426F00() * DAT_007644EC, bounds);
                } else {
                    b->sub_00571950(ev->sub_00426BF0(), -ev->sub_00426C40(), ev->sub_00426F00() * DAT_007644EC, bounds);
                }
            } else {
                float scale;
                bool both = false;
                if (zeroA && zeroB) {
                    scale = 0.25f;
                } else if (!zeroA && !zeroB) {
                    both = true;
                    scale = 0.25f;
                } else {
                    scale = 0.5f;
                }
                if (zeroA || both) {
                    b->sub_00571950(ev->sub_00426BF0(), -ev->sub_00426C40(), ev->sub_00426F00() * scale, bounds);
                }
                if (zeroB || both) {
                    a->sub_00571950(ev->sub_00426BA0(), ev->sub_00426C40(), ev->sub_00426F00() * scale, bounds);
                }
            }
            b->sub_00575800(a);
            a->sub_00575800(b);
        }
    } else if (!aIgnores) {
        Unk_00427460_X *xa = a->unk1AC;
        if (xa) {
            xa->sub_00402880(ev->sub_004979A0());
        }
        a->sub_00571920(ev->sub_00426BA0(), ev->sub_00426C40(), ev->sub_00426F00(), bounds);
    }
    vfunc_01(a, ev->sub_004979A0(), ev->sub_00426BA0());
    return false;
}

// ============================================================================
// [VERIFIED] CharacterPropCollisionBroker::vfunc_01 (0x004278E0, 508 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Resolves supported inputs to actors, conditionally notifies them, and triggers type-specific state updates or component-based direction changes.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004278E0.cpp --va 0x004278E0 --bin pc --match sub_004278E0
// bin: pc
// what: Resolves supported inputs to actors, conditionally notifies them, and triggers type-specific state updates or component-based direction changes.
// va: 0x004278E0
// tool: floor-recovery
// how: read

struct P { bool sub_004019A0(); bool sub_00572BB0(int); };
struct Input { char pad[35]; unsigned char kind; bool sub_00420210(); };
struct Info { char p0[12]; int id; char pc[352]; unsigned char flags; };
struct Part { int sub_004ACDE0(int,float); };
struct Actor {
virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();
virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();
virtual void v20();virtual void v21();virtual void v22();virtual void v23();virtual void v24();virtual void v25();virtual void v26();virtual void v27();virtual void v28();virtual void v29();
virtual void v30();virtual void v31();virtual void v32();virtual void v33();virtual void v34();virtual void v35();virtual void v36();virtual void v37();virtual void v38();virtual void v39();
virtual void v40();virtual void v41();virtual void v42();virtual void v43();virtual void v44();virtual void v45();virtual void v46();virtual void v47();virtual void v48();virtual void v49();
virtual void v50();virtual void v51();virtual void v52();virtual void v53();virtual void v54();virtual void v55();virtual void v56();virtual void v57();virtual void v58();virtual void v59();
virtual void v60();virtual void v61();
virtual void vf8(int,int);
 char p4[188]; int type; int pc4; Part* part; char pcc[93]; unsigned char flags;
 void sub_0060A880(float,int); void sub_0060A4F0();
 int getType() const { return type; }
};
struct Global { char pad[16]; int obj; int getObj() const { return obj; } };
extern "C" Global* DAT_00825A78;
extern "C" char DAT_00732D4C[],DAT_00732D40[],DAT_00732D30[],DAT_00732D34[];
extern "C" Actor* sub_00609C40(Input*,int,bool*,int);
extern "C" void sub_00427290(P*,Actor*);
int sub_006DC190(const char*,int);
extern "C" Info* sub_00443A00(int);
extern "C" int sub_004C0CE0(int);
extern "C" void sub_00492520(Actor*,int,const char*,const char*,int);
void __stdcall sub_004278E0(P* p,Input* in,int x) {
 if(!in || !p)return;
 bool b=false;
 unsigned k=in->kind&15;
 if(k!=1 && k!=2)return;
 Actor* a=sub_00609C40(in,1,&b,0x820);
 if(in->sub_00420210()) {
  if(!a || (a->flags&128))return;
  if(p->sub_004019A0()) {
   sub_00427290(p,a);
   static int DAT_00806924=sub_006DC190(DAT_00732D4C,0);
   static int DAT_00806920=sub_006DC190(DAT_00732D40,0);
   int id=sub_00443A00(a->type)->id;
   if(id==DAT_00806924 || id==DAT_00806920) {
    sub_00492520(a,3,DAT_00732D34,DAT_00732D30,sub_004C0CE0(DAT_00825A78->getObj()));
    a->vf8(0,1);
    a->sub_0060A880(10000.0f,0);
    return;
   }
  }
  if((sub_00443A00(a->type)->flags&32) && a->part) {
   if(p->sub_00572BB0(a->part->sub_004ACDE0(x,5.0f)))a->sub_0060A4F0();
  }
 } else {
  if(a && p->sub_004019A0())sub_00427290(p,a);
 }
}

