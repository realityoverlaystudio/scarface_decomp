// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AITask_Patrol.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 6 functions matched (83.33%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_Patrol::vfunc_38 (0x00513750, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_Patrol::vfunc_38 (0x0010AAA0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_Patrol::vfunc_38 (0x00513750, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AITask_Patrol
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
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual int vfunc_38();
    char m_pad04[0x78];
    bool m_Field7C; // +0x7C
    char m_pad7D[0x3];
    unsigned short m_Field80; // +0x80
};

int AITask_Patrol::vfunc_38()
{
    m_Field80 = 0;
    m_Field7C = false;
    return 0;
}

// ============================================================================
// [VERIFIED] AITask_Patrol::vfunc_40 (0x00513760, 114 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00513760
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// AITask_Patrol::vfunc_40 (PC 0x00513760, 114 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

extern "C" int DAT_0072F1F0;
extern "C" char DAT_007400B8[];
int __cdecl sub_00491F50(int);

class AITask_Patrol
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
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual int vfunc_40();
    char m_pad04[0x78];
    unsigned char m_Field7C; // +0x7C
};

int AITask_Patrol::vfunc_40()
{
    if (m_Field7C) {
        return 0;
    }
    static int s_00823888 = ((int (__cdecl*)(int))DAT_0072F1F0)(sub_00491F50((int)DAT_007400B8));
    return s_00823888;
}

// ============================================================================
// [VERIFIED] AITask_Patrol::vfunc_37 (0x005144D0, 310 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Selects the nearest, first, or last patrol waypoint and clears the pending flag when the path is usable.
// ============================================================================
// bin: pc
// va: 0x005144D0
// tool: Claude Code (claude-opus-5-5) + OpenAI GPT-6.3 Astra (VC7.1 refinement)
// how: US PC retail disassembly and local compiler checks.
// what: Selects the nearest, first, or last patrol waypoint and clears the pending flag when the path is usable.

struct Vec3
{
    float x;
    float y;
    float z;
};

struct Unit
{
    unsigned char m_unknown00[0x64];
    Vec3 m_position;
};

class ScriptObject
{
public:
    virtual ~ScriptObject();
};

class PathGroup : public ScriptObject
{
public:
    const Vec3* sub_0051EF50(int pathParam, unsigned int index);
};

Unit* sub_00443A00(int handle);
ScriptObject* sub_00443A30(int handle, int flags);

extern "C" double __cdecl sqrt(double value);

class AITask_Patrol
{
    int GetPathHandle() const { return m_pathHandle; }

public:
    virtual void vfunc_37();
    void sub_005137F0(PathGroup* path);

    int m_unknown04[7];
    int m_unitHandle;
    int m_targetHandle;
    int m_unknown28[9];
    int m_pathHandle;
    int m_pathParam;
    unsigned int m_waypointCount;
    int m_unknown58[8];
    bool m_startAtNearest;
    bool m_startAtFirst;
    unsigned char m_unknown7A[3];
    bool m_pending;
    unsigned char m_unknown7E[2];
    short m_currentWaypoint;
};

void AITask_Patrol::vfunc_37()
{
    Unit* unit = sub_00443A00(m_unitHandle);
    sub_00443A00(m_targetHandle);

    ScriptObject* object = sub_00443A30(GetPathHandle(), 0);
    PathGroup* path = dynamic_cast<PathGroup*>(object);

    if (path != 0 && m_waypointCount != 0)
    {
        Vec3 position = unit->m_position;

        if (m_startAtNearest)
        {
            int bestIndex = -1;
            float bestDistance = -1.0f;

            for (unsigned int i = 0; i < m_waypointCount; ++i)
            {
                const Vec3* point = path->sub_0051EF50(m_pathParam, i);
                float dx = position.x - point->x;
                float dy = position.y - point->y;
                float dz = position.z - point->z;
                float distance = (float)sqrt(dx * dx + dy * dy + dz * dz);

                if (bestIndex < 0 || distance < bestDistance)
                {
                    bestDistance = distance;
                    bestIndex = (int)i;
                }
            }

            m_currentWaypoint = (short)bestIndex;
        }
        else
        {
            if (m_startAtFirst)
            {
                m_currentWaypoint = 0;
            }
            else
            {
                m_currentWaypoint = (short)(m_waypointCount - 1);
            }
            sub_005137F0(path);
        }

        m_pending = false;
    }
}

// ============================================================================
// [VERIFIED] AITask_Patrol::vfunc_00 (0x00514DF0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_Patrol::vfunc_00 (0x00514DF0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00823E20[];

class AITask_Patrol
{
public:
    virtual void* vfunc_00();
};

void* AITask_Patrol::vfunc_00()
{
    return DAT_00823E20;
}

// ============================================================================
// [VERIFIED] AITask_Patrol::vfunc_01 (0x00514FA0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_Patrol::vfunc_01 (0x00514FA0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00514E00(void);
extern "C" void __cdecl sub_0043CE70(int);

class AITask_Patrol
{
public:
    virtual void vfunc_00();
    virtual AITask_Patrol* vfunc_01(int a1);
};

AITask_Patrol* AITask_Patrol::vfunc_01(int a1)
{
    sub_00514E00();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

