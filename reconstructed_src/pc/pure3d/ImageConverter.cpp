// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/ImageConverter.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ImageConverter::vfunc_03 (0x006A9770, 86 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Passes each array entry through a virtual method using a value from an inner object, then returns the holder.
// ============================================================================
// bin: pc
// va: 0x006A9770
// what: Passes each array entry through a virtual method using a value from an inner object, then returns the holder.
// tool: claude-haiku
class Inner_006A9770
{
public:
    virtual void vt00(); virtual void vt01(); virtual void vt02(); virtual void vt03();
    virtual void vt04(); virtual void vt05(); virtual void vt06(); virtual void vt07();
    virtual void vt08(); virtual void vt09(); virtual void vt10(); virtual void vt11();
    virtual void vt12(); virtual int vt13(int a, int b); virtual void vt14(int a);
};

class Holder_006A9770
{
public:
    char m_pad00[0xc];
    Inner_006A9770* m_0c;
};

class Class_006A9770
{
public:
    virtual void vt0(); virtual void vt1(); virtual void vt2(); virtual void vt3();
    virtual void vt4(); virtual void vt5();
    virtual void vt6(int a, int b, int c);

    void* sub_006A9770(int* arr, int n, Holder_006A9770* o, int v);
};

void* Class_006A9770::sub_006A9770(int* arr, int n, Holder_006A9770* o, int v)
{
    Inner_006A9770* in;
    int r;
    int i;

    in = o->m_0c;
    r = in->vt13(v, 0);
    for (i = 0; i < n; i++) {
        vt6(arr[i], r, i);
    }
    in->vt14(v);
    return o;
}

// ============================================================================
// [VERIFIED] pure3d::ImageConverter::vfunc_02 (0x006A97D0, 391 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Copies several images into a shared surface and transfers the first image's palette.
// ============================================================================
// bin: pc
// va: 0x006A97D0
// what: Copies several images into a shared surface and transfers the first image's palette.
// tool: GPT-6 (Codex)

// verify: python portal/verify.py pc_006A97D0.cpp --va 0x006A97D0 --bin pc --flags "/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4"
// Retail behavior preserved. Failed creation with a status other than 1 clears
// texture before the unconditional surface access, risking a null dereference.
namespace pure3d {
struct Device {
    virtual void slot0();
    virtual void slot1();
    virtual int status();
};
struct Surface {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int format();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void setPalette(int count, void* colors);
    virtual void slot12();
    virtual void* lock(int, int);
    virtual void unlock(int);
};

struct Name {
    int m_Field00;
    Name& sub_00668370(const Name&);
};

struct Image {
    int m_Field00[2];
    Name m_Name;
    int m_Width, m_Height, m_Bits, m_Field18, m_Field1C;
};

struct IndexedImage {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void* palette();
};

struct Texture {
    virtual void slot0();
    virtual void release();
    int m_Field04;
    Name m_Name;
    Surface* m_Surface;
    Texture* sub_0069BC50();
    bool sub_0069BC70(int, int, int, int, int, int, int, int);
    bool sub_0069BD00(int, int, int, int, int, int, int, int);
};

extern Device* DAT_0083167C;
extern const char DAT_0076C550[], DAT_0076A3D0[], DAT_0076A398[], DAT_0076A358[];
extern char DAT_007F3368[], DAT_007F3384[];
extern bool sub_006DED30(const char*, const char*, unsigned);
extern Texture* sub_006E97D0(unsigned);
extern IndexedImage* sub_007027CC(Image*, int, char*, char*, int);

struct ImageConverter {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void copyLayer(Image*, void*, int);
    virtual void copyImage(Image*, void*);
    Texture* sub_006A97D0(Image** images, int count, int options, int mode);
};

Texture* ImageConverter::sub_006A97D0(Image** images, int count, int options, int mode)
{
    Texture* memory = sub_006E97D0(sizeof(Texture));
    Texture* texture = memory ? memory->sub_0069BC50() : 0;
    if (images[0])
        texture->m_Name.sub_00668370(images[0]->m_Name);

    int width = images[0]->m_Width;
    int height = images[0]->m_Height;
    int param = images[0]->m_Field1C;
    int bits;
    int indexed;
    if (images[0]->m_Bits == 8) {
        bits = 8;
        indexed = 1;
    } else {
        bits = 32;
        indexed = 0;
    }
    if (!texture->sub_0069BD00(width, height, count, bits, param, options, indexed, mode)) {
        switch (DAT_0083167C->status()) {
        case 1:
            break;
        case 200:
            if (sub_006DED30(DAT_0076A358, DAT_0076C550, 151))
                __asm { int 3 }
            texture->release();
            texture = 0;
            break;
        case 201:
            if (sub_006DED30(DAT_0076A398, DAT_0076C550, 156))
                __asm { int 3 }
            texture->release();
            texture = 0;
            break;
        default:
            if (sub_006DED30(DAT_0076A3D0, DAT_0076C550, 161))
                __asm { int 3 }
            texture->release();
            texture = 0;
            break;
        }
    }

    Surface* surface = texture->m_Surface;
    void* pixels = surface->lock(0, 0);
    for (int i = 0; i < count; ++i)
        copyLayer(images[i], pixels, i);
    surface->unlock(0);
    IndexedImage* indexedImage = sub_007027CC(images[0], 0, DAT_007F3368, DAT_007F3384, 0);
    if (indexedImage) {
        void* colors = indexedImage->palette();
        texture->m_Surface->setPalette(256, colors);
    }
    return texture;
}
}

// ============================================================================
// [VERIFIED] pure3d::ImageConverter::vfunc_00 (0x006AA090, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::BaseObject::vfunc_00 (0x00026BB0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ImageConverter::vfunc_00 (0x006AA090, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076C52C[];
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class ImageConverter
{
public:
    virtual ImageConverter* vfunc_00(int a1);
};

ImageConverter* ImageConverter::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_0076C52C;
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

