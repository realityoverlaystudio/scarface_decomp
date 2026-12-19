// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/DecalPrimitive.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::DecalPrimitive::vfunc_07 (0x0046D110, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the constant 0x400000.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046D110.cpp --va 0x0046D110 --bin pc --match sub_0046D110
// bin: pc
// va: 0x0046D110
// what: Returns the constant 0x400000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

int __cdecl sub_0046D110()
{
    return 0x400000;
}

// ============================================================================
// [VERIFIED] renderer::DecalPrimitive::vfunc_03 (0x0046D840, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::DecalPrimitive::vfunc_03 (0x0046D840, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0046CE60(void);
extern "C" void __cdecl sub_006E9810(int);

namespace renderer {

class DecalPrimitive
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual DecalPrimitive* vfunc_03(int a1);
};

DecalPrimitive* DecalPrimitive::vfunc_03(int a1)
{
    sub_0046CE60();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] renderer::DecalPrimitive::vfunc_08 (0x0046D860, 348 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Draws active and fading decals, removes discarded meshes and restores the previous render setting.
// ============================================================================
// bin: pc
// va: 0x0046D860
// tool: Claude Code (claude-opus-5-5) + OpenAI GPT-6.3 Astra (VC7.1 refinement)
// how: US PC retail disassembly and local compiler checks.
// what: Draws active and fading decals, removes discarded meshes and restores the previous render setting.

struct Vector3
{
    float x;
    float y;
    float z;
};

class RenderDevice
{
public:
    virtual void vfunc_000(); virtual void vfunc_004(); virtual void vfunc_008(); virtual void vfunc_00C();
    virtual void vfunc_010(); virtual void vfunc_014(); virtual void vfunc_018(); virtual void vfunc_01C();
    virtual void vfunc_020(); virtual void vfunc_024(); virtual void vfunc_028(); virtual void vfunc_02C();
    virtual void vfunc_030(); virtual void vfunc_034(); virtual void vfunc_038(); virtual void vfunc_03C();
    virtual void vfunc_040(); virtual void vfunc_044(); virtual void vfunc_048(); virtual void vfunc_04C();
    virtual void vfunc_050(); virtual void vfunc_054(); virtual void vfunc_058(); virtual void vfunc_05C();
    virtual void vfunc_060(); virtual void vfunc_064(); virtual void vfunc_068(); virtual void vfunc_06C();
    virtual void vfunc_070(); virtual void vfunc_074(); virtual void vfunc_078(); virtual void vfunc_07C();
    virtual void vfunc_080(); virtual void vfunc_084(); virtual void vfunc_088(); virtual void vfunc_08C();
    virtual void vfunc_090(); virtual void vfunc_094(); virtual void vfunc_098(); virtual void vfunc_09C();
    virtual void vfunc_0A0(); virtual void vfunc_0A4(); virtual void vfunc_0A8(); virtual void vfunc_0AC();
    virtual void vfunc_0B0(); virtual void vfunc_0B4(); virtual void vfunc_0B8(); virtual void vfunc_0BC();
    virtual void vfunc_0C0(); virtual void vfunc_0C4(); virtual void vfunc_0C8(); virtual void vfunc_0CC();
    virtual void vfunc_0D0(); virtual void vfunc_0D4(); virtual void vfunc_0D8(); virtual void vfunc_0DC();
    virtual void vfunc_0E0(); virtual void vfunc_0E4(); virtual void vfunc_0E8(); virtual void vfunc_0EC();
    virtual void vfunc_0F0(); virtual void vfunc_0F4(); virtual void vfunc_0F8(); virtual void vfunc_0FC();
    virtual void vfunc_100(); virtual void vfunc_104(); virtual void vfunc_108(); virtual void vfunc_10C();
    virtual void vfunc_110(); virtual void vfunc_114();
    virtual void vfunc_118(bool enable);
    virtual bool vfunc_11C();
};

class RenderInterface
{
public:
    virtual void vfunc_00(); virtual void vfunc_04(); virtual void vfunc_08(); virtual void vfunc_0C();
    virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C();
    virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C();
    virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44(int value);
    virtual void vfunc_48(int value);
};

class RenderContext
{
public:
    void sub_00683DC0(const Vector3* position);

    RenderInterface* m_interface;
};

class EffectParams
{
public:
    virtual void vfunc_00(); virtual void vfunc_04(); virtual void vfunc_08(); virtual void vfunc_0C();
    virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18();
    virtual void vfunc_1C(unsigned int tag, float value);
};

struct DecalMaterial
{
    int m_field00;
    int m_field04;
    int m_field08;
    EffectParams* m_params;
};

class DecalMesh
{
public:
    virtual ~DecalMesh();
    virtual void vfunc_04();

    DecalMaterial* m_material;
};

enum DecalState
{
    DECAL_ACTIVE = 0,
    DECAL_FADING = 1,
    DECAL_REMOVE = 2,
    DECAL_FREE = 3
};

struct DecalEntry
{
    int m_id;
    int m_field04;
    Vector3 m_position;
    int m_state;
    int m_field18;
    float m_fade;
    DecalMesh* m_mesh;
};

static const unsigned int kParamFade = 0x45444146;

extern RenderDevice* DAT_00831684;
extern RenderContext* DAT_00831688;

namespace renderer
{

class DecalPrimitive
{
public:
    virtual ~DecalPrimitive();
    virtual void vfunc_04();
    virtual void vfunc_08();

    int m_field04;
    int m_field08;
    int m_field0C;
    int m_field10;
    int m_field14;
    int m_field18;
    int m_field1C;
    int m_field20;
    int m_field24;
    int m_field28;
    int m_field2C;
    int m_field30;
    int m_field34;
    int m_entryCount;
    DecalEntry* m_entries;
};

void DecalPrimitive::vfunc_08()
{
    bool savedState = DAT_00831684->vfunc_11C();
    DAT_00831684->vfunc_118(false);

    for (int i = 0; i < m_entryCount; ++i)
    {
        if (m_entries[i].m_mesh != 0 &&
            m_entries[i].m_mesh->m_material != 0 &&
            (m_entries[i].m_state == DECAL_ACTIVE || m_entries[i].m_state == DECAL_FADING))
        {
            if (m_entries[i].m_state == DECAL_FADING)
            {
                float fraction = m_entries[i].m_fade / 3000.0f;
                float fade = 1.0f - fraction;
                DecalMaterial* material = m_entries[i].m_mesh->m_material;
                material->m_params->vfunc_1C(kParamFade, fade);
            }

            DAT_00831688->m_interface->vfunc_44(0);
            DAT_00831688->sub_00683DC0(&m_entries[i].m_position);
            m_entries[i].m_mesh->vfunc_04();
            DAT_00831688->m_interface->vfunc_48(0);

            if (m_entries[i].m_state == DECAL_FADING)
            {
                DecalMaterial* material = m_entries[i].m_mesh->m_material;
                material->m_params->vfunc_1C(kParamFade, 0.0f);
            }
        }
        else if (m_entries[i].m_state == DECAL_REMOVE)
        {
            delete m_entries[i].m_mesh;
            m_entries[i].m_mesh = 0;
            m_entries[i].m_id = 0;
            m_entries[i].m_state = DECAL_FREE;
        }
    }

    DAT_00831684->vfunc_118(savedState);
}

}

