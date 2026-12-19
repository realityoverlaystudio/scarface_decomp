// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/HDRConverter.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 7 of 8 functions matched (87.50%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::HDRConverter::vfunc_02 (0x006532D0, 5 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::Drive::vfunc_20 (Proto 0x0026EE90), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::HDRConverter::vfunc_02 (Proto 0x006532D0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class HDRConverter
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02(int a1, int a2, int a3, int a4);
};

int HDRConverter::vfunc_02(int a1, int a2, int a3, int a4)
{
    return 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::HDRConverter::vfunc_00 (0x006A9410, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::HDRConverter::vfunc_00 (0x006A9410, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006A95C0(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class HDRConverter
{
public:
    virtual HDRConverter* vfunc_00(int a1);
};

HDRConverter* HDRConverter::vfunc_00(int a1)
{
    sub_006A95C0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::HDRConverter::vfunc_01 (0x006A9430, 306 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Creates an image with the source name and dimensions, then locks its surface to convert the pixels.
// ============================================================================
// bin: pc
// va: 0x006A9430
// tool: Claude Code (claude-opus-5-5) + OpenAI GPT-6.3 Astra (VC7.1 refinement)
// how: US PC retail disassembly and local compiler checks.
// what: Creates an image with the source name and dimensions, then locks its surface to convert the pixels.

class EntityName
{
public:
    void sub_00668370(const EntityName& source);

    unsigned int mValue;
};

class SourceImage
{
public:
    virtual void vfunc_00();

    int mRefCount;
    EntityName mName;
    int mWidth;
    int mHeight;

    int Height() const { return mHeight; }
};

class Surface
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
    virtual void vfunc_0A();
    virtual void vfunc_0B();
    virtual void vfunc_0C();
    virtual void* Lock(int mipLevel, void* rect);
    virtual void Unlock(int mipLevel);
};

class TargetImage
{
public:
    virtual void vfunc_00();
    virtual void Release();

    TargetImage* sub_0069BC50();
    bool sub_0069BC70(int width, int height, int bitDepth, int alphaDepth, int mipLevels, int format, int usage, int priority);

    int mRefCount;
    EntityName mName;
    Surface* mSurface;
};

class ErrorSource
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
};

void* __cdecl sub_006E97D0(unsigned int size);
bool __cdecl sub_006DED30(const char* message, const char* file, int line);
extern "C" void __cdecl __debugbreak(void);

extern ErrorSource* DAT_0083167C;
extern const char DAT_0076A358[];
extern const char DAT_0076A398[];
extern const char DAT_0076A3D0[];
extern const char DAT_0076C4D0[];

namespace pure3d
{
    class HDRConverter
    {
    public:
        virtual void vfunc_00();
        virtual TargetImage* vfunc_01(SourceImage* source, int unused);
        virtual void vfunc_02();
        virtual void vfunc_03();
        virtual void vfunc_04();
        virtual void vfunc_05();
        virtual void vfunc_06();
        virtual void vfunc_07(SourceImage* source, void* pixels);
    };
}

TargetImage* pure3d::HDRConverter::vfunc_01(SourceImage* source, int)
{
    TargetImage* image;
    void* memory = sub_006E97D0(sizeof(TargetImage));
    if (memory)
    {
        image = static_cast<TargetImage*>(memory)->sub_0069BC50();
    }
    else
    {
        image = 0;
    }

    if (source)
    {
        image->mName.sub_00668370(source->mName);
    }

    if (!image->sub_0069BC70(source->mWidth, source->Height(), 32, 8, 0, 0x1d, 0, 1))
    {
        switch (DAT_0083167C->vfunc_02())
        {
        case 1:
            break;

        case 200:
            if (sub_006DED30(DAT_0076A358, DAT_0076C4D0, 0x1cf))
            {
                __debugbreak();
            }
            image->Release();
            image = 0;
            break;

        case 201:
            if (sub_006DED30(DAT_0076A398, DAT_0076C4D0, 0x1d4))
            {
                __debugbreak();
            }
            image->Release();
            image = 0;
            break;

        default:
            if (sub_006DED30(DAT_0076A3D0, DAT_0076C4D0, 0x1d9))
            {
                __debugbreak();
            }
            image->Release();
            image = 0;
            break;
        }
    }

    if (image)
    {
        Surface* surface = image->mSurface;
        vfunc_07(source, surface->Lock(0, 0));
        surface->Unlock(0);
    }

    return image;
}

// ============================================================================
// [VERIFIED] pure3d::HDRConverter::vfunc_05 (0x006A9960, 114 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Transfers a value from a linked object and applies an optional resource setting.
// ============================================================================
// bin: pc
// va: 0x006A9960
// what: Transfers a value from a linked object and applies an optional resource setting.
// how: read
// tool: model not recorded
// verify: python portal/verify.py x --match ?sub_006A9960@Class_006A9960@@QAEXHPAUHolder_006A9960@@H@Z
extern "C" char DAT_007F3384[];
extern "C" char DAT_007F3368[];
extern "C" int __cdecl sub_007027CC(int a, int b, int c, int d, int e);

class Obj_006A9960 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(int a, int b);
    virtual void v12();
    virtual int v13(int a, int b);
    virtual void v14(int a);
};

class Q_006A9960 {
public:
    virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3();
    virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7();
    virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11();
    virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15();
    virtual void q16(); virtual void q17(); virtual void q18(); virtual void q19();
    virtual int q20();
};

struct Holder_006A9960 {
    char pad[0xc];
    Obj_006A9960* m_Field0C;
};

class Class_006A9960 {
public:
    void sub_006A9960(int a0, Holder_006A9960* a1, int a2);
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(int a, int b);
};

void Class_006A9960::sub_006A9960(int a0, Holder_006A9960* a1, int a2)
{
    if (a1 == 0) {
        return;
    }
    Obj_006A9960* o = a1->m_Field0C;
    this->v7(a0, (o->v13(a2, 0)));
    o = a1->m_Field0C;
    o->v14(a2);
    Q_006A9960* q = (Q_006A9960*)sub_007027CC(a0, 0, (int)DAT_007F3368, (int)DAT_007F3384, 0);
    if (!q) {
        return;
    }
    unsigned r = q->q20();
    o = a1->m_Field0C;
    o->v11(0x100, r);
}

// ============================================================================
// [VERIFIED] pure3d::HDRConverter::vfunc_04 (0x006A9E30, 67 B)
// By: NoahBPeterson | Cleaned up by: Dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006A9E30
// tool: gemini-4 (high effort)
// how: read
// verify: python portal/verify.py reports/to_submit/pc_006A9E30.cpp --va 0x006A9E30 --bin pc --flags '/O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4' --match 'vfunc_04@HDRConverter@pure3d@@|vfunc_04@HDRConverter@pure3d@' --size 67

struct Object {
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int, int);
    Object *sub_0068BF40();
};

struct Unk_006A9E30 {
    int unk00; /* off 0x0 */
    int unk04; /* off 0x4 */
};

extern "C" Object *__cdecl sub_006E97D0(int);

namespace pure3d {

class HDRConverter {
  public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04(int a1);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(int, int);
};

int HDRConverter::vfunc_04(int arg0) {
    Unk_006A9E30 *ptr = (Unk_006A9E30 *)arg0;
    Object *mem = sub_006E97D0(40);
    Object *result;

    if (mem) {
        result = mem->sub_0068BF40();
    } else {
        result = 0;
    }
    result->vfunc_07(ptr->unk00, ptr->unk04);
    vfunc_08(arg0, (int)result);
    return (int)result;
}

} // namespace pure3d

// ============================================================================
// [VERIFIED] pure3d::HDRConverter::vfunc_08 (0x006A9E80, 522 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Converts 16-bit or 32-bit source pixels to opaque 32-bit output using the supplied channel masks and shifts.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006A9E80.cpp --va 0x006A9E80 --bin pc --match sub_006A9E80
// bin: pc
// what: Converts 16-bit or 32-bit source pixels to opaque 32-bit output using the supplied channel masks and shifts.
// va: 0x006A9E80
// tool: gpt-6.3-astra
// how: read

struct Fmt {
 int f00, f04;
 int bpp;
 int f0c, f10, f14;
 int sR0, sR1, sR2;
 int f24;
 int sL0, sL1, sL2;
 int f34;
 unsigned m0, m1, m2;
 int f44;
 int width;
 int f4c;
 unsigned char* src;
};
struct Dst {
 int f00, f04, f08;
 int w;
 int h;
 int f14, f18, f1c;
 unsigned* out;
};

template<class Pixel>
static __forceinline void convert(Fmt* f, Dst* d, int w, int height, int rA, int rB, int rC) {
 int stride = f->width / (int)sizeof(Pixel);
 unsigned* out;
 const Pixel* src = (const Pixel*)f->src;
 out = d->out;
 if (height > 0) {
  for (int rows = height; rows; --rows) {
   for (int x = 0; x < w; ++x) {
    unsigned p = src[x];
    unsigned mask2 = *(volatile unsigned*)&f->m2;
    unsigned mask0 = *(volatile unsigned*)&f->m0;
    unsigned mask1 = *(volatile unsigned*)&f->m1;
    unsigned c0 = mask0 & p;
    unsigned c1 = mask1 & p;
    unsigned c2 = mask2 & p;
    *out++ = ((c2 >> f->sR2) << f->sL2) | ((c1 >> f->sR1) << f->sL1) | ((c0 >> f->sR0) << f->sL0)
             | (c2 >> rC) | (c1 >> rB) | (c0 >> rA) | 0xff000000u;
   }
   src += stride;
  }
 }
}

void __stdcall sub_006A9E80(Fmt* f, Dst* d) {
 int sA = f->sR0;
 int nA = 4 - f->sL0;
 int w = *(volatile int*)&d->w;
 int h = *(volatile int*)&d->h;
 int rA = sA + nA * 2;
 int sB = f->sR1;
 int nB = 4 - f->sL1;
 int rB = sB + nB * 2;
 int nC = 4 - f->sL2;
 int sC = f->sR2;
 int rC = sC + nC * 2;

 switch (f->bpp) {
 case 16:
  convert<unsigned short>(f, d, w, h, rA, rB, rC);
  break;
 case 32:
  convert<unsigned>(f, d, w, h, rA, rB, rC);
  return;
 }
}

// ============================================================================
// [VERIFIED] pure3d::HDRConverter::vfunc_07 (0x006AA0B0, 144 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Checks image dimensions and dispatches conversion by type, reporting unsupported formats.
// ============================================================================
// bin: pc
// va: 0x006AA0B0
// what: Checks image dimensions and dispatches conversion by type, reporting unsupported formats.
// how: read
// tool: gpt-6.1-sol
extern "C" unsigned char __cdecl sub_006DED30(const char*,const char*,int);
extern "C" char DAT_0076C598[],DAT_0076C550[];
extern "C" void __cdecl __debugbreak();
struct Key {int a,b,c,d;unsigned type;};
struct Node{char pad[12];int a,b;};
struct Root {void sub_006A99E0(void*,void*);void sub_006A9DC0(void*,void*);void sub_006A9DF0(void*,void*);void sub_006AA0B0(Node*,Key*);};
void Root::sub_006AA0B0(Node* p,Key* k){
if(p->a==k->a&&p->b==k->b){
switch(k->type){
case 7:sub_006A99E0(p,k);return;
case 1:case 2:case 3:case 4:sub_006A9DC0(p,k);return;
case 6:sub_006A9DF0(p,k);return;
default:if(sub_006DED30(DAT_0076C598,DAT_0076C550,242))__debugbreak();break;
}
}
}

