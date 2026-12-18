// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/SubtitleFlowClient.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] SubtitleManager::SubtitleFlowClient::vfunc_01 (0x004BCBD0, 107 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Runs a guarded routine that, for code 32, calls two helpers with fixed values, and returns 1.
// ============================================================================
// bin: pc
// va: 0x004BCBD0
// what: Runs a guarded routine that, for code 32, calls two helpers with fixed values, and returns 1.
// how: read
// tool: glm
// verify: python portal/verify.py reports/to_submit/pc_004BCBD0.cpp --va 0x004BCBD0 --bin pc --match 'sub_004BCBD0@Class_004BCBD0'
void sub_005E1BB0(...);

class EHFrame
{
public:
    EHFrame(int a) { sub_005E1BB0(a); }
    ~EHFrame() { sub_005E1BB0(); }
};

class Class_004BCBD0
{
public:
    void sub_004BC010();
    void sub_004BC790(int a1, int a2);
    int sub_004BCBD0(int a1, int a2);
};

int Class_004BCBD0::sub_004BCBD0(int a1, int a2)
{
    EHFrame f(6);
    if (a2 == 32) {
        sub_004BC010();
        sub_004BC790(100, 200);
    }
    return 1;
}

// ============================================================================
// [VERIFIED] SubtitleManager::SubtitleFlowClient::vfunc_03 (0x004BCC40, 104 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Runs a guarded routine that, for code 32, calls two helpers with fixed values, and returns 1.
// ============================================================================
// bin: pc
// va: 0x004BCC40
// what: Runs a guarded routine that, for code 32, calls two helpers with fixed values, and returns 1.
// how: read
// tool: gemini-4 (high effort)
// verify: python portal/verify.py x --match sub_004BCC40
void __cdecl sub_005E1BB0(int);
void __cdecl sub_005E1BB0();

struct Guard_004BCC40
{
    Guard_004BCC40(int x) { sub_005E1BB0(x); }
    ~Guard_004BCC40() { sub_005E1BB0(); }
};

class Class_004BCC40
{
public:
    void sub_004BC010();
    void sub_004BC790(int, int);
    int sub_004BCC40(int a1, int a2);
};

int Class_004BCC40::sub_004BCC40(int a1, int a2)
{
    Guard_004BCC40 g(6);
    if (a2 == 32)
    {
        sub_004BC010();
        sub_004BC790(5, 20);
    }
    return 1;
}

// ============================================================================
// [VERIFIED] SubtitleManager::SubtitleFlowClient::vfunc_02 (0x004BCCB0, 559 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Polls pending loads, hands off loaded objects with their coordinates, starts the oldest queued load when idle, and updates text timers.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004BCCB0.cpp --va 0x004BCCB0 --bin pc --match sub_004BCCB0@Manager
// bin: pc
// what: Polls pending loads, hands off loaded objects with their coordinates, starts the oldest queued load when idle, and updates text timers.
// va: 0x004BCCB0
// tool: gpt-6.3-astra
// how: read

/* @region-policy size=60 */
void __cdecl sub_005E1BB0(...);
extern "C" {
unsigned __cdecl sub_0049A980(int);
extern unsigned DAT_007C6C90,DAT_007C6C94,DAT_0081D860;
extern unsigned short DAT_0081D84C;
}
struct Node;struct Stream;
struct Entry {unsigned a,b; unsigned char tag; signed char state;short pad; unsigned short tick,pad2;int x,y,z;Stream* node;void* data;int extra;};
extern "C" Entry* DAT_0081D840;

struct Scope {Scope(){sub_005E1BB0(6);}~Scope(){sub_005E1BB0();}};


struct Node {
 virtual void f0();
 virtual void release();
 char pad[20];
 unsigned keyLow, keyHigh;
};
struct Stream {
 virtual void f0();
 virtual void release();
 virtual void f2();
 virtual void f3();
 virtual void start(void*, unsigned, int);
 virtual void f5();
 virtual void f7();
 virtual void f6();
 virtual void f8();
 virtual void f9();
 virtual void f10();
 virtual void f11();
 virtual void f12();
 virtual void f13();
 virtual void f14();
 virtual void f15();
 virtual unsigned getSize();
 virtual unsigned getAlignment();
 virtual void f18();
 virtual void f19();
 virtual void f20();
 virtual bool ready();
 virtual void f22();
 virtual int status();
 virtual bool valid();
};
extern "C" {
 void __cdecl sub_004BBDC0(char*, unsigned);
 void __cdecl sub_004BBE70(unsigned, unsigned, unsigned, char*);
 unsigned __int64 __cdecl sub_006DC130(char*, int, int);
 unsigned __cdecl radMemoryRoundUp(unsigned, unsigned);
 unsigned __cdecl sub_006EDCA0();
 void* __cdecl sub_006DC3E0(int, unsigned, int);
 void __cdecl sub_006DC450(int, void*);
 void __cdecl sub_006DCAE0(Stream**, const char*, int, int, bool, int, int, int);

 extern char DAT_0073C2A8[];
}
struct Class_0043C710 { int state; Class_0043C710(int); void sub_0043C730(); ~Class_0043C710(){sub_0043C730();} };
struct Class_006EDEF0 {
 void* table;
 char pad[44];
 Class_006EDEF0(void*, unsigned, bool);
 ~Class_006EDEF0(){table=DAT_0073C2A8;}
};
struct Class_006EDCB0 {
 char data[8];
 Class_006EDCB0(Class_006EDEF0*, bool);
};
struct Context { Class_006EDCB0* adapter; unsigned* keys; void (__cdecl *cleanup)(); };
struct Class_006ECD80 {
 Context* context;
 unsigned remaining;
 void sub_006ECD80(Context*);
 unsigned low, high;
 bool sub_006ECD90();
 bool sub_005A4810();
 bool sub_006ED110(Node**);
};
static __declspec(noinline) void sub_004BC1B0(Entry* e, Node** item,bool async) {
 unsigned &first=e->a,&second=e->b;
 unsigned char &type=e->tag;
 signed char &state=e->state;
 Stream*&stream=e->node;
 void*&buffer=e->data;
 
 __declspec(align(8)) char path[256];
 bool skip=type==4;
 Class_0043C710 category(6);
 switch(state) {
 
 
 case 2:
  if(!stream->ready())goto done;
  if(skip || stream->status()!=0)goto clear;
  if(item == 0)goto done;
  {
   sub_004BBDC0(path,128);
   Class_006ECD80 search;
   unsigned __int64 fileKey=sub_006DC130(path,0,0);
   search.high=(unsigned)(fileKey>>32);
   search.low=(unsigned)fileKey;
   Stream* loading=stream;
   unsigned alignment=loading->getAlignment();
   unsigned size=radMemoryRoundUp(loading->getSize(),alignment);
   unsigned area=sub_006EDCA0();
   unsigned extra=sub_006EDCA0();
   unsigned marker=sub_006EDCA0();
   unsigned tag=sub_006EDCA0();
   unsigned keys[4];
   keys[0]=tag;
   keys[2]=extra;
   keys[1]=marker;
   keys[3]=area;
   Class_006EDEF0 reader(buffer,size,false);
   Class_006EDCB0 adapter(&reader,false);
   Context context={&adapter,keys,(void(__cdecl*)())sub_005E1BB0};
   search.sub_006ECD80(&context);
   search.sub_006ECD90();
   
   
   Node** output=*reinterpret_cast<Node*** volatile>(&item);
   if(search.sub_006ED110(output)){
    do {
     Node* entry=*output;
     if(!entry || (search.low==entry->keyLow && search.high==entry->keyHigh))break;
     entry->release();
     *output=0;
    }while(search.sub_006ED110(output));
   }
   search.sub_005A4810();
  }
  
 
 clear:
  if(stream){stream->release();stream=0;}
  if(buffer){sub_006DC450(1,buffer);buffer=0;}
  state=0;
 
 
 done:
  return;
 
 
 case 1:
  if(skip)goto clear;
  if(!stream->ready())goto done;
  if(!stream->valid() || stream->status()!=0)goto clear;
  {
   Stream* loading=stream;
   unsigned alignment=loading->getAlignment();
   unsigned size=radMemoryRoundUp(loading->getSize(),alignment);
   buffer=sub_006DC3E0(1,size,16);
   if(!buffer)goto clear;
   stream->start(buffer,size,1);
   state=2;
  }
  return;
 
 
 case 0:
  if((unsigned short)skip == 0){
   sub_004BBE70(first,second,256,path);
   sub_006DCAE0(&stream,path,0,0,!async,0,1,1);
   buffer=0;
   state=1;
  }
  return;
 default:
  return;
 
 }
}

struct Manager {
char pad[0x14];int tick;
void sub_004BC8A0(Node*,int,int,int);
void sub_004BCAE0(int,unsigned);
void sub_004BCCB0(int,int,int);
};
void Manager::sub_004BCCB0(int a,int b,int c) {/* @region R0000 */
struct {Node* first;Node* second;Manager* volatile owner; unsigned age,index;}/* @endregion *//* @region R0060 */ ptrs;/* @endregion *//* @region R00E5 */
ptrs.owner=this;/* @endregion *//* @region R00EE */
Scope scope;/* @endregion *//* @region R014F */
bool busy=false,found=false,empty=true;/* @endregion *//* @region R0168 */
unsigned&bestIndex=ptrs.index;/* @endregion *//* @region R0178 */unsigned&age=ptrs.age;/* @endregion *//* @region R01AA */bestIndex=0;/* @endregion *//* @region R01C5 */age=0;/* @endregion *//* @region R01E6 */
unsigned i=0;if(DAT_007C6C90>0){Entry* entries=DAT_0081D840;
do {
Entry* e=&entries[i];
unsigned char tag=e->tag;if(tag)empty=false;
if(tag==1) {
if(e->state==0) {
const unsigned tick = e->tick;
unsigned delta = DAT_0081D84C;
delta -= tick;
if(delta>age){age=delta;bestIndex=i;found=true;}
} else {
ptrs.first=0;
sub_004BC1B0(e,&ptrs.first,0);
if(ptrs.first){ptrs.owner->sub_004BC8A0(ptrs.first,DAT_0081D840[i].x,DAT_0081D840[i].y,DAT_0081D840[i].z);if(ptrs.first){ptrs.first->release();ptrs.first=0;}}
entries=DAT_0081D840;if(entries[i].state)busy=true;
else entries[i].tag=0;
}
} else {
if(tag==2) goto nextEntry;
if(tag==3){
if(e->state!=2) goto checkClear;
{
ptrs.second=0;sub_004BC1B0(e,&ptrs.second,0);
if(ptrs.second){ptrs.owner->sub_004BC8A0(ptrs.second,DAT_0081D840[i].x,DAT_0081D840[i].y,DAT_0081D840[i].z);if(ptrs.second){ptrs.second->release();ptrs.second=0;}}
}
} else {
if(tag!=4) goto nextEntry;
sub_004BC1B0(e,0,0);
}
entries=DAT_0081D840;
checkClear:
if(!entries[i].state)entries[i].tag=0;
}
nextEntry:;
}while(++i<DAT_007C6C90);
if(found&&!busy) sub_004BC1B0(&entries[bestIndex],0,0);}
if(empty&&DAT_007C6C94==1)DAT_007C6C94=2;
if (b == 32) goto update;
if (sub_0049A980(1) > 0) {
    DAT_0081D860=500;
    goto tick;
}
update: {
    ptrs.owner->sub_004BCAE0(a,DAT_0081D860);
    DAT_0081D860=0;
}
tick:
const unsigned now = DAT_0081D84C;
Manager* const manager = ptrs.owner;
manager->tick=now;
/* @endregion */}

// ============================================================================
// [VERIFIED] SubtitleManager::SubtitleFlowClient::vfunc_00 (0x004BD0F0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// SubtitleManager::SubtitleFlowClient::vfunc_00 (0x004BD0F0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004BC740(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace SubtitleManager {

class SubtitleFlowClient
{
public:
    virtual SubtitleFlowClient* vfunc_00(int a1);
};

SubtitleFlowClient* SubtitleFlowClient::vfunc_00(int a1)
{
    sub_004BC740();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

