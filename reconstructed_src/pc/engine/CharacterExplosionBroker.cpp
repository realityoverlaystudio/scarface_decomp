// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CharacterExplosionBroker.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CharacterExplosionBroker::vfunc_00 (0x004286F0, 633 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Updates an eligible actor’s reaction values using clamped inverse distance, dispatches one of two events, and always returns false.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004286F0.cpp --va 0x004286F0 --bin pc --match sub_004286F0
// bin: pc
// what: Updates an eligible actor’s reaction values using clamped inverse distance, dispatches one of two events, and always returns false.
// va: 0x004286F0
// tool: claude-opus
// how: read

struct Vec3 {
 float x,y,z;
 Vec3() {}
 Vec3(float a,float b,float c):x(a),y(b),z(c) {}
 float sub_006605D0();
 Vec3 sub_004012A0(const Vec3&) const;
 Vec3 operator-(const Vec3& o) const { return Vec3(x-o.x, y-o.y, z-o.z); }
};
struct Class_00402380 {
 char header[4];Vec3 dir;int value;char gap[0x24-0x14];int target,kind;char rest[8];
 void sub_005745C0(int);
 Class_00402380(int n){sub_005745C0(n);}
 ~Class_00402380();
};
struct Obj {
 char data[0x54];Vec3 dir;int gap60;Vec3 pos;
 Obj* sub_00673C00(); Obj* sub_004979A0();
 float sub_004346E0(Obj*);
 bool sub_005722B0();bool sub_00572880();bool sub_00573290();
 Vec3* sub_0041D370();
 bool sub_00573260();void sub_00572FC0(float);void sub_006E51C0(float);
 void sub_00579DC0(Class_00402380*);void sub_00578DB0(Class_00402380*);
};
extern "C" {
 extern float DAT_00732D14;extern double DAT_00732E20;
 extern float DAT_00764008,DAT_007303C8,DAT_00763FFC;
 extern float DAT_0076400C,DAT_0072FA0C;
 Obj* sub_00443A00(int);
 float sub_00402990(const float&,const float&,const float&);
}
bool __stdcall sub_004286F0(Obj* arg){
 register Obj*actor=*(Obj**)((char*)arg->sub_00673C00()+0x14);
 Obj*ctrl=*(Obj**)((char*)arg->sub_004979A0()+0x14);
 if(actor && !actor->sub_005722B0() && !actor->sub_00572880() && !actor->sub_00573290()){
 int iv=ctrl->sub_004346E0(actor);
 Vec3 from=*ctrl->sub_0041D370();
 const Vec3& center=actor->pos;
 Vec3 p=center;
 Vec3 direction=p-from;
 direction.y=0;
 float length=direction.sub_006605D0();
 int target=*(int*)((char*)ctrl+0x64);
 if(length<=DAT_00732D14){
  if(target){
   Obj* other = sub_00443A00(target);
   if(other){
   direction=center.sub_004012A0(other->pos);
   direction.y=0;
   length=direction.sub_006605D0();
   if(length>DAT_00732E20)goto normalized;
   }
  }
  const Vec3& fallback=actor->dir;
  direction.x=fallback.x;
  direction.y=fallback.y;
  direction.z=fallback.z;
  length=DAT_00763FFC;
 }
 normalized:
 const double clamped = sub_00402990(DAT_00764008/length,DAT_0072FA0C,DAT_0076400C);
 float value = clamped;
 actor->sub_006E51C0((float)(clamped*DAT_007303C8));
 actor->sub_00572FC0(value);
 if(actor->sub_00573260()){
  Class_00402380 event(7);event.value=iv;event.target=target;event.kind=22;actor->sub_00578DB0(&event);
 }else{
  Class_00402380 event(1);event.value=iv;event.dir.x=direction.x;event.dir.y=direction.y;event.dir.z=direction.z;event.target=target;actor->sub_00579DC0(&event);
 }
 }
 return false;
}

