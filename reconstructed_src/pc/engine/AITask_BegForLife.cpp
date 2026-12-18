// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AITask_BegForLife.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 7 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_BegForLife::vfunc_38 (0x0050D720, 27 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_BegForLife::vfunc_38 (0x00105030), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_BegForLife::vfunc_38 (0x0050D720, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AITask_BegForLife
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
    char m_pad04[0x140];
    int m_Field144; // +0x144
    int m_Field148; // +0x148
    bool m_Field14C; // +0x14C
    bool m_Field14D; // +0x14D
};

int AITask_BegForLife::vfunc_38()
{
    m_Field14C = false;
    m_Field144 = 0;
    m_Field148 = 0;
    m_Field14D = false;
    return 0;
}

// ============================================================================
// [VERIFIED] AITask_BegForLife::vfunc_37 (0x0050D740, 88 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably increments a global counter, copies a value from a looked-up object when present, then flags that object.
// ============================================================================
// bin: pc
// va: 0x0050D740
// what: Probably increments a global counter, copies a value from a looked-up object when present, then flags that object.
// how: read
// tool: claude-haiku
extern "C" int DAT_008237B4;

class Obj_0050D740
{
public:
    int* sub_004FB7D0();
    void sub_004FB760(int a1);
    void sub_004FB480(int a1, int a2);
};

extern "C" Obj_0050D740* __cdecl sub_00443A00(int id);

class Class_0050D740
{
public:
    void sub_0050D740();
    char m_pad00[0x24];
    int m_Field24; // +0x24
    char m_pad28[0x120];
    int m_Field148; // +0x148
};

void Class_0050D740::sub_0050D740()
{
    DAT_008237B4 += 1;
    int* r = sub_00443A00(m_Field24)->sub_004FB7D0();
    if (r) {
        m_Field148 = r[4];
        sub_00443A00(m_Field24)->sub_004FB760(0);
    }
    sub_00443A00(m_Field24)->sub_004FB480(1, 0);
}

// ============================================================================
// [VERIFIED] AITask_BegForLife::vfunc_39 (0x0050D7A0, 148 B)
// By: RRutherrfordd (Founder) | Cleaned up by: Dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0050D7A0
// tool: claude-haiku
// how: read
// verify: python portal/verify.py reports/to_submit/pc_0050D7A0.cpp --va 0x0050D7A0 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4' --match 'vfunc_39@AITask_BegForLife@@|vfunc_39@AITask_BegForLife@' --size 148

// origin-tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_0050D7A0 (PC 0x0050D7A0, 148 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object {
    void sub_004F9D60(int);
    void sub_004FB760(int);
    void sub_0057A030();
};

extern "C" float DAT_0073F1D8;
extern "C" int DAT_008237B4;
extern "C" int __cdecl sub_00443A00(int);
extern "C" float __cdecl sub_004C10F0(void);

class Class_0050D7A0 {
  public:
    void sub_0050D7A0();
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    char m_pad28[0x11C];
    int m_Field144;           // +0x144
    int m_Field148;           // +0x148
    unsigned char m_Field14C; // +0x14C
    bool m_Field14D;          // +0x14D
};

void Class_0050D7A0::sub_0050D7A0() {
    if (m_Field14C) {
        ((Object *)sub_00443A00(m_Field20))->sub_0057A030();
        if (sub_004C10F0() < DAT_0073F1D8) {
            ((Object *)sub_00443A00(m_Field24))->sub_004F9D60(0);
        }
    }
    if (m_Field148) {
        int value = sub_00443A00(m_Field148);
        if (value) {
            ((Object *)sub_00443A00(m_Field24))->sub_004FB760(value);
        }
    }
    DAT_008237B4 -= 1;
    m_Field14C = 0;
    m_Field144 = 0;
    m_Field148 = 0;
    m_Field14D = false;
}

// ============================================================================
// [VERIFIED] AITask_BegForLife::vfunc_41 (0x0050D840, 454 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Sets a reference when facing alignment is below a threshold; otherwise starts an animation and notifies a manager once after 3000 time units.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0050D840.cpp --va 0x0050D840 --bin pc --match sub_0050D840@Self
// bin: pc
// what: Sets a reference when facing alignment is below a threshold; otherwise starts an animation and notifies a manager once after 3000 time units.
// va: 0x0050D840
// tool: floor-recovery
// how: read

struct Vec{float x,y,z;Vec(){}Vec(float a,float b,float c):x(a),y(b),z(c){}float sub_006605D0();__forceinline Vec operator-(const Vec&v)const{return Vec(x-v.x,y-v.y,z-v.z);}};
struct Ref{unsigned handle;Vec pos;void*callback;void sub_004015D0();__forceinline Ref(unsigned h):handle(h),callback(0){sub_004015D0();}};
struct NameBase{void sub_00668440(const char*);void sub_005E1BB0();};
struct Class_005E1BB0:NameBase{unsigned value;__forceinline Class_005E1BB0(const char*s){sub_00668440(s);}__forceinline ~Class_005E1BB0(){sub_005E1BB0();}};
struct CharacterObject{char p[16];unsigned handle;char p14[64];Vec facing;char p60[4];Vec pos;void sub_004FB550(Ref*,int);void sub_00574990(int);void PlayAnimation(Class_005E1BB0*,int,int);};
extern "C" CharacterObject* sub_00443A00(unsigned);
extern "C" CharacterObject* DAT_00825A78;
extern "C" float DAT_0073C724;
extern "C" char DAT_0073F1E4[];
struct Clock{char p[44];unsigned now;};extern "C" Clock*DAT_0080AC04;
struct Manager{void sub_005E86D0(CharacterObject*,int);};extern "C" Manager*sub_005E8350();
struct Self{char p[32];unsigned handle20,handle24;char p28[0x11c];unsigned stamp;int f148;bool flag14c,flag14d;void sub_0050D840();};
void Self::sub_0050D840(){
 if(flag14c == 0){
  {
   Vec facing=sub_00443A00(handle20)->facing;
   CharacterObject* target=sub_00443A00(handle20);
   Vec diff(DAT_00825A78->pos.x-target->pos.x,DAT_00825A78->pos.y-target->pos.y,DAT_00825A78->pos.z-target->pos.z);
   diff.sub_006605D0();
   float dot=diff.x*facing.x+diff.y*facing.y+diff.z*facing.z;
   if(dot<DAT_0073C724){
    Ref ref(DAT_00825A78->handle);
    sub_00443A00(handle24)->sub_004FB550(&ref,1);
    return;
   }
  }
  sub_00443A00(handle20)->sub_00574990(0);
  {
   Class_005E1BB0 name(DAT_0073F1E4);
   sub_00443A00(handle20)->PlayAnimation(&name,20,0);
  }
  flag14c=1;
  stamp=DAT_0080AC04->now;
 }else if(!flag14d && DAT_0080AC04->now-stamp>3000){
  Manager* manager=sub_005E8350();
  manager->sub_005E86D0(sub_00443A00(handle20),1);
  flag14d=1;
 }
}

// ============================================================================
// [VERIFIED] AITask_BegForLife::vfunc_40 (0x0050DA10, 1212 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns a continuation sentinel or selects a configured code through timed checks on actor distance, facing and chance, with zero as the default.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0050DA10.cpp --va 0x0050DA10 --bin pc --match sub_0050DA10@Scarface
// bin: pc
// what: Returns a continuation sentinel or selects a configured code through timed checks on actor distance, facing and chance, with zero as the default.
// va: 0x0050DA10
// tool: gpt-6.2-sol
// how: read

extern "C" void _ReadWriteBarrier();
extern "C" {double cos(double);double fabs(double);extern float DAT_0073F1D0,DAT_0073F1D4,DAT_0073F1E0,DAT_0072F994,DAT_008236AC,DAT_008236B0;extern double DAT_00730DA8;extern char DAT_0073F1F8;extern int DAT_008237B4;float sub_004C10F0();bool sub_00572CD0();}
int sub_004920B0(const char*,int);
struct Vec{float x,y,z;Vec(){}Vec(float a,float b,float c):x(a),y(b),z(c){}Vec&operator=(const Vec&r){x=r.x;y=r.y;z=r.z;return *this;}Vec operator-(const Vec&r)const{return Vec(x-r.x,y-r.y,z-r.z);}Vec sub_004012A0(const Vec&);float sub_006605D0();float sub_0044E9A0(const Vec*);__forceinline float dot(const Vec&r)const{return r.z*z+r.y*y+r.x*x;}};
struct Actor;
struct Entries{char p[0x30];Actor**data;int cap;short count;};
struct Holder{Entries*sub_00574060();};
struct Actor{char p[16];int id;char p14[0x54-0x14];Vec direction;int p60;Vec pos;char p70[12];float hostility;char p80[0xac-0x80];int state;char pb0[0x184-0xb0];int owner;
 int sub_004FECD0(Actor*);bool sub_004F9D50();int sub_006E51D0();int sub_00572720();bool sub_004FF030(Actor*);bool sub_004FE480();Holder*sub_004FE4A0();
};
struct Clock{char p[0x2c];unsigned now;};
struct Channel{float sub_00430590(int,int);};
extern "C" {extern Actor*DAT_00825A78;extern Clock*DAT_0080AC04;Actor*sub_00443A00(int);Channel*sub_00430570();}
struct Timer{char p[8];bool sub_005292E0(unsigned);};
struct Token{char p[0x50];int sub_0050C1F0();};
inline float square(float x){return x*x;}
struct Scarface{char p[0x20];int a,b;char p28[0x4c-0x28];Timer first;Token firstToken;int firstFlag;char pa8[0xd8-0xa8];Timer second;Token secondToken;int secondFlag;char p134[16];unsigned start;char p148[4];bool f14c;bool sub_0050D660();int sub_0050DA10();};
int Scarface::sub_0050DA10(){
 if(sub_0050D660()){
  if(f14c){
   Vec facing=DAT_00825A78->direction;
   Actor*obj=sub_00443A00(a);
   Vec delta=obj->pos-DAT_00825A78->pos;
   float distance=delta.sub_006605D0();
   if(distance>DAT_0073F1D0 || delta.dot(facing)<DAT_0072F994){
    unsigned elapsed=DAT_0080AC04->now-start;
    if(elapsed>2000) {
     _ReadWriteBarrier();
     return 0;
    }
   }
   Actor*other=sub_00443A00(b);
   if(other->sub_004FECD0(DAT_00825A78)<-3000)return 0;
   if(DAT_0080AC04->now-start>15000)return 0;
  }
  return 0x7fffffff;
 }
 if(DAT_008237B4)return 0;
 register Actor*other=sub_00443A00(b);
 Actor* volatile savedOther=other;
 if(other->sub_004F9D50())return 0;
 static int key=sub_004920B0(&DAT_0073F1F8,0);
 int result=0;
 float left=sub_00430570()->sub_00430590(74,0);
 float difference=sub_00430570()->sub_00430590(73,0)-left;
 union{float f;unsigned long bits;}abs;abs.f=difference;abs.bits&=0x7fffffffUL;
 bool ready=abs.f<=DAT_0073F1E0;
 if(first.sub_005292E0(2000)){
  int player=DAT_00825A78->id;
  if(firstToken.sub_0050C1F0()==player){
   Actor*obj=sub_00443A00(a);
   Vec delta=DAT_00825A78->pos.sub_004012A0(obj->pos);
   float distance=delta.sub_006605D0();
   if(!sub_00572CD0() && distance<DAT_0073F1D4 && ready){
    Actor*target=sub_00443A00(a);
    Actor*again=sub_00443A00(a);
    int value=again->sub_006E51D0();
    int threshold=target->sub_00572720();
    int rating=(volatile int&)value;
    _ReadWriteBarrier();
    if(rating<threshold)result=key;
   }
  }
  firstFlag=1;
 }
 if(second.sub_005292E0(2000)){
  if(ready && !result){
   float probability=(DAT_008236AC-DAT_008236B0)*other->hostility+DAT_008236B0;
   if(sub_004C10F0()<probability){
    int handle=secondToken.sub_0050C1F0();
    Actor*target=sub_00443A00(handle);
    int player=DAT_00825A78->id;
    Actor*obj=sub_00443A00(a);
    if(target && target->owner==player && !(other=savedOther)->sub_004FF030(target)){
     float distance=target->pos.sub_0044E9A0(&obj->pos);
     static float nearLimit=square(5.f);
     if(distance<nearLimit){
      Actor*playerObj=DAT_00825A78;
      Vec delta=obj->pos.sub_004012A0(playerObj->pos);
      delta.sub_006605D0();
      static float cone=(float)cos(DAT_00730DA8);
      if(delta.x*playerObj->direction.x+(delta.y*playerObj->direction.y+delta.z*playerObj->direction.z)>cone){
       if(other->sub_004FE480()){
        Entries*entries=other->sub_004FE4A0()->sub_00574060();
        int count=entries->count;
        int i=0;
        if(count<=0)goto selectKey;
        Actor**data=entries->data;
        __assume(count>0);
        for(;i<count;++i){
         register Actor*entry=data[(short)i];
         if(entry!=obj && entry->state>=0){
          static float farLimit=square(15.f);
          if(entry->pos.sub_0044E9A0(&obj->pos)<farLimit)goto secondDone;
         }
        }
       }
       selectKey:result=key;
      }
     }
    }
   }
  }
 secondDone:secondFlag=1;
 }
 return result;
}

// ============================================================================
// [VERIFIED] AITask_BegForLife::vfunc_00 (0x0050DF70, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_BegForLife::vfunc_00 (0x0050DF70, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00824500[];

class AITask_BegForLife
{
public:
    virtual void* vfunc_00();
};

void* AITask_BegForLife::vfunc_00()
{
    return DAT_00824500;
}

// ============================================================================
// [VERIFIED] AITask_BegForLife::vfunc_01 (0x0050E050, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_BegForLife::vfunc_01 (0x0050E050, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0050DED0(void);
extern "C" void __cdecl sub_0043CE70(int);

class AITask_BegForLife
{
public:
    virtual void vfunc_00();
    virtual AITask_BegForLife* vfunc_01(int a1);
};

AITask_BegForLife* AITask_BegForLife::vfunc_01(int a1)
{
    sub_0050DED0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

