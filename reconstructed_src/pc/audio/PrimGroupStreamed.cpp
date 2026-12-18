// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/PrimGroupStreamed.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 6 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::PrimGroupStreamed::vfunc_07 (0x006A4770, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: pure3d::PrimGroupStreamed: Always returns 129.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006A4770.cpp --va 0x006A4770 --bin pc --match 'vfunc_07@PrimGroupStreamed@pure3d@@|vfunc_07@PrimGroupStreamed@pure3d@'
// bin: pc
// va: 0x006A4770
// what: pure3d::PrimGroupStreamed: Always returns 129.
// how: twin
// unit: byte twin of xb 0x00292A40 (pure3d::PrimGroupStreamed::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::PrimGroupStreamed::vfunc_07 (Proto 0x0024F300), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PrimGroupStreamed::vfunc_07 (Proto 0x00292A40, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class PrimGroupStreamed
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07();
};

int PrimGroupStreamed::vfunc_07()
{
    return 129;
}

}

// ============================================================================
// [VERIFIED] pure3d::PrimGroupStreamed::vfunc_08 (0x006A4780, 231 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Per stream entry, gets a buffer from the global context, passes it to vfunc_48 and releases it; m_4c bound via extension 0x106
// ============================================================================
// bin: pc
// va: 0x006A4780
// tool: Claude Code (claude-opus-5-5)
// how: US PC retail disassembly and local compiler checks.
// what: Per stream entry, gets a buffer from the global context, passes it to vfunc_48 and releases it; m_4c bound via extension 0x106

class PrimBuffer;
class StreamParam;
class ExtensionParam;

class StreamSource
{
public:
    virtual void vfunc_00() = 0;
    virtual void vfunc_04() = 0;
    virtual void vfunc_08() = 0;
    virtual void vfunc_0c() = 0;
    virtual void vfunc_10() = 0;
    virtual void vfunc_14() = 0;
    virtual void vfunc_18() = 0;
    virtual void vfunc_1c() = 0;
    virtual void vfunc_20() = 0;
    virtual void vfunc_24() = 0;
    virtual void vfunc_28() = 0;
    virtual int vfunc_2c() = 0;
};

struct StreamOwner
{
    int m_00;
    int m_04;
    int m_08;
    StreamSource* m_0c;
};

struct PrimGroupDesc
{
    int m_00;
    int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
};

class ContextExtension
{
public:
    virtual void vfunc_00() = 0;
    virtual void vfunc_04() = 0;
    virtual void vfunc_08() = 0;
    virtual void vfunc_0c() = 0;
    virtual void vfunc_10() = 0;
    virtual void vfunc_14() = 0;
    virtual void vfunc_18(ExtensionParam* param) = 0;
};

class RenderContext
{
public:
    virtual void vfunc_00() = 0;  virtual void vfunc_04() = 0;  virtual void vfunc_08() = 0;  virtual void vfunc_0c() = 0;
    virtual void vfunc_10() = 0;  virtual void vfunc_14() = 0;  virtual void vfunc_18() = 0;  virtual void vfunc_1c() = 0;
    virtual void vfunc_20() = 0;  virtual void vfunc_24() = 0;  virtual void vfunc_28() = 0;  virtual void vfunc_2c() = 0;
    virtual void vfunc_30() = 0;  virtual void vfunc_34() = 0;  virtual void vfunc_38() = 0;  virtual void vfunc_3c() = 0;
    virtual void vfunc_40() = 0;  virtual void vfunc_44() = 0;  virtual void vfunc_48() = 0;  virtual void vfunc_4c() = 0;
    virtual void vfunc_50() = 0;  virtual void vfunc_54() = 0;  virtual void vfunc_58() = 0;  virtual void vfunc_5c() = 0;
    virtual void vfunc_60() = 0;  virtual void vfunc_64() = 0;  virtual void vfunc_68() = 0;  virtual void vfunc_6c() = 0;
    virtual void vfunc_70() = 0;  virtual void vfunc_74() = 0;  virtual void vfunc_78() = 0;  virtual void vfunc_7c() = 0;
    virtual PrimBuffer* vfunc_80(StreamSource* source, StreamParam* param, unsigned int flags, unsigned int count, int index) = 0;
    virtual void vfunc_84(PrimBuffer* buffer) = 0;
    virtual void vfunc_88() = 0;  virtual void vfunc_8c() = 0;
    virtual void vfunc_90() = 0;  virtual void vfunc_94() = 0;  virtual void vfunc_98() = 0;  virtual void vfunc_9c() = 0;
    virtual void vfunc_a0() = 0;  virtual void vfunc_a4() = 0;  virtual void vfunc_a8() = 0;  virtual void vfunc_ac() = 0;
    virtual void vfunc_b0() = 0;  virtual void vfunc_b4() = 0;  virtual void vfunc_b8() = 0;  virtual void vfunc_bc() = 0;
    virtual void vfunc_c0() = 0;  virtual void vfunc_c4() = 0;  virtual void vfunc_c8() = 0;  virtual void vfunc_cc() = 0;
    virtual void vfunc_d0() = 0;  virtual void vfunc_d4() = 0;  virtual void vfunc_d8() = 0;  virtual void vfunc_dc() = 0;
    virtual void vfunc_e0() = 0;  virtual void vfunc_e4() = 0;  virtual void vfunc_e8() = 0;  virtual void vfunc_ec() = 0;
    virtual void vfunc_f0() = 0;  virtual void vfunc_f4() = 0;  virtual void vfunc_f8() = 0;  virtual void vfunc_fc() = 0;
    virtual void vfunc_100() = 0; virtual void vfunc_104() = 0; virtual void vfunc_108() = 0; virtual void vfunc_10c() = 0;
    virtual void vfunc_110() = 0; virtual void vfunc_114() = 0; virtual void vfunc_118() = 0; virtual void vfunc_11c() = 0;
    virtual void vfunc_120() = 0; virtual void vfunc_124() = 0; virtual void vfunc_128() = 0; virtual void vfunc_12c() = 0;
    virtual void vfunc_130() = 0; virtual void vfunc_134() = 0; virtual void vfunc_138() = 0; virtual void vfunc_13c() = 0;
    virtual void vfunc_140() = 0; virtual void vfunc_144() = 0; virtual void vfunc_148() = 0; virtual void vfunc_14c() = 0;
    virtual void vfunc_150() = 0; virtual void vfunc_154() = 0; virtual void vfunc_158() = 0; virtual void vfunc_15c() = 0;
    virtual void vfunc_160() = 0; virtual void vfunc_164() = 0; virtual void vfunc_168() = 0; virtual void vfunc_16c() = 0;
    virtual void vfunc_170() = 0; virtual void vfunc_174() = 0; virtual void vfunc_178() = 0; virtual void vfunc_17c() = 0;
    virtual void vfunc_180() = 0; virtual void vfunc_184() = 0; virtual void vfunc_188() = 0; virtual void vfunc_18c() = 0;
    virtual ContextExtension* vfunc_190(unsigned int extensionId) = 0;
};

extern RenderContext* DAT_00831684;

namespace pure3d
{

class PrimGroupStreamed
{
public:
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0c();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1c();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2c();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3c();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48(PrimBuffer* buffer);

    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    StreamOwner* m_38;
    StreamParam* m_3c;
    int m_40;
    int m_44;
    int m_48;
    ExtensionParam* m_4c;
    PrimGroupDesc* m_50;
};

void PrimGroupStreamed::vfunc_08()
{
    unsigned int flags = m_50->m_08 & ~0x180u;

    if (m_4c != 0)
    {
        ContextExtension* extension = DAT_00831684->vfunc_190(0x106);
        if (extension != 0)
        {
            extension->vfunc_18(m_4c);
        }
    }

    StreamSource* source = (m_38 != 0) ? m_38->m_0c : 0;
    int entryCount = source->vfunc_2c();
    unsigned int fixedCount = m_50->m_10;

    for (int i = 0; i < entryCount; ++i)
    {
        unsigned int count = (fixedCount > 0) ? fixedCount : m_50->m_0c;
        PrimBuffer* buffer = DAT_00831684->vfunc_80(source, m_3c, flags, count, i);
        vfunc_48(buffer);
        DAT_00831684->vfunc_84(buffer);
    }

    if (m_4c != 0)
    {
        ContextExtension* extension = DAT_00831684->vfunc_190(0x106);
        if (extension != 0)
        {
            extension->vfunc_18(0);
        }
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::PrimGroupStreamed::vfunc_18 (0x006A4870, 20 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::PrimGroupStreamed::vfunc_17 (Proto 0x0024F400), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PrimGroupStreamed::vfunc_18 (Proto 0x006A4870, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field50
{
    void sub_006B74A0(int, int, int);
};

namespace pure3d {

class PrimGroupStreamed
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
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18(int a1);
    char m_pad04[0x4C];
    Field50* m_Field50; // +0x50
};

void PrimGroupStreamed::vfunc_18(int a1)
{
    m_Field50->sub_006B74A0(a1, 0, 0);
}

}

// ============================================================================
// [VERIFIED] pure3d::PrimGroupStreamed::vfunc_17 (0x006A4890, 20 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::PrimGroupStreamed::vfunc_17 (Proto 0x0024F400), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PrimGroupStreamed::vfunc_17 (Proto 0x006A4890, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field50
{
    void sub_006B7570(int, int, int);
};

namespace pure3d {

class PrimGroupStreamed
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
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int a1);
    char m_pad04[0x4C];
    Field50* m_Field50; // +0x50
};

void PrimGroupStreamed::vfunc_17(int a1)
{
    m_Field50->sub_006B7570(a1, 0, 0);
}

}

// ============================================================================
// [VERIFIED] pure3d::PrimGroupStreamed::vfunc_13 (0x006A4F80, 326 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Builds bounds and a sphere from the streamed positions, applying an optional offset.
// ============================================================================
// bin: pc
// va: 0x006A4F80
// tool: OpenAI Codex GPT-6
// how: Retail instructions and the bounds calculation in dnb4ever's verified 0x006A51D0.
// what: Builds bounds and a sphere from the streamed positions, applying an optional offset.
struct Point {
    float x, y, z;
    void sum(const Point& a, const Point& b) { x=a.x+b.x; y=a.y+b.y; z=a.z+b.z; }
};
struct Sphere { Point center; float radius; };
struct Bounds {
    Point low, high;
    void sub_00427080(Point* p);
    Sphere* sub_004202D0(Sphere* out);
};
struct Offset { char unused[16]; Point* value; };
struct Stream { char pad[24]; Point* positions; char gap[60]; Offset* offset; };
namespace pure3d {
struct PrimGroupStreamed {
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
    virtual void vfunc_12();
    virtual void vfunc_13();
    char pad[12];
    Bounds box;
    Sphere sphere;
    char gap[12];
    unsigned count;
    char more[8];
    Stream* stream;
};
void PrimGroupStreamed::vfunc_13() {
    Point *src = stream->positions;
    Offset *offset = stream->offset;
    if (offset && offset->value) {
        Sphere result;
        Point *delta = offset->value;
        box.low.sum(*src, *delta);
        box.high.sum(*src, *delta);
        for (unsigned i = 1; i < count; ++i) {
            Point& v = result.center;
            v.sum(src[i], *delta);
            box.sub_00427080(&v);
        }
        Sphere* r = box.sub_004202D0(&result);
        sphere.center.x = r->center.x; sphere.center.y = r->center.y; sphere.center.z = r->center.z; sphere.radius = r->radius;
    } else {
        Point* first = &box.low;
        first->x = src->x; first->y = src->y; first->z = src->z;
        Point* end = &box.high;
        end->x = src->x; end->y = src->y; end->z = src->z;
        for (unsigned i = 1; i < count; ++i)
            box.sub_00427080(src+i);
        Sphere result; Sphere* r = box.sub_004202D0(&result);
        sphere.center.x = r->center.x; sphere.center.y = r->center.y; sphere.center.z = r->center.z; sphere.radius = r->radius;
    }
}
}

// ============================================================================
// [VERIFIED] pure3d::PrimGroupStreamed::vfunc_03 (0x006A6040, 82 B)
// By: RRutherrfordd (Founder) | Cleaned up by: Dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006A6040
// tool: claude-haiku
// how: read
// verify: python portal/verify.py reports/to_submit/pc_006A6040.cpp --va 0x006A6040 --bin pc --flags '/O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4' --match 'vfunc_03@PrimGroupStreamed@pure3d@@|vfunc_03@PrimGroupStreamed@pure3d@' --size 82

// origin-tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_0076C07C[];
extern "C" char DAT_0076C16C[];
extern "C" void __cdecl sub_006E9810(int);

namespace pure3d {

class PrimGroupStreamed
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual PrimGroupStreamed* vfunc_03(int a1);
    void sub_00685FB0();
    char m_pad04[0x34];
    int m_Field38; // +0x38
    char m_pad3C[0x14];
    int m_Field50; // +0x50
};

template <class T> inline void Release_01(T*& p)
{
    if (p) {
        p->vfunc_01();
        p = 0;
    }
}

PrimGroupStreamed* PrimGroupStreamed::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_0076C16C;
    Release_01(*(Object**)&(m_Field50));
    *(int*)this = (int)DAT_0076C07C;
    Release_01(*(Object**)&(m_Field38));
    sub_00685FB0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

