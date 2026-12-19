// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/SkyLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::SkyLoader::vfunc_06 (0x00477680, 787 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Loads a sky model and sets up its mesh materials.
// ============================================================================
// bin: pc
// va: 0x00477680
// what: Loads a sky model and sets up its mesh materials.
// how: SkyLoader slot 6 reads two length-prefixed names, looks up the model and walks its meshes to set material modes 28, 38 or 39.
// tool: Codex (GPT-6) + Claude Opus 5.5 (Dnb4ever near-miss passes) + OpenAI GPT-6.3 Astra (VC7.1 refinement)
// credit: dnb4ever (original reconstruction, PR #512)

struct Reader
{
    void sub_006EB050(void*, unsigned, unsigned, int);
};

struct Stream
{
    char pad[0x284];
    Reader* reader;
    __forceinline void read(char* buffer) {
        unsigned char length;
        reader->sub_006EB050(&length, 1, 1, 1);
        unsigned n = length;
        reader->sub_006EB050(buffer, n, 1, 1);
        buffer[n] = 0;
    }
};

struct Child
{
    char pad[13];
    unsigned char active;
};

struct Material
{
    char pad[0x82];
    bool enabled;
    char pad1[13];
    int id;
    void sub_00703300(int);
};

struct Item
{
    Material* material;
    Child** begin;
    Child** end;
    int unknown;
};

struct Mesh
{
    char pad[0x44];
    Item* begin;
    Item* end;

    Item* at(int j) const { return begin + j; }
};

struct Group
{
    Mesh* mesh;
    int unknown;
};

struct Geometry
{
    char pad[0x24];
    Group* begin;
    Group* end;

    Mesh* at(unsigned short i) const { return begin[i].mesh; }
};

struct Model
{
    virtual void addref();
    virtual void release();
    char pad[0x40];
    Geometry* geometry;
    void sub_006943F0(int);
};

extern "C" char DAT_00737858;
struct Tag
{
    void* vt;
    Tag():vt(&DAT_00737858) {}
};

struct Resources
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual Model* find(Tag*, int);
};

namespace math
{
    struct Matrix
    {
        float data[16];
        void sub_006608C0();
        void sub_00660CE0(float);
    };
}

struct Base_00474BA0
{
    void* vt;
    char pad[16];
    math::Matrix matrix;
    int state;
    char pad1[40];
    unsigned char flags;
    char pad2[3];
    Base_00474BA0(int arg) {
        sub_00474BA0(arg);
    }
    void sub_00474BA0(int);
};

extern "C"
{
    void* OperatorNew_Lib(unsigned);
    int sub_006DC230(const char*, int);
    int sub_006683B0(const char*);
    void* sub_007027CC(void*, int, void*, void*, int);
    extern char DAT_007385E4, DAT_007C0C8C, DAT_007C05E4;
    extern const char* DAT_007C0C64;
}

extern "C" __declspec(dllimport) char* __cdecl strstr(const char*, const char*);
struct Class_006E9810
{
    static void operator delete(void* memory);
};

struct Object:Base_00474BA0, Class_006E9810
{
    Model* model;
    bool special;
    int f8c, f90, f94;
    static void* operator new(unsigned n) {
        return OperatorNew_Lib(n);
    }
    Object():Base_00474BA0(0), model((vt = &DAT_007385E4, (Model*)0)), f8c(0), f90(1000), f94(0) {
        state = 1;
    }
    void sub_00473AC0(float);
    void sub_00474AC0(int);
    void sub_00473E70(Model*, int, int);
};

namespace renderer
{
    struct SkyLoader
    {
        virtual void vfunc_00();
        virtual void vfunc_01();
        virtual void vfunc_02();
        virtual void vfunc_03();
        virtual void vfunc_04();
        virtual void vfunc_05();
        virtual void vfunc_06(Object**, int*, Stream*, Resources*);
    };
}

inline Model* getModel(Resources* resources, const char* buffer)
{
    int resourceId = sub_006683B0(buffer);
    return resources->find(&Tag(), resourceId);
}

void renderer::SkyLoader::vfunc_06(Object** output, int* hash, Stream* stream, Resources* resources)
{
    char buffer[256] = {0};
    stream->read(buffer);
    *hash = sub_006DC230(buffer, 0);

    Object* object = new Object;
    stream->read(buffer);
    bool special = false;
    if (strstr(buffer, DAT_007C0C64) == buffer) special = true;
    object->special = special;
    if (special) {
        object->flags |= 2;
        object->sub_00473AC0(40.0f);
    }
    else object->flags &= ~2;

    Model* model = getModel(resources, buffer);
    if (model) model->addref();
    if (object->model) object->model->release();
    object->model = model;
    model->sub_006943F0(0);

    Geometry* geometry = model->geometry;
    int id = 0;
    int count = (unsigned short)(geometry->end - geometry->begin);
    for (int i = 0; i < count; ++i) {
        Mesh* mesh = geometry->at(i);
        int size = mesh->end - mesh->begin;
        for (int j = 0; j < size; ++j) {
            Item* item = mesh->at(j);
            Material* material = item->material;
            if (sub_007027CC(material, 0, &DAT_007C05E4, &DAT_007C0C8C, 0)) {
                if (material->enabled) material->id = id++;
                material->sub_00703300(28);
            }
            else {
                if (special) material->sub_00703300(38);
                else material->sub_00703300(39);
            }
            int num = item->end - item->begin;
            for (int k = 0; k < num; ++k) item->begin[k]->active = false;
        }
    }

    object->sub_00474AC0(1);
    object->sub_00473E70(model, 0, 0);
    object->flags &= ~1;
    object->matrix.sub_006608C0();
    object->matrix.sub_00660CE0(2.0f);
    *output = object;
}

