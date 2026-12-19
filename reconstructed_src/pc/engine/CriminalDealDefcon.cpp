// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CriminalDealDefcon.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CriminalDealDefcon::vfunc_00 (0x0057D1C0, 299 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Updates state using a threshold, object checks and a radius test, notifying on entry to or exit from state 1 or on entry to terminal state 3.
// ============================================================================
// bin: pc
// va: 0x0057D1C0
// what: Updates state using a threshold, object checks and a radius test, notifying on entry to or exit from state 1 or on entry to terminal state 3.
// tool: gpt-6.2-sol
// how: read

extern "C" char DAT_00748F04[],DAT_00748EF4[],DAT_00748EE0[],DAT_007352C0[],DAT_0073BB10[];
struct Vt { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual bool v4(); };
struct Obj4 { char p0[0xac]; int ac; };
extern "C" bool sub_0050F370(void*, float);
extern "C" void sub_00492520(void*, int,const char*,...);
int sub_004920B0(const char*, int);
struct Self { int pad; Obj4* p4; int state; Vt* pc; Vt* p10;void sub_0057D1C0(); };
void Self::sub_0057D1C0() {
 int prev=state;
 if(state!=3) {
   int zero=0;
   state=zero;
   if(p4->ac>=4) state=3;
   else {
      static float s=(float)sub_004920B0(DAT_00748F04,zero);
      if(pc->v4()) {state=2;if(p10->v4())state=3;}
      else if(sub_0050F370((char*)p4+0x64,s))state=1;
   }
 }
 int cur=state;
 if(state!=prev) {
   if(prev==1)sub_00492520(p4,2,DAT_00748EF4,DAT_007352C0);
   else if(cur==1)sub_00492520(p4,2,DAT_00748EF4,DAT_0073BB10);
   if(state==3)sub_00492520(p4,1,DAT_00748EE0);
 }
}

