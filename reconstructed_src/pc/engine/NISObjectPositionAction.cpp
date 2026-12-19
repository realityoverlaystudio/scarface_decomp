// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/NISObjectPositionAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISObjectPositionAction::vfunc_07 (0x0058FAF0, 248 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Applies the NIS action's heading and position to its target when found and always returns false.
// ============================================================================
// bin: pc
// va: 0x0058FAF0
// tool: Claude Code (claude-opus-5-5) + OpenAI GPT-6.3 Astra (VC7.1 refinement)
// how: US PC retail disassembly and local compiler checks.
// what: Applies the NIS action's heading and position to its target when found and always returns false.
struct Vec3
{
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}

    float x;
    float y;
    float z;
};

class Matrix4
{
public:
    void sub_006608C0();
    void sub_00660C90(const Vec3& position);
    void sub_00660D10(const Vec3& forward, const Vec3& up);

    float m[4][4];
};

void __stdcall sub_006614D0(Matrix4* matrix, const Matrix4* other);

class NISTargetObject
{
public:
    virtual void vfunc_00() = 0; virtual void vfunc_01() = 0; virtual void vfunc_02() = 0; virtual void vfunc_03() = 0;
    virtual void vfunc_04() = 0; virtual void vfunc_05() = 0; virtual void vfunc_06() = 0; virtual void vfunc_07() = 0;
    virtual void vfunc_08() = 0; virtual void vfunc_09() = 0; virtual void vfunc_10() = 0; virtual void vfunc_11() = 0;
    virtual void vfunc_12() = 0; virtual void vfunc_13() = 0; virtual void vfunc_14() = 0; virtual void vfunc_15() = 0;
    virtual void vfunc_16() = 0; virtual void vfunc_17() = 0; virtual void vfunc_18() = 0; virtual void vfunc_19() = 0;
    virtual void vfunc_20() = 0; virtual void vfunc_21() = 0; virtual void vfunc_22() = 0; virtual void vfunc_23() = 0;
    virtual void vfunc_24() = 0; virtual void vfunc_25() = 0; virtual void vfunc_26() = 0; virtual void vfunc_27() = 0;
    virtual void vfunc_28() = 0; virtual void vfunc_29() = 0; virtual void vfunc_30() = 0; virtual void vfunc_31() = 0;
    virtual void vfunc_32(const Matrix4* transform) = 0;
};

class NISWorld
{
public:
    const Matrix4* sub_0043E020();
};

struct NISObjectPositionData
{
    int m_00;
    int m_04;
    int m_08;
    int m_0C;
    int m_10;
    unsigned int m_objectKey;
    Vec3 m_position;
    float m_heading;

    Vec3 Position() const { return m_position; }
};

class NISObjectPositionAction
{
public:
    virtual void vfunc_00() = 0;
    virtual void vfunc_01() = 0;
    virtual void vfunc_02() = 0;
    virtual void vfunc_03() = 0;
    virtual void vfunc_04() = 0;
    virtual void vfunc_05() = 0;
    virtual void vfunc_06() = 0;
    virtual bool vfunc_07(int arg);

    int m_04;
    NISObjectPositionData* m_data;
};

extern unsigned int DAT_00827318;
extern unsigned int DAT_007D2754;
extern NISWorld* DAT_0080ECF4;

unsigned int sub_006DC230(unsigned int context, unsigned int key);
NISTargetObject* sub_004447B0(unsigned int key);
void sub_004BEC90(float angle, Vec3* direction);

bool NISObjectPositionAction::vfunc_07(int)
{
    unsigned int key = m_data->m_objectKey;
    if (key != DAT_00827318)
    {
        key = sub_006DC230(DAT_007D2754, key);
    }

    NISTargetObject* target = sub_004447B0(key);
    if (target == 0)
    {
        return false;
    }

    float heading = m_data->m_heading;
    Vec3 forward(0.0f, 0.0f, 1.0f);
    sub_004BEC90(heading * 0.0174532924f, &forward);

    Matrix4 transform;
    transform.sub_006608C0();
    transform.sub_00660D10(forward, Vec3(0.0f, 1.0f, 0.0f));
    transform.sub_00660C90(m_data->Position());
    sub_006614D0(&transform, DAT_0080ECF4->sub_0043E020());

    target->vfunc_32(&transform);

    return false;
}

// ============================================================================
// [VERIFIED] NISObjectPositionAction::vfunc_03 (0x00591210, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// NISObjectPositionAction::vfunc_03 (0x00591210, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0058FA90(void);
extern "C" void __cdecl sub_0043CE70(int);

class NISObjectPositionAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISObjectPositionAction* vfunc_03(int a1);
};

NISObjectPositionAction* NISObjectPositionAction::vfunc_03(int a1)
{
    sub_0058FA90();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

