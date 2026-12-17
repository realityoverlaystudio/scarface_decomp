// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/ParticleSphereGenerator.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 7 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ParticleSphereGenerator::vfunc_08 (0x006ABEC0, 846 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Emits particles along random directions from a sphere or its center.
// ============================================================================
// bin: pc
// va: 0x006ABEC0
// tool: OpenAI Codex GPT-6
// what: Emits particles along random directions from a sphere or its center.
namespace pure3d {
struct Matrix;
struct Vec {
    float x,y,z;
    void AddScaled(const Vec& v,float f) { x+=v.x*f; y+=v.y*f; z+=v.z*f; }
    void Sub(const Vec& a,const Vec& b) { x=a.x-b.x; y=a.y-b.y; z=a.z-b.z; }
    void sub_00660720(const Matrix&);
    float sub_006605D0();
    void scale(float f) { x*=f; y*=f; z*=f; }
    void add(const Vec& v) { x+=v.x; y+=v.y; z+=v.z; }
};

struct Matrix {
    float basis[12];
    Vec origin;
};

struct Random {
    unsigned a,b;
    float sub_0060D800();
};
extern "C" Random DAT_00859CF4;
extern "C" void sub_00662D00(float,float,float,float*,float*,float*);
struct Sink {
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
    virtual bool vfunc_20(const Vec&, const Vec&,float);
    char m_Field04[312];
    float m_Field13C;
};

struct ParticleSphereGenerator {
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual unsigned vfunc_08(unsigned,const Matrix&,const Matrix&,float,Sink*);
    char m_Field04[44];
    float base[2],scale[2];
};
unsigned ParticleSphereGenerator::vfunc_08(unsigned count,const Matrix& first,const Matrix& last,float dt,Sink* sink) {
    if(!count) return 0;
    unsigned made=0;
    float p0=scale[0]*base[0];
    float p1=scale[1]*base[1];
    Vec pos=first.origin;
    Vec step; step.Sub(last.origin,pos);
    float inv=1.f/count;
    step.scale(inv);
    dt*=inv;
    step.scale(1.f-sink->m_Field13C);
    float time=0;
    if(p0!=0.f) {
        for(unsigned i=0;i<count;i++) {
            float a=DAT_00859CF4.sub_0060D800()*3.1415927f;
            float b=DAT_00859CF4.sub_0060D800()*3.1415927f;
            float dist = (float)(DAT_00859CF4.sub_0060D800() * p1);
            float x,y,z;
            sub_00662D00(p0,a,b,&x,&y,&z);
            Vec dir={x,y,z};
            dir.sub_00660720(first);
            Vec out=dir;
            dir.sub_006605D0();
            out.add(pos);
            out.AddScaled(dir,dist);
            if(!sink->vfunc_20(dir,out,time)) break;
            ++made;
            pos.add(step);
            time+=dt;
        }
    } else {
        for(unsigned i=0;i<count;i++) {
            float a=DAT_00859CF4.sub_0060D800()*3.1415927f;
            float b=DAT_00859CF4.sub_0060D800()*3.1415927f;
            float dist = (float)(DAT_00859CF4.sub_0060D800() * p1);
            Vec dir;
            sub_00662D00(1.f,a,b,&dir.x,&dir.y,&dir.z);
            dir.sub_00660720(first);
            dir.sub_006605D0();
            Vec out = {
                (float)((float)(dir.x*dist)+first.origin.x),
                (float)((float)(dir.y*dist)+first.origin.y),
                (float)((float)(dir.z*dist)+first.origin.z)
            };
            if(!sink->vfunc_20(dir,out,0.f)) break;
            ++made;
        }
    }
    return made;
}
}

// ============================================================================
// [VERIFIED] pure3d::ParticleSphereGenerator::vfunc_09 (0x006AC210, 34 B)
// By: NoahBPeterson | Cleaned up by: Dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006AC210
// tool: claude-haiku
// how: read
// verify: python portal/verify.py reports/to_submit/pc_006AC210.cpp --va 0x006AC210 --bin pc --flags '/O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4' --match 'vfunc_09@ParticleSphereGenerator@pure3d@@|vfunc_09@ParticleSphereGenerator@pure3d@' --size 34

// Same machine code as pure3d::ParticleSphereGenerator::vfunc_09 (Proto 0x002572D0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleSphereGenerator::vfunc_09 (Proto 0x006AC210, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class ParticleSphereGenerator {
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
    virtual int vfunc_09(int a1, int a2);
    char m_pad04[0x34];
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
};

int ParticleSphereGenerator::vfunc_09(int a1, int a2) {
    if (a1 != 3) {
        if (a1 == 6) {
            m_Field38 = a2;
            return a2;
        }
    } else {
        m_Field3C = a2;
    }
    return a1;
}

} // namespace pure3d

// ============================================================================
// [VERIFIED] pure3d::ParticleSphereGenerator::vfunc_10 (0x006AC240, 22 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::ParticleSphereGenerator::vfunc_10 (Proto 0x00257300), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleSphereGenerator::vfunc_10 (Proto 0x006AC240, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0072F994;

namespace pure3d {

class ParticleSphereGenerator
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
    virtual float vfunc_10(int a1);
    char m_pad04[0x34];
    float m_Field38; // +0x38
};

float ParticleSphereGenerator::vfunc_10(int a1)
{
    if (a1 != 6) {
        return DAT_0072F994;
    }
    return m_Field38;
}

}

// ============================================================================
// [VERIFIED] pure3d::ParticleSphereGenerator::vfunc_11 (0x006AC260, 12 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006AC260.cpp --va 0x006AC260 --bin pc --match 'vfunc_11@ParticleSphereGenerator@pure3d@@|vfunc_11@ParticleSphereGenerator@pure3d@'
// bin: pc
// va: 0x006AC260
// unit: byte twin of xb 0x002A5EF0 (pure3d::ParticleSphereGenerator::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::ParticleSphereGenerator::vfunc_11 (Proto 0x00257320), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleSphereGenerator::vfunc_11 (Proto 0x002A5EF0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class ParticleSphereGenerator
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
    virtual int vfunc_11();
    char m_pad04[0x34];
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
};

int ParticleSphereGenerator::vfunc_11()
{
    m_Field38 = 0x3F800000;
    m_Field3C = 0x3F800000;
    return 0x3F800000;
}

}

// ============================================================================
// [VERIFIED] pure3d::ParticleSphereGenerator::vfunc_07 (0x006AC590, 135 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Updates two output values from the first pair of array entries, using a blend helper or each entry's method by mode.
// ============================================================================
// bin: pc
// va: 0x006AC590
// what: Updates two output values from the first pair of array entries, using a blend helper or each entry's method by mode.
// how: read
// tool: claude-haiku
extern "C" float __cdecl sub_00670320(int, int, int, int);

struct Sub3 {
    void sub_0066F280(int a, float* out);
};

struct Item {
    char p[8];
    int f8;
    int fc;
};

struct S {
    char p0[0xc];
    unsigned char b0c;
    char p1[0x14 - 0x0d];
    int f14;
    int f18;
    int f1c;
    int pad20;
    Item** arr;
    char p2[0x30 - 0x28];
    float f30;
    float f34;

    void sub_006AC590(int a);
};

void S::sub_006AC590(int a) {
    if ((unsigned)f18 <= 0)
        return;
    if (b0c == 1) {
        Item* p = arr[f1c];
        Item* q = arr[f1c + 1];
        f30 = sub_00670320(p->f8, q->f8, f14, a);
        f34 = sub_00670320(p->fc, q->fc, f14, a);
    } else {
        Item* p = arr[f1c];
        ((Sub3*)(void*)p->f8)->sub_0066F280(a, &f30);
        ((Sub3*)(void*)p->fc)->sub_0066F280(a, &f34);
    }
}

// ============================================================================
// [VERIFIED] pure3d::ParticleSphereGenerator::vfunc_05 (0x006ACBD0, 31 B)
// By: RRutherrfordd (Founder) | Cleaned up by: Dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006ACBD0
// tool: claude-haiku
// how: read
// verify: python portal/verify.py reports/to_submit/pc_006ACBD0.cpp --va 0x006ACBD0 --bin pc --flags '/O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4' --match 'vfunc_05@ParticleSphereGenerator@pure3d@@|vfunc_05@ParticleSphereGenerator@pure3d@' --size 31

// unit: byte twin of xb 0x002A6890 (pure3d::ParticleSphereGenerator::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// origin-tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::ParticleSphereGenerator::vfunc_05 (Proto 0x00257CA0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleSphereGenerator::vfunc_05 (Proto 0x002A6890, 31 bytes)

struct Object {
    int sub_006ACA60(int);
};

extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class ParticleSphereGenerator {
  public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int ParticleSphereGenerator::vfunc_05() {
    Object *value;

    value = (Object *)sub_006E97D0(64);
    if (value) {
        return value->sub_006ACA60((int)this);
    }
    return 0;
}

} // namespace pure3d

// ============================================================================
// [VERIFIED] pure3d::ParticleSphereGenerator::vfunc_03 (0x006ACC30, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleSphereGenerator::vfunc_03 (0x006ACC30, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006ACB60(void);
extern "C" void __cdecl sub_006E9810(int);

namespace pure3d {

class ParticleSphereGenerator
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ParticleSphereGenerator* vfunc_03(int a1);
};

ParticleSphereGenerator* ParticleSphereGenerator::vfunc_03(int a1)
{
    sub_006ACB60();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

