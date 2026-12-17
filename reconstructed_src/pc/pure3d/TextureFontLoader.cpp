// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/TextureFontLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::TextureFontLoader::vfunc_06 (0x0069AA20, 1908 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /Zp4
// What it does: Loads a texture font chunk. Reads the name and returns early if the store already has that font. Otherwise creates the font, finds or creates its shader, reads
// ============================================================================
// bin: pc
// va: 0x0069AA20
// tool: Claude Code (Claude Fable 5.1) and OpenAI Codex GPT-6
// how: Written from the US PC retail disassembly of 0069AA20, compared with verified PC 0066E680 by RRutherrfordd (Founder), credited to OpenAI Codex GPT-6 and Claude Opus 5.5.
// what: Loads a texture font chunk. Reads the name and returns early if the store already has that font. Otherwise creates the font, finds or creates its shader, reads its metrics and texture count, then loops over sub chunks: glyph table, textures, glyph widths and kerning pairs. Finally picks the default glyph and hands back the font and its uid.

#include <string.h>

class DataStream
{
public:
    void sub_006EB050(void* buffer, int count, int size, int swap);
};

class ChunkFile
{
public:
    bool sub_006EB110();                // chunks remain
    unsigned int sub_006EB150();        // begins the next chunk; its id
    void sub_006EB300();                // ends the chunk
    char m_pad000[0x284];
    DataStream* stream;                 // +0x284

    unsigned int GetUInt()
    {
        unsigned int value;
        stream->sub_006EB050(&value, 1, 4, 1);
        return value;
    }
    float GetFloat()
    {
        float value;
        stream->sub_006EB050(&value, 1, 4, 1);
        return value;
    }
    unsigned char GetUChar()
    {
        unsigned char value;
        stream->sub_006EB050(&value, 1, 1, 1);
        return value;
    }
    void GetString(char* buffer)
    {
        int size = GetUChar();
        stream->sub_006EB050(buffer, size, 1, 1);
        buffer[size] = 0;
    }
};

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);
void* __cdecl OperatorNew(unsigned int size);
extern "C" void __cdecl sub_0043CE70(void* block);                     // frees a block
extern "C" unsigned int __cdecl sub_006DC230(const char* name, int);   // a name's uid
extern "C" unsigned int __cdecl sub_006683B0(const char* name);        // a shader name's uid
extern "C" unsigned short __cdecl sub_00677DA0();                      // the default glyph code
extern "C" char DAT_007694B8;                                          // texture font entity type
extern "C" char DAT_00737850;                                          // shader entity type

namespace pure3d {

class Entity
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    virtual void vfunc_00();                   // adds a reference
    virtual void vfunc_01();                   // releases a reference
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
    int m_Field04;
    int m_Field08;
};

inline void AssignRef(Entity*& slot, Entity* value)
{
    if (value)
        value->vfunc_00();
    if (slot)
        slot->vfunc_01();
    slot = value;
}

class EntityStore
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual Entity* vfunc_04(const void** type, unsigned int uid);   // +0x10: finds an entity
};

class ShaderParams
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(unsigned int param, int value);   // +0x18: sets an integer parameter
};

// Both shader constructors install the same vtable. This one takes no arguments.
class Class_0067E8E0 : public Entity
{
public:
    Class_0067E8E0();
    ShaderParams* m_Field0C;              // +0x0C
    int m_Field10;
    int m_Field14;
};

typedef Class_0067E8E0 Shader;

struct Glyph
{
    Glyph();
    ~Glyph();
    static void* operator new[](unsigned int size) { return OperatorNew(size); }
    static void operator delete[](void* block) { sub_0043CE70(block); }
    float m_Field00;
    float m_Field04;
    float m_Field08;
    float m_Field0C;
    unsigned short m_Field10;             // +0x10: character code
    unsigned short m_Field12;             // +0x12
    unsigned int m_Field14 : 31;          // +0x14
    unsigned int m_Field14Hi : 1;
    float m_Field18;
    float m_Field1C;
    float m_Field20;
    float m_Field24;
    int m_Field28;                        // +0x28: kerning pair count
    int m_Field2C;                        // +0x2C: first kerning pair
};

struct GlyphPair
{
    unsigned short m_Field00;
    unsigned short m_Field02;
};

class TextureFont : public Entity
{
public:
    TextureFont();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25(Shader* shader);   // +0x64: sets its shader
    int sub_00699DB0(unsigned int code);     // a glyph's index

    int Find(unsigned short code)
    {
        int low = 0;
        int high = m_Field34 - 1;
        while (low <= high) {
            int mid = (low + high) >> 1;
            unsigned short c = m_Field3C[mid];
            if (code == c)
                return mid;
            if (code < c)
                high = mid - 1;
            else
                low = mid + 1;
        }
        return -1;
    }

    unsigned int m_Field0C;               // +0x0C
    unsigned int m_Field10;               // +0x10
    unsigned int m_Field14;               // +0x14
    unsigned int m_Field18;               // +0x18
    int m_Field1C;
    int m_Field20;
    int m_Field24;
    unsigned int m_Field28;               // +0x28: texture count
    Entity** m_Field2C;                   // +0x2C: textures
    int m_Field30;                        // +0x30: default glyph
    unsigned int m_Field34;               // +0x34: glyph count
    Glyph* m_Field38;                     // +0x38: glyphs
    unsigned short* m_Field3C;            // +0x3C: sorted glyph codes
    GlyphPair* m_Field40;                 // +0x40: kerning pairs
};

}

namespace content {

class ObjectLoader
{
public:
    virtual void vfunc_00();              // adds a reference
    virtual void vfunc_01();              // releases a reference
};

}

namespace pure3d {

class TextureLoader : public content::ObjectLoader
{
public:
    Entity* sub_0069C2A0(ChunkFile* file);   // loads a texture
};

class LoaderManager
{
public:
    content::ObjectLoader* sub_006EA150(unsigned int chunk);   // the handler for a chunk id
};

class TextureFontLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(TextureFont** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

}

extern "C" pure3d::LoaderManager* DAT_0085CE58;

namespace pure3d {

void TextureFontLoader::vfunc_06(TextureFont** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    file->GetUInt();
    char name[256];
    file->GetString(name);
    unsigned int fontUid = sub_006DC230(name, 0);
    {
        const void* type = &DAT_007694B8;
        if (store->vfunc_04(&type, fontUid))
            return;
    }
    TextureFont* font = new TextureFont;
    font->vfunc_06(name);
    char shaderName[256];
    file->GetString(shaderName);
    unsigned int shaderUid = sub_006683B0(shaderName);
    Shader* shader;
    {
        const void* type = &DAT_00737850;
        shader = (Shader*)store->vfunc_04(&type, shaderUid);
    }
    if (!shader) {
        shader = new Shader;
        shader->m_Field0C->vfunc_06('TIL', 0);
        shader->m_Field0C->vfunc_06(0x444d4c42, 1);
        shader->m_Field0C->vfunc_06(0x444d4946, 1);
        shader->m_Field0C->vfunc_06(0x54535441, 0);
    }
    font->vfunc_25(shader);
    font->m_Field0C = file->GetUInt();
    font->m_Field10 = file->GetUInt();
    font->m_Field14 = file->GetUInt();
    font->m_Field18 = file->GetUInt();
    font->m_Field28 = file->GetUInt();
    font->m_Field2C = (Entity**)OperatorNew(font->m_Field28 * 4);
    memset(font->m_Field2C, 0, font->m_Field28 * 4);
    TextureLoader* loader = dynamic_cast<TextureLoader*>(DAT_0085CE58->sub_006EA150(0x19000));
    loader->vfunc_00();
    int index = 0;
    while (file->sub_006EB110()) {
        switch (file->sub_006EB150()) {
        case 0x22001: {
            if (font->m_Field38) {
                delete[] font->m_Field38;
                sub_0043CE70(font->m_Field3C);
            }
            unsigned int count = file->GetUInt();
            font->m_Field34 = count;
            font->m_Field38 = new Glyph[count];
            font->m_Field3C = (unsigned short*)OperatorNew(font->m_Field34 * 2);
            for (unsigned int j = 0; j < font->m_Field34; ++j) {
                unsigned int flags = file->GetUInt();
                font->m_Field38[j].m_Field14 = flags;
                font->m_Field38[j].m_Field14Hi = flags >> 31;
                font->m_Field38[j].m_Field18 = file->GetFloat();
                font->m_Field38[j].m_Field1C = file->GetFloat();
                font->m_Field38[j].m_Field20 = file->GetFloat();
                font->m_Field38[j].m_Field24 = file->GetFloat();
                font->m_Field38[j].m_Field00 = file->GetFloat();
                font->m_Field38[j].m_Field04 = file->GetFloat();
                font->m_Field38[j].m_Field08 = file->GetFloat();
                font->m_Field38[j].m_Field0C = file->GetFloat();
                font->m_Field38[j].m_Field10 = (unsigned short)file->GetUInt();
                font->m_Field3C[j] = font->m_Field38[j].m_Field10;
            }
            break;
        }
        case 0x19000:
            AssignRef(font->m_Field2C[index], loader->sub_0069C2A0(file));
            ++index;
            break;
        case 0x22006: {
            int count = file->GetUInt();
            for (int k = 0; k < count; ++k) {
                unsigned int code = file->GetUInt();
                unsigned int value = file->GetUInt();
                int glyph = font->Find((unsigned short)code);
                if (glyph != -1)
                    font->m_Field38[glyph].m_Field12 = (unsigned short)value;
            }
            break;
        }
        case 0x22007: {
            int count = file->GetUInt();
            GlyphPair* pairs = (GlyphPair*)OperatorNew(count * 4);
            int glyph = 0;
            unsigned int lastCode = 0xffffffff;
            for (int i = 0; i < count; ++i) {
                unsigned int first = file->GetUInt();
                unsigned int code = file->GetUInt();
                unsigned int second = file->GetUInt();
                file->GetUInt();
                if (code != lastCode) {
                    glyph = font->sub_00699DB0(code);
                    lastCode = code;
                    font->m_Field38[glyph].m_Field2C = (short)i;
                }
                pairs[i].m_Field00 = (unsigned short)first;
                pairs[i].m_Field02 = (unsigned short)second;
                ++font->m_Field38[glyph].m_Field28;
            }
            font->m_Field40 = pairs;
            break;
        }
        }
        file->sub_006EB300();
    }
    loader->vfunc_01();
    int glyph = font->Find(sub_00677DA0());
    if (glyph >= 0)
        font->m_Field30 = glyph;
    *object = font;
    *uid = sub_006DC230(name, 0);
}

}

