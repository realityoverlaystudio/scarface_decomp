// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/SFStatePropLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::SFStatePropLoader::vfunc_06 (0x00478180, 531 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Reads two names, outputs an ID from the first and an active object, and registers the object with the scene if the second resolves.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00478180.cpp --va 0x00478180 --bin pc --match sub_00478180@Class_00478180
// bin: pc
// what: Reads two names, outputs an ID from the first and an active object, and registers the object with the scene if the second resolves.
// va: 0x00478180
// tool: floor-recovery
// how: read

extern "C" void* __cdecl OperatorNew_Lib(unsigned int);
extern "C" unsigned int __cdecl sub_006DC230(const char*, int);
extern "C" void* __cdecl sub_006683B0(const char*);
extern "C" char DAT_0073864C[];
extern "C" char DAT_00737848[];

struct Stream {
    void sub_006EB050(void*, unsigned int, unsigned int, int);
};
struct Reader {
    char pad[0x284];
    Stream* stream;
};
struct Resource {
    virtual void Retain();
    virtual void Release();
    void sub_0068EE50();
};
struct TypeTag {
    const void* data;
};
struct ResourceStore {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual Resource* Find(const TypeTag*, void*);
};
struct Class_00474930 {
    ~Class_00474930();
};
struct Class_00474BA0 {
    Class_00474BA0(int);
    void* vtable;
    char pad04[0x50];
    int category;
    char pad58[0x28];
};
struct Class_006E9810 : Class_00474BA0 {
    unsigned char bits0 : 5;
    unsigned char animated : 1;
    unsigned char bits6 : 1;
    unsigned char active : 1;
    char pad81[3];
    Resource* resource;
    unsigned char enabled;
    char pad89[3];
    unsigned int extra;
    unsigned char frozen;
    unsigned char initialized;
    char pad92[2];

    static __forceinline void* operator new(unsigned int size) {
        return OperatorNew_Lib(size);
    }
    static __forceinline void operator delete(void* p) {
        static_cast<Class_00474930*>(p)->~Class_00474930();
    }
    __forceinline Class_006E9810() : Class_00474BA0(0) {
        vtable = DAT_0073864C;
        resource = 0;
        extra = 0;
        frozen = 0;
        initialized = 0;
        enabled = 1;
        category = 0x10;
    }

    void sub_00474AC0(int);
    void* sub_00477A00(Resource*, int, int, int);
    void sub_00473E70(void*);
    void sub_00473F00(int, int, float, float);
    void sub_00473AA0(float);
};
struct Scene {
    void sub_0046B830(Class_006E9810*);
};
struct SceneManager {
    char pad[0x1c];
    Scene* scene;
};
extern "C" SceneManager* DAT_008111D0;

struct Class_00478180 {
    void sub_00478180(Class_006E9810**, unsigned int*, Reader*, ResourceStore*);
    void sub_00477E60(Class_006E9810*, unsigned char*, unsigned int*);
};

/* @region R0000 */
void Class_00478180::sub_00478180(Class_006E9810** out, unsigned int* id, Reader* reader, ResourceStore* store)
{
    unsigned char length;
    char name[256] = "";
    reader->stream->sub_006EB050(&length, 1, 1, 1);
    unsigned int size = length;
    reader->stream->sub_006EB050(name, size, 1, 1);
    name[size] = '\0';
    *id = sub_006DC230(name, 0);

    Class_006E9810* object = new Class_006E9810;
/* @endregion */
/* @region R00A3 */
    reader->stream->sub_006EB050(&length, 1, 1, 1);
    unsigned int nameSize = *static_cast<volatile unsigned char*>(&length);
    reader->stream->sub_006EB050(name, nameSize, 1, 1);
    unsigned int last = static_cast<volatile unsigned char&>(length);
    char* buffer=name;
    buffer[last]='\0';
    void* key=sub_006683B0(buffer);
    Resource* resource;
    {
        TypeTag type = {DAT_00737848};
        resource = store->Find(&type, key);
    }
    if (resource)
        resource->Retain();
    if (object->resource)
        object->resource->Release();
    object->resource = resource;
/* @endregion */
/* @region R0148 */
    if (resource) {
        resource->sub_0068EE50();
        object->sub_00474AC0(1);
        object->sub_00473E70(object->sub_00477A00(resource, 0, 0, 1));
        object->sub_00473F00(0, 0, 1000.0f, 200.0f);
        DAT_008111D0->scene->sub_0046B830(object);
    }
/* @endregion */
/* @region R01AD */
    object->active = 1;
    object->sub_00473AA0(250.0f);
    object->initialized = 1;
    *out = object;
    length = 0;
    sub_00477E60(object, &length, &object->extra);
    object->animated = length;
}
/* @endregion */

