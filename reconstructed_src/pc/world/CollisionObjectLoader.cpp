// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, world/CollisionObjectLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ravenphysics::CollisionObjectLoader::vfunc_06 (0x006D9AA0, 975 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Loads a collision object, sets its name and enabled flag, and uses a default when its reference is missing.
// ============================================================================
// bin: pc
// va: 0x006D9AA0
// tool: OpenAI Codex GPT-6
// what: Loads a collision object, sets its name and enabled flag, and uses a default when its reference is missing.
struct Stream { void sub_006EB050(void*,int,int,int); };
struct File {
    char m_Field00[644];
    Stream* stream;
    bool sub_006EB110();
    void sub_006EB150();
    void sub_006EB300();
    unsigned sub_006EB350();
    template<class T> void read(T& value) { stream->sub_006EB050(&value,1,sizeof(T),1); }
    void text(char* buffer) {
        unsigned char n;
        read(n);
        unsigned length=n;
        stream->sub_006EB050(buffer,length,1,1);
        buffer[length]=0;
    }
};
namespace ravenphysics {
struct Key {
    unsigned id;
    Key* sub_00668440(const char*);
    void sub_00668370(Key*);
    void sub_005E1BB0();
};
struct Lookup {
    void* sub_006C4BF0(Key*);
    void* sub_006C4C70();
};
extern "C" Lookup* sub_006C4C80();
extern "C" void* sub_006E97D0(unsigned);
extern "C" void sub_006D9530(File*,void*,void*,int*);
struct Object {
    char m_Field00[52];
    unsigned char enabled:1;
    unsigned char other:7; char pad[3];
    char m_Field38[36];
    Key key;
    Object* sub_006C5930(void*,void*,int);
    void sub_006C5440(void*);
};
struct CollisionObjectLoader {
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(Object**,unsigned*,File*,void*);
};
void CollisionObjectLoader::vfunc_06(Object** out,unsigned* uid,File* file,void*) {
    char name[256],ref[256];
    // The two keys reuse stack storage from the completed chunk reads.
    union { int version; Key key; };
    union { short d; Key lookup; };
    file->text(name);
    file->read(version);
    file->text(ref);
    file->read(version);
    file->read(version);
    unsigned first[200],second[200];
    int count=0;
    bool enabled=false;
    while(file->sub_006EB110()) {
        file->sub_006EB150();
        switch(file->sub_006EB350()) {
        case 0x7010021:
            file->read(version);
            if(version>0) {
                while(file->sub_006EB110()) {
                    file->sub_006EB150();
                    if(file->sub_006EB350()==0x7010022) {
                        char tag[256];
                        file->text(tag);
                    }
                    file->sub_006EB300();
                }
            }
            break;
        case 0x7010020: {
            int i,j;
            file->read(i);
            file->read(j);
            break;
        }
        case 0x7010001:
            sub_006D9530(file,first,second,&count);
            break;
        case 0x7010023: {
            short flag,a,b,c;
            int e,f,g,h;
            file->read(flag);
            enabled=flag!=0;
            file->read(e);
            file->read(a); file->read(b); file->read(c); file->read(d);
            file->read(f); file->read(g); file->read(h);
            break;
        }
        }
        file->sub_006EB300();
    }
    Object* mem=(Object*)sub_006E97D0(96);
    Object* obj=mem?mem->sub_006C5930(first,second,count):0;
    Key* source=key.sub_00668440(name);
    obj->key.sub_00668370(source);
    key.sub_005E1BB0();
    obj->enabled=enabled;
    lookup.sub_00668440(ref);
    void* found=sub_006C4C80()->sub_006C4BF0(&lookup);
    lookup.sub_005E1BB0();
    if(!found) found=sub_006C4C80()->sub_006C4C70();
    obj->sub_006C5440(found);
    *out=obj;
    *uid=obj->key.id;
}
}

