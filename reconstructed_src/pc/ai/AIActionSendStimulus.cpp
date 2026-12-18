// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionSendStimulus.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionSendStimulus::vfunc_08 (0x0052CA30, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AIActionSendStimulus::vfunc_08 (0x00120CB0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x0052CA30
// what: Passes the value at +0x8 to sub_00401410 and returns its result.
// tool: Claude Opus 5.5 (generated from the shape 'call with a field', checked on decomp.me preset 266 by example)
extern "C" int __cdecl sub_00401410(int value);

class Class_0052CA30
{
public:
    int sub_0052CA30();
    char m_pad00[0x8];
    int m_Field8; // +0x8
};

int Class_0052CA30::sub_0052CA30()
{
    return sub_00401410(m_Field8);
}

// ============================================================================
// [VERIFIED] AIActionSendStimulus::vfunc_00 (0x0052D200, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionSendStimulus::vfunc_00 (0x0052D200, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004F7F00(void);
extern "C" void __cdecl sub_0043CE70(int);

class AIActionSendStimulus
{
public:
    virtual AIActionSendStimulus* vfunc_00(int a1);
};

AIActionSendStimulus* AIActionSendStimulus::vfunc_00(int a1)
{
    sub_004F7F00();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] AIActionSendStimulus::vfunc_06 (0x0052D220, 189 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Calls an operation on the first resolved object using the second's position if available, processes its result and returns 1.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052D220.cpp --va 0x0052D220 --bin pc --match sub_0052D220@Self
// bin: pc
// what: Calls an operation on the first resolved object using the second's position if available, processes its result and returns 1.
// va: 0x0052D220
// tool: openrouter/deepseek/deepseek-v4.1-flash-1214
// how: read

extern "C" char DAT_007B8C70[],DAT_007B8CBC[];
extern "C" int sub_00443A30(int,int);
extern "C" int sub_007027CC(int,int,void*,void*,int);
struct Field {char mode[3]; int sub_0052C360();};
struct Vec {int x,y,z;};
struct Buf {int a; Vec pos; int b; Buf(const Vec& v):a(0),pos(v),b(0){} };
struct Result {void sub_00507770();};
struct Object {char pad[0x64]; Vec pos; Result* sub_00574010(int,const Buf&,float,Object*,int,int,Field*);};
struct Self {char pad[8]; int a,b; Field field; int sub_0052D220();};
int Self::sub_0052D220() {
 int t=sub_00443A30(a,0);
 Object& p=*(Object*)sub_007027CC(t,0,DAT_007B8C70,DAT_007B8CBC,0);
 t=b;
 t=sub_00443A30(t,0);
 Object* q=(Object*)sub_007027CC(t,0,DAT_007B8C70,DAT_007B8CBC,0);
 Object& chosen=!q?p:*q;
 p.sub_00574010(field.mode[2],Buf(chosen.pos),100.0f,q,0,0,field.sub_0052C360()?&field:0)->sub_00507770();
 return 1;
}

