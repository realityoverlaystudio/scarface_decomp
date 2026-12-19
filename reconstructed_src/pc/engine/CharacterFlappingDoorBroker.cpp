// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CharacterFlappingDoorBroker.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CharacterFlappingDoorBroker::vfunc_00 (0x00428F40, 199 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Builds bounds from available data and passes them with three objects to a handler when the required references exist, always returning false.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00428F40.cpp --va 0x00428F40 --bin pc --match sub_00428F40@4
// bin: pc
// what: Builds bounds from available data and passes them with three objects to a handler when the required references exist, always returning false.
// va: 0x00428F40
// tool: gpt-6.3-astra
// how: read

struct Obj;
struct Rec {char pad[0x14];Obj*value;};
struct Obj {Rec*sub_00673C00();Rec*sub_004979A0();Obj*sub_006E9820();char*sub_004D0B90();char*sub_00426B80();};
struct Box {float x,y,z,a,b,c;Box():x(1.0e12f),y(1.0e12f),z(1.0e12f),a(-1.0e12f),b(-1.0e12f),c(-1.0e12f){}void sub_00427260(void*);void sub_00428970(void*);};
extern "C" void __cdecl sub_004283C0(Obj*,Obj*,Obj*,Box*);
extern "C" bool __stdcall sub_00428F40(Obj*arg) {
 Obj*self=*(Obj*volatile*)&arg;
 Obj*p=self->sub_00673C00()->value;
 Obj*q=self->sub_004979A0()->value;
 if(p&&q) {
  Obj*r=q->sub_006E9820();
  if(r) {
   Box bounds;
   char*v=r->sub_004D0B90();
   if(v)bounds.sub_00427260(v+8);
   if(self->sub_00426B80())bounds.sub_00428970(self->sub_00426B80()+4);
   sub_004283C0(p,r,self,&bounds);
  }
 }
 return false;
}

