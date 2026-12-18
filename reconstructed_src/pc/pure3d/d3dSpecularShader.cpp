// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/d3dSpecularShader.cpp (9 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 9 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::d3dSpecularShader::vfunc_24 (0x00706680, 20 B)
// By: RRutherrfordd (Founder) | Cleaned up by: Dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00706680
// tool: claude-haiku
// how: read
// verify: python portal/verify.py reports/to_submit/pc_00706680.cpp --va 0x00706680 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4' --match 'vfunc_24@d3dSpecularShader@pure3d@@|vfunc_24@d3dSpecularShader@pure3d@' --size 20

// origin-what:
// origin-tool: the portal's starter code (no AI)

// pure3d::d3dSpecularShader::vfunc_24 (PC 0x00706680, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007376F4[];
extern "C" char DAT_007680D8[];
extern "C" unsigned char DAT_00830A19;

namespace pure3d {

class d3dSpecularShader {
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
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual int vfunc_24();
};

int d3dSpecularShader::vfunc_24() {
    int result;

    result = (int)DAT_007376F4;
    if (!DAT_00830A19) {
        result = (int)DAT_007680D8;
    }
    return result;
}

} // namespace pure3d

// ============================================================================
// [VERIFIED] pure3d::d3dSpecularShader::vfunc_04 (0x007066A0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dVehicleShader::vfunc_04 (0x002829C0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x007066A0
// what: Returns the address of a fixed block in the game's data.
// tool: Claude Fable 5.2 (look-alike of 0x0004A760, names and addresses swapped)
// pure3d::d3dSpecularShader::vfunc_04 (0x007066A0, 6 bytes)
extern "C" char DAT_007FBFE8[];

namespace pure3d {

class d3dSpecularShader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void* vfunc_04();
};

void* d3dSpecularShader::vfunc_04()
{
    return DAT_007FBFE8;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dSpecularShader::vfunc_16 (0x00706B80, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::TargaHandler::vfunc_07 (0x0004A760), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dSpecularShader::vfunc_16 (0x00706B80, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007FBFA0[];

namespace pure3d {

class d3dSpecularShader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void* vfunc_16();
};

void* d3dSpecularShader::vfunc_16()
{
    return DAT_007FBFA0;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dSpecularShader::vfunc_17 (0x00706B90, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::TargaHandler::vfunc_07 (0x0004A760), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dSpecularShader::vfunc_17 (0x00706B90, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007FBE98[];

namespace pure3d {

class d3dSpecularShader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void* vfunc_17();
};

void* d3dSpecularShader::vfunc_17()
{
    return DAT_007FBE98;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dSpecularShader::vfunc_18 (0x00706BA0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::TargaHandler::vfunc_07 (0x0004A760), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dSpecularShader::vfunc_18 (0x00706BA0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007FBE50[];

namespace pure3d {

class d3dSpecularShader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void* vfunc_18();
};

void* d3dSpecularShader::vfunc_18()
{
    return DAT_007FBE50;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dSpecularShader::vfunc_19 (0x00706BB0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::TargaHandler::vfunc_07 (0x0004A760), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dSpecularShader::vfunc_19 (0x00706BB0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007FBF40[];

namespace pure3d {

class d3dSpecularShader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void* vfunc_19();
};

void* d3dSpecularShader::vfunc_19()
{
    return DAT_007FBF40;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dSpecularShader::vfunc_03 (0x00706BC0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dSpecularShader::vfunc_03 (0x00706BC0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0065B580(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class d3dSpecularShader
{
public:
    virtual d3dSpecularShader* vfunc_03(int a1);
};

d3dSpecularShader* d3dSpecularShader::vfunc_03(int a1)
{
    sub_0065B580();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dSpecularShader::vfunc_15 (0x00706BE0, 683 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Selects render settings by a global flag and sets shader constants, scaling RGB or alpha according to the stored mode and amount.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00706BE0.cpp --va 0x00706BE0 --bin pc --match sub_00706BE0@Scene
// bin: pc
// what: Selects render settings by a global flag and sets shader constants, scaling RGB or alpha according to the stored mode and amount.
// va: 0x00706BE0
// tool: claude-opus
// how: read

typedef unsigned char u8;
struct Vec4 {
  float x, y, z, w;
  Vec4() {}
  Vec4(float a, float b, float c) : x(a), y(b), z(c) {}
  float* SetW(float v) { w = v; return &x; }
};
struct G {
  void sub_0065B2A0(u8, u8, void*, u8);
  void sub_0065B510(int, int);
  void sub_0065B340(int, int, int, int);
  void sub_0065BC40(int, int, int, int, int);
  void sub_0065B3F0(int, int, int);
  void sub_0065B4A0();
  float sub_00649570();
};
#define VD(n) virtual void __stdcall n() = 0;
#define VD10(p) VD(p##0) VD(p##1) VD(p##2) VD(p##3) VD(p##4) VD(p##5) VD(p##6) VD(p##7) VD(p##8) VD(p##9)
struct IDev {
  VD10(a0) VD10(a1) VD10(a2) VD10(a3) VD10(a4) VD10(a5) VD10(a6) VD10(a7) VD10(a8) VD10(a9)
  VD(b0) VD(b1) VD(b2) VD(b3) VD(b4) VD(b5) VD(b6) VD(b7) VD(b8)
  virtual long __stdcall SetPixelShaderConstantF(unsigned int, const float*, unsigned int) = 0;
};
struct Scene {
  void sub_00706BE0(int);
};
extern "C" u8 DAT_00830a37;
extern "C" u8 DAT_00830a19;
extern "C" u8 DAT_008315ac;
extern "C" unsigned int DAT_0085d750;
extern "C" unsigned int DAT_0085d754;
extern "C" unsigned int DAT_007ec924[];
extern "C" float DAT_007359b0;
extern "C" float DAT_00763ffc;
extern "C" float DAT_007fc01c;
extern "C" float DAT_007ec4f4;
extern "C" u8 DAT_00830a50;

typedef void (__stdcall *F2)(unsigned int, unsigned int);
typedef void (__stdcall *F3)(unsigned int, unsigned int, unsigned int);
typedef void (__stdcall *F4)(unsigned int, unsigned int, unsigned int, unsigned int);

#define FLD(p, o) (*(unsigned int*)((unsigned char*)(p) + (o)))
#define PFLD(p, o) (*(void**)((unsigned char*)(p) + (o)))
#define VFN(obj, slot) ((*(void***)(obj))[(slot) / 4])

void Scene::sub_00706BE0(int) {
  register unsigned char* self = (unsigned char*)this;
  int edi = 0;
  Vec4 f4, v2;
  /* @region R0000 */

  {
    unsigned m4c = FLD(self, 0x4c);
    register unsigned char* P = (unsigned char*)PFLD(self, 0x14);
    if (m4c != FLD(P, 0x48)) {
      FLD(P, 0x48) = m4c;
      unsigned int tv = DAT_007ec924[m4c];
      void* B = PFLD(P, 4);
      ((F3)VFN(B, 0xe4))((unsigned int)B, 9, tv);
    }
  }
  ((G*)PFLD(self, 0x14))->sub_0065B2A0(self[0x48], self[0x7c], self + 0x50, DAT_00830a37);

  unsigned char* E = (unsigned char*)PFLD(PFLD(PFLD(self, 0x10), 0x21c), 0x10);

  /* @endregion */
  /* @region R0062 */
  if (DAT_00830a19) {
    if (FLD(self, 0x9c) != 0) {
      ((G*)self)->sub_0065B510(0, 0);
      edi = 1;
    }
    ((G*)PFLD(self, 0x14))->sub_0065BC40(edi, FLD(self, 0x9c), 0, 0, 0);
    bool enable = DAT_008315ac != 1;
    void* manager = *reinterpret_cast<void* volatile*>(self + 0x14);
    if (enable) {
      DAT_008315ac = 1;
      register void* B = PFLD(manager, 4);
      ((F3)VFN(B, 0xe4))((unsigned int)B, 0x1d, 1);
    }
    void* state = PFLD(self, 0x14);
    FLD(state, 0x11c) = DAT_0085d750;
    void* B2 = PFLD(state, 4);
    ((F2)VFN(B2, 0x1ac))((unsigned int)B2, static_cast<volatile unsigned&>(FLD(state, 0x11c)));
    ((G*)PFLD(self, 0x14))->sub_0065B340(1, 1, 8, 1);
    ((G*)PFLD(self, 0x14))->sub_0065B3F0(0, 5, 0);
  /* @endregion */
  /* @region R00F9 */
  } else {
    if (FLD(self, 0x80) != 0) {
      ((G*)self)->sub_0065B510(0, 0);
      edi = 1;
    }
    ((G*)PFLD(self, 0x14))->sub_0065BC40(edi, FLD(self, 0x80), 0, 0, 0);
    void* state = PFLD(self, 0x14);
    FLD(state, 0x11c) = DAT_0085d754;
    void* B2 = PFLD(state, 4);
    ((F2)VFN(B2, 0x1ac))((unsigned int)B2, static_cast<volatile unsigned&>(FLD(state, 0x11c)));
    bool disable = DAT_008315ac != 0;
    void* manager = *reinterpret_cast<void* volatile*>(self + 0x14);
    if (disable) {
      DAT_008315ac = 0;
      register void* B = PFLD(manager, 4);
      ((F3)VFN(B, 0xe4))((unsigned int)B, 0x1d, 0);
    }
    /* @endregion */
    /* @region R016D */
    ((G*)self)->sub_0065B4A0();
    ((IDev*)E)->SetPixelShaderConstantF(0, Vec4(0.0f, 0.0f, 0.0f).SetW(-(((G*)&DAT_00830a50)->sub_00649570() * DAT_007ec4f4 * DAT_007fc01c)), 1);
  }

  f4.x = 1.0f;
  f4.y = 1.0f;
  f4.z = 1.0f;
  f4.w = 1.0f;
  register unsigned long m38 = FLD(self, 0x38);
  if (m38) {
    long m1c = FLD(self, 0x1c);
    switch (m1c) {
      /* @endregion */
      /* @region R01FA */
      case 1:
      case 7: {
        float t = DAT_00763ffc - ((float)m38 * DAT_007359b0);
        f4.w = t;
      } break;
      /* @endregion */
      /* @region R021E */
      case 2:
      case 3:
      case 4:
      case 5: {
        register float t = DAT_00763ffc - ((float)m38 * DAT_007359b0);
        f4.x = f4.y = f4.z = t;
      } break;
      default:
        break;
    }
  }
  /* @endregion */
  /* @region R0248 */
  ((F4)VFN(E, 0x178))((unsigned int)E, 0x37, (unsigned int)&f4, 1);
  v2.x = 0.0f;
  v2.y = 0.5f;
  v2.z = 1.0f;
  v2.w = 1000.0f;
  ((F4)VFN(E, 0x178))((unsigned int)E, 0, (unsigned int)&v2, 1);
  /* @endregion */
}

// ============================================================================
// [VERIFIED] pure3d::d3dSpecularShader::vfunc_25 (0x007072C0, 77 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Selects a shared setting and applies the cached value through the device interface.
// ============================================================================
// bin: pc
// va: 0x007072C0
// what: Selects a shared setting and applies the cached value through the device interface.
// how: read
// tool: gpt-6.1-sol
extern "C" unsigned char DAT_00830a19;
extern "C" int DAT_0085d750;
extern "C" int DAT_0085d754;

typedef void (__stdcall *Fn72)(void* obj, int val);

struct X72 {
    char p0[4];
    void* f4;
    char p8[0x11c - 8];
    volatile int f11c;
};

struct Obj72 {
    char p0[0x14];
    X72* f14;
    void sub_00706E90();
    void sub_007066B0();
    void sub_007072C0();
};

void Obj72::sub_007072C0() {
    sub_00706E90();
    if(!DAT_00830a19)sub_007066B0();
    int value;
    if(DAT_00830a19)value=DAT_0085d750;else value=DAT_0085d754;
    X72* ptr = f14;
    ptr->f11c = value;
    void* obj = ptr->f4;
    unsigned val = ptr->f11c;
    Fn72* vt = *(Fn72**)obj;
    vt[0x1ac / 4](obj, val);
}

