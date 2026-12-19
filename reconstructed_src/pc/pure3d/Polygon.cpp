// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/Polygon.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::frontend::Polygon::vfunc_12 (0x00674680, 309 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Emits a frontend polygon's vertices to its prim stream as one or two triangles, with an optional two-direction alpha gradient.
// ============================================================================
// bin: pc
// va: 0x00674680
// tool: Claude Code (claude-opus-5-5)
// how: US PC retail disassembly and local compiler checks.
// what: Emits a frontend polygon's vertices to its prim stream as one or two triangles, with an optional two-direction alpha gradient.

extern int DAT_00831ab8;

namespace pure3d
{
namespace frontend
{

struct Vector
{
    Vector(float px, float py, float pz) : x(px), y(py), z(pz) {}

    float x;
    float y;
    float z;
};

struct Point
{
    float x;
    float y;
};

class PrimStream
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
    virtual void Vertex(const Vector& position, unsigned int colour);
};

class Polygon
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

private:
    unsigned int mUnknown04[4];
    unsigned int mColour;
    unsigned int mUnknown18[7];
    Point mPoints[4];
    signed char mNumPoints;
    unsigned char mGradientMode;
    unsigned char mStartAlpha;
    unsigned char mEndAlpha;
    PrimStream* mStream;
};

void Polygon::vfunc_12()
{
    if (DAT_00831ab8 == 0)
    {
        return;
    }

    unsigned int colour = mColour;

    Vector v0(mPoints[0].x, mPoints[0].y, 0.0f);
    Vector v1(mPoints[1].x, mPoints[1].y, 0.0f);
    Vector v2(mPoints[2].x, mPoints[2].y, 0.0f);
    Vector v3(mPoints[3].x, mPoints[3].y, 0.0f);

    PrimStream* stream = mStream;

    unsigned int c0 = colour;
    unsigned int c1 = colour;
    unsigned int c2 = colour;
    unsigned int c3 = colour;

    if (mGradientMode == 1)
    {
        c0 = ((unsigned int)mStartAlpha << 24) | (colour & 0x00ffffff);
        c1 = ((unsigned int)mEndAlpha << 24) | (colour & 0x00ffffff);
        c2 = ((unsigned int)mEndAlpha << 24) | (colour & 0x00ffffff);
        c3 = ((unsigned int)mStartAlpha << 24) | (colour & 0x00ffffff);
    }
    else if (mGradientMode == 2)
    {
        c0 = ((unsigned int)mStartAlpha << 24) | (colour & 0x00ffffff);
        c1 = ((unsigned int)mStartAlpha << 24) | (colour & 0x00ffffff);
        c2 = ((unsigned int)mEndAlpha << 24) | (colour & 0x00ffffff);
        c3 = ((unsigned int)mEndAlpha << 24) | (colour & 0x00ffffff);
    }

    stream->Vertex(v0, c0);
    stream->Vertex(v1, c1);
    stream->Vertex(v2, c2);

    if (mNumPoints > 3)
    {
        stream->Vertex(v0, c0);
        stream->Vertex(v2, c2);
        stream->Vertex(v3, c3);
    }
}

}
}

// ============================================================================
// [VERIFIED] pure3d::frontend::Polygon::vfunc_13 (0x00674860, 312 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Computes integer horizontal and vertical minima and maxima from stored points offset by two queried coordinates.
// ============================================================================
// bin: pc
// va: 0x00674860
// what: Computes integer horizontal and vertical minima and maxima from stored points offset by two queried coordinates.
// tool: gpt-6.1-sol
// how: read

class C {
public:
float sub_00673700();
float sub_00673710();
void sub_00674860(int*,int*,int*,int*);
char pad[0x34]; float xy[8]; signed char count;
};
void C::sub_00674860(int* a,int* b,int* c,int* d) {
*b=0x7fffffff;
*a=0x7fffffff;
*d=(-2147483647-1);
*c=(-2147483647-1);
for(int i=0;i<count;i++) {
int x=(int)sub_00673700()+(int)xy[i*2];
int y=(int)sub_00673710()+(int)xy[i*2+1];
*a=x<*a?x:*a;
*c=x>*c?x:*c;
*b=y<*b?y:*b;
*d=y>*d?y:*d;
}
}

// ============================================================================
// [VERIFIED] pure3d::frontend::Polygon::vfunc_03 (0x00674A40, 90 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Decrements the shared user count, releasing the shared object at zero, and frees this object when asked.
// ============================================================================
// bin: pc
// va: 0x00674A40
// what: Decrements the shared user count, releasing the shared object at zero, and frees this object when asked.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
struct Unk_00674A40 {
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_00769524[];
extern "C" int DAT_00831AB4;
extern "C" Unk_00674A40 *DAT_00831AB8;
extern "C" void __cdecl sub_006E9810(int);

class Class_00674A40 {
  public:
    Class_00674A40 *sub_00674A40(int arg0);
    void sub_006735D0();
    int m_Field00; /* off 0x0 */
};

Class_00674A40 *Class_00674A40::sub_00674A40(int arg0) {
    m_Field00 = (int)DAT_00769524;
    DAT_00831AB4--;
    if (DAT_00831AB4 <= 0 && DAT_00831AB8 != 0) {
        DAT_00831AB8->vfunc_01();
        DAT_00831AB8 = 0;
        DAT_00831AB4 = 0;
    }
    sub_006735D0();
    if (arg0 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

