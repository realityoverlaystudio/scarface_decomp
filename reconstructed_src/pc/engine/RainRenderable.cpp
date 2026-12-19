// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/RainRenderable.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::RainRenderable::vfunc_11 (0x00472AF0, 256 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: RainRenderable slot 11: when enabled, draws its main rain object and then each of the 30 active drops with its own world matrix through the device.
// ============================================================================
// bin: pc
// va: 0x00472AF0
// what: RainRenderable slot 11: when enabled, draws its main rain object and then each of the 30 active drops with its own world matrix through the device.
// tool: claude-opus-5-5 (swarm2 T0 census)

// renderer::RainRenderable::vfunc_11 (PC 0x00472AF0, 256 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_10(int, int);
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int);
    virtual void vfunc_18(int);
    virtual void vfunc_19(int, int);
    void sub_006608C0();
    void sub_00660C90(int);
    void sub_00660CB0(int, int, int);
};

extern "C" unsigned char DAT_007C0AF4;
extern "C" Object** DAT_00831688;

struct Drop
{
    char m_Pos[0xC];
    Object* m_Obj;
    bool m_On;
    char m_pad11[3];
};

namespace renderer {

class RainRenderable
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
    char m_pad04[0x150];
    Drop m_Drops[30]; // +0x154
};

void RainRenderable::vfunc_11()
{
    char local_40[64], local_80[64];
    int r_edi, r_esi;

    r_esi = (int)this;
    if (*(unsigned char*)(r_esi + 220)) {
        if (!DAT_007C0AF4) goto L_F8;
        if (*(int*)(r_esi + 264)) {
            (*DAT_00831688)->vfunc_17(0);
            (*DAT_00831688)->vfunc_19(0, r_esi + 268);
            ((Object*)*(int*)(r_esi + 264))->vfunc_10(0, 0);
            (*DAT_00831688)->vfunc_18(0);
        }
        ((Object*)((int)(&local_40)))->sub_006608C0();
        ((Object*)((int)(&local_40)))->sub_00660CB0(0x42480000, 0x42480000, 0x42480000);
        ((Object*)((int)(&local_80)))->sub_006608C0();
        for (int i = 0; i < 30; i++) {
            if (m_Drops[i].m_On) {
                ((Object*)((int)(&local_80)))->sub_00660C90((int)&m_Drops[i]);
                (*DAT_00831688)->vfunc_17(0);
                (*DAT_00831688)->vfunc_19(0, (int)(&local_80));
                m_Drops[i].m_Obj->vfunc_10(0, 0);
                (*DAT_00831688)->vfunc_18(0);
            }
        }
    }
L_F8:
    ;
}

}

// ============================================================================
// [VERIFIED] renderer::RainRenderable::vfunc_03 (0x004734E0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::RainRenderable::vfunc_03 (0x004734E0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00472A60(void);
extern "C" void __cdecl sub_006E9810(int);

namespace renderer {

class RainRenderable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual RainRenderable* vfunc_03(int a1);
};

RainRenderable* RainRenderable::vfunc_03(int a1)
{
    sub_00472A60();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] renderer::RainRenderable::vfunc_09 (0x00473940, 350 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Blends between random tilt angles, updates the rain from the view, and draws it.
// ============================================================================
// bin: pc
// va: 0x00473940
// tool: Claude Code (claude-opus-5-5) + OpenAI GPT-6.3 Astra (VC7.1 refinement)
// how: US PC retail disassembly and local compiler checks.
// what: Blends between random tilt angles, updates the rain from the view, and draws it.
struct Vector3
{
    float x;
    float y;
    float z;
};

class RotationMatrix
{
public:
    void sub_006609d0(float angle);

    float m_rows[12];
};

class RandomGenerator
{
public:
    float sub_0042b070(float minimum, float maximum);
};

class ViewSource
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_0a(); virtual void vfunc_0b();
    virtual void vfunc_0c(); virtual void vfunc_0d(); virtual void vfunc_0e(); virtual void vfunc_0f();
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13();
    virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17();
    virtual void vfunc_18(); virtual void vfunc_19(); virtual void vfunc_1a();
    virtual void vfunc_1b(const Vector3* localPoint, Vector3* worldPoint);
};

class RainDrawable
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(void* device, int flags);
};

struct RenderContext
{
    int unknown_00;
    int unknown_04;
    void* device;
};

extern bool DAT_007c0af4;
extern float DAT_00763ffc;
extern float DAT_0073c460;
// Both uses of this retail tilt limit are the range endpoints below.
static float DAT_007c0b1c = 0.49866551f;
extern RandomGenerator* DAT_00831660;

ViewSource* sub_00461ad0();

static inline float FloatAbs(float value)
{
    *reinterpret_cast<unsigned int*>(&value) &= 0x7fffffffu;
    return value;
}

namespace renderer
{
    class RainRenderable
    {
    public:
        virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02();
        virtual void vfunc_03(); virtual void vfunc_04(); virtual void vfunc_05();
        virtual void vfunc_06(); virtual void vfunc_07(); virtual void vfunc_08();
        virtual void vfunc_09(RenderContext* context);

        void sub_00473030(RenderContext* context);
        void sub_00473500(RenderContext* context);

        unsigned char unknown_004[0xc0];
        Vector3 m_viewOffset;
        unsigned char unknown_0d0[0x0c];
        bool m_enabled;
        bool m_extraPass;
        unsigned char unknown_0de[0x2a];
        RainDrawable* m_drawable;
        RotationMatrix m_rotation;
        float m_positionX;
        float m_positionY;
        float m_positionZ;
        unsigned char unknown_148[0x264];
        float m_previousAngle;
        float m_targetAngle;
        float m_blend;
        float m_blendStep;
    };
}

void renderer::RainRenderable::vfunc_09(RenderContext* context)
{
    if (!m_enabled || !DAT_007c0af4)
        return;

    if (FloatAbs(m_blend - DAT_00763ffc) <= DAT_0073c460)
    {
        m_previousAngle = m_targetAngle;
        m_blend = 0.0f;
        m_targetAngle = DAT_00831660->sub_0042b070(-DAT_007c0b1c, DAT_007c0b1c);
        m_blendStep = DAT_00763ffc / DAT_00831660->sub_0042b070(500.0f, 2000.0f);
    }
    else
    {
        m_blend += m_blendStep;
    }

    Vector3 viewPosition;
    ViewSource* view = sub_00461ad0();
    if (view != 0)
        view->vfunc_1b(&m_viewOffset, &viewPosition);

    if (m_drawable != 0)
    {
        m_rotation.sub_006609d0((DAT_00763ffc - m_blend) * m_previousAngle + m_targetAngle * m_blend);
        m_positionX = viewPosition.x;
        m_positionY = viewPosition.y;
        float& positionZ = m_positionZ;
        positionZ = viewPosition.z;
        m_drawable->vfunc_08(context->device, 0);
    }

    if (m_extraPass)
        sub_00473500(context);

    sub_00473030(context);
}

