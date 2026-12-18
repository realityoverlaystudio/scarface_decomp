// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CementLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CementLoader::vfunc_06 (0x0047C380, 677 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Reads a name and loads descriptor and data only if its ID is absent from the manager, then outputs a new object and the name ID.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0047C380.cpp --va 0x0047C380 --bin pc --match sub_0047C380
// bin: pc
// what: Reads a name and loads descriptor and data only if its ID is absent from the manager, then outputs a new object and the name ID.
// va: 0x0047C380
// tool: gpt-6.2-sol
// how: read

struct Reader { __forceinline int read() {int v;sub_006EB050(&v,1,4,1);return v;}  void sub_006EB050(void* buf, int size, int count, int flag); };
struct Obj { char pad[0x284]; Reader* rd; };
struct Str { char* p; char* data; int res; };
struct NodeT { void* sub_0047C180(void* e, Str* s); };

int sub_006DC230(void* name, int flag);
extern "C" char* sub_006DC3E0(int a, int b, int c);
extern "C" void* OperatorNew(unsigned int n);
extern "C" char* DAT_008118B0;

extern "C" void OperatorDelete(void*);
__forceinline void* operator new(unsigned n) {return OperatorNew(n);}
__forceinline void operator delete(void*p){OperatorDelete(p);}
struct Class_0047C180 {
 char bytes[12];Class_0047C180(char*,Str*);
 
 
};
__forceinline bool exists(char* manager,unsigned id){for(unsigned i=0;i<25;++i) if(id==((int*)(manager+0x108))[i*3])return true; return false;}
void __stdcall sub_0047C380(void** out1, int* out2, Obj* self, int unused)
{
    unsigned char kind;
    char name[256];
    self->rd->sub_006EB050(&kind,1,1,1);/* @region R0214 */
    unsigned len=kind;
    self->rd->sub_006EB050(name,len,1,1);
    name[len]=0;
    Str s={0,0,-1};
    char* manager=DAT_008118B0;
    register unsigned id=sub_006DC230(name,0);
    struct Desc {char file[32];unsigned char r,g,b,active;int a,bsize,c,d,e,last;} desc;
    if(!exists(manager,id))
    {
    self->rd->sub_006EB050(&kind,1,1,1);
    len=kind;
    self->rd->sub_006EB050(desc.file,len,1,1);
    long tmp;
    desc.file[len]=0;
    desc.r=self->rd->read();
    desc.g=self->rd->read();
    desc.b=self->rd->read();desc.active=1;
    desc.a=self->rd->read();
    desc.bsize=self->rd->read();
    desc.c=self->rd->read();
    desc.d=self->rd->read();
    desc.e=self->rd->read();desc.last=self->rd->read();
    register char* p=sub_006DC3E0(15,desc.bsize,16);
    self->rd->sub_006EB050(p,desc.bsize,1,1);
    s.p=desc.file;s.data=p;s.res=15;
    }
    else {
    s.p=0;s.data=0;s.res=-1;
}
    *out1=new Class_0047C180(name,&s);
    *out2=sub_006DC230(name,0);
/* @endregion */}

