// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/DefaultFrameControllerHandler.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::DefaultFrameControllerHandler::vfunc_04 (0x0066A580, 116 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns whether the tag matches one of 14 accepted constants.
// ============================================================================
// bin: pc
// va: 0x0066A580
// what: Returns whether the tag matches one of 14 accepted constants.
// tool: floor-recovery
// how: read

extern "C" bool __stdcall sub_0066A580(unsigned int tag) {
    switch (tag) {
    case 0x4e525450u:
    case 0x00584554u:
    case 0x00475142u:
    case 0x004d4143u:
    case 0x00505845u:
    case 0x4554494cu:
    case 0x00584645u:
    case 0x44414853u:
    case 0x53595350u:
    case 0x4e525453u:
    case 0x4e525453u + 0x04f701fdu:
    case 0x4e525453u + 0x04f701fdu + 3u:
    case 0x54525650u:
    case 0x58545256u:
        return true;
    default:
        return false;
    }
}

// ============================================================================
// [VERIFIED] pure3d::DefaultFrameControllerHandler::vfunc_05 (0x0066B630, 1829 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Reads a direction code, amount, and names from the stream and returns a controller configured by tag, or null for an unrecognized tag.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0066B630.cpp --va 0x0066B630 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4' --match sub_0066B630@20
// bin: pc
// what: Reads a direction code, amount, and names from the stream and returns a controller configured by tag, or null for an unrecognized tag.
// va: 0x0066B630
// tool: floor-recovery
// how: read

extern "C" void* __cdecl memset(void*,int,unsigned);
extern "C" void _ReadWriteBarrier();
struct Rd { void sub_006EB050(void*, int, int, int); };
struct Game { char pad[0x284]; void* rd; };
struct VObj {
  virtual int v0() = 0; virtual int v1() = 0; virtual int v2() = 0; virtual int v3() = 0;
  virtual int v4(void*, int) = 0; virtual int v5() = 0; virtual int v6(int) = 0; virtual int v7() = 0;
  virtual int v8() = 0; virtual int v9() = 0; virtual int v10() = 0; virtual int v11() = 0;
  virtual int v12() = 0; virtual void* v13() = 0; virtual int v14() = 0; virtual int v15() = 0;
  virtual int v16() = 0; virtual int v17() = 0; virtual int v18(int) = 0; virtual int v19() = 0;
  virtual int v20(int) = 0; virtual int v21() = 0; virtual int v22() = 0; virtual int v23() = 0;
  virtual int v24() = 0; virtual int v25() = 0; virtual int v26(int, int, int) = 0;
};
struct Ctx {
  void* sub_0069EB50(); void* sub_006A2C90(); void* sub_0069F590(); void* sub_006A27C0();
  void* sub_006A19E0(); void* sub_006A1380(); void* sub_006A2AA0(); void* sub_006A1C50();
  void* sub_006A16B0(); void* sub_0066D200();
  void sub_0069ED30(void*); void sub_006A29E0(void*); void sub_0069F620(void*); void sub_006A1E60(void*);
  void sub_006A1BC0(void*); void sub_006A1800(void*); void sub_006A1560(void*); void sub_006A1A00(void*);
  void sub_0066DB60(void*);
};
struct Str { const char* p; };
extern "C" char DAT_0072FA08,DAT_00737850, DAT_00737858, DAT_00737890;
extern "C" void* __cdecl OperatorNew_Lib(unsigned int);
extern "C" int __cdecl sub_006683B0(void*);
extern "C" void* __cdecl sub_0066B570(VObj*, void*);
extern "C" void* __cdecl sub_0066B600(VObj*, void*);
extern "C" void* __cdecl sub_0066B5A0(VObj*, void*);
extern "C" void* __cdecl sub_0066B5D0(VObj*, void*);
extern "C" void* __cdecl sub_0046CAA0(VObj*, void*);
extern "C" void* __cdecl sub_00471E90(VObj*, void*);
extern "C" void* __cdecl sub_00475900(VObj*, void*);

__forceinline void Prefix(VObj* esi, int a0, const unsigned& dir, int amount,int handle) {
    esi->v6(a0);
    esi->v26(handle, 0, 0);
    esi->v18(dir);
    esi->v20(amount);
}

extern "C" void* __stdcall sub_0066B630(int a0, unsigned tag, unsigned flag, Game* self, VObj* a4)
{
    /* @region R0000 */unsigned code;union{Str s;int tmp;volatile int converted;};unsigned&dir=code;int amount;void*loc;/* @endregion */

    ((Rd*)self->rd)->sub_006EB050(&code, 1, 4, 1);
    switch (code) {
    case 0x444c4f48: dir = 1; break;
    case 0x445746: dir = 2; break;
    case 0x44464b42: dir = 5; break;
    case 0x4b424446: dir = 4; break;
    case 0x4b434142: dir = 3; break;
    default: dir = 0; break;
    }
    if (flag < 1) { float f;
        ((Rd*)self->rd)->sub_006EB050(&f, 1, 4, 1);
        converted=(int)f;amount=converted;
    } else {
        ((Rd*)self->rd)->sub_006EB050(&tmp, 1, 4, 1);
        amount = tmp;_ReadWriteBarrier();
    }
    {((Rd*)self->rd)->sub_006EB050(&tmp, 1, 4, 1);
    if (tmp != 0) amount = 0;}char nameA[256],nameB[256];{unsigned len;unsigned char b;
    ((Rd*)self->rd)->sub_006EB050(&b, 1, 1, 1);
    ((Rd*)self->rd)->sub_006EB050(nameA, len=b, 1, 1);
    nameA[len] = 0;
    ((Rd*)self->rd)->sub_006EB050(&b, 1, 1, 1);
    ((Rd*)self->rd)->sub_006EB050(nameB, len=b, 1, 1);
    nameB[len] = 0;}

    int handle=0;
    if(tag!=0x53595350&&tag!=0x584645){int key=sub_006683B0(nameB);s.p=&DAT_0072FA08;handle=a4->v4(&s,key);}
    /* @region R01AA */ VObj* esi;memset(&esi,0,4);
    switch(tag){ /* @endregion */
    case 0x4d4143: {  // CAM
        void* p = OperatorNew_Lib(0xb0);
        esi = p ? (VObj*)((Ctx*)p)->sub_0069EB50() : 0;
        Prefix(esi, a0, dir, amount,handle);
        loc = sub_0066B570(a4, nameA);
        if (loc) ((Ctx*)esi)->sub_0069ED30(loc);
        return esi;
    }
    case 0x475142: {  // BQG
        void* p = OperatorNew_Lib(0x38);
        esi = p ? (VObj*)((Ctx*)p)->sub_006A2C90() : 0;
        Prefix(esi, a0, dir, amount,handle);
        loc = sub_0066B600(a4, nameA);
        if (loc) ((Ctx*)esi)->sub_006A29E0(**(void***)((char*)loc + 0x44));
        return esi;
    }
    case 0x505845: {  // EXP
        void* p = OperatorNew_Lib(0x44);
        esi = p ? (VObj*)((Ctx*)p)->sub_0069F590() : 0;
        Prefix(esi, a0, dir, amount,handle);
        loc = sub_0066B5A0(a4, nameA);
        if (loc) ((Ctx*)esi)->sub_0069F620(loc);
        return esi;
    }
    case 0x44414853: {  // SHAD
        void* p = OperatorNew_Lib(0x38);
        esi = p ? (VObj*)((Ctx*)p)->sub_006A27C0() : 0;
        Prefix(esi, a0, dir, amount,handle);
        int id = sub_006683B0(nameA);
        s.p=&DAT_00737850;loc=(void*)a4->v4(&s,id);if(loc){((Ctx*)esi)->sub_006A29E0(loc);_ReadWriteBarrier();}
        return esi;
    }
    case 0x584554: {  // TEX
        void* p = OperatorNew_Lib(0x38);
        esi = p ? (VObj*)((Ctx*)p)->sub_006A2AA0() : 0;
        Prefix(esi, a0, dir, amount,handle);
        loc = sub_0046CAA0(a4, nameA);
        if (loc) ((Ctx*)esi)->sub_006A29E0(loc);
        return esi;
    }
    case 0x4554494c: {  // LITE
        void* p = OperatorNew_Lib(0xb0);
        esi = p ? (VObj*)((Ctx*)p)->sub_006A1C50() : 0;
        Prefix(esi, a0, dir, amount,handle);
        loc = sub_0066B5D0(a4, nameA);
        if (loc) ((Ctx*)esi)->sub_006A1E60(loc);
        return esi;
    }
    case 0x4e525450: {  // PTRN
        void* p = OperatorNew_Lib(0x3c);
        esi = p ? (VObj*)((Ctx*)p)->sub_0066D200() : 0;
        Prefix(esi, a0, dir, amount,handle);
        loc = sub_00471E90(a4, nameA);
        if (loc) ((Ctx*)esi)->sub_0066DB60(((VObj*)loc)->v13());
        return esi;
    }
    case 0x584645: case 0x53595350: {  // EFX / PSYS
        void* p = OperatorNew_Lib(0x50);
        esi = p ? (VObj*)((Ctx*)p)->sub_006A1380() : 0;
        goto effects;
    }
    case 0x53495650: {  // PVIS
        void* p = OperatorNew_Lib(0x50);
        esi = p ? (VObj*)((Ctx*)p)->sub_006A19E0() : 0;
        Prefix(esi, a0, dir, amount,handle);
        int id=sub_006683B0(nameA);s.p=&DAT_00737858;loc=(void*)a4->v4(&s,id);if(loc)((Ctx*)esi)->sub_006A1BC0(loc);
        return esi;
    }
    case 0x58545256: {  // VRTX
        void* p = OperatorNew_Lib(0x38);
        esi = p ? (VObj*)((Ctx*)p)->sub_006A16B0() : 0;
        Prefix(esi, a0, dir, amount,handle);
        loc = sub_00475900(a4, nameA);
        if (loc) ((Ctx*)esi)->sub_006A1800(loc);
        return esi;
    }
    }
    return esi;
 effects: esi->v6(a0);esi->v18(dir);esi->v20(amount);int id=sub_006683B0(nameA);s.p=&DAT_00737890;void* res=(void*)a4->v4(&s,id);if(res)((Ctx*)esi)->sub_006A1560(res);
    return esi;
}

// ============================================================================
// [VERIFIED] pure3d::DefaultFrameControllerHandler::vfunc_03 (0x006912B0, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::BaseObject::vfunc_00 (0x00026BB0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::DefaultFrameControllerHandler::vfunc_03 (0x006912B0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073523C[];
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class DefaultFrameControllerHandler
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual DefaultFrameControllerHandler* vfunc_03(int a1);
};

DefaultFrameControllerHandler* DefaultFrameControllerHandler::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_0073523C;
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

