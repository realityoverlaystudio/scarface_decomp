// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/SpeedCondition.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] SpeedCondition::vfunc_08 (0x0040F5F0, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SpeedCondition::vfunc_08 (0x000DD280), which was matched first;
// its addresses and names were swapped for this function's.
// SpeedCondition::vfunc_08 (0x0040F5F0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007FD444;

class SpeedCondition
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
    virtual int vfunc_08(int a1);
};

int SpeedCondition::vfunc_08(int a1)
{
    return *(int*)(DAT_007FD444 + (a1 * 4));
}

// ============================================================================
// [VERIFIED] SpeedCondition::vfunc_03 (0x00410150, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// SpeedCondition::vfunc_03 (0x00410150, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0040F620(void);
extern "C" void __cdecl sub_006E9810(int);

class SpeedCondition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual SpeedCondition* vfunc_03(int a1);
};

SpeedCondition* SpeedCondition::vfunc_03(int a1)
{
    sub_0040F620();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] SpeedCondition::vfunc_15 (0x00410170, 268 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns whether the magnitude of the target's velocity vector satisfies the configured comparison against a threshold.
// ============================================================================
// bin: pc
// va: 0x00410170
// tool: Claude Code (Fable 5.2 and Opus)
// how: US PC retail disassembly and verified 004102A0 by dnb4ever.
// what: Returns whether the magnitude of the target's velocity vector satisfies the configured comparison against a threshold.

struct Vec3 {
    float x, y, z;
};

struct C {
    char pad0[0x10c];
    Vec3 velocity;
};

struct B {
    char pad0[0x178];
    C* p178;
};

struct A {
    char pad[0xc];
    B* b;
};

extern "C" bool sub_00402A40(float a, float b, float c);
extern "C" double sqrt(double);

struct Self {
    char pad[0x10];
    int mode;
    float r;

    bool sub_00410170(A* a1, int a2);
};

bool Self::sub_00410170(A* a1, int a2) {
    if (!a1) return 0;
    B* b = a1->b;
    if (!b) return 0;
    C* c = b->p178;
    if (!c) return 0;
    float z = c->velocity.z;
    float y = c->velocity.y;
    float x = c->velocity.x;
    const double len = sqrt(x * x + y * y + z * z);
    const double& lenRef = len;
    float speed = (float)lenRef;
    switch (mode) {
    case 0:
        return speed < r;
    case 1:
        return speed <= r;
    case 2:
        return sub_00402A40(speed, r, 1e-5f);
    case 3:
        return !sub_00402A40(speed, r, 1e-5f);
    case 4:
        return speed >= r;
    case 5:
        return speed > r;
    }
    return 0;
}

