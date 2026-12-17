// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/CameraLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::CameraLoader::vfunc_06 (0x0069BA80, 430 B)
// By: dnb4ever | Cleaned up by: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates a camera from streamed name, settings and vectors, forces unit scale for versions up to two, and outputs it with a name lookup result.
// ============================================================================
// bin: pc
// va: 0x0069BA80
// what: Creates a camera from streamed name, settings and vectors, forces unit scale for versions up to two, and outputs it with a name lookup result.
// tool: gpt-6.2-sol
// how: read

// w15rev2 (reviewer Claude Fable 5.1, 2026-12-17; the recorded text of dnb4ever, same bytes): the camera is made with
// 'new pure3d::VectorCamera' (names.json: 0x006754C0 is pure3d::VectorCamera::VectorCamera; the library's operator
// new is OperatorNew_Lib, 0x006E97D0) instead of a hand-written allocation, null test and constructor call through a
// 'Raw' struct. Kept because the bytes need them: the Work frame struct (length at +3, the three vectors in the
// order first/third/second) and the volatile reload of 'scale' into its own slot at +0xB0/+0xBE, a retail
// load-and-store of the same dword whose source spelling is not known. The function is CameraLoader's virtual slot
// 6 and never touches 'this', so the __stdcall free-function spelling gives the same bytes.
// verify: python portal/verify.py reports/to_submit/pc_0069BA80.cpp --va 0x0069BA80 --bin pc --match 'sub_0069BA80@16'

extern "C" void* OperatorNew_Lib(unsigned int);
extern "C" int sub_006DC230(const char*, int);

struct Vec { float x, y, z; };
namespace pure3d {
struct VectorCamera {   // names.json: 0x006754C0 is pure3d::VectorCamera::VectorCamera
    VectorCamera();
    static __forceinline void* operator new(unsigned n) throw() { return OperatorNew_Lib(n); }
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(const char*);
    virtual void v7(int, float);
    virtual void v8();
    virtual void v9(int);
    virtual void v10();
    virtual void v11(int);
    void sub_006756B0(const Vec*);
    void sub_006755D0(const Vec*);
    void sub_00675640(const Vec*);
    char body[256 - 4];
};
}
typedef pure3d::VectorCamera Iface;
struct Mgr { void sub_006EB050(void*, int, int, int); };
struct Obj {
    char pad[0x284];
    Mgr* stream;
};

extern "C" void __stdcall sub_0069BA80(Iface** out, int* res, Obj* o, int unused)
{
    struct Work {
        char pad[3];
        unsigned char length;
        float scale;
        int attribute, version, kind, mode;
        Vec first, third, second;
        char name[256];
    } work;
    o->stream->sub_006EB050(&work.length, 1, 1, 1);
    unsigned length = work.length;
    o->stream->sub_006EB050(work.name, length, 1, 1);
    work.name[length] = 0;
    Iface* p = new pure3d::VectorCamera;
    p->v6(work.name);
    o->stream->sub_006EB050(&work.version, 1, 4, 1);
    o->stream->sub_006EB050(&work.kind, 1, 4, 1);
    o->stream->sub_006EB050(&work.scale, 1, 4, 1);
    unsigned& scaleBits = *reinterpret_cast<unsigned*>(&work.scale);
    scaleBits = *reinterpret_cast<const volatile unsigned*>(&work.scale);
    o->stream->sub_006EB050(&work.attribute, 1, 4, 1);
    o->stream->sub_006EB050(&work.mode, 1, 4, 1);
    if (work.version <= 2) work.scale = 1.0f;
    o->stream->sub_006EB050(&work.first, 3, 4, 1);
    o->stream->sub_006EB050(&work.second, 3, 4, 1);
    o->stream->sub_006EB050(&work.third, 3, 4, 1);
    p->v7(work.kind, work.scale);
    p->v9(work.attribute);
    p->v11(work.mode);
    p->sub_006756B0(&work.first);
    p->sub_006755D0(&work.second);
    p->sub_00675640(&work.third);
    *out = p;
    *res = sub_006DC230(work.name, 0);
}

