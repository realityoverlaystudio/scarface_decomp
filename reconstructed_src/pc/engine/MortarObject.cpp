// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/MortarObject.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 7 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MortarObject::vfunc_05 (0x00606B50, 56 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Signals the paired object when its value reaches the threshold, then forwards the argument to the manager.
// ============================================================================
// bin: pc
// va: 0x00606B50
// what: Signals the paired object when its value reaches the threshold, then forwards the argument to the manager.
// how: read
// tool: claude-haiku
extern "C" float DAT_00763FFC;

class Sub_00606B50
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int);
    float sub_006099C0(void);
};

class Mgr_0060A250
{
public:
    void sub_0060A250(int);
};

class Class_00606B50
{
public:
    void sub_00606B50(int a1);
};

void Class_00606B50::sub_00606B50(int a1)
{
    Sub_00606B50 *s = (Sub_00606B50*)((char*)this - 0xA8);
    if (s->sub_006099C0() >= DAT_00763FFC) {
        s->vfunc_17(0);
    }
    ((Mgr_0060A250*)this)->sub_0060A250(a1);
}

// ============================================================================
// [VERIFIED] MortarObject::vfunc_64 (0x00606B90, 47 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Builds a request from three values with its flag set, then sends it to a handler routine.
// ============================================================================
// bin: pc
// va: 0x00606B90
// what: Builds a request from three values with its flag set, then sends it to a handler routine.
// tool: model not recorded
// verify: python portal/verify.py reports/to_submit/pc_00606B90.cpp --va 0x00606B90 --bin pc --match 'sub_00606B90'
// bin: pc
// va: 0x00606B90
// what: Builds a 0x10-byte request (three values, then a flag set) and hands its address to 0x9A610.
// how: twin
// unit: byte twin of xb 0x001EC770 (xb_001EC770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Struct_00606B90
{
    int m_Field04;
    int m_Field08;
    int m_Field00;
    bool m_Field10;     // +0x10
};

extern "C" void __cdecl sub_004A66A0(Struct_00606B90* request);

void __stdcall sub_00606B90(int a1, int a2, int a3)
{
    Struct_00606B90 request;
    request.m_Field00 = a1;
    request.m_Field04 = a2;
    request.m_Field08 = a3;
    request.m_Field10 = true;
    sub_004A66A0(&request);
}

// ============================================================================
// [VERIFIED] MortarObject::vfunc_00 (0x00606C80, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// MortarObject::vfunc_00 (0x00606C80, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082C150[];

class MortarObject
{
public:
    virtual void* vfunc_00();
};

void* MortarObject::vfunc_00()
{
    return DAT_0082C150;
}

// ============================================================================
// [VERIFIED] MortarObject::vfunc_04 (0x00606D00, 87 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Updates an associated value when set, releases the cached handle, and passes the argument to a helper.
// ============================================================================
// bin: pc
// va: 0x00606D00
// what: Updates an associated value when set, releases the cached handle, and passes the argument to a helper.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_00606D00.cpp --va 0x00606D00 --bin pc --match 'sub_00606D00' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// unit: same source as xb 0x001EBB50 (sub_001EBB50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// origin-tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00606D00 (0x001EBB50, 89 bytes)

struct Unk_00606D00 {
    void sub_004BF5B0(int);
    int field_00; /* off 0x00 */
};

extern "C" char DAT_007B8C70[];
extern "C" char DAT_007DCE70[];
extern "C" int __cdecl sub_00443A00(int);
extern "C" int __cdecl sub_00444540(int, int);
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

class Class_00606D00 {
  public:
    void sub_00606D00(int arg0);
    void sub_0060B760(int);
    char m_pad00[0xBC];      /* off 0x00 */
    int m_FieldBC;           /* off 0xBC */
    char m_padC0[0x6C];      /* off 0xC0 */
    Unk_00606D00 m_Field12C; /* off 0x12C */
};

void Class_00606D00::sub_00606D00(int arg0) {
    int value = m_FieldBC;
    if (value) {
        int val = sub_00444540(value, 0);
        m_Field12C.sub_004BF5B0(sub_007027CC(val, 0, (int)DAT_007B8C70, (int)DAT_007DCE70, 0));
    }
    sub_00443A00(m_Field12C.field_00);
    sub_0060B760(arg0);
}

// ============================================================================
// [VERIFIED] MortarObject::vfunc_01 (0x00606E80, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// MortarObject::vfunc_01 (0x00606E80, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00606C90(void);
extern "C" void __cdecl sub_0043CE70(int);

class MortarObject
{
public:
    virtual void vfunc_00();
    virtual MortarObject* vfunc_01(int a1);
};

MortarObject* MortarObject::vfunc_01(int a1)
{
    sub_00606C90();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] MortarObject::vfunc_08 (0x00607100, 1523 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Mortar shell per-frame update: decays speed from the owner's drag, builds a velocity from direction, acceleration and optional homing, moves the shell, sweeps o
// ============================================================================
// bin: pc
// va: 0x00607100
// tool: Claude Code (Claude Fable 5.1), Codex (GPT-6)
// how: comparison 00612DB0, 00454010 by dnb4ever
// what: Mortar shell per-frame update: decays speed from the owner's drag, builds a velocity from direction, acceleration and optional homing, moves the shell, sweeps old to new position for a hit (ignoring the target's own owner), spawns impact effects, checks water crossing when flagged, releases held objects, and detonates when the fuse timer runs past its limit before calling the base update.

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
    Vec3& operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; return *this; }
};
inline Vec3 MakeVec3(float a, float b, float c) { return Vec3(a, b, c); }
inline Vec3 operator*(float s, const Vec3& v) { return Vec3(s * v.x, s * v.y, s * v.z); }
inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }

typedef unsigned __int64 Key;
struct Frame { int pad[2]; float step; float dt; };
struct Thing;
struct Inner { char pad[0x20]; Thing* thing; };
struct Attach { char pad[0xbc]; Thing* thing; };
struct Obj;
struct Holder { char pad[0x14]; Obj* obj; };
struct Typed { char pad[0x5c]; int type; };
struct Result { Holder* a; Typed* b; Vec3 pos; Vec3 normal; int d8; int d9; int d10; int d11; };

struct Rng { unsigned z, w; };
extern "C" Rng* DAT_00831660;
inline unsigned Rand(unsigned& z, unsigned& w)
{
    z = 36969 * (z & 65535) + (z >> 16);
    w = 18000 * (w & 65535) + (w >> 16);
    return (z << 16) + (w & 65535);
}
struct Obj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c();
    virtual void v130(); virtual void v134(); virtual bool v138();
    char pad0[0x17c];
    float f180;
    int pad1;
    float f188;
    float f18c;
    char pad2[0x1ac - 0x190];
    Attach* attach;
    int sub_005777E0();
    Obj* sub_005755D0();
    Inner* sub_00636740();
    Obj* sub_0060E630();
    void sub_005E7FD0(int, int, void*, const Vec3&, const Vec3&);
    bool sub_005E0570(const Vec3&, const Vec3&, Vec3&);
};

struct Probe {
    int d[3];
    void sub_00425E30(Typed*, int, int);
    Vec3 sub_00425F30();
    int sub_00426020();
};

struct Pool {
    Obj* sub_004BF5D0(int);
};

extern "C" Obj* DAT_00825A78;
extern "C" float DAT_00763E28;
extern "C" float DAT_007DCE6C;
extern "C" int DAT_0082C060;
extern "C" int DAT_0082C064;
extern "C" Pool DAT_0082FF08;
extern "C" int DAT_0082FF0C;
extern "C" const char DAT_0075D6C4[];

Obj* sub_00443A00(int);
void sub_00420830(Thing*, int);
Key sub_004216C0(const char*);
bool sub_00424050(Vec3*, Vec3*, Result*, Key, int, int, int, int, int);
Obj* sub_005E8350();
inline bool SameId(int id, int other) { return id && id == other; }

struct MortarObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(const Vec3&);
    char pad0[0x50];
    Vec3 m_dir;
    int pad1;
    Vec3 m_pos;
    char pad2[0x12c - 0x70];
    int m_owner;
    int pad3;
    int m_target;
    int m_h138;
    float m_speed;
    float m_f140;
    float m_f144;
    char m_b148;
    char pad4[3];
    Vec3 m_accel;

    void sub_00606EA0(int, Vec3, Result*, int);
    void sub_0060A5B0(Frame*);
    void sub_00607100(Frame* f);
};

void MortarObject::sub_00607100(Frame* f)
{
    Obj* target = sub_00443A00(m_target);
    bool noHoming = !(target && DAT_00825A78 && target == DAT_00825A78);

    m_speed -= sub_00443A00(m_owner)->f180 * f->dt;
    if (m_speed < DAT_00763E28)
        m_speed = 10.0f;

    const double speed = m_speed;
    const float dt = f->dt;
    Vec3 vel = (speed * dt) * m_dir;
    vel += f->dt * m_accel;
    m_f140 -= sub_00443A00(m_owner)->f188;
    if (!noHoming)
        vel.y += (m_f140 - sub_00443A00(m_owner)->f18c) * f->dt;

    // Retail advances the shared state before each owner lookup, discarding the results.
    Rand(DAT_00831660->z, DAT_00831660->w);
    sub_00443A00(m_owner);
    Rand(DAT_00831660->z, DAT_00831660->w);
    sub_00443A00(m_owner);
    Rand(DAT_00831660->z, DAT_00831660->w);
    sub_00443A00(m_owner);

    Vec3 oldPos = m_pos;
    Vec3 newPos = m_pos + vel;
    v74(newPos);

    static Key key = 0;
    if (!key)
        key = sub_004216C0(DAT_0075D6C4);

    Thing* t1 = 0;
    if (target && target->attach) {
        t1 = target->attach->thing;
        if (t1)
            sub_00420830(t1, 0);
    }

    Thing* t2 = 0;
    int ownerId = 0;
    if (target) {
        ownerId = target->sub_005777E0();
        if (ownerId && target->sub_005755D0()->sub_00636740()) {
            t2 = target->sub_005755D0()->sub_00636740()->thing;
            if (t2)
                sub_00420830(t2, 0);
        }
    } else {
        if (sub_00443A00(m_h138) && sub_00443A00(m_h138)->v138()) {
            target = sub_00443A00(m_h138);
            if (target->sub_0060E630() && target->sub_0060E630()->sub_00636740()) {
                t2 = target->sub_0060E630()->sub_00636740()->thing;
                if (t2)
                    sub_00420830(t2, 0);
            }
        }
    }

    int hitThing = 0;
    Result r;
    if (sub_00424050(&oldPos, &newPos, &r, key, 0, 1, 1, 0, 1)) {
        if (!(r.a && r.b && (r.b->type == DAT_0082C060 || r.b->type == DAT_0082C064)
              && SameId(r.a->obj->sub_005777E0(), ownerId))) {
            v74(r.pos);
            Vec3 normal(0.0f, 1.0f, 0.0f);
            if (r.d10) {
                Probe c;
                c.sub_00425E30(r.b, r.d9, 0);
                normal = c.sub_00425F30();
                Obj* fx = sub_005E8350();
                if (fx) {
                    hitThing = c.sub_00426020();
                    fx->sub_005E7FD0(0x14, hitThing, &c, r.pos, MakeVec3(0.0f, 1.0f, 0.0f));
                }
            }
            sub_00606EA0(hitThing, normal, &r, 1);
        }
    }

    if (m_b148) {
        if (newPos.y < oldPos.y) {
            if (DAT_0082FF08.sub_004BF5D0(DAT_0082FF0C)) {
                Vec3 hit = oldPos;
                if (DAT_0082FF08.sub_004BF5D0(DAT_0082FF0C)->sub_005E0570(oldPos, newPos, hit)) {
                    v74(hit);
                    sub_00606EA0(5, MakeVec3(0.0f, 1.0f, 0.0f), 0, 1);
                }
            }
        }
    }

    if (t2)
        sub_00420830(t2, 1);
    if (t1)
        sub_00420830(t1, 1);

    m_f144 += f->step;
    if (m_f144 > DAT_007DCE6C)
        sub_00606EA0(hitThing, MakeVec3(0.0f, 1.0f, 0.0f), 0, 0);
    sub_0060A5B0(f);
}

// ============================================================================
// [VERIFIED] MortarObject::vfunc_32 (0x0060BEC0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as MeleeWeaponStateProp::vfunc_30 (0x001F13F0), which was matched first;
// its addresses and names were swapped for this function's.
// MortarObject::vfunc_32 (0x0060BEC0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC8
{
    void sub_004ADEC0(int);
};

extern "C" void __stdcall sub_00442090(int);

class MortarObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32(int a1);
    char m_pad04[0xC4];
    FieldC8* m_FieldC8; // +0xC8
};

void MortarObject::vfunc_32(int a1)
{
    sub_00442090(a1);
    if (m_FieldC8) {
        m_FieldC8->sub_004ADEC0((int)this + 52);
    }
}

