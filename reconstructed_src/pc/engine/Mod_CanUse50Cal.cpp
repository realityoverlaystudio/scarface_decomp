// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Mod_CanUse50Cal.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_CanUse50Cal::vfunc_01 (0x00542AF0, 32 B)
// By: RRutherrfordd (Founder) | Cleaned up by: Dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00542AF0
// tool: claude-haiku
// how: read
// verify: python portal/verify.py reports/to_submit/pc_00542AF0.cpp --va 0x00542AF0 --bin pc --flags '/O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4' --match 'vfunc_01@Mod_CanUse50Cal@AICommandMods@@|vfunc_01@Mod_CanUse50Cal@AICommandMods@' --size 32

// AICommandMods::Mod_CanUse50Cal::vfunc_01 (0x00542AF0, 32 bytes)

struct Object {
    int sub_00574010();
};

namespace AICommandMods {

struct Unk_00542AF0 {
    char pad_00[0x541]; /* off 0x0 */
    bool unk541;        /* off 0x541 */
};

class Mod_CanUse50Cal {
  public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1, int a2);
    char m_pad04[0x4];
    bool m_Field08; // +0x08
};

void Mod_CanUse50Cal::vfunc_01(int a1, int a2) {
    Unk_00542AF0 *ptr;

    ptr = (Unk_00542AF0 *)((Object *)a2)->sub_00574010();
    m_Field08 = ptr->unk541;
    ptr->unk541 = true;
}

} // namespace AICommandMods

// ============================================================================
// [VERIFIED] AICommandMods::Mod_CanUse50Cal::vfunc_03 (0x00542B10, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AICommandMods::Mod_CanUse50Cal::vfunc_03 (0x001344C0), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandMods::Mod_CanUse50Cal::vfunc_03 (0x00542B10, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00574010();
};

namespace AICommandMods {

class Mod_CanUse50Cal
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1, int a2);
    char m_pad04[0x4];
    bool m_Field08; // +0x08
};

void Mod_CanUse50Cal::vfunc_03(int a1, int a2)
{
    *(bool*)(((Object*)a2)->sub_00574010() + 1345) = m_Field08;
}

}

// ============================================================================
// [VERIFIED] AICommandMods::Mod_CanUse50Cal::vfunc_00 (0x00543EC0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandMods::Mod_CanUse50Cal::vfunc_00 (0x00543EC0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00543EE0(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace AICommandMods {

class Mod_CanUse50Cal
{
public:
    virtual Mod_CanUse50Cal* vfunc_00(int a1);
};

Mod_CanUse50Cal* Mod_CanUse50Cal::vfunc_00(int a1)
{
    sub_00543EE0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] AICommandMods::Mod_CanUse50Cal::vfunc_02 (0x00543F80, 495 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: For type 6, clears the flag on a failed range check and assigns a nearby eligible actor if no checked peer is closer, always returning true.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00543F80.cpp --va 0x00543F80 --bin pc --match sub_00543F80@8
// bin: pc
// what: For type 6, clears the flag on a failed range check and assigns a nearby eligible actor if no checked peer is closer, always returning true.
// va: 0x00543F80
// tool: claude-opus
// how: read

namespace math{struct Vector{float x,y,z;Vector(){}float sub_00401880();};}
using math::Vector;
struct Actor;struct Manager;struct Desc;struct List;
struct Handler{Desc*sub_00541550();};
struct Actor{char pad[0x64];Vector pos;char p70[0xf0];unsigned char enabled;Manager*sub_00574010();bool sub_005729B0();int sub_00575460();Actor*sub_0060E7F0();};
struct Desc{int pad;int type;unsigned handle;int pc;float distance;};
extern "C" void _ReadWriteBarrier();
extern "C" List*sub_00443A00(unsigned);
struct Handle{unsigned value;__forceinline List*Get(){return sub_00443A00(value);}};
struct Q{char pad[0xe4];Handle handle;};
struct Manager{char pad[0x541];unsigned char flag;bool sub_004FF3D0(Vector*,float);bool sub_004FE480();Q*sub_004FE4A0();void sub_004FDA10(Actor*);};
struct List{char pad[0x30];Actor**items;int p34;short count;};
extern "C" void*sub_00443A30(unsigned,int);
extern "C" void*sub_007027CC(void*,int,void*,void*,int);
extern "C" Actor*sub_0060FBC0(Vector*,float);
extern "C" char DAT_007B8C70[],DAT_007B8C8C[];
extern "C" float DAT_00764008;
static __forceinline Actor* GetActor(unsigned h){
 void*raw=sub_00443A30(h,0);_ReadWriteBarrier();
 return (Actor*)sub_007027CC(raw,0,DAT_007B8C70,DAT_007B8C8C,0);
}
extern "C" bool __stdcall sub_00543F80(Handler*handler,Actor*obj){
 Manager*m=obj->sub_00574010();
 Desc*e=handler->sub_00541550();
 if(e->type!=6)return true;
 {
  Actor*d=GetActor(e->handle);
  float radius=e->distance;
  if(obj->sub_005729B0())return true;
  if(d&&!m->sub_004FF3D0(&d->pos,radius))m->flag=0;
  Actor*t=sub_0060FBC0(&d->pos,radius-DAT_00764008);
  if(!t||!t->enabled||t->sub_00575460())return true;
  if(t->sub_0060E7F0()&&t->sub_0060E7F0()!=obj)return true;
  Vector a=t->pos;
  Vector diff;
  diff.x=a.x-obj->pos.x;diff.y=a.y-obj->pos.y;diff.z=a.z-obj->pos.z;
  radius=diff.sub_00401880();
  if(m->sub_004FE480()){
   List*arr=m->sub_004FE4A0()->handle.Get();
   if(arr){
    for(int i=0;i<arr->count;i++){
     Actor*x=arr->items[(short)i];
     if(x==obj)continue;
     Manager*mm=x->sub_00574010();
     if(mm){if(!mm->flag||x->sub_005729B0())continue;}
     diff.x=a.x-x->pos.x;diff.y=a.y-x->pos.y;diff.z=a.z-x->pos.z;
     if(diff.sub_00401880()<radius)return true;
    }
   }
  }
  m->flag=1;m->sub_004FDA10(t);
 }
 return true;
}

