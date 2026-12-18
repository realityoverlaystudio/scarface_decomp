// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AITask_RecognizeTony.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 6 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_RecognizeTony::vfunc_47 (0x00535AE0, 101 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4 | 9 external relocation(s) unchecked
// What it does: Returns the id 0x4920B0 gives for "gAITW_RecognizeAndGreetTony" (and 0), made on the first call and kept in a static.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00535AE0.cpp --va 0x00535AE0 --bin pc --size 101 --match 'vfunc_47@AITask_RecognizeTony@@|vfunc_47@AITask_RecognizeTony@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00535AE0
// what: Returns the id 0x4920B0 gives for "gAITW_RecognizeAndGreetTony" (and 0), made on the first call and kept in a static.
// unit: PC build of xb 0x00128670 (AITask_RecognizeTony::vfunc_47): the same function-local static, with the exception frame the PC build adds (portal/scripts/families/pc_static_id.py)
// tool: claude-fable-5-2

// Same machine code as AITask_BasicInVehicle::vfunc_40 (0x0010CDB0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_RecognizeTony::vfunc_47 (0x00128670, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.


class AITask_RecognizeTony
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
    virtual int vfunc_47();
};

// C++ linkage: it may throw, so the PC build guards the first call with an exception frame.
int __cdecl sub_004920B0(const char* name, int a2);

int AITask_RecognizeTony::vfunc_47()
{
    static int id = sub_004920B0("gAITW_RecognizeAndGreetTony", 0);
    return id;
}

// ============================================================================
// [VERIFIED] AITask_RecognizeTony::vfunc_48 (0x00535B70, 295 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Builds a located 0.15 action and a named 1000-valued action at refreshed coordinates, then returns their combined result.
// ============================================================================
// bin: pc
// va: 0x00535B70
// tool: Claude Code (Claude Fable 5.2)
// how: US PC retail disassembly and verified 00533850 by dnb4ever.
// what: Builds a located 0.15 action and a named 1000-valued action at refreshed coordinates, then returns their combined result.

extern "C" char DAT_00743054[];
extern "C" char DAT_00744380[];
struct Global{char pad[0x10];int handle;};
extern "C" Global*DAT_00825A78;
struct Class_006EBBD0{int data[3];~Class_006EBBD0();};
struct Root:Class_006EBBD0{int x;Class_006EBBD0 b;char pad[12];int y;};
Root __cdecl sub_0049BBA0(const char*);
extern "C" float __cdecl sub_005709E0();
struct Loc{int value,xyz[3],callback;void sub_004015D0();};
struct Builder{
 int sub_0052AD00(Loc*,float,float);
 int sub_0052B210(const Root&,const char*,int,int);
 int sub_00529F10(Loc*,float,int);
 int sub_00529590(int,int);
};
struct LocOf:Loc{LocOf(int v){value=v;callback=0;sub_004015D0();}operator Loc*(){return this;}};
struct Name{char text[36];Name(const char*s){int i=0;char c;do{c=s[i];text[i]=c;i++;}while(c);}operator const char*()const{return text;}};
struct AITask_RecognizeTony{int vfunc_48(Builder*);};
int AITask_RecognizeTony::vfunc_48(Builder*b){
 int h=DAT_00825A78->handle;
 int a=b->sub_0052AD00(LocOf(h),0.15f,sub_005709E0());
 Root root=sub_0049BBA0(Name(DAT_00744380));
 root.y=1;
 int t=b->sub_0052B210(root,DAT_00743054,1000,0);
 int u=b->sub_00529F10(LocOf(h),sub_005709E0(),t);
 return b->sub_00529590(a,u);
}

// ============================================================================
// [VERIFIED] AITask_RecognizeTony::vfunc_00 (0x00535CC0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_RecognizeTony::vfunc_00 (0x00535CC0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_008242C4[];

class AITask_RecognizeTony
{
public:
    virtual void* vfunc_00();
};

void* AITask_RecognizeTony::vfunc_00()
{
    return DAT_008242C4;
}

// ============================================================================
// [VERIFIED] AITask_RecognizeTony::vfunc_01 (0x00535CD0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_RecognizeTony::vfunc_01 (0x00535CD0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00535CF0(void);
extern "C" void __cdecl sub_0043CE70(int);

class AITask_RecognizeTony
{
public:
    virtual void vfunc_00();
    virtual AITask_RecognizeTony* vfunc_01(int a1);
};

AITask_RecognizeTony* AITask_RecognizeTony::vfunc_01(int a1)
{
    sub_00535CF0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] AITask_RecognizeTony::vfunc_44 (0x00535DC0, 17 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00535DC0
// tool: Claude Opus 5.5

// sub_00535DC0 (PC 0x00535DC0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00519060(struct Owner*);
};

struct Owner
{
    Object* sub_00535D40();
};

class Class_00535DC0
{
public:
    void sub_00535DC0();
    char m_pad00[0x10];
    Owner* m_Field10; // +0x10
};

void Class_00535DC0::sub_00535DC0()
{
    m_Field10->sub_00535D40()->sub_00519060(m_Field10);
}

// ============================================================================
// [VERIFIED] AITask_RecognizeTony::vfunc_45 (0x00535DE0, 249 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Checks eligibility and expiry, applies a configured random threshold, and sets a 60000-unit expiry after the unit check passes.
// ============================================================================
// bin: pc
// va: 0x00535DE0
// what: Checks eligibility and expiry, applies a configured random threshold, and sets a 60000-unit expiry after the unit check passes.
// tool: floor-recovery
// how: read

extern "C" char DAT_00744464,DAT_006CD7C0;
float sub_00492110(char*,int);
struct Result {char pad[20];int value;};
struct Manager {Result* sub_006E8E00(void*,int*);void sub_005190D0(int,int);};
struct Clock {float sub_00418F80();};
struct Glob {char pad[44];int value;};
struct Unit {bool sub_005747B0();};
extern "C" Manager* sub_00535D40();
extern "C" void* sub_00535B50(void*);
extern "C" Glob* DAT_0080AC04;
extern "C" Clock* DAT_00831660;
struct Obj {
 char pad[16];int id;
 bool sub_00535DE0();
 bool sub_0050D690();
 bool sub_00535A60();
 Unit* sub_0050D6B0(void*);
};
bool Obj::sub_00535DE0() {
 bool result=false;
 static float DAT_00824B90=sub_00492110(&DAT_00744464,0);
 if(sub_0050D690()) {
 int key=id;
 Manager* manager=sub_00535D40();
 Result* r=manager->sub_006E8E00(&DAT_006CD7C0,&key);
 if(!r || DAT_0080AC04->value>r->value) {
 if(sub_00535A60()) {
 char temp[36];
 Unit* u=sub_0050D6B0(sub_00535B50(temp));
 if(u->sub_005747B0()) {
 if(DAT_00831660->sub_00418F80()<=DAT_00824B90) result=true;
 int item=id;
 sub_00535D40()->sub_005190D0(item,60000);
 }
 }
 }
 }
 return result;
}

