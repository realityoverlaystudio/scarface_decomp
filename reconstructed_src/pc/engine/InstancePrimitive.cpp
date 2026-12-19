// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/InstancePrimitive.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::InstancePrimitive::vfunc_07 (0x0046ED10, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the constant 0x200000.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046ED10.cpp --va 0x0046ED10 --bin pc --match sub_0046ED10
// bin: pc
// va: 0x0046ED10
// what: Returns the constant 0x200000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

int __cdecl sub_0046ED10()
{
    return 0x200000;
}

// ============================================================================
// [VERIFIED] renderer::InstancePrimitive::vfunc_08 (0x0046F110, 284 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Marks each batch instance hidden based on view sphere and occlusion tests, updates batch LOD parameters, then submits batch to queue.
// ============================================================================
// bin: pc
// va: 0x0046F110
// tool: Claude Code (claude-opus-5-5) + OpenAI GPT-6.3 Astra (VC7.1 refinement)
// how: US PC retail disassembly and local compiler checks.
// what: Marks each batch instance hidden based on view sphere and occlusion tests, updates batch LOD parameters, then submits batch to queue.

struct Vector3
{
    float x;
    float y;
    float z;
};

struct BoundingSphere
{
    Vector3 center;
    float radius;
};

struct InstanceEntry
{
    unsigned char unknown_00[0x4C];
    BoundingSphere bounds;          // 0x4C
    unsigned char unknown_5C[0x04];
    bool hidden;                    // 0x60
};

class InstanceBatch
{
public:
    InstanceEntry* sub_00649B20(int index);
    void sub_00649C80(float value);
    void sub_00649CC0(float value);
    void sub_00650BA0(int value);

    unsigned char unknown_00[0x0C];
    int m_instanceCount;            // 0x0C
    unsigned char unknown_10[0x10];
    float m_value20;                // 0x20
};

class CullingView
{
public:
    virtual void vfunc_00() = 0;
    virtual void vfunc_04() = 0;
    virtual void vfunc_08() = 0;
    virtual void vfunc_0C() = 0;
    virtual void vfunc_10() = 0;
    virtual void vfunc_14() = 0;
    virtual void vfunc_18() = 0;
    virtual void vfunc_1C() = 0;
    virtual void vfunc_20() = 0;
    virtual void vfunc_24() = 0;
    virtual void vfunc_28() = 0;
    virtual void vfunc_2C() = 0;
    virtual void vfunc_30() = 0;
    virtual void vfunc_34() = 0;
    virtual void vfunc_38() = 0;
    virtual void vfunc_3C() = 0;
    virtual void vfunc_40() = 0;
    virtual void vfunc_44() = 0;
    virtual void vfunc_48() = 0;
    virtual void vfunc_4C() = 0;
    virtual void vfunc_50() = 0;
    virtual void vfunc_54() = 0;
    virtual bool IsSphereVisible(const Vector3& center, float radius) = 0;   // 0x58
    virtual void vfunc_5C() = 0;
    virtual void GetViewPoint(Vector3& point) = 0;                          // 0x60
};

class RenderQueue
{
public:
    virtual void vfunc_00() = 0;
    virtual void vfunc_04() = 0;
    virtual void vfunc_08() = 0;
    virtual void vfunc_0C() = 0;
    virtual void Submit(InstanceBatch* batch) = 0;                          // 0x10
};

struct RenderSettings
{
    unsigned char unknown_000[0x1D4];
    float m_value1D4;               // 0x1D4
    float m_value1D8;               // 0x1D8
};

struct RenderContext
{
    unsigned char unknown_00[0x1C];
    RenderSettings* m_settings;     // 0x1C
};

CullingView* sub_00461AD0();
int sub_00460980(Vector3 center, float radius);

extern RenderContext* DAT_008111D0;
extern RenderQueue* DAT_00811368;

namespace renderer
{

class InstancePrimitive
{
public:
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();

    unsigned char unknown_04[0x48];
    float m_value4C;                // 0x4C
    unsigned char unknown_50[0x04];
    int m_value54;                  // 0x54
    unsigned char unknown_58[0x20];
    InstanceBatch* m_batch;         // 0x78
};

void InstancePrimitive::vfunc_08()
{
    int count = m_batch->m_instanceCount;
    if (count <= 0)
    {
        return;
    }

    CullingView* view = sub_00461AD0();
    Vector3 viewPoint;
    view->GetViewPoint(viewPoint);

    for (int i = 0; i < count; ++i)
    {
        InstanceEntry* entry = m_batch->sub_00649B20(i);
        if (entry == 0)
        {
            continue;
        }

        BoundingSphere sphere = entry->bounds;
        if (!view->IsSphereVisible(sphere.center, sphere.radius))
        {
            entry->hidden = true;
            continue;
        }

        entry->hidden = (sub_00460980(sphere.center, sphere.radius) == 2);
    }

    RenderSettings* settings = DAT_008111D0->m_settings;
    if (m_value4C > 0.0f)
    {
        m_batch->sub_00649C80(settings->m_value1D4 * 0.0174532925f);
        m_batch->sub_00649CC0(m_value4C);
        m_batch->m_value20 = settings->m_value1D8;
    }

    m_batch->sub_00650BA0(m_value54);
    DAT_00811368->Submit(m_batch);
}

}

// ============================================================================
// [VERIFIED] renderer::InstancePrimitive::vfunc_03 (0x0046F490, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::InstancePrimitive::vfunc_03 (0x0046F490, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0046ED30(void);
extern "C" void __cdecl sub_006E9810(int);

namespace renderer {

class InstancePrimitive
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual InstancePrimitive* vfunc_03(int a1);
};

InstancePrimitive* InstancePrimitive::vfunc_03(int a1)
{
    sub_0046ED30();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

