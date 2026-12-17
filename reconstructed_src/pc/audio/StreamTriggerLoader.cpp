// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/StreamTriggerLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] StreamTriggerLoader::vfunc_06 (0x004B9460, 1109 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Loads a streaming trigger from its names and points, computes its bounds and assigns its links.
// ============================================================================
// bin: pc
// va: 0x004B9460
// what: Loads a streaming trigger from its names and points, computes its bounds and assigns its links.
// tool: GPT-6 Codex
// how: US PC retail disassembly and dnb4ever's verified 0069BD90 stream example.
#define _DLL
#include <math.h>
typedef unsigned char Byte;
struct Stream { void sub_006EB050(void*,int,int,int); };
struct Context {
    char pad[0x284]; Stream* stream;
    __forceinline unsigned readUnsigned() {
        unsigned value;
        stream->sub_006EB050(&value,1,4,1);
        return value;
    }
    __forceinline void readName(char* s) {
        Byte len;
        stream->sub_006EB050(&len,1,1,1);
        int n=len;
        stream->sub_006EB050(s,n,1,1);
        s[n]=0;
    }
};
struct Point { float x,y,z; };
struct Trigger {
    int pad[3];
    Byte links[8][3];
    Byte first,second;
    char pad2[4];
    short minX,minZ,maxX,maxZ;
    char pad3[3]; bool field35;
    Trigger* sub_004B8B70(const char*,const char*,Point*,unsigned,unsigned);
};
struct List { Trigger** start; Trigger** end; Trigger** cap; };
extern "C" void* sub_0043CE20(unsigned,int);
extern "C" void sub_0043CE70(void*);
extern "C" int sub_004B4AD0();
extern "C" List* sub_004B4AC0();
extern "C" Byte sub_004B43C0();
extern "C" void sub_004B43D0(unsigned);
extern "C" int* sub_004B6EE0(const char*,int);
extern "C" Byte sub_004B5140(const char*);
extern "C" Byte sub_004B84A0(int);
extern "C" Byte sub_005ACB40(const char*);
struct StreamTriggerLoader { void vfunc_06(void*,void*,Context*,void*); };
void StreamTriggerLoader::vfunc_06(void*,void*,Context* c,void*)
{
    char name[256],other[256];
    c->readName(name);
    c->readName(other);
    unsigned field=c->readUnsigned();
    unsigned n=c->readUnsigned();
    Point* points=(Point*)sub_0043CE20(n*sizeof(Point),1);
    struct Range { float x,z; };
    Range low,high;
    low.x=32765.9f; low.z=32765.9f; high.x=-32765.9f; high.z=-32765.9f;
    for(unsigned i=0;i<n;++i) {
        c->stream->sub_006EB050(points+i,3,4,1);
        float x=points[i].x,z=points[i].z;
        if(x<low.x) low.x=x;
        if(z<low.z) low.z=z;
        if(!(x<high.x)) high.x=x;
        if(!(z<high.z)) high.z=z;
    }
    Trigger* raw=(Trigger*)sub_0043CE20(sizeof(Trigger),sub_004B4AD0());
    Trigger* t=raw ? raw->sub_004B8B70(name,other,points,n,field) : 0;
    List* list=sub_004B4AC0();
    if(list->end==list->cap) t=0;
    else {
        list=sub_004B4AC0();
        if(list->end<list->cap) {
            Trigger** slot=list->end++;
            if(slot) *slot=t;
        }
    }
    sub_0043CE70(points);
    t->minX=(short)low.x;
    t->minZ=(short)low.z;
    t->maxX=(short)ceil(high.x);
    t->maxZ=(short)ceil(high.z);
    unsigned num=c->readUnsigned();
    if(num>sub_004B43C0()) sub_004B43D0(num);
    int** links=(int**)sub_0043CE20(num*sizeof(int*),1);
    for(unsigned i=0;i<num;++i) {
        c->readName(name);
        links[i]=sub_004B6EE0(name,1);
    }
    unsigned numTypes=c->readUnsigned();
    for(unsigned i=0;i<numTypes;++i) {
        c->readName(name);
        int* link=links[i];
        Byte type=sub_004B5140(name);
        for(int j=0;j<3;++j) {
            if(t->links[type][j]==255) {
                int key=*link;
                t->links[type][j]=sub_004B84A0(key);
                break;
            }
        }
    }
    sub_0043CE70(links);
    c->readName(name);
    Byte first=sub_005ACB40(name);
    c->readName(name);
    Byte second=sub_005ACB40(name);
    if(first!=24) t->first=first;
    if(second!=24) t->second=second;
    unsigned flag=c->readUnsigned();
    t->field35=flag>0;
}

