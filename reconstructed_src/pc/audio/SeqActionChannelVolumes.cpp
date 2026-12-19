// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/SeqActionChannelVolumes.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqActionChannelVolumes::vfunc_00 (0x006F8840, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundManager::SoundPlayerHandle::vfunc_00 (0x00077F00), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqActionChannelVolumes::vfunc_00 (0x006F8840, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00772F80[];
extern "C" char DAT_007F7748[];
extern "C" void __cdecl sub_006EE890(int, int);

namespace audio {

class SeqActionChannelVolumes
{
public:
    virtual SeqActionChannelVolumes* vfunc_00(int a1);
};

SeqActionChannelVolumes* SeqActionChannelVolumes::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_00772F80;
    if (a1 & 1) {
        sub_006EE890((int)DAT_007F7748, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] audio::SeqActionChannelVolumes::vfunc_06 (0x006F8EE0, 180 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Updates a keyed list entry on the looked-up node, or creates one using the node’s lazily initialized block and the object’s data.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006F8EE0.cpp --va 0x006F8EE0 --bin pc --match sub_006F8EE0@Self
// bin: pc
// what: Updates a keyed list entry on the looked-up node, or creates one using the node’s lazily initialized block and the object’s data.
// va: 0x006F8EE0
// tool: gpt-6.2-sol
// how: read

extern "C" void _ReadWriteBarrier();
extern "C" {
extern int DAT_0085D528;
extern char DAT_007F7750[], DAT_00772F9C[], DAT_00773450[];
void* sub_006EE870(void*);
void* sub_006F6DA0(void*,void*);
}
struct Lookup {void* sub_006F1070(void*);};
struct List {void sub_006F15D0(void*);};
struct Node {char pad[0x48]; int lazy; char gap[0x1c]; List list; int sub_006F8870();};
struct Mid2 {char pad[0x34];Lookup* lookup;};
struct Mid1 {char pad[0x24];Mid2* mid;};
struct Arg {char pad[0x14];Mid1* mid;};
struct Self {int x; char* data; void sub_006F8EE0(Arg*); __forceinline void create(Node* node);};
void Self::sub_006F8EE0(Arg* arg) {
 char* p0=data+0x1c;
 Lookup* lookup=arg->mid->mid->lookup;
 register Node* node=(Node*)lookup->sub_006F1070(p0);
 char* found=(char*)sub_006F6DA0((char*)node+0x60,&DAT_0085D528);
 if(found) {
  char* p=data;
  register int n=*(int*)(p+0x18);
  *(int*)(found+0xc)=n;
  *(char**)(found+0x10)=p+8;
  return;
 }
 create(node);
}
__forceinline void Self::create(Node* node){
 unsigned long lazy=node->lazy;
 if(lazy == 0) lazy=node->sub_006F8870();
 char* mem=(char*)sub_006EE870(DAT_007F7750);
 void* insert;
 if(mem) {
  register char* p=data;
  int n=*(int*)(p+0x18);
  *(void**)mem=DAT_00772F9C;
  *(int*)(mem+8)=DAT_0085D528;
  _ReadWriteBarrier();
  *(void**)mem=DAT_00773450;
  *(char**)(mem+0x10)=p+8;
  *(int*)(mem+0xc)=n;
  *(int*)(mem+0x14)=lazy;
  insert=mem+4;
 } else insert=0;
 node->list.sub_006F15D0(insert);
}

