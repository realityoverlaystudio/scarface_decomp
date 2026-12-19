// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionBroadcastStimulus.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionBroadcastStimulus::vfunc_00 (0x0052D360, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionBroadcastStimulus::vfunc_00 (0x0052D360, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0052D380(void);
extern "C" void __cdecl sub_0043CE70(int);

class AIActionBroadcastStimulus
{
public:
    virtual AIActionBroadcastStimulus* vfunc_00(int a1);
};

AIActionBroadcastStimulus* AIActionBroadcastStimulus::vfunc_00(int a1)
{
    sub_0052D380();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] AIActionBroadcastStimulus::vfunc_06 (0x0052D3D0, 124 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Broadcasts the action's stimulus type from the owner's position within its radius to a target resolved from a handle and returns 1.
// ============================================================================
// bin: pc
// va: 0x0052D3D0
// tool: Claude Code (claude-opus-5-5) + OpenAI GPT-6.3 Astra (VC7.1 refinement)
// how: US PC retail disassembly and local compiler checks.
// what: Broadcasts the action's stimulus type from the owner's position within its radius to a target resolved from a handle and returns 1.

struct Vector3
{
    float x;
    float y;
    float z;
};

class AIAgent
{
public:
    int m_header[25];
    Vector3 m_position;
};

class Class_0052C260
{
public:
    Class_0052C260(const Class_0052C260& other);
    ~Class_0052C260();

private:
    int m_value;
};

typedef Class_0052C260 StimulusHandle;

class StimulusTarget
{
public:
    StimulusTarget(const StimulusTarget& other);
    ~StimulusTarget();

private:
    int m_kind;
    int m_id;
    int m_agent;
    int m_extra;
};

struct StimulusSource
{
    int kind;
    Vector3 position;
    int flags;
};

extern StimulusTarget sub_004F9950(StimulusHandle handle);

extern void sub_005084A0(int stimulusType,
                         const StimulusSource* source,
                         float radius,
                         AIAgent* owner,
                         int arg4,
                         int arg5,
                         StimulusTarget target);

class AIActionBroadcastStimulus
{
    AIAgent* GetOwner() const { return m_owner; }

public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06();

private:
    int m_field04;
    AIAgent* m_owner;
    char m_stimulusType;
    float m_radius;
    StimulusHandle m_target;
};

int AIActionBroadcastStimulus::vfunc_06()
{
    StimulusSource source;
    source.kind = 0;
    source.position = m_owner->m_position;
    source.flags = 0;

    sub_005084A0(m_stimulusType,
                 &source,
                 m_radius,
                 GetOwner(),
                 0,
                 0,
                 sub_004F9950(m_target));

    return 1;
}

