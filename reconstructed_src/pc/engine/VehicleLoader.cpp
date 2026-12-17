// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VehicleLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::VehicleLoader::vfunc_06 (0x0047A5B0, 1250 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Loads a named vehicle, finds its two models and eight skins, sets detail levels by distance, applies a random skin and outputs it.
// ============================================================================
// bin: pc
// va: 0x0047A5B0
// tool: Claude Code (Claude Fable 5.2)
// how: US PC retail disassembly and verified 0069BA80 by dnb4ever.
// what: Loads a named vehicle, finds its two models and eight skins, sets detail levels by distance, applies a random skin and outputs it.

extern "C" void* sub_006E97D0(unsigned int);
extern "C" int sub_006DC230(const char*, int);
extern "C" unsigned sub_006683B0(const char*);

struct Sphere { float x, y, z, radius; };

struct Stream {
    void sub_006EB050(void*, int, int, int);
    void Read(void* data, int count) { sub_006EB050(data, count, 1, 1); }
};
struct ChunkFile {
    unsigned char ReadByte()
    {
        unsigned char value;
        stream->Read(&value, 1);
        return value;
    }
    void ReadBytes(void* data, int count) { stream->sub_006EB050(data, count, 1, 1); }
    void ReadString(char* text)
    {
        unsigned char length = ReadByte();
        ReadBytes(text, length);
        text[length] = 0;
    }
    char unknown_000[0x284];
    Stream* stream;
};

struct Class_006E9810 {
    static void* operator new(unsigned n) { return sub_006E97D0(n); }
    static void operator delete(void*);
};

struct Entity : Class_006E9810 {
    virtual void AddRef();
    virtual void Release();
};
struct Model : Entity {};
struct Skin : Entity {};

struct EntityFilter { virtual Entity* Cast(Entity*) const; };
struct DAT_00737858 : EntityFilter { virtual Entity* Cast(Entity*) const; };
struct DAT_00737850 : EntityFilter { virtual Entity* Cast(Entity*) const; };

struct EntityStore {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual Entity* Find(const EntityFilter&, unsigned);
};

template <class Filter> inline Entity* FindEntity(EntityStore* store, unsigned id)
{
    Filter filter;
    return store->Find(filter, id);
}

struct Class_00479E00 : Entity {
    Class_00479E00(Model*, Skin**, int);
    void sub_004795A0(Skin*);
    char unknown_004[0x24];
    Sphere sphere;
    char unknown_038[0xA0];
};
typedef Class_00479E00 VehicleModel;

struct Class_00478B30 : Class_006E9810 {
    Class_00478B30();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void SetName(const char*);
    void sub_00474AC0(int);
    void sub_00473E70(VehicleModel*, int, int);
    void sub_00473F00(int, float, float, int);
    void SelectSkin(int index)
    {
        if (skinCount > 1 && index >= 0 && index < skinCount) {
            nearInstance->sub_004795A0(skins[index]);
            if (farInstance) farInstance->sub_004795A0(skins[index]);
        }
    }
    char unknown_004[0x80];
    Skin* skins[8];
    int skinCount;
    int unknown_0A8[2];
    Model* nearModel;
    Model* farModel;
    VehicleModel* nearInstance;
    VehicleModel* farInstance;
};
typedef Class_00478B30 Vehicle;

struct Random {
    static unsigned Multiply(unsigned* high, unsigned* low)
    {
        *high = 36969 * (*high & 0xFFFF) + (*high >> 16);
        *low = 18000 * (*low & 0xFFFF) + (*low >> 16);
        return (*high << 16) + (*low & 0xFFFF);
    }
    unsigned Next() { return Multiply(&high, &low); }
    unsigned high, low;
};

struct RenderSettings {
    char unknown_000[0x540];
    int singleDetail;
};
struct Renderer {
    char unknown_000[0xE4];
    RenderSettings* settings;
};

extern Renderer* DAT_00831690;
extern Random* DAT_00831660;

template <class T> inline void Assign(T*& slot, T* value)
{
    if (value) value->AddRef();
    if (slot) slot->Release();
    slot = value;
}

namespace renderer {
struct VehicleLoader {
    virtual void sub_0047A5B0(Vehicle** out, int* id, ChunkFile* file, EntityStore* store);
};
}

void renderer::VehicleLoader::sub_0047A5B0(Vehicle** out, int* id, ChunkFile* file, EntityStore* store)
{
    char name[256] = {0};
    file->ReadString(name);
    *id = sub_006DC230(name, 0);
    Vehicle* vehicle = new Vehicle;
    vehicle->SetName(name);
    file->ReadString(name);
    Model* nearModel = static_cast<Model*>(FindEntity<DAT_00737858>(store, sub_006683B0(name)));
    file->ReadString(name);
    Model* farModel = static_cast<Model*>(FindEntity<DAT_00737858>(store, sub_006683B0(name)));
    int count = 0;
    for (int i = 0; i < 8; ++i) {
        vehicle->skins[i] = 0;
        file->ReadString(name);
        Skin* skin = static_cast<Skin*>(FindEntity<DAT_00737850>(store, sub_006683B0(name)));
        Assign(vehicle->skins[i], skin);
        if (vehicle->skins[i]) ++count;
    }
    vehicle->skinCount = count;
    if (farModel) {
        Assign(vehicle->nearInstance, new VehicleModel(nearModel, vehicle->skins, vehicle->skinCount));
        Assign(vehicle->nearModel, nearModel);
        Assign(vehicle->farInstance, new VehicleModel(farModel, vehicle->skins, vehicle->skinCount));
        Assign(vehicle->farModel, farModel);
        Sphere sphere = vehicle->nearInstance->sphere;
        float distance = sphere.radius * 7.5f;
        if (DAT_00831690->settings->singleDetail) {
            vehicle->sub_00474AC0(1);
            vehicle->sub_00473E70(vehicle->nearInstance, 0, 1);
            vehicle->sub_00473F00(0, 0.0f, 100000.0f, 0);
        } else {
            vehicle->sub_00474AC0(2);
            vehicle->sub_00473E70(vehicle->nearInstance, 0, 1);
            vehicle->sub_00473F00(0, 0.0f, distance, 0);
            vehicle->sub_00473E70(vehicle->farInstance, 1, 1);
            vehicle->sub_00473F00(1, distance, 100000.0f, 0);
        }
    }
    if (count > 1) vehicle->SelectSkin(DAT_00831660->Next() % count);
    *out = vehicle;
}

