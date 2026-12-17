// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ShadowLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::ShadowLoader::vfunc_06 (0x00475930, 1125 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Loads a shadow, configures its model and distance settings, and selects a character or vehicle decal when needed.
// ============================================================================
// bin: pc
// va: 0x00475930
// what: Loads a shadow, configures its model and distance settings, and selects a character or vehicle decal when needed.
// tool: GPT-6 Codex
// how: US PC retail disassembly, stream and allocation patterns from dnb4ever's verified PC 0069BA80.

extern "C" void* OperatorNew_Lib(unsigned);
extern "C" int sub_006DC230(const char*, int);
extern "C" int sub_006683B0(const char*);
extern char DAT_00737858, DAT_007378B0, DAT_00738450, DAT_00738438;
struct Stream { void sub_006EB050(void*,int,int,int); };
struct Context {
    char pad[0x284]; Stream* stream;
    __forceinline void readName(char* s) {
        unsigned char len;
        stream->sub_006EB050(&len,1,1,1);
        int n=len;
        stream->sub_006EB050(s,n,1,1);
        s[n]=0;
    }
    __forceinline int readInt() {
        int value;
        stream->sub_006EB050(&value,1,4,1);
        return value;
    }
};
struct Vec { float x,y,z; };
struct Bounds { Vec low, high; };
struct Triple { int x,y,z; };
struct Settings { char pad[0x54]; Triple value; };
struct Provider { Settings* sub_0046B4D0(); };
struct State { char pad[0x1c]; Provider* provider; };
extern State* DAT_008111D0;
struct Ref {
    virtual void addRef();
    virtual void release();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual Ref* clone();
};
struct Part : Ref {
    virtual void f6();
    virtual int type();
    char pad[0x48]; bool field4C; char pad2[15]; Triple value; bool field68;
    void sub_00703300(int);
};
struct PartEntry { Part* part; int fields[3]; };
struct Group { char pad[0x44]; PartEntry* first; PartEntry* last; };
struct GroupEntry { Group* group; int field4; };
struct Groups { char pad[0x24]; GroupEntry* first; GroupEntry* last; };
struct Model : Ref {
    virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9();
    virtual void f10(); virtual void f11(); virtual void f12(); virtual Ref* getResource();
    char pad[12]; Bounds bounds; char pad2[0x1c]; Groups* groups;
};
struct Store {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual Ref* find(char**,int);
};
struct Class_00474CF0 : Ref {
    Class_00474CF0();
    static __forceinline void* operator new(unsigned n) throw() { return OperatorNew_Lib(n); }
    virtual void setName(const char*);
    char pad[0x7c]; unsigned char flags; char pad2[3];
    bool field84, character, field86;
    int field88,field8C;
    Ref* resource; Model* model;
    char pad3[0x18]; float width,depth; bool hasDimensions;
    void sub_00474AC0(int);
    void sub_00473E70(Ref*,int,bool);
    void sub_00473F00(int,float,float,float);
};
typedef Class_00474CF0 Shadow;
namespace renderer { struct ShadowLoader { void vfunc_06(Shadow**,int*,Context*,Store*); }; }
void renderer::ShadowLoader::vfunc_06(Shadow** out,int* result,Context* c,Store* store)
{
    char name[256];
    c->readName(name);
    Shadow* s=new Shadow;
    s->setName(name);
    c->readName(name);
    int key=sub_006683B0(name);
    char* type=&DAT_00737858;
    Model* model=(Model*)store->find(&type,key);
    s->field84=c->readInt()!=0;
    s->field86=c->readInt()!=0;
    s->field88=c->readInt();
    s->field8C=c->readInt();
    if(s->field84) {
        s->flags &= ~1;
        s->sub_00474AC0(1);
    } else s->sub_00474AC0(2);
    bool character=false;
    if(model && model->groups) {
        Groups* groups=model->groups;
        int count=(unsigned short)(groups->last-groups->first);
        for(int i=0;i<count;++i) {
            Group* g=groups->first[(unsigned short)i].group;
            int n=g->last-g->first;
            for(int j=0;j<n;++j) {
                Part* p=g->first[j].part;
                if(p->type()==32) character=true;
                if(s->field84) {
                    Settings* settings=DAT_008111D0->provider->sub_0046B4D0();
                    if(settings) {
                        p->field4C=false;
                        p->value.x=settings->value.x;
                        p->value.y=settings->value.y;
                        p->value.z=settings->value.z;
                    }
                }
                p->field68=s->field84;
                p->sub_00703300(2);
            }
        }
        Ref* resource=model->getResource();
        if(resource) resource->addRef();
        if(s->resource) s->resource->release();
        s->resource=resource;
        model->addRef();
        if(s->model) s->model->release();
        s->model=model;
        float distance=25.f;
        if(!character) distance=50.f;
        float fade=distance*.2f;
        s->sub_00473E70(model,0,!s->field84);
        s->sub_00473F00(0,0.f,distance,fade);
        if(!s->field84) {
            float start=0.f;
            Ref* decal;
            if(character) {
                int id=sub_006683B0(&DAT_00738450);
                char* t=&DAT_007378B0;
                decal=store->find(&t,id);
                s->character=true;
                start=distance-fade*.5f;
            } else {
                Bounds bounds=model->bounds;
                Vec delta={bounds.high.x-bounds.low.x,bounds.high.y-bounds.low.y,bounds.high.z-bounds.low.z};
                s->hasDimensions=true;
                s->width=delta.x;
                s->depth=delta.z;
                s->character=false;
                int id=sub_006683B0(&DAT_00738438);
                char* t=&DAT_007378B0;
                decal=store->find(&t,id);
            }
            s->sub_00473E70(decal->clone(),1,!s->field84);
            s->sub_00473F00(1,start,distance*5.f,fade);
        }
    }
    *out=s;
    *result=sub_006DC230(name,0);
}

