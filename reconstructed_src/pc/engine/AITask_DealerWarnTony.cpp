// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AITask_DealerWarnTony.cpp (8 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 8 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_DealerWarnTony::vfunc_47 (0x00532010, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_DealerWarnTony::vfunc_47 (0x00532010, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00534800(void);

class AITask_DealerWarnTony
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
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
};

void AITask_DealerWarnTony::vfunc_47()
{
    sub_00534800();
}

// ============================================================================
// [VERIFIED] AITask_DealerWarnTony::vfunc_53 (0x00532020, 101 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4 | 9 external relocation(s) unchecked
// What it does: Returns the id 0x4920B0 gives for "gDealerAverageDelayBetweenWarnings" (and 0), made on the first call and kept in a static.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00532020.cpp --va 0x00532020 --bin pc --size 101 --match 'vfunc_53@AITask_DealerWarnTony@@|vfunc_53@AITask_DealerWarnTony@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00532020
// what: Returns the id 0x4920B0 gives for "gDealerAverageDelayBetweenWarnings" (and 0), made on the first call and kept in a static.
// unit: PC build of xb 0x00125490 (AITask_DealerWarnTony::vfunc_53): the same function-local static, with the exception frame the PC build adds (portal/scripts/families/pc_static_id.py)
// tool: claude-fable-5-2

// Same machine code as AITask_BasicInVehicle::vfunc_40 (0x0010CDB0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_DealerWarnTony::vfunc_53 (0x00125490, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.


class AITask_DealerWarnTony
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
    virtual int vfunc_53();
};

// C++ linkage: it may throw, so the PC build guards the first call with an exception frame.
int __cdecl sub_004920B0(const char* name, int a2);

int AITask_DealerWarnTony::vfunc_53()
{
    static int id = sub_004920B0("gDealerAverageDelayBetweenWarnings", 0);
    return id;
}

// ============================================================================
// [VERIFIED] AITask_DealerWarnTony::vfunc_49 (0x005320A0, 25 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Passes the address of an internal field to a routine, or zero when the object is null.
// ============================================================================
// bin: pc
// va: 0x005320A0
// what: Passes the address of an internal field to a routine, or zero when the object is null.
// tool: claude-haiku
extern "C" void __cdecl sub_00511EC0(int);

class Class_005320A0
{
public:
    void sub_005320A0();
    char m_pad00[0x5C];
    int m_Field5C; // +0x5C
};

void Class_005320A0::sub_005320A0()
{
    int p = this ? (int)&m_Field5C : 0;
    sub_00511EC0(p);
}

// ============================================================================
// [VERIFIED] AITask_DealerWarnTony::vfunc_50 (0x005320C0, 25 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_DealerWarnTony::vfunc_49 (PC 0x005320A0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: pc
// va: 0x005320C0
// what: Passes the address of an internal field to a routine, or zero when the object is null.
// tool: claude-haiku
extern "C" void __cdecl sub_00511EE0(int);

class Class_005320C0
{
public:
    void sub_005320C0();
    char m_pad00[0x5C];
    int m_Field5C; // +0x5C
};

void Class_005320C0::sub_005320C0()
{
    int p = this ? (int)&m_Field5C : 0;
    sub_00511EE0(p);
}

// ============================================================================
// [VERIFIED] AITask_DealerWarnTony::vfunc_01 (0x005320E0, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_DealerWarnTony::vfunc_01 (Proto 0x00109D70), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_DealerWarnTony::vfunc_01 (Proto 0x005320E0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0050D6B0();
};

class AITask_DealerWarnTony
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void AITask_DealerWarnTony::vfunc_01()
{
    ((Object*)(int)this + -92)->sub_0050D6B0();
}

// ============================================================================
// [VERIFIED] AITask_DealerWarnTony::vfunc_52 (0x00532380, 453 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Schedules a dealer warning, broadcasts its time and plays a refusal animation with a line chosen by actor level.
// ============================================================================
// bin: pc
// va: 0x00532380
// tool: Claude Code (Claude Opus 5.5)
// how: US PC retail disassembly, adapted from verified 0x00532250 and 0x0052AF70 by dnb4ever; the shared-value handle follows 0x00529CE0 and 0x0052B210 by RRutherrfordd (Founder).
// what: Chains the dealer's warning to Tony: set a shared time one second ahead, broadcast a stimulus that carries it, then play the refuse-to-deal animation with the "harassed_00" line, or the line from sub_00534900 when the actor's level is at least two.

extern "C" char* __cdecl strcpy(char* dest, const char* source);

extern "C" const char DAT_0072FC64[]; // ""

// A counted handle to a shared integer, written under the names that carry its copy
// constructor's and destructor's addresses.
class Class_0052C260_and_0052C290
{
public:
    Class_0052C260_and_0052C290(int value) { sub_0052C240(value); }
    Class_0052C260_and_0052C290(const Class_0052C260_and_0052C290& other);
    ~Class_0052C260_and_0052C290();

    void sub_0052C240(int value);

    short m_Index;
};
typedef Class_0052C260_and_0052C290 SharedInt;

class Class_006EBBD0
{
public:
    ~Class_006EBBD0() { sub_006EBBD0(); }
    void sub_006EBBD0();

    char m_pad00[0xc];
};

// The dialogue request that sub_0049BBA0 fills in from a line name.
struct DialogueRequest
{
    Class_006EBBD0 m_Field00;
    int m_Field0C;
    Class_006EBBD0 m_Field10;
    int m_Field1C;
    int m_Field20;
    int m_Field24;
    int m_Field28;
};

struct Name
{
    Name(const char* text) { Set(text); }
    void Set(const char* text) { strcpy(m_Text, text ? text : DAT_0072FC64); }

    char m_Text[36];
};

extern "C" DialogueRequest __cdecl sub_0049BBA0(const char* name);
extern "C" const char* __cdecl sub_00534900(); // "gunvisible_00"
extern "C" const char* __cdecl sub_00492520(void* object, int count, const char* name);

class Class_00517A10
{
public:
    int sub_00517A10();
};

class Actor
{
public:
    Class_00517A10& GetField51C() { return m_Field51C; }

    char m_pad000[0x51c];
    Class_00517A10 m_Field51C; // +0x51C
};

class AIAction;

class AIActionFactory
{
public:
    AIAction* sub_00529FD0(const SharedInt& target, const SharedInt& offset);
    AIAction* sub_00529CE0(int type, float range, SharedInt value);
    AIAction* sub_0052B210(DialogueRequest* request, const char* animation, int a3, int a4);
    AIAction* sub_00529600(AIAction* first, AIAction* second, AIAction* third);
};

class AITask_DealerWarnTony
{
public:
    AIAction* sub_00532380(AIActionFactory* factory);
    void* sub_0050D6B0();
    Actor* sub_0050D6C0();
};

AIAction* AITask_DealerWarnTony::sub_00532380(AIActionFactory* factory)
{
    SharedInt warnTime(0);
    AIAction* setTime = factory->sub_00529FD0(warnTime, SharedInt(1000));
    AIAction* broadcast = factory->sub_00529CE0(0x21, 20.0f, warnTime);

    Name line("harassed_00");
    if (sub_0050D6C0()->GetField51C().sub_00517A10() >= 2)
        line.Set(sub_00534900());

    DialogueRequest request = sub_0049BBA0(line.m_Text);
    request.m_Field28 = 1;

    Name animation(sub_00492520(sub_0050D6B0(), 1, "RefuseToDealWithTonyAnim"));
    AIAction* play = factory->sub_0052B210(&request, animation.m_Text, 0, 0);
    return factory->sub_00529600(setTime, broadcast, play);
}

// ============================================================================
// [VERIFIED] AITask_DealerWarnTony::vfunc_00 (0x005325F0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_DealerWarnTony::vfunc_00 (0x005325F0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00824608[];

class AITask_DealerWarnTony
{
public:
    virtual void* vfunc_00();
};

void* AITask_DealerWarnTony::vfunc_00()
{
    return DAT_00824608;
}

// ============================================================================
// [VERIFIED] AITask_DealerWarnTony::vfunc_03 (0x00532600, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GlanceAtOvertakingPed::vfunc_08 (0x000EFD20), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_DealerWarnTony::vfunc_03 (0x00532600, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_00746614;

class AITask_DealerWarnTony
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual float vfunc_03();
};

float AITask_DealerWarnTony::vfunc_03()
{
    return DAT_00746614;
}

