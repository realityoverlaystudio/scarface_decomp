// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/ParticleGenerator.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ParticleGenerator::vfunc_03 (0x006AC270, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as LOSManager::LOSManagerFlowClient::vfunc_00 (0x000179C0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleGenerator::vfunc_03 (0x006AC270, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076C73C[];
extern "C" void __cdecl sub_006E9810(int);
extern "C" void __cdecl sub_0043D6E0(void);

namespace pure3d {

class ParticleGenerator
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ParticleGenerator* vfunc_03(int a1);
};

ParticleGenerator* ParticleGenerator::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_0076C73C;
    sub_0043D6E0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::ParticleGenerator::vfunc_12 (0x006AC2A0, 315 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Clamps the time to zero..one, then updates the generator frame index, interpolation fraction and interpolate flag when the time changed.
// ============================================================================
// bin: pc
// va: 0x006AC2A0
// tool: Claude Code (Claude Fable 5.1)
// how: adapted from verified PC comparison 0x00687000 by RRutherrfordd (Founder), with the generator field layout and without the receiver callback
// what: Clamps the time to zero..one, then updates the generator frame index, interpolation fraction and interpolate flag when the time changed.
#define _DLL
#include <math.h>
namespace pure3d {
struct ParticleGenerator {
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
    virtual void vfunc_12(float t);
    int m_Field04[2];
    bool interpolate;
    float time, fraction;
    unsigned count;
    int index;
};
static inline bool nearEqual(float x,float y) {
    union { float f; unsigned u; } delta;
    delta.f=x-y;
    delta.u &= 0x7fffffff;
    return delta.f <= 0.00001f;
}
void ParticleGenerator::vfunc_12(float t) {
    if(!(t>=0.f && t<=1.f)) t=t>1.f ? 1.f : 0.f;
    if(!nearEqual(t,time)) {
        if(count>1) {
            float scaled=(int)(count-1)*t;
            index=(int)floor((double)scaled);
            time=t;
            fraction=scaled-index;
            if(nearEqual(fraction,1.f)) {
                ++index;
                interpolate=false;
                fraction=0;
            } else if(nearEqual(fraction,0.f)) interpolate=false;
            else interpolate=true;
        } else {
            index=0;
            time=0;
            interpolate=true;
            fraction=0;
        }
    }
}
}

