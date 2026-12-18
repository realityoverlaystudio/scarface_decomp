// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/Clip.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::Clip::vfunc_12 (0x006EED20, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::MemoryAllocatorMalloc::vfunc_12 (0x0028D100), which was matched first;
// its addresses and names were swapped for this function's.
// audio::Clip::vfunc_12 (0x006EED20, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0085CED0;

namespace audio {

class Clip
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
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
    virtual int vfunc_12();
};

int Clip::vfunc_12()
{
    return DAT_0085CED0;
}

}

// ============================================================================
// [VERIFIED] audio::Clip::vfunc_03 (0x006EED30, 61 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Ends a audio::Clip (its destructor), then, when asked to, gives its memory back to the allocator its group of objects shares.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006EED30.cpp --va 0x006EED30 --bin pc --match '??_GClip@'
// bin: pc
// va: 0x006EED30
// what: Ends a audio::Clip (its destructor), then, when asked to, gives its memory back to the allocator its group of objects shares.
// unit: the function the compiler writes for `delete` on a audio::Clip (vtable 0x00772770, slot 3); class name from the game's type information
// tool: claude-fable-5-2

struct Class_006EE890_First { int m_Field00; };
struct Class_006EE890_Second { int m_Field00; };
struct Class_0085CED0 : Class_006EE890_First, Class_006EE890_Second { };

extern "C" Class_0085CED0* DAT_0085CED0;
extern "C" void __cdecl sub_006EE890(Class_006EE890_Second* allocator, void* block);

namespace audio
{
class Clip
{
public:
    Clip();
    // Blocks of this class go back to the allocator its group of objects shares.
    static void operator delete(void* block) { sub_006EE890(DAT_0085CED0, block); }
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ~Clip();        // 0x006F2F00
};
}

// Nothing here is this constructor's code: defining it makes the compiler write the class's vtable, and with it the
// `delete` function that is matched.
audio::Clip::Clip()
{
}

// ============================================================================
// [VERIFIED] audio::Clip::vfunc_06 (0x006F3100, 143 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Opens a clip source, wraps it in a 0x8000-byte stream stored at +0x28, logs an error and returns false on failure
// ============================================================================
// bin: pc
// va: 0x006F3100
// tool: Claude Code (claude-opus-5-5)
// how: US PC retail disassembly and local compiler checks.
// what: Opens a clip source, wraps it in a 0x8000-byte stream stored at +0x28, logs an error and returns false on failure

class System;
class Source;
class Stream;

struct ClipOwner
{
    void* log;
};

struct ClipDesc
{
    const char* path;
    ClipOwner* owner;
    unsigned int flags;

    const char* GetPath() const { return path; }
    ClipOwner* GetOwner() const { return owner; }
    unsigned int GetFlags() const { return flags; }
};

class System
{
public:
    const char* sub_006EB6D0();
};

class Source
{
public:
    Source* sub_006EC540(const char* path, System* system, unsigned int size, unsigned int flags);
};

extern const char DAT_00772AA4[];

void sub_006F33D0(ClipDesc* desc, unsigned int* size);
void* sub_006EBDE0(unsigned int size);
System* sub_006EE9B0();
Stream* sub_006F2F30(Source* source, unsigned int bufferSize, unsigned int flags);
void sub_006EDE10(void* log, const char* message, const char* systemName);

namespace audio {

class Clip
{
public:
    virtual void vfunc_00() = 0;
    virtual void vfunc_01() = 0;
    virtual void vfunc_02() = 0;
    virtual void vfunc_03() = 0;
    virtual void vfunc_04() = 0;
    virtual void vfunc_05() = 0;
    virtual bool vfunc_06(ClipDesc* desc);

private:
    unsigned int field_04;
    unsigned int field_08;
    unsigned int field_0C;
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1C;
    unsigned int field_20;
    unsigned int field_24;
    Stream* m_stream;
};

bool Clip::vfunc_06(ClipDesc* desc)
{
    unsigned int size;
    sub_006F33D0(desc, &size);

    Source* source;
    Source* memory = static_cast<Source*>(sub_006EBDE0(0x1cc));
    if (memory != 0)
    {
        unsigned int flags = desc->GetFlags();
        System* system = sub_006EE9B0();
        source = memory->sub_006EC540(desc->GetPath(), system, size, flags);
    }
    else
    {
        source = 0;
    }

    m_stream = sub_006F2F30(source, 0x8000, desc->GetFlags());
    if (m_stream == 0)
    {
        void* log = desc->GetOwner()->log;
        System* system = sub_006EE9B0();
        sub_006EDE10(log, DAT_00772AA4, system->sub_006EB6D0());
        return false;
    }

    return true;
}

}

