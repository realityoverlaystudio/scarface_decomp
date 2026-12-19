// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ScriptFileChunkLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ScriptFileChunkLoader::vfunc_06 (0x00489360, 949 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Loads a script into the inventory and immediately runs and removes zone setup and function scripts.
// ============================================================================
// bin: pc
// va: 0x00489360
// tool: Claude Code (Claude Opus 5.5)
// how: US PC retail disassembly, adapted from verified 0x0069C2A0 (chunk reading helpers) and 0x00488500 (section look-up with a DynamicCaster), both by RRutherrfordd (Founder), and 0x00488590 (its signature and the script import declarations) by dnb4ever.
// what: Loads a script file chunk by reading its names and text and storing it as a ScriptFileObject in the inventory section, and runs it at once, then removes it, when it is a zone's functions or set-up script.

extern "C" __declspec(dllimport) int __cdecl _strcmpi(const char*, const char*);
extern "C" __declspec(dllimport) char* __cdecl strstr(const char*, const char*);
extern "C" char* __cdecl strcpy(char*, const char*);

// The stream a chunk file reads from.
struct Reader
{
    bool sub_006EB050(void* data, int count, int size, int flag);
};

struct ChunkFile
{
    char m_pad000[0x284];
    Reader* m_Reader;                   // +0x284

    __forceinline unsigned char GetByte()
    {
        unsigned char value;
        m_Reader->sub_006EB050(&value, 1, 1, 1);
        return value;
    }
    __forceinline unsigned int GetLong()
    {
        unsigned int value;
        m_Reader->sub_006EB050(&value, 1, 4, 1);
        return value;
    }
    __forceinline void GetString(char* out)
    {
        unsigned char length;
        m_Reader->sub_006EB050(&length, 1, 1, 1);
        int count = length;
        m_Reader->sub_006EB050(out, count, 1, 1);
        out[count] = 0;
    }
};

class ScriptFileObject
{
public:
    ScriptFileObject* sub_004897C0();
    virtual void vfunc_00();
    virtual void vfunc_01();
    int sub_00489720(char* data, int size);
    int m_Field04;                      // +0x04
    char* m_Data;                       // +0x08
    int m_Size;                         // +0x0C
};

extern "C" void* __cdecl sub_006E97E0(int size, int heap);

namespace content { namespace LoadInventory {
class Caster
{
public:
    virtual void vfunc_00(int a1) = 0;
};
template <class T0> class DynamicCaster : public Caster
{
public:
    DynamicCaster() {}
    virtual void vfunc_00(int a1);
};
} }

// An inventory section.
class Section
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual ScriptFileObject* Find(content::LoadInventory::Caster* caster, int key);
    void sub_006E9A10(int key, ScriptFileObject* object);
    void sub_006E9A40(ScriptFileObject* object);
};

struct Zone
{
    const char* sub_00673C00();         // the zone's name
    short sub_005DCB20();
    const char* sub_005DCB40();
};

struct ZoneManager
{
    int m_Field00;
    Zone* m_Zone;                       // +0x04
};

struct Class_0047BDB0
{
    bool sub_0047BEF0();
};

extern "C" ZoneManager* DAT_0082A2C0;

extern "C" Section* __cdecl sub_0047E700(short section);
extern "C" int __cdecl sub_0043CC30(const char* name);
extern "C" int __cdecl sub_006DC350();
extern "C" char* __cdecl sub_006DC3E0(int heap, unsigned int size, int alignment);
extern "C" Class_0047BDB0* __cdecl sub_0047BDB0();
extern "C" int __cdecl sub_0042BF90(const char* name);
extern "C" int __cdecl sub_006DC230(const char* name, int seed);
extern "C" void __cdecl sub_0047F070(const char* name);
extern "C" void __cdecl sub_004925D0(int);
extern "C" bool __cdecl sub_00488590(const char* name, short section, const char* heap, bool raw);

class ScriptFileChunkLoader
{
public:
    int sub_00489270(const char* name, const char* value);
    void vfunc_06(void**, int*, ChunkFile* file, Section* section);
};

void ScriptFileChunkLoader::vfunc_06(void**, int*, ChunkFile* file, Section* section)
{
    char name[128] = {0};
    file->GetString(name);
    char zoneName[64] = {0};
    file->GetString(zoneName);
    char heapName[64] = {0};
    file->GetString(heapName);
    char thirdName[64] = {0};
    file->GetString(thirdName);
    if (!thirdName[0])
        strcpy(thirdName, zoneName);

    unsigned int size = file->GetLong();

    int heap;
    Zone* zone = DAT_0082A2C0->m_Zone;
    if (zone && !_strcmpi(zone->sub_00673C00(), zoneName)) {
        if (!strstr(name, "zone_functions.cs") && !strstr(name, "zone_setup.cs"))
            heap = sub_00489270(zoneName, heapName);
        else
            heap = 1;
        section = sub_0047E700(zone->sub_005DCB20());
    } else if (heapName[0]) {
        heap = sub_0043CC30(heapName);
    } else {
        heap = sub_006DC350();
    }

    char* data = sub_006DC3E0(heap, size, 16);
    for (unsigned int i = 0; i < size; i++)
        data[i] = file->GetByte();

    section->vfunc_00();
    void* memory = sub_006E97E0(sizeof(ScriptFileObject), heap);
    ScriptFileObject* object = memory ? ((ScriptFileObject*)memory)->sub_004897C0() : 0;
    object->vfunc_00();
    object->sub_00489720(data, size);

    int key = sub_0047BDB0()->sub_0047BEF0() ? sub_0042BF90(name) : sub_006DC230(name, 0);
    section->sub_006E9A10(key, object);
    sub_0047F070(name);
    object->vfunc_01();
    section->vfunc_01();

    if (strstr(name, "zone_functions.cs") || strstr(name, "zone_setup.cs")) {
        sub_004925D0(0);
        Zone* current = DAT_0082A2C0->m_Zone;
        sub_00488590(name, current->sub_005DCB20(), current->sub_005DCB40(), false);
        content::LoadInventory::DynamicCaster<ScriptFileObject> caster;
        ScriptFileObject* loaded = section->Find(&caster, key);
        if (loaded)
            section->sub_006E9A40(loaded);
    }
}

