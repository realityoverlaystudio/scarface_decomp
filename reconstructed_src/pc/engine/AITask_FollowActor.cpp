// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AITask_FollowActor.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 6 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_FollowActor::vfunc_39 (0x005326A0, 9 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_FollowActor::vfunc_39 (0x00125970), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_FollowActor::vfunc_39 (0x005326A0, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AITask_FollowActor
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
    char m_pad04[0x55];
    bool m_Field59; // +0x59
    bool m_Field5A; // +0x5A
};

void AITask_FollowActor::vfunc_39()
{
    m_Field59 = false;
    m_Field5A = false;
}

// ============================================================================
// [VERIFIED] AITask_FollowActor::vfunc_40 (0x005326B0, 264 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns a configured integer for an existing target when distance checks are disabled or the adjusted radius is exceeded, otherwise zero.
// ============================================================================
// bin: pc
// va: 0x005326B0
// what: Returns a configured integer for an existing target when distance checks are disabled or the adjusted radius is exceeded, otherwise zero.
// tool: floor-recovery
// how: read

extern "C" __declspec(dllimport) int __cdecl atoi(const char*);
extern "C" char DAT_00743790[];
extern "C" float DAT_00743788;
const char* __cdecl sub_00491F50(const char*);
struct V {float x,y,z;};
struct Entity {char pad[100];V pos;};
extern "C" Entity* __cdecl sub_00443A00(int);
struct Obj {
 char pad[32];int other;char pad24[40];int target;float radius;char pad54[4];bool f58;char f59;bool f5a;
 bool sub_0050D660();
 int sub_005326B0();
};
int Obj::sub_005326B0() {
 static int value=atoi(sub_00491F50(DAT_00743790));
 Entity* obj=sub_00443A00(target);
 if(obj) {
  if(!f58) {
   const V& p=sub_00443A00(other)->pos;
   float dx=p.x-obj->pos.x;
   float dy=p.y-obj->pos.y;
   float dz=p.z-obj->pos.z;
   float d2=dz*dz+dy*dy+dx*dx;
   float r;
   if(sub_0050D660() && !f5a) r=radius;
   else r=radius+1.0f;
   float r2=r*r;
   if(!(d2>r2)) return 0;
  }
  return value;
 }
 return 0;
}

// ============================================================================
// [VERIFIED] AITask_FollowActor::vfunc_41 (0x005327C0, 554 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Updates movement and fallback state from target distance and controller mode, and sends a target update when enabled.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005327C0.cpp --va 0x005327C0 --bin pc --match sub_005327C0@Obj
// bin: pc
// what: Updates movement and fallback state from target distance and controller mode, and sends a target update when enabled.
// va: 0x005327C0
// tool: gpt-6.2-sol
// how: read

/* @region-policy size=60 */

extern "C" double __cdecl sqrt(double);
extern "C" const float DAT_0072F990,DAT_00743788,DAT_00764008;
extern "C" char DAT_007B8C8C[],DAT_007B8CBC[];
__forceinline float length(float x,float y,float z){return (float)sqrt(x*x+y*y+z*z);}
__forceinline float add(float a,float b){double d=a;d+=b;return (float)d;}
struct Vec{float x,y,z;float length()const{return (float)sqrt(x*x+y*y+z*z);}};
struct Pair{unsigned bits;float value;Pair(){} Pair* sub_00570980(bool,bool,float);};
struct Config{Pair pair;float radius;char rest[9];bool flag;char end[0x16];Config* sub_004FA510();};
struct Event{unsigned handle;Vec pos;void*callback;void sub_004015D0();};
struct Message{char data[44];};
struct Queue{void sub_0051EB30(int,const Message&);};
struct ControllerMode{int sub_0040AA00();};
struct Controller{char pad[0x178];ControllerMode*mode;};
struct Actor{char p0[0x64];Vec pos;char p70[0x13c];Controller*controller;char p1b0[0xbc];Queue queue;};
struct Manager{bool sub_004F9BB0();void sub_004FB480(int,int);void sub_00501A30(const Vec&,const Config&);void sub_004FB550(const Event&,int);};
extern "C" void* sub_00443A00(unsigned);
extern "C" Actor* sub_007027CC(Actor*,int,const void*,const void*,int);
extern "C" Pair sub_005709A0(bool,float);
extern "C" float sub_005709E0();
extern "C" Message* sub_00571310(Config*,const Event&,float);
struct Obj{char p0[0x20];unsigned actorHandle,managerHandle;char p28[0x24];unsigned targetHandle;float range,speed;bool enabled,fallback,moving;void sub_005327C0();};
void Obj::sub_005327C0(){/* @region R0000 */
 Config conf;/* @endregion *//* @region R0082 */
 Actor*actor=(Actor*)sub_00443A00(actorHandle);/* @endregion *//* @region R00CB */
 Manager*manager=(Manager*)sub_00443A00(managerHandle);/* @endregion *//* @region R0103 */
 Actor*target=(Actor*)sub_00443A00(targetHandle);/* @endregion *//* @region R0159 */
 const Vec*pos=&target->pos;/* @endregion *//* @region R01CB */
 Vec delta;delta.x=actor->pos.x-pos->x;delta.y=actor->pos.y-pos->y;delta.z=actor->pos.z-pos->z;
 bool active=true,near=false;
 const double magnitude=sqrt(delta.x*delta.x+delta.y*delta.y+delta.z*delta.z);
 const double& magnitudeRef=magnitude;
 const float distance=static_cast<float>(magnitudeRef);
 Controller*ctrl;int mode;
 if(!sub_007027CC(target,0,DAT_007B8C8C,DAT_007B8CBC,0))goto badTarget;
 ctrl=target->controller;if(!ctrl)goto badTarget;
 mode=ctrl->mode->sub_0040AA00();
 if(mode==1||mode==0){
 double bound=range;bound+=DAT_0072F990;
 float boundF=(float)bound;if(boundF>distance)near=true;
 }
 if(mode!=0)active=false;
 if(near)goto checkActive;
badTarget:fallback=true;
checkActive:
 if(active){
 if((moving&&add(range,DAT_00743788)>distance)||(!moving&&distance<range))goto start;
 goto stop;
 }else{
 if(range-DAT_00743788>distance)goto start;
 }
stop:
 if(manager->sub_004F9BB0())goto finish;
 moving=false;conf.sub_004FA510();
 if(fallback){Pair p;p.sub_00570980(1,0,speed);conf.pair=p;goto ready;}
 goto ordinary;
start:
 moving=true;fallback=false;manager->sub_004FB480(1,0);goto finish;
ordinary:
 conf.pair=sub_005709A0(1,1.0f);
ready:
 {float r=range-DAT_00743788;
 conf.radius=r<DAT_00764008?r:2.0f;
 conf.flag=true;
 manager->sub_00501A30(*pos,conf);}
finish:
 if(enabled){
 Event event;event.handle=targetHandle;event.callback=0;event.sub_004015D0();
 manager->sub_004FB550(event,1);
 actor->queue.sub_0051EB30(4,*sub_00571310(&conf,event,sub_005709E0()));
 }
/* @endregion */}

// ============================================================================
// [VERIFIED] AITask_FollowActor::vfunc_37 (0x005329F0, 55 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_FollowActor::vfunc_37 (0x00125A70), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_FollowActor::vfunc_37 (0x005329F0, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004FA500(int);
};

extern "C" int __cdecl sub_00443A00(int);

class AITask_FollowActor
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
    char m_pad04[0x20];
    int m_Field24; // +0x24
    char m_pad28[0x31];
    bool m_Field59; // +0x59
    bool m_Field5A; // +0x5A
};

void AITask_FollowActor::vfunc_37()
{
    *(unsigned short*)(sub_00443A00(m_Field24) + 1242) = 2;
    ((Object*)sub_00443A00(m_Field24))->sub_004FA500(10);
    m_Field59 = false;
    m_Field5A = false;
}

// ============================================================================
// [VERIFIED] AITask_FollowActor::vfunc_00 (0x00532A70, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_FollowActor::vfunc_00 (0x00532A70, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_008241E8[];

class AITask_FollowActor
{
public:
    virtual void* vfunc_00();
};

void* AITask_FollowActor::vfunc_00()
{
    return DAT_008241E8;
}

// ============================================================================
// [VERIFIED] AITask_FollowActor::vfunc_01 (0x00532A80, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_FollowActor::vfunc_01 (0x00532A80, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00532AA0(void);
extern "C" void __cdecl sub_0043CE70(int);

class AITask_FollowActor
{
public:
    virtual void vfunc_00();
    virtual AITask_FollowActor* vfunc_01(int a1);
};

AITask_FollowActor* AITask_FollowActor::vfunc_01(int a1)
{
    sub_00532AA0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

