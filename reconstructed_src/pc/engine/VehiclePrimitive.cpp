// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VehiclePrimitive.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 5 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::VehiclePrimitive::vfunc_09 (0x00478B00, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as renderer::VehiclePrimitive::vfunc_09 (0x0005D7B0), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::VehiclePrimitive::vfunc_09 (0x00478B00, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace renderer {

class VehiclePrimitive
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
    virtual int vfunc_09();
    char m_pad04[0x58];
    int m_Field5C; // +0x5C
};

int VehiclePrimitive::vfunc_09()
{
    return m_Field5C;
}

}

// ============================================================================
// [VERIFIED] renderer::VehiclePrimitive::vfunc_08 (0x00478D00, 465 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Draws meshes one at a time or configures the batch from the first mesh and draws only flagged entries with their indexed transforms.
// ============================================================================
// bin: pc
// va: 0x00478D00
// what: Draws meshes one at a time or configures the batch from the first mesh and draws only flagged entries with their indexed transforms.
// tool: gpt-6.3-astra
// how: read

/* @region-policy size=60 */
struct Obj {
virtual void f0();
virtual void f1();
virtual void f2();
virtual void f3();
virtual void f4();
virtual void f5();
virtual void f6();
virtual void f7();
virtual void f8();
virtual void f9();
virtual void f10();
virtual void f11();
virtual void f12();
virtual void f13();
virtual void f14();
virtual void f15();
virtual void f16();
virtual void f17(int);
virtual void f18(int);
virtual void f19(int,int);
virtual void f20();
virtual void f21();
virtual void f22();
virtual void f23();
virtual void f24();
virtual void f25();
virtual void f26();
virtual void f27(int);
virtual void f28(int);
virtual void f29(int);
virtual void f30(int);
virtual void f31();
virtual void f32();
virtual void f33();
virtual void f34(int,int);
virtual void f35(int);
 int sub_006E9820();
 void sub_0064B740(Obj*,int*,int*,int*,int);
 char pad[72];int val;
};
struct Elem {Obj* mesh;int a,b;unsigned char idx,flags;short pad;};
struct Cfg {char pad[104];};
struct Rec {char pad[16];char* data;};
struct Mat {char pad[12];Obj* draw;};
struct Global {char pad[228];Obj* obj;};
extern "C" Obj** DAT_00831688;
extern "C" Global* DAT_00831690;
struct Self {char pad[56];Elem* elems;int count;char pad40[16];unsigned char flags;char pad51[3];Cfg* cfg;Rec* rec;Mat* mat;void sub_00478D00();};
void Self::sub_00478D00(){/* @region R0000 */
 register Obj* p=DAT_00831690->obj;/* @endregion *//* @region R0099 */
 int A[64],B[64],C[64],D[64];/* @endregion *//* @region R0104 */
 if(!(flags&2)){
  for(int i=0;i<count;i++){
   (*DAT_00831688)->f17(0);
   (*DAT_00831688)->f19(0,(int)(rec->data+(elems[i].idx<<6)));
   p->f34((int)mat->draw,elems[i].mesh->val);
   (*DAT_00831688)->f18(0);
  }
  return;
 }/* @endregion *//* @region R0188 */
 Obj* d=mat->draw;
 d->f35(*(int*)((char*)cfg+0x68));
 if(elems[0].mesh->sub_006E9820()==1){
  d->f27(*(int*)((char*)cfg+0x48));
  d->f30(*(int*)((char*)cfg+0x40));
  d->f28(*(int*)((char*)cfg+0x44));
  d->f29(*(int*)((char*)cfg+0x50));
 }else{
  d->f27(*(int*)((char*)cfg+0x28));
  d->f30(0x3f800000);
  d->f28(*(int*)((char*)cfg+0x24));
  d->f29(*(int*)((char*)cfg+0x30));
 }
 int n = count; Elem *entries;
 for (int j = 0; j < n; ++j) {
  if (elems[j].flags & 1) {
   Rec *base = rec; A[j] = elems[j].mesh->val;
   entries = *static_cast<Elem* volatile*>(&elems);
   entries += j; unsigned idx = entries->idx;
   Rec* r = base;
   C[j] = (int)(r->data + (idx << 6));
   B[j] = entries->a;
   D[j] = entries->b;
  } else A[j] = 0;
  n = *static_cast<volatile int*>(&count);
 }
 p->sub_0064B740(mat->draw,A,C,B,n);
/* @endregion */}

// ============================================================================
// [VERIFIED] renderer::VehiclePrimitive::vfunc_14 (0x00478EE0, 24 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00478EE0
// what: Sets the fade ('FADE') of the vehicle's shader: the one at +0x0C of the object at +0x5C.
// tool: Claude Fable 5.2

// renderer::VehiclePrimitive::vfunc_14 (PC 0x00478EE0, 24 bytes)
namespace renderer {

struct Class_00478EE0_Shader
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(unsigned int key, int value);
};

struct Class_00478EE0_Material
{
    char m_pad00[0xC];
    Class_00478EE0_Shader* m_Shader;   // +0x0C
    void SetFade(int fade) { m_Shader->vfunc_07(0x45444146, fade); }
};

class VehiclePrimitive
{
public:
    void vfunc_14(int fade);
    char m_pad00[0x5C];
    Class_00478EE0_Material* m_Field5C;   // +0x5C
};

void VehiclePrimitive::vfunc_14(int fade)
{
    m_Field5C->SetFade(fade);
}

}

// ============================================================================
// [VERIFIED] renderer::VehiclePrimitive::vfunc_10 (0x00478F00, 38 B)
// By: RRutherrfordd (Founder) | Cleaned up by: Dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00478F00
// tool: claude-haiku
// how: read
// verify: python portal/verify.py reports/to_submit/pc_00478F00.cpp --va 0x00478F00 --bin pc --flags '/O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4' --match 'vfunc_10@VehiclePrimitive@renderer@@|vfunc_10@VehiclePrimitive@renderer@' --size 38

// unit: byte twin of xb 0x0005DB50 (renderer::VehiclePrimitive::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// origin-tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::VehiclePrimitive::vfunc_10 (0x0005DB50, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object {
    virtual void vfunc_00();
    virtual void vfunc_01();
};

namespace renderer {

class VehiclePrimitive {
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
    virtual void vfunc_10(int a1);
    char m_pad04[0x58];
    int m_Field5C; // +0x5C
};

void VehiclePrimitive::vfunc_10(int a1) {
    int value;

    if (a1) {
        ((Object *)a1)->vfunc_00();
    }
    value = m_Field5C;
    if (m_Field5C) {
        ((Object *)value)->vfunc_01();
    }
    m_Field5C = a1;
}

} // namespace renderer

// ============================================================================
// [VERIFIED] renderer::VehiclePrimitive::vfunc_03 (0x00479560, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::VehiclePrimitive::vfunc_03 (0x00479560, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00478C50(void);
extern "C" void __cdecl sub_006E9810(int);

namespace renderer {

class VehiclePrimitive
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual VehiclePrimitive* vfunc_03(int a1);
};

VehiclePrimitive* VehiclePrimitive::vfunc_03(int a1)
{
    sub_00478C50();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

