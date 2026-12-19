// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/OceanObject.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] OceanObject::vfunc_00 (0x005E0120, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// OceanObject::vfunc_00 (0x005E0120, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082A8E0[];

class OceanObject
{
public:
    virtual void* vfunc_00();
};

void* OceanObject::vfunc_00()
{
    return DAT_0082A8E0;
}

// ============================================================================
// [VERIFIED] OceanObject::vfunc_64 (0x005E0220, 72 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Probably writes a member value to the first output and a default vector to the second, then returns the second.
// ============================================================================
// bin: pc
// va: 0x005E0220
// what: Probably writes a member value to the first output and a default vector to the second, then returns the second.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_005E0220.cpp --va 0x005E0220 --bin pc --match 'sub_005E0220' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// unit: same source as xb 0x001CC370 (sub_001CC370): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// origin-tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005E0220 (0x001CC370, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldB0
{
    float sub_00689710(int, int, int);
};

class Class_005E0220
{
public:
    int sub_005E0220(int a1, int a2, int a3, int a4);
    char m_pad00[0xB0];
    FieldB0* m_FieldB0; // +0xB0
};

int Class_005E0220::sub_005E0220(int a1, int a2, int a3, int a4)
{
    if (m_FieldB0) {
        *(float*)a3 = m_FieldB0->sub_00689710(a1, a2, 16);
    } else {
        *(int*)a3 = 0;
    }
    *(int*)a4 = 0;
    *(int*)(a4 + 4) = 0x3F800000;
    *(int*)(a4 + 8) = 0;
    return a4;
}

// ============================================================================
// [VERIFIED] OceanObject::vfunc_01 (0x005E0340, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// OceanObject::vfunc_01 (0x005E0340, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005E01B0(void);
extern "C" void __cdecl sub_0043CE70(int);

class OceanObject
{
public:
    virtual void vfunc_00();
    virtual OceanObject* vfunc_01(int a1);
};

OceanObject* OceanObject::vfunc_01(int a1)
{
    sub_005E01B0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] OceanObject::vfunc_04 (0x005E0360, 520 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Looks up a resource, releases a flagged handle, creates or reuses an ocean object handle and applies stored settings and optional data.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005E0360.cpp --va 0x005E0360 --bin pc --match sub_005E0360@Self
// bin: pc
// what: Looks up a resource, releases a flagged handle, creates or reuses an ocean object handle and applies stored settings and optional data.
// va: 0x005E0360
// tool: claude-opus
// how: read

struct Res {
    char pad[0x24];
    const char* a24;
    char pad28[4];
    const char* a2c;
    const char* a30;
    const char* a34;
};
struct Handle;
struct VObj {
    virtual void v0();
    virtual void v1();
};

struct Obj : VObj {
    void sub_00689820(int a);
    void sub_00689880(int a, int b, int c, int d);
    void sub_00689860(int a);
    void sub_00689840(int a);
    void sub_00689800(int a);
    void sub_006897E0(int a);
    void sub_006898C0(int a, int b, int c);
    void sub_006897B0(int a, int b);
    void sub_00689AD0();
};
template<class T> struct RefPtr {
    T* p;
    RefPtr& operator=(T* q){ if(q) q->v0(); if(p) p->v1(); p=q; return *this; }
    T* operator->() const { return p; }
    operator T*() const { return p; }
};

extern "C" char DAT_007D7F28[], DAT_007B8C70[];

struct Self {
    char pad0[0xa5];
    unsigned char fl_a5;
    char pad1[2];
    Handle* f_a8;
    int f_ac;
    RefPtr<Obj> f_b0;
    const char* f_b4;
    const char* f_b8;
    int f_bc, f_c0, f_c4, f_c8;
    int f_cc, f_d0, f_d4, f_d8, f_dc;
    int f_e0, f_e4, f_e8, f_ec, f_f0, f_f4;

    void sub_004430D0(int a);
    void sub_005E0270(void* src, int b);
    void sub_005E0360(int a);
};

extern "C" void* __cdecl sub_00444540(const char*, int);
extern "C" Res* __cdecl sub_007027CC(void*, int, void*, void*, int);
extern "C" Handle* __cdecl sub_00466940(const char*, const char*, const char*, const char*, int);
extern "C" Obj* __cdecl sub_00463650(Handle*);
extern "C" void __cdecl sub_00462340(Handle**);
extern "C" void* __cdecl sub_005E0180(const char*, int);
extern "C" void __cdecl sub_005E1BB0(Handle*, int);

void Self::sub_005E0360(int a)
{
    sub_004430D0(a);
    if (f_b4 == 0) return;
    Res* r = sub_007027CC(sub_00444540(f_b4, 0), 0, DAT_007B8C70, DAT_007D7F28, 0);
    if (r == 0) return;
    if (f_a8 && (fl_a5 & 1)) {
        sub_00462340(&f_a8);
        f_a8 = 0;
    }
    const char* first = r->a24;
    if (first && *first) {
        const char* third = r->a30;
        if (third && *third) {
            const char* second = r->a2c;
            if (second && *second) {
                const char* fourth = r->a34;
                if (fourth && *fourth && !f_a8) {
                    Handle* handle = sub_00466940(second, third, fourth, first, 0);
                    fl_a5 |= 2;
                    f_a8 = handle;
                }
            }
        }
    }
    if (f_a8) {
        f_b0 = sub_00463650(f_a8);
        if (f_b0) {
            f_b0->sub_00689880(f_bc, f_c0, f_c4, f_c8);
            f_b0->sub_00689820(f_e0);
            f_b0->sub_00689840(f_e4);
            f_b0->sub_00689860(f_e8);
            f_b0->sub_00689800(f_dc);
            f_b0->sub_006897E0(f_d8);
            f_b0->sub_006898C0(f_cc, f_d0, f_d4);
            f_b0->sub_006897B0(f_ec, f_f0);
        }
        void* data = 0;
        if (f_b8 && *f_b8) data = sub_005E0180(f_b8, 0);
        sub_005E0270(data, 0);
        if (f_b0) f_b0->sub_00689AD0();
    }
    if (f_a8 && f_f4 > 0) sub_005E1BB0(f_a8, f_f4);
}

