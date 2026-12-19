// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CharacterLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::CharacterLoader::vfunc_06 (0x0046CAD0, 831 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Loads a named character: finds its one or two skinned models and up to eight shaders by name, sets its detail distances and outputs it.
// ============================================================================
// bin: pc
// va: 0x0046CAD0
// tool: Claude Code (Claude Opus 5.5)
// how: US PC retail disassembly, adapted from verified 0x0047A5B0 and 0x00472680 by RRutherrfordd (Founder).
// what: Loads a named character: finds its one or two skinned models and up to eight shaders by name, sets its detail distances and outputs it.

extern "C" void* OperatorNew_Lib(unsigned int size);
extern "C" unsigned int sub_006DC230(const char* name, int);   // a name's uid
extern "C" unsigned int sub_006683B0(const char* name);        // a name's id

class DataStream
{
public:
    void sub_006EB050(void* buffer, int count, int size, int swap);
};

class ChunkFile
{
public:
    unsigned char GetUChar()
    {
        unsigned char value;
        stream->sub_006EB050(&value, 1, 1, 1);
        return value;
    }
    void GetData(void* buffer, int count, int size)
    {
        stream->sub_006EB050(buffer, count, size, 1);
    }
    void GetString(char* buffer)
    {
        unsigned char size = GetUChar();
        GetData(buffer, size, 1);
        buffer[size] = 0;
    }

    char m_pad000[0x284];
    DataStream* stream;                 // +0x284
};

class Class_006E9810
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    static void operator delete(void* memory);
};

namespace pure3d {

class Entity
{
public:
    virtual void vfunc_00();            // keeps a reference
    virtual void vfunc_01();            // drops one
};

class Shader : public Entity
{
};

class PolySkin : public Entity
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual Entity* vfunc_13();         // +0x34
};

}

namespace content {
class LoadInventory
{
public:
    class Caster
    {
    public:
        virtual pure3d::Entity* vfunc_00(pure3d::Entity* object) const = 0;
    };
    template <class T> class DynamicCaster : public Caster
    {
    public:
        virtual pure3d::Entity* vfunc_00(pure3d::Entity* object) const;
    };
};
}

class EntityStore
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual pure3d::Entity* vfunc_04(const content::LoadInventory::Caster& caster, unsigned int id);   // +0x10: finds an object
};

template <class T> inline T* Find(EntityStore* store, const char* name)
{
    unsigned int id = sub_006683B0(name);
    return static_cast<T*>(store->vfunc_04(content::LoadInventory::DynamicCaster<T>(), id));
}

template <class T> inline void Assign(T*& slot, T* value)
{
    if (value)
        value->vfunc_00();
    if (slot)
        slot->vfunc_01();
    slot = value;
}

namespace renderer {

class Class_00474BA0 : public Class_006E9810
{
public:
    Class_00474BA0(int levels);
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);                    // +0x18: sets its name
    void sub_00474AC0(int levels);                              // sets the number of detail levels
    void sub_00473E70(pure3d::PolySkin* model, int level, int); // sets a level's model
    void sub_00473F00(int level, float a2, float a3, float a4); // sets a level's distances
    pure3d::PolySkin* sub_00473FC0(int level);                  // a level's model
    char m_pad04[0x50];
    int m_Field54;                      // +0x54
    char m_pad58[0x2C];
};

class CharacterRenderable : public Class_00474BA0
{
public:
    CharacterRenderable() : Class_00474BA0(0), m_Field84(0), m_ShaderCount(0), m_FieldAC(false), m_FieldAD(false)
    {
        m_Field54 = 0x20;
    }
    virtual void vfunc_00();
    pure3d::Entity* m_Field84;          // +0x84
    pure3d::Shader* m_Shaders[8];       // +0x88
    int m_ShaderCount;                  // +0xA8
    bool m_FieldAC;                     // +0xAC
    bool m_FieldAD;                     // +0xAD
    char m_padAE[0xE];
};

class CharacterLoader
{
public:
    virtual void sub_0046CAD0(CharacterRenderable** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void CharacterLoader::sub_0046CAD0(CharacterRenderable** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    char name[256] = "";
    file->GetString(name);
    *uid = sub_006DC230(name, 0);
    CharacterRenderable* character = new CharacterRenderable;
    character->vfunc_06(name);
    file->GetString(name);
    pure3d::PolySkin* nearModel = Find<pure3d::PolySkin>(store, name);
    file->GetString(name);
    pure3d::PolySkin* farModel = Find<pure3d::PolySkin>(store, name);
    if (nearModel && farModel) {
        character->sub_00474AC0(2);
        character->sub_00473E70(nearModel, 0, 1);
        character->sub_00473F00(0, 0.0f, 20.0f, 0.0f);
        character->sub_00473E70(farModel, 1, 1);
        character->sub_00473F00(1, 20.0f, 150.0f, 0.0f);
    } else {
        character->sub_00474AC0(1);
        character->sub_00473E70(nearModel, 0, 1);
        character->sub_00473F00(0, 0.0f, 150.0f, 5.0f);
    }
    int count = 0;
    for (int i = 0; i < 8; ++i) {
        character->m_Shaders[i] = 0;
        file->GetString(name);
        pure3d::Shader* shader = Find<pure3d::Shader>(store, name);
        Assign(character->m_Shaders[i], shader);
        if (character->m_Shaders[i])
            ++count;
    }
    Assign(character->m_Field84, character->sub_00473FC0(0)->vfunc_13());
    character->m_ShaderCount = count;
    *object = character;
}

}

