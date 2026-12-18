// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AITask_NearlyHitByCar.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 7 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_NearlyHitByCar::vfunc_49 (0x0052ED70, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_NearlyHitByCar::vfunc_49 (0x00122780), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_NearlyHitByCar::vfunc_49 (0x0052ED70, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00401460(int, int);
};

class AITask_NearlyHitByCar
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
    virtual void vfunc_48();
    virtual void vfunc_49();
};

void AITask_NearlyHitByCar::vfunc_49()
{
    ((Object*)(int)this + 120)->sub_00401460(3000, 5500);
}

// ============================================================================
// [VERIFIED] AITask_NearlyHitByCar::vfunc_45 (0x0052ED90, 57 B)
// By: RRutherrfordd (Founder) | Cleaned up by: Dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0052ED90
// tool: claude-haiku
// how: read
// verify: python portal/verify.py reports/to_submit/pc_0052ED90.cpp --va 0x0052ED90 --bin pc --flags '/O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4' --match 'vfunc_45@AITask_NearlyHitByCar@@|vfunc_45@AITask_NearlyHitByCar@' --size 57

// Same machine code as AITask_NearlyHitByCar::vfunc_45 (0x001227A0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_NearlyHitByCar::vfunc_45 (0x0052ED90, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field58 {
    int sub_00401240();
    bool sub_00401260();
};

struct Field78 {
    bool sub_00401220();
};

class AITask_NearlyHitByCar {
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
    virtual int vfunc_45();
    char m_pad04[0x54];
    Field58 m_Field58; // +0x58
    char m_pad59[0x1F];
    Field78 m_Field78; // +0x78
};

int AITask_NearlyHitByCar::vfunc_45() {
    if (m_Field58.sub_00401260()) {
        if (m_Field58.sub_00401240() < 250) {
            if (m_Field78.sub_00401220()) {
                return 1;
            }
        }
    }
    return 0;
}

// ============================================================================
// [VERIFIED] AITask_NearlyHitByCar::vfunc_47 (0x0052EDD0, 101 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4 | 9 external relocation(s) unchecked
// What it does: Returns the id 0x4920B0 gives for "gAITW_NearlyHitByCar" (and 0), made on the first call and kept in a static.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052EDD0.cpp --va 0x0052EDD0 --bin pc --size 101 --match 'vfunc_47@AITask_NearlyHitByCar@@|vfunc_47@AITask_NearlyHitByCar@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0052EDD0
// what: Returns the id 0x4920B0 gives for "gAITW_NearlyHitByCar" (and 0), made on the first call and kept in a static.
// unit: PC build of xb 0x001227E0 (AITask_NearlyHitByCar::vfunc_47): the same function-local static, with the exception frame the PC build adds (portal/scripts/families/pc_static_id.py)
// tool: claude-fable-5-2

// Same machine code as AITask_BasicInVehicle::vfunc_40 (0x0010CDB0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_NearlyHitByCar::vfunc_47 (0x001227E0, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.


class AITask_NearlyHitByCar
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

int AITask_NearlyHitByCar::vfunc_47()
{
    static int id = sub_004920B0("gAITW_NearlyHitByCar", 0);
    return id;
}

// ============================================================================
// [VERIFIED] AITask_NearlyHitByCar::vfunc_48 (0x0052F530, 407 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Builds a conditional AI action from two animation actions and passes the result to a position-based helper if the actor has a linked object.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052F530.cpp --va 0x0052F530 --bin pc --match sub_0052F530@Self
// bin: pc
// what: Builds a conditional AI action from two animation actions and passes the result to a position-based helper if the actor has a linked object.
// va: 0x0052F530
// tool: gpt-6.2-sol
// how: read

extern "C" void _ReadWriteBarrier();
extern "C" int sub_006DC230(const char*,int) throw(...);
extern "C" char DAT_00742D6C[],DAT_00742D5C[],DAT_007B8C70[],DAT_007B8CBC[];
extern "C" int DAT_007CF5A8;
struct Class_006ECD80{int value;Class_006ECD80(int);Class_006ECD80(const Class_006ECD80&);};
struct Ref{virtual void addref()=0;virtual void release()=0;};
struct Smart{Ref*p;Smart(const Smart&);};
Smart __cdecl sub_0052E630(void*,int);
struct Vec{float x,y,z;};
struct Pos{int handle;Vec pos;int callback;void sub_004015D0();Pos(int h):handle(h),callback(0){sub_004015D0();}};
struct Object{int sub_0052A250();int sub_00529B50(Class_006ECD80,int);int sub_0052A4E0(int,int,Smart);int sub_00529590(int,int);int sub_00529F10(const Pos*,float,int);};
struct Info{char pad[16];int handle;};
struct Actor{Info*sub_005755D0();};
extern "C" void*sub_00443A30(int,int);
extern "C" Actor*sub_007027CC(void*,int,const char*,const char*,int);
extern "C" float sub_005709E0();
struct Base{int value;};
struct Self:Base{char pad[0x5c];int handle;Base extra;int sub_0052F530(Object*);};
int Self::sub_0052F530(Object*o){
 static int first=sub_006DC230(DAT_00742D6C,0);
 static int second=sub_006DC230(DAT_00742D5C,0);
 int base=o->sub_0052A250();
 int a=o->sub_00529B50(Class_006ECD80(first),DAT_007CF5A8);
 int b=o->sub_00529B50(Class_006ECD80(second),DAT_007CF5A8);
 int result=o->sub_00529590(base,o->sub_0052A4E0(b,a,sub_0052E630(this?&extra:0,0)));
 void*resolved=sub_00443A30(handle,0);Actor*actor=sub_007027CC(resolved,0,DAT_007B8C70,DAT_007B8CBC,0);
 if(actor){Info*info=actor->sub_005755D0();if(info){int h=info->handle;_ReadWriteBarrier();Pos pos(h);return o->sub_00529F10(&pos,sub_005709E0(),result);}}
 return result;
}

// ============================================================================
// [VERIFIED] AITask_NearlyHitByCar::vfunc_00 (0x0052F6D0, 462 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: For a zero argument, tests a direction's dot product with the offset from a projected point against a threshold.
// ============================================================================
// bin: pc
// va: 0x0052F6D0
// what: For a zero argument, tests a direction's dot product with the offset from a projected point against a threshold.
// tool: gpt-6.3-astra
// how: read

struct Vec3 { float x, y, z; float sub_006605D0(); };
struct Q { Vec3* sub_00636EF0(); };
struct E { Q* sub_00636650(); };
struct R { E* sub_005755D0(); };

extern "C" void* __cdecl sub_00443A30(void*, int);
extern "C" void* __cdecl sub_007027CC(void*, int, void*, void*, int);
extern "C" char* __cdecl sub_00443A00(int);
extern "C" float DAT_00763ffc;
extern "C" float DAT_0072f994;
extern "C" char DAT_007b8c70[];
extern "C" char DAT_007b8cbc[];

struct Self {
  bool sub_0052F6D0(int arg);
};

bool Self::sub_0052F6D0(int arg) {
  char* self = (char*)this;
  bool result = false;
  if (arg == 0) {
    void* p = sub_00443A30(*(void**)(self - 4), 0);
    R* m = (R*)sub_007027CC(p, 0, DAT_007b8c70, DAT_007b8cbc, 0);
    if (m) {
      E* e = m->sub_005755D0();
      if (e) {
        register Vec3 v;
        v.x = 0; v.y = 0; v.z = 0;
        register Q* q = e->sub_00636650();
        if (q) {
          volatile Vec3* w = q->sub_00636EF0();
          v.x = w->x; v.y = w->y; v.z = w->z;
        }
        if (v.sub_006605D0() < DAT_00763ffc) {
          char* ep = (char*)e;
          v.x = *(float*)(ep + 0x54); v.y = *(float*)(ep + 0x58); v.z = *(float*)(ep + 0x5c);
        }
        Vec3 position = *(Vec3*)(sub_00443A00((*(int*)(self - 0x44))) + 0x64);
        volatile char* ep2 = (char*)e;
        Vec3 d;
        d.x = position.x - *(float*)(ep2 + 0x64);
        d.y = position.y - *(float*)(ep2 + 0x68);
        d.z = position.z - *(float*)(ep2 + 0x6c);
        register float dot = d.z * v.z + d.y * v.y + d.x * v.x;
        register Vec3 c;
        c.x = *(volatile float*)&v.x * dot;
        c.y = *(volatile float*)&v.y * dot;
        c.z = *(volatile float*)&v.z * dot;
        Vec3 center;
        center.x = c.x + *(float*)(ep2 + 0x64);
        center.y = c.y + *(float*)(ep2 + 0x68);
        center.z = c.z + *(float*)(ep2 + 0x6c);

        c.x = position.x - center.x;
        c.y = position.y - center.y;
        c.z = position.z - center.z;
        position = *(Vec3*)(sub_00443A00(*(int*)(self - 0x44)) + 0x54);
        register float s = *(volatile float*)&position.z * c.z + *(volatile float*)&position.y * c.y;
        s += position.x * *(volatile float*)&c.x;
        if(s > DAT_0072f994)result=true;else result=false;
      }
    }
  }
  return result;
}

// ============================================================================
// [VERIFIED] AITask_NearlyHitByCar::vfunc_00 (0x0052FC10, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_NearlyHitByCar::vfunc_00 (0x0052FC10, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00823EA4[];

class AITask_NearlyHitByCar
{
public:
    virtual void* vfunc_00();
};

void* AITask_NearlyHitByCar::vfunc_00()
{
    return DAT_00823EA4;
}

// ============================================================================
// [VERIFIED] AITask_NearlyHitByCar::vfunc_01 (0x0052FC20, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_NearlyHitByCar::vfunc_01 (0x0052FC20, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0052FC40(void);
extern "C" void __cdecl sub_0043CE70(int);

class AITask_NearlyHitByCar
{
public:
    virtual void vfunc_00();
    virtual AITask_NearlyHitByCar* vfunc_01(int a1);
};

AITask_NearlyHitByCar* AITask_NearlyHitByCar::vfunc_01(int a1)
{
    sub_0052FC40();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

