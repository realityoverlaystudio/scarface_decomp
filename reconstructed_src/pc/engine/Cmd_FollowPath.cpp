// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Cmd_FollowPath.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommands::Cmd_FollowPath::vfunc_04 (0x0053C2F0, 169 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns a type-specific behaviour flag for an active linked actor, or a fallback task's check when no actor is linked.
// ============================================================================
// bin: pc
// va: 0x0053C2F0
// what: Returns a type-specific behaviour flag for an active linked actor, or a fallback task's check when no actor is linked.
// tool: gpt-6.1-sol
// how: read

struct Object {bool sub_005137E0();bool sub_0054BDE0();int sub_005724F0();int sub_005755D0();};
extern "C" char DAT_007C89A0[];
extern "C" char DAT_007C91FC[];
extern "C" int __cdecl sub_00542360(int,int);
extern "C" int __cdecl sub_00542540(int,int);
extern "C" int __cdecl sub_00542740(int,int);
extern "C" int __cdecl sub_007027CC(int,int,int,int,int);
bool __stdcall sub_0053C2F0(int a1,int a2) {
bool res=false;Object*o=(Object*)a2;
int r=o->sub_005755D0();
if(r!=0) {
if(*(int*)(a2+744)==3) {
switch(*(int*)(r+200)) {
case 1:res=*(bool*)(sub_00542360(a2,1)+125);break;
case 2:res=((Object*)sub_00542540(a2,1))->sub_0054BDE0();break;
case 3:res=*(bool*)(sub_00542740(a2,1)+95);break;
default:break;
}
}
}else {
int p=o->sub_005724F0();
int q=sub_007027CC(p,0,(int)DAT_007C89A0,(int)DAT_007C91FC,0);
if(q!=0)res=((Object*)p)->sub_005137E0();
}
return res;
}

// ============================================================================
// [VERIFIED] AICommands::Cmd_FollowPath::vfunc_05 (0x0053C3A0, 77 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0053C3A0
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_0053C3A0 (PC 0x0053C3A0, 77 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00514420(int, int, int, bool, bool, bool, bool);
};

extern "C" char DAT_007C89A0[];
extern "C" char DAT_007C91FC[];
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

class Class_0053C3A0
{
public:
    bool sub_0053C3A0(int a1, int a2, int a3);
    char m_pad00[0x8];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    bool m_Field14; // +0x14
    bool m_Field15; // +0x15
    bool m_Field16; // +0x16
    bool m_Field17; // +0x17
};

bool Class_0053C3A0::sub_0053C3A0(int a1, int a2, int a3)
{
    if (sub_007027CC(a3, 0, (int)DAT_007C89A0, (int)DAT_007C91FC, 0)) {
        ((Object*)a3)->sub_00514420(m_Field08, m_Field0C, m_Field10, m_Field14, m_Field15, m_Field16, m_Field17);
    }
    return true;
}

// ============================================================================
// [VERIFIED] AICommands::Cmd_FollowPath::vfunc_03 (0x0053C3F0, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AICommands::Cmd_FollowPath::vfunc_03 (0x0012E8B0), which was matched first;
// its addresses and names were swapped for this function's.
// AICommands::Cmd_FollowPath::vfunc_03 (0x0053C3F0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00574010();
};

namespace AICommands {

class Cmd_FollowPath
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1, int a2);
    char m_pad04[0x15];
    bool m_Field19; // +0x19
};

void Cmd_FollowPath::vfunc_03(int a1, int a2)
{
    *(bool*)(((Object*)a2)->sub_00574010() + 1355) = m_Field19;
}

}

// ============================================================================
// [VERIFIED] AICommands::Cmd_FollowPath::vfunc_01 (0x0053CC70, 291 B)
// By: RRutherrfordd (Founder) | Cleaned up by: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0053CC70
// what: Starts a character following a path group: picks the next path in the group, sets up the follow for the character's current way of moving (on foot, or the two vehicle modes), and swaps one flag on the character's target object, remembering the old value.
// tool: Claude Fable 5.1 (Claude Code)
// reviewer note (w5): the recorded text of RRutherrfordd (Founder) with the starter's gotos and register-named locals
// replaced by the plain if-structure they stand for, and the three objects given their own classes. Kept from the
// recorded text because the bytes need them: the found pointer in a local before the dynamic_cast (the call comes
// before the RTTI pushes), and the Get08()/Get0C() getters (direct reads pick ecx/edx instead of eax/ecx).
// verify: --match '?vfunc_01@Cmd_FollowPath@'

class ScriptObject
{
public:
    virtual ~ScriptObject();
};

class PathGroup : public ScriptObject
{
public:
    int sub_0051EC70();     // the current path index of the group (byte +0x65)
    void sub_0051EC80();    // steps it on, wrapping at the count (+0x64)
};

// The object the character's handle at +0xE8 resolves to; +0x54B is the flag this command swaps.
struct Class_00443A00
{
    char m_pad00[0x54B];
    bool m_Field54B;
};

// The character the command drives.
class Class_00575620
{
public:
    int sub_00575620();                 // its current movement mode (1 on foot, 2 and 3 vehicle modes; -1 when none)
    Class_00443A00* sub_00574010();
};

struct Class_00541560
{
    int sub_00541560(int id);           // finds the entry with this id in its list, or 0
};

extern "C" char DAT_007B8C70[];
extern "C" char DAT_007BF710[];
extern "C" ScriptObject* __cdecl sub_00443A30(int handle, int);
extern "C" void __cdecl sub_00542410(Class_00575620*, int);
extern "C" void __cdecl sub_005424B0(Class_00575620*, int);
extern "C" void __cdecl sub_005424E0(Class_00575620*, int);
extern "C" void __cdecl sub_00542610(Class_00575620*, int);
extern "C" void __cdecl sub_00542640(Class_00575620*, int);
extern "C" void __cdecl sub_005426B0(Class_00575620*, int);
extern "C" void __cdecl sub_00542780(Class_00575620*, int);
extern "C" void __cdecl sub_005427F0(Class_00575620*, int);
extern "C" void __cdecl sub_00542820(Class_00575620*, int);
extern "C" void __cdecl sub_00542850(Class_00575620*, int, int);
extern "C" void __cdecl sub_00542970(Class_00575620*, int, int);
extern "C" void __cdecl sub_005429E0(Class_00575620*, int, int);

namespace AICommands {

class Cmd_FollowPath
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(Class_00541560* a1, Class_00575620* character);
    char m_pad04[0x4];
    int m_Field08;              // +0x08  handle of the path group
    int Get08() { return m_Field08; }
    int m_Field0C;              // +0x0C  the path index taken from the group
    int Get0C() { return m_Field0C; }
    char m_pad10[0x5];
    bool m_Field15;             // +0x15  when set, the follow is given -1 instead of 1
    char m_pad16[0x2];
    bool m_Field18;             // +0x18  the value put into the target's +0x54B flag
    bool m_Field19;             // +0x19  the flag's old value, kept to restore it
};

void Cmd_FollowPath::vfunc_01(Class_00541560* a1, Class_00575620* character)
{
    ScriptObject* found = sub_00443A30(Get08(), 0);
    PathGroup* group = dynamic_cast<PathGroup*>(found);
    if (group) {
        m_Field0C = group->sub_0051EC70();
        group->sub_0051EC80();
    }

    int mode = character->sub_00575620();
    if (mode == 1 || a1->sub_00541560(3)) {
        sub_005424E0(character, 3);
        sub_00542850(character, Get08(), Get0C());
        sub_005424B0(character, m_Field15 ? -1 : 1);
        sub_00542410(character, 0);
    }
    if (mode == 2) {
        sub_005426B0(character, 3);
        sub_00542970(character, Get08(), Get0C());
        sub_00542640(character, 0);
        sub_00542610(character, m_Field15 ? -1 : 1);
    } else if (mode == 3) {
        sub_00542820(character, 2);
        sub_005429E0(character, Get08(), Get0C());
        sub_005427F0(character, m_Field15 ? -1 : 1);
        sub_00542780(character, 0);
    }

    Class_00443A00* target = character->sub_00574010();
    bool value = m_Field18;
    m_Field19 = target->m_Field54B;
    target->m_Field54B = value;
}

}

