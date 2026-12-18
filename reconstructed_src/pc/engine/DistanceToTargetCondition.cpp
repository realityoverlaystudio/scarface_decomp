// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/DistanceToTargetCondition.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] DistanceToTargetCondition::vfunc_08 (0x0040F650, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SpeedCondition::vfunc_08 (0x000DD280), which was matched first;
// its addresses and names were swapped for this function's.
// DistanceToTargetCondition::vfunc_08 (0x0040F650, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007FD44C;

class DistanceToTargetCondition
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

int DistanceToTargetCondition::vfunc_08(int a1)
{
    return *(int*)(DAT_007FD44C + (a1 * 4));
}

// ============================================================================
// [VERIFIED] DistanceToTargetCondition::vfunc_03 (0x00410280, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// DistanceToTargetCondition::vfunc_03 (0x00410280, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0040F680(void);
extern "C" void __cdecl sub_006E9810(int);

class DistanceToTargetCondition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual DistanceToTargetCondition* vfunc_03(int a1);
};

DistanceToTargetCondition* DistanceToTargetCondition::vfunc_03(int a1)
{
    sub_0040F680();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] DistanceToTargetCondition::vfunc_15 (0x004102A0, 368 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns whether the distance between two positions satisfies the configured comparison to a radius, provided the required object and state are present.
// ============================================================================
// bin: pc
// va: 0x004102A0
// what: Returns whether the distance between two positions satisfies the configured comparison to a radius, provided the required object and state are present.
// tool: gpt-6.2-sol
// how: read

struct B {
    char pad0[0x50];
    void* p50;
    char pad1[0x90 - 0x54];
    float fx;
    float fy;
    float fz;
    char pad2[0x178 - 0x9c];
    int flag178;
};

struct A {
    char pad[0xc];
    B* b;
};

struct Vec3 {
    float x, y, z;
};

extern "C" void* __fastcall sub_00577910(void* p);
extern "C" bool sub_00402A40(float a, float b, float c);
extern "C" double sqrt(double);
inline float Length(float x,float y,float z){return (float)sqrt(z*z+y*y+x*x);}

struct Self {
    char pad[0x10];
    int mode;
    float r;

    bool sub_004102A0(A* a1, int a2);
};

bool Self::sub_004102A0(A* a1, int a2) {
    if (!a1) return 0;
    B* b = a1->b;
    if (!b || !b->flag178) return 0;
    char* rt = (char*)sub_00577910(b->p50);
    if (!rt) return 0;
    Vec3 v = *(Vec3*)(rt + 0x64);
    float dx = v.x - b->fx;
    float dy = v.y - b->fy;
    float dz = v.z - b->fz;
    const double magnitude = sqrt(dz * dz + dy * dy + dx * dx);
    const double& magnitudeRef = magnitude;
    const float dist = static_cast<float>(magnitudeRef);
    switch (mode) {
    case 0:
        return dist < r;
    case 1:
        return dist <= r;
    case 2:
        return sub_00402A40(dist, r, 1e-5f);
    case 3:
        return !sub_00402A40(dist, r, 1e-5f);
    case 4:
        return dist>=r;
    case 5:
        return dist>r;
    }
    return 0;
}

