// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/OccluderLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] occlude::OccluderLoader::vfunc_06 (0x00461650, 492 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Builds a quad from streamed center, size, direction, and flags, fixes its lower Y bound at -1, and outputs it with a generated ID.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00461650.cpp --va 0x00461650 --bin pc --match sub_00461650
// bin: pc
// what: Builds a quad from streamed center, size, direction, and flags, fixes its lower Y bound at -1, and outputs it with a generated ID.
// va: 0x00461650
// tool: gpt-6.3-astra
// how: read

extern "C" void _ReadWriteBarrier();
extern "C" void* memset(void*, int, unsigned);
extern "C" __declspec(dllimport) int __cdecl sprintf(char*,const char*,...);
extern "C" unsigned __cdecl sub_006DC230(const char*,int);
extern "C" void __cdecl sub_00461080(void*);
extern "C" double __cdecl atan2(double,double);
extern "C" char DAT_007377C8[],DAT_007377E4[];
extern "C" volatile int DAT_008110A0;
extern "C" float DAT_007644EC;
extern "C" void* OperatorNew_Lib(unsigned);
void operator delete(void*);
namespace pure3d{struct Entity{Entity();virtual void vf();char pad[8];};}
struct V {float x,y,z;};
struct Quad:pure3d::Entity{
 void vf();
 float bounds[6],angle;bool flag28,flag29;char pad2a[62];bool flag68;char pad69[3];int field6c;
 static void* operator new(unsigned n){return OperatorNew_Lib(n);}
 Quad(){_ReadWriteBarrier();angle=0;flag28=0;flag29=0;flag68=0;field6c=-1;_ReadWriteBarrier();
 bounds[0]=1e12f;bounds[1]=1e12f;bounds[2]=1e12f;bounds[3]=-1e12f;bounds[4]=-1e12f;bounds[5]=-1e12f;}
};
struct Stream{void sub_006EB050(void*,int,int,int);};
struct Store{char pad[0x284];Stream*stream;};
void __stdcall sub_00461650(Quad**out,unsigned*uid,Store*store,int unused){
 /* @region R0000 */
 int serial=DAT_008110A0;
 __declspec(align(8)) struct Input {
  V size;
  float padding[2],halfZ;
  V direction; int other;
  char name[256];
 } input;

 V& size=input.size;V& direction=input.direction;
 int& other=input.other;
 float halfX,halfY;
 float& halfZ=input.halfZ;
 char* name=input.name;
 name[0]=0;
 memset(name+1,0,255);
 ++serial;DAT_008110A0=serial;sprintf(name,DAT_007377E4,serial);
 *uid=sub_006DC230(name,0);
 Quad*q; { q=new Quad; }
 /* @endregion */
 V center;
 store->stream->sub_006EB050(&center,3,4,1);
 store->stream->sub_006EB050(&direction,3,4,1);
 { int flags;store->stream->sub_006EB050(&flags,1,4,1);
 if(flags==1){q->flag29=(unsigned char)flags;q->flag28=true;}else if(flags==2)q->flag28=true; }
 store->stream->sub_006EB050(&other,1,4,1);
 store->stream->sub_006EB050(&size,3,4,1);
 /* @region R0119 */
 halfX=size.x*0.5f;halfY=size.y*0.5f;halfZ=size.z*0.5f;
 q->bounds[0]=center.x-halfX;q->bounds[1]=center.y-halfY;q->bounds[2]=center.z-halfZ;
 q->bounds[3]=center.x+halfX;q->bounds[4]=center.y+halfY;*reinterpret_cast<volatile float*>(&q->bounds[5])=static_cast<volatile float&>(center.z)+halfZ;
 *reinterpret_cast<volatile float*>(&q->bounds[1])=-1.f;
 q->angle=(float)atan2(direction.x,direction.z);
 /* @endregion */
 sub_00461080(q);*out=q;
}

