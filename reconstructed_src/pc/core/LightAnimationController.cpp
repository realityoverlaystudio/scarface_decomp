// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/LightAnimationController.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 6 functions matched (83.33%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::LightAnimationController::vfunc_28 (0x006A1C80, 36 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns true when the record has entries and its tag matches a fixed text code.
// ============================================================================
// bin: pc
// va: 0x006A1C80
// what: Returns true when the record has entries and its tag matches a fixed text code.
// tool: x86-msvc71-r001 (fine-tuned local model)
struct Unk_006A1C80 {
    char pad_00[0x18]; /* off 0x0 */
    int unk18;         /* off 0x18 */
    char pad_1C[0x08]; /* off 0x1C */
    int unk24;         /* off 0x24 */
};

bool __stdcall sub_006A1C80(Unk_006A1C80 *arg0) {
    if (arg0 != 0 && arg0->unk24 > 0) {
        return arg0->unk18 == 0x4554494C;
    }
    return false;
}

// ============================================================================
// [VERIFIED] pure3d::LightAnimationController::vfunc_30 (0x006A1CB0, 425 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Samples color, vector, and enable channels for the attached object, or sends the sampled color to a target looked up globally.
// ============================================================================
// bin: pc
// va: 0x006A1CB0
// what: Samples color, vector, and enable channels for the attached object, or sends the sampled color to a target looked up globally.
// tool: floor-recovery
// how: read

struct Vec3 { float x, y, z; };

struct IObj {
    virtual void v1();
    virtual void v0();
    virtual void v2();
    virtual void v3();
    virtual void v4(unsigned a, Vec3* b);
    virtual void v5();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v6();
    virtual void v10(Vec3* b);
};

struct Gx {
    void* sub_004D6DE0();
    void* sub_0066DF70(int z);
    float sub_0066A130();
    void sub_0066FFC0(unsigned v, float* p);
    IObj* sub_0066DF20(unsigned a, unsigned b);
    void sub_0066FE00(unsigned v, float* p);
    void sub_00688C20(unsigned v);
    void sub_00688C80(unsigned v);
    void sub_00689370(Vec3* v);
    void sub_00689580(float,float,float);
    void sub_0067DD30(unsigned v);
    void* sub_004979A0();
};

struct Self {
    char pad[0xa8];
    unsigned a8;
    IObj* ac;
    void sub_006A1CB0();
};

extern "C" void* DAT_00831690;

void Self::sub_006A1CB0()
{
    float f;
    register Vec3 v;
    Gx* g = (Gx*)((char*)this + 0x20);
    void* obj = g->sub_004D6DE0();
    f = g->sub_0066A130();
    Gx* node = (Gx*)((Gx*)obj)->sub_0066DF70(0);
    if (ac) {
        IObj* c = ((Gx*)node)->sub_0066DF20(0x524c43, 0x524c43);
        unsigned bits = *(volatile unsigned*)&f;
        if (c) {
            ((Gx*)c)->sub_0066FFC0(bits, &f);
            ((Gx*)ac)->sub_00688C20(*(unsigned*)&f);
        }
        IObj* p = ((Gx*)node)->sub_0066DF20(0x4d524150, 0x54434556);
        if (p) {
            p->v4(bits, &v);
            ac->v10(&v);
        }
        p = ((Gx*)node)->sub_0066DF20(0x524944, 0x54434556);
        if (p) {
            p->v4(bits, &v);
            switch (a8) {
            case 2: ((Gx*)ac)->sub_00689370(&v); break;
            }
        }
        p = ((Gx*)node)->sub_0066DF20(0x4e545441, 0x54434556);
        if (p) {
            p->v4(bits, &v);
            switch (a8) {
            case 1: ((Gx*)ac)->sub_00689580(v.x,v.y,v.z); break;
            }
        }
        ((Gx*)node)->sub_0066DF20(0x454e4f43, 0x54434556);
        p = ((Gx*)node)->sub_0066DF20(0x4c424145, 0x4c4f4f42);
        if (p) {
            ((Gx*)p)->sub_0066FE00(bits, &f);
            ((Gx*)ac)->sub_00688C80(*(unsigned*)&f);
        }
        return;
    } else {
        IObj* c = ((Gx*)node)->sub_0066DF20(0x524c43, 0x524c43);
        if (c) {
            ((Gx*)c)->sub_0066FFC0(*(unsigned*)&f, &f);
            void* gg = ((Gx*)DAT_00831690)->sub_004979A0();
            if (gg)
                ((Gx*)gg)->sub_0067DD30(*(unsigned*)&f);
        }
    }
}

// ============================================================================
// [VERIFIED] pure3d::LightAnimationController::vfunc_03 (0x006A26F0, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::CameraAnimationController::vfunc_03 (PC 0x0069F4C0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::LightAnimationController::vfunc_03 (0x006A26F0, 63 bytes, the PC game)
// The scalar deleting destructor of LightAnimationController, written out by hand so that
// the function carries the vfunc_03 name: it puts the class's own vtable back, drops the
// reference kept at +0xAC, runs BlendFrameController's destructor (0x0066AD80), and frees
// the memory when asked (flag bit 0).

extern "C" char DAT_0076B99C[];                    // LightAnimationController's vtable
extern "C" void __cdecl sub_006E9810(void* p);     // library operator delete

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};

// Drops the reference held in a pointer slot and clears the slot.
template <class T>
inline void ReleaseAndClear(T*& slot)
{
    if (slot)
    {
        slot->vfunc_01();
        slot = 0;
    }
}
}

namespace pure3d {

// The base class, as far as this function needs it.
class BlendFrameController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    void sub_0066AD80();       // BlendFrameController's destructor body
};

class LightAnimationController : public BlendFrameController
{
public:
    virtual void* vfunc_03(unsigned int flags);
    char m_pad04[0xA8];
    core::IRefCount* m_FieldAC;   // +0xAC
};

void* LightAnimationController::vfunc_03(unsigned int flags)
{
    // The vtable pointer is written back first, exactly where a destructor does it.
    *(char**)this = DAT_0076B99C;

    core::ReleaseAndClear(m_FieldAC);

    sub_0066AD80();

    if (flags & 1)
    {
        sub_006E9810(this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::LightAnimationController::vfunc_05 (0x006A2730, 81 B)
// By: RRutherrfordd (Founder) | Cleaned up by: Dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006A2730
// tool: claude-haiku
// how: read
// verify: python portal/verify.py reports/to_submit/pc_006A2730.cpp --va 0x006A2730 --bin pc --flags '/O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4' --match 'vfunc_05@LightAnimationController@pure3d@@|vfunc_05@LightAnimationController@pure3d@' --size 81

// Same machine code as pure3d::CameraAnimationController::vfunc_05 (0x0028CC20), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::LightAnimationController::vfunc_05 (0x006A2730, 81 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object {
    void sub_0066AB90(int);
    void sub_006A1E60(int);
};

struct Unk_006A2730 {
    int unk00;         /* off 0x0 */
    char pad_04[0xA4]; /* off 0x4 */
    int unkA8;         /* off 0xA8 */
    int unkAC;         /* off 0xAC */
};

extern "C" char DAT_0076B99C[];
extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class LightAnimationController {
  public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
    char m_pad04[0xA8];
    int m_FieldAC; // +0xAC
};

int LightAnimationController::vfunc_05() {
    int result;

    result = sub_006E97D0(176);
    if (result) {
        ((Object *)result)->sub_0066AB90((int)this);
        ((Unk_006A2730 *)result)->unk00 = (int)DAT_0076B99C;
        ((Unk_006A2730 *)result)->unkA8 = -1;
        ((Unk_006A2730 *)result)->unkAC = 0;
        ((Object *)result)->sub_006A1E60(m_FieldAC);
        return result;
    }
    return 0;
}

} // namespace pure3d

// ============================================================================
// [VERIFIED] pure3d::LightAnimationController::vfunc_07 (0x006A2790, 42 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::CameraAnimationController::vfunc_07 (Proto 0x00248B20), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::LightAnimationController::vfunc_07 (Proto 0x006A2790, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007B9190[];
extern "C" char DAT_007F228C[];
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

namespace pure3d {

class LightAnimationController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int a1);
    void sub_006A1E60(int);
};

void LightAnimationController::vfunc_07(int a1)
{
    sub_006A1E60(sub_007027CC(a1, 0, (int)DAT_007B9190, (int)DAT_007F228C, 0));
}

}

