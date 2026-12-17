// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/PlugInRenderable.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::PlugInRenderable::vfunc_11 (0x00471310, 20 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Calls virtual method slot 0 on the member pointer at +0x84 if it is non-null.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00471310.cpp --va 0x00471310 --bin pc --match 'vfunc_11@PlugInRenderable@renderer@@|vfunc_11@PlugInRenderable@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00471310
// what: Calls virtual method slot 0 on the member pointer at +0x84 if it is non-null.
// how: twin
// unit: same source as xb 0x00055C20 (renderer::PlugInRenderable::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field84
{
    virtual void vfunc_00();
};

namespace renderer {

class PlugInRenderable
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
    char m_pad04[0x80];
    Field84* m_Field84; // +0x84
};

void PlugInRenderable::vfunc_11()
{
    if (m_Field84) {
        m_Field84->vfunc_00();
    }
}

}

// ============================================================================
// [VERIFIED] renderer::PlugInRenderable::vfunc_16 (0x00471330, 138 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Makes a new 136-byte load request for this plug-in renderable on the engine library's heap, pointing it at the same +0x84 object the renderable uses; null when
// ============================================================================
// bin: pc
// va: 0x00471330
// what: Makes a new 136-byte load request for this plug-in renderable on the engine library's heap, pointing it at the same +0x84 object the renderable uses; null when out of memory.
// tool: Claude Fable 5.1 (Claude Code)
// adapted from pc:0x00529EB0 (sub_00529EB0), matched by RRutherrfordd (Founder); the operator new/delete wrappers follow pc:0x00410DA0 (fight::ConditionFactoryTemplate<AnimationStateCondition>::vfunc_07), matched by RRutherrfordd (Founder)
// verify: python portal/verify.py reports/to_submit/pc_00471330.cpp --va 0x00471330 --bin pc --match 'vfunc_16@PlugInRenderable@renderer@'

// renderer::PlugInRenderable::vfunc_16 (PC 0x00471330, 138 bytes)
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json): the
// new'd memory, freed through the class's operator delete (0x006E9810) if the constructor throws.
// The derived constructor is inlined here: the base LoadRequest is built out of line (0x004747F0), then
// its members; the vtable store lands after the first member initializer.

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);
extern "C" void __cdecl OperatorDelete(void* object);

struct Field84
{
    virtual void vfunc_00();
};

namespace renderer {
class PlugInRenderable;
}

namespace content {

class __declspec(novtable) LoadRequest
{
public:
    LoadRequest(renderer::PlugInRenderable* owner) { sub_004747F0(owner); }
    void sub_004747F0(renderer::PlugInRenderable*);
    virtual void vfunc_00();
};

}

// Named for its virtual table at 0x00738154 (not in reports/class_map_pc.json): a load request made
// by a PlugInRenderable.
class Class_00738154 : public content::LoadRequest
{
public:
    // Its memory comes from the engine library's allocator (0x006E97D0, which hands on to the game's heap).
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    // The copy of this function the compiler keeps out of line is the five bytes at 0x006E9810; the
    // clean-up code for a constructor that fails calls it.
    static void operator delete(void* object) { OperatorDelete(object); }
    Class_00738154(renderer::PlugInRenderable* owner);
    char m_pad04[0x50];
    int m_Field54;        // +0x54
    char m_pad58[0x2C];
    Field84* m_Field84;   // +0x84
};

namespace renderer {

class PlugInRenderable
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
    virtual content::LoadRequest* vfunc_16();
    char m_pad04[0x80];
    Field84* m_Field84; // +0x84
};

}

inline Class_00738154::Class_00738154(renderer::PlugInRenderable* owner)
    : content::LoadRequest(owner), m_Field84(0)
{
    m_Field54 = 0x40000;
    m_Field84 = owner->m_Field84;
}

namespace renderer {

content::LoadRequest* PlugInRenderable::vfunc_16()
{
    return new Class_00738154(this);
}

}

// ============================================================================
// [VERIFIED] renderer::PlugInRenderable::vfunc_03 (0x004713C0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::PlugInRenderable::vfunc_03 (0x004713C0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00471300(void);
extern "C" void __cdecl sub_006E9810(int);

namespace renderer {

class PlugInRenderable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual PlugInRenderable* vfunc_03(int a1);
};

PlugInRenderable* PlugInRenderable::vfunc_03(int a1)
{
    sub_00471300();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

