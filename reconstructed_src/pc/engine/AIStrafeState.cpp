// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AIStrafeState.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIStrafeState::vfunc_01 (0x0050D110, 867 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Handles three phases, managing timers, direction changes, and a randomized delay, and returns false for unsupported modes or phases.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0050D110.cpp --va 0x0050D110 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4' --match sub_0050D110@Self
// bin: pc
// what: Handles three phases, managing timers, direction changes, and a randomized delay, and returns false for unsupported modes or phases.
// va: 0x0050D110
// tool: gpt-6.3-astra
// how: read

/* @region-policy size=60 */
extern "C" void _ReadWriteBarrier();
namespace math {struct Vector {float x,y,z;float sub_00401880();float sub_006605D0();void sub_00401840(const Vector&,const Vector&);void sub_00401970(float); __forceinline float dot(const Vector& r) const {return r.z*z+r.y*y+r.x*x;}};}
typedef math::Vector Vec;
struct Transform{void sub_004012A0(Vec*,const Vec&);};
struct Entity{const Vec*sub_00572EE0();char pad[0x64];Transform transform;};
extern "C" Entity* sub_00443A00(int);
struct Handle{int id;Entity*get()const{return sub_00443A00(id);}};
struct Check{bool sub_0050BCA0();};
struct P{char pad[0x70];float factor;char p74[16];Handle handle;char p88[0xf4];Check check;Entity*getEntity(){return handle.get();}Handle&getHandle(){return handle;}};
struct Q{char pad[8];Vec pos;char p14[0x74];Vec axis;char p94[0x14];Entity*entity;};
struct Global{char pad[12];float dt;};extern "C" Global* DAT_0080AC04;
extern "C" const float DAT_0072F994,DAT_0073F0F8,DAT_0073F0FC,DAT_0073F100,DAT_0073F110,DAT_007C8BB8,DAT_007C8BB4,DAT_0073CB48,DAT_007644EC;
extern "C" float sub_004C10F0();
struct Self {
 char pad[16];P*p;Q*q;float timer,part,delay;Vec dir;bool sign,done;
 void sub_004ABE50(int);void sub_0050CFB0(Q*);
 bool sub_0050D110(int,int);
};
bool Self::sub_0050D110(int mode,int phase){/* @region R0000 */
 Entity*entity=p->getHandle().get();/* @endregion *//* @region R004F */
 float dt=DAT_0080AC04->dt;/* @endregion *//* @region R00A1 */
 Q*obj=q;/* @endregion *//* @region R0108 */P*params=p;/* @endregion *//* @region R0171 */
 if(mode==0)timer+=dt;/* @endregion *//* @region R01EB */else if(mode==1)timer=0;/* @endregion *//* @region R0214 */
 if(phase<0)return false;/* @endregion *//* @region R027D */
 if(phase==0){
  if(mode==1){dir.x=dir.y=dir.z=0;return true;}
  if(mode==0)goto doneSuccess;
  phaseZeroOrOne:
  if(mode==2)return 1;
  goto doneFailure;
 }/* @endregion *//* @region R0313 */
 if(phase==1){
  if(mode==1){
   Vec delta,result;
   part=0;
   done=false;
   obj->entity->transform.sub_004012A0(&delta,obj->pos);
   result.sub_00401840(obj->axis,delta);
   sign=result.y>=DAT_0072F994;
   return true;
  }
  if(mode==0){
   if(part>DAT_0073F0F8)sub_004ABE50(0);
   part+=dt;
   if(timer>DAT_0073F0FC){sub_004ABE50(0);_ReadWriteBarrier();return true;}
   sub_0050CFB0(obj);
   if(params->check.sub_0050BCA0()){
    if(!done){
     done=true;
     Vec v=*entity->sub_00572EE0();
     if(v.sub_00401880()>DAT_0073F100){
      v.y=0;v.sub_006605D0();
      Vec& direction=dir;
      if(direction.dot(v)<DAT_0073F110){
       direction.sub_00401970(-1.0f);sign=!sign;
      }
     }
    } else {
    sub_004ABE50(0);
    }
   }
   return true;
  }
  goto phaseZeroOrOne;
 }/* @endregion *//* @region R0328 */
 if(phase==2){
  if(mode==1){
   int coinFlip = sub_004C10F0() > DAT_007644EC ? 1 : 0;
   *(unsigned char*)&sign = (unsigned char)coinFlip;
   delay=(sub_004C10F0()*(DAT_007C8BB8-DAT_007C8BB4)*params->factor+DAT_007C8BB4)*DAT_0073CB48;
   return true;
  }
  if(mode==0){
   if(!(timer>delay) && !params->check.sub_0050BCA0()){
   Vec v=*entity->sub_00572EE0();
   if(v.sub_00401880()>DAT_0073F100){
    v.y=0;v.sub_006605D0();
    float dot=v.z*dir.z; dot+=v.y*dir.y; dot+=v.x*dir.x;
    if(dot<DAT_0073F110){_ReadWriteBarrier();sub_004ABE50(0);_ReadWriteBarrier();return true;}
   }
   sub_0050CFB0(obj);
   goto doneSuccess;
  }
   sub_004ABE50(0);
   return true;
  }
  if(mode==2)goto doneSuccess;
 }/* @endregion *//* @region R0346 */
 doneFailure:
 return 0;/* @endregion *//* @region R0357 */
 doneSuccess:
 return 1;
/* @endregion */}

