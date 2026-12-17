// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/LightsVolumeObject.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] LightsVolumeObject::vfunc_00 (0x0063C880, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// LightsVolumeObject::vfunc_00 (0x0063C880, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082EC58[];

class LightsVolumeObject
{
public:
    virtual void* vfunc_00();
};

void* LightsVolumeObject::vfunc_00()
{
    return DAT_0082EC58;
}

// ============================================================================
// [VERIFIED] LightsVolumeObject::vfunc_04 (0x0063C910, 537 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: When enabled, rebuilds the lights volume from up to 100 vector properties and a float: with the volume heap selected it makes a Box3D of them, keeps it, and reg
// ============================================================================
// verify: python portal/agent.py check work/pc_0063C910_w7_6.cpp --match 'vfunc_04@LightsVolumeObject@'
// bin: pc
// va: 0x0063C910
// what: When enabled, rebuilds the lights volume from up to 100 vector properties and a float: with the volume heap selected it makes a Box3D of them, keeps it, and registers it with its owner under the name property's id, then clears the properties it used.
// tool: Claude Fable 5.1 (Claude Code)
// variant 6: GetOwner() in the first block too
// adapted from pc:0x00642D10 (VisibilityTriggerObject::vfunc_04), matched by dnb4ever

struct Vec3 { int x, y, z; };

extern "C" {
unsigned __cdecl strlen(const char*);
extern const char DAT_0075cfe8[];
extern const char DAT_0075cfe0[];
extern const char DAT_00764ce8[];
extern const char DAT_007637a8[];
extern "C" __declspec(dllimport) int __cdecl sprintf(char*, const char*, ...);
}

// a function with an exception frame: its calls are declared without extern "C" so that they may throw
void __cdecl sub_00464140(void* owner);                                   // takes the old object away from its owner
Vec3* __cdecl sub_004C11A0(Vec3* out, const char* text);                  // parses a vector
float __cdecl sub_004C0880(const char* text);                             // parses a float
unsigned int __cdecl sub_006DC230(const char* name, int);                 // a name's uid
void __cdecl sub_004640D0(void* owner, void* object, unsigned int uid);   // registers the object with its owner

// ScopedHeap, written under the name that carries its destructor's address
class Class_0043C710_and_0043C730
{
public:
    Class_0043C710_and_0043C730(int heap);
    ~Class_0043C710_and_0043C730();
    char m_pad00[0x4];
};

// math::Box3D, written under the name that carries its constructor's address
class Class_004603D0
{
public:
    Class_004603D0(int count, Vec3* points, int mode);
    char m_pad00[0x28];
};

class LightsVolumeObject {
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(bool flag);
    void sub_004444D0(bool);
    const char* sub_00444310(const char*, int);
    void sub_004453D0(const char*, int, int);
    char m_pad04[0x8];
    void* GetOwner() { return m_Field0C; }
    void* m_Field0C;             // +0x0C: the owner
    char m_pad10[0x10];
    Class_004603D0* m_Field20;   // +0x20: the volume
};

void LightsVolumeObject::vfunc_04(bool flag)
{
    sub_004444D0(flag);
    if (!flag) return;
    if (m_Field20) {
        sub_00464140(GetOwner());
        m_Field20 = 0;
    }
    int n = 0;
    volatile bool ok = true;
    union { unsigned bits; float value; } m;
    m.bits = n;
    volatile unsigned storedLength;
    Vec3 out;
    char buf[256];
    Vec3 arr[100];
    Vec3* p = arr;
    do {
        if (n>=100) break;
        sprintf(buf, DAT_0075cfe8, n);
        const char* s = sub_00444310(buf, 0);
        if (s) {
            unsigned len = strlen(s);
            storedLength=len;
            if (len) {
                register Vec3* dst = p;
                n += 1;
                p++;
                *dst = *(Vec3*)sub_004C11A0(&out, s);
            } else ok = false;
        } else ok = false;
        sub_004453D0(buf, 0, 0);
    } while (ok);
    const char* s = sub_00444310(DAT_0075cfe0, 0);
    if (s) {
        unsigned len = strlen(s);
        storedLength=len;
        if (len) m.value=sub_004C0880(s);
    }
    sub_004453D0(DAT_0075cfe0, 0, 0);
    const char* name = sub_00444310(DAT_00764ce8, 0);
    if (n > 0) {
        Class_0043C710_and_0043C730 heap(8);
        m_Field20 = new Class_004603D0(n, arr, m.bits);
        sub_004640D0(GetOwner(), m_Field20, sub_006DC230(name, 0));
    }
    sub_004453D0(DAT_00764ce8, 0, 0);
    if (sub_00444310(DAT_007637a8, 0)) sub_004453D0(DAT_007637a8, 0, 0);
}

// ============================================================================
// [VERIFIED] LightsVolumeObject::vfunc_01 (0x0063CB30, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// LightsVolumeObject::vfunc_01 (0x0063CB30, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0063C890(void);
extern "C" void __cdecl sub_0043CE70(int);

class LightsVolumeObject
{
public:
    virtual void vfunc_00();
    virtual LightsVolumeObject* vfunc_01(int a1);
};

LightsVolumeObject* LightsVolumeObject::vfunc_01(int a1)
{
    sub_0063C890();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

