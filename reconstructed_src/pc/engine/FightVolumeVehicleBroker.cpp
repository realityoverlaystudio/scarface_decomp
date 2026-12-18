// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/FightVolumeVehicleBroker.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] FightVolumeVehicleBroker::vfunc_00 (0x0042B7A0, 429 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Calls an animation update with a position-centered segment, sets a flag for the designated entity on success, and always returns false.
// ============================================================================
// bin: pc
// va: 0x0042B7A0
// what: Calls an animation update with a position-centered segment, sets a flag for the designated entity on success, and always returns false.
// tool: gpt-6.2-sol
// how: read

struct Vec3 { float x, y, z; };

struct Seg { char d[0x18]; void sub_004011C0(const Vec3& a, const Vec3& b); };
struct S { int sub_0060D6D0(); void sub_00609A40(const char* s); };
struct E1 { S* sub_00575CE0(); bool sub_004019A0(); };
struct C { bool sub_00638EB0(float f, Vec3* pos, Seg* seg, int a, bool r, E1* e, int b, Vec3* p, Vec3* v, int* mode); };
struct B { C* sub_00636650(); void sub_00636A60(int a); };
struct E2 { B* sub_004D1690(); };
struct X { char pad[0x14]; E1* m14; };
struct Y { char pad[0x14]; E2* m14; };
struct A { X* sub_00673C00(); Y* sub_004979A0(); Vec3* sub_00426BA0(); void sub_00426C40(Vec3* out); };

extern "C" const float DAT_0073EB60;
extern "C" float DAT_007C7778;
extern "C" E1* DAT_00825a78;
extern "C" char DAT_00732d9c[];

bool __stdcall sub_0042B7A0(A* a)
{
    X* x = a->sub_00673C00();
    E1* e1 = x->m14;
    Y* y = a->sub_004979A0();
    E2* e2 = y->m14;
    if (!e1 || !e2) return false;
    S* s = e1->sub_00575CE0();
    if (s == 0) return false;
    B* b = e2->sub_004D1690();
    if (!b) return false;
    float f = s->sub_0060D6D0() * DAT_0073EB60;
    Vec3* pos = a->sub_00426BA0();
    Vec3 v;
    Vec3 sum;
    a->sub_00426C40(&v);
    sum.x = v.x + pos->x;
    sum.y = v.y + pos->y;
    sum.z = v.z + pos->z;
    Vec3 diff;
    diff.x = pos->x - v.x;
    diff.y = pos->y - v.y;
    diff.z = pos->z - v.z;
    Seg seg;
    seg.sub_004011C0(sum, diff);
    int mode = 3;
    Vec3 pcopy = *pos;
    Vec3 vcopy = v;
    float saved = DAT_007C7778;
    DAT_007C7778 = 25.0f;
    bool ok;
    if (b->sub_00636650()) {
        C* controller = b->sub_00636650();
        ok = controller->sub_00638EB0(f, pos, &seg, 1, e1->sub_004019A0(), e1, 1, &pcopy, &vcopy, &mode);
    } else {
        ok = false;
    }

    DAT_007C7778 = saved;
    if (ok) {
        if (e1 == DAT_00825a78) b->sub_00636A60(1);
        s->sub_00609A40(DAT_00732d9c);
    }
    return false;
}

