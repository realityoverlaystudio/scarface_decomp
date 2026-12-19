// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/LocomotionAction.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 6 functions matched (83.33%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] LocomotionAction::vfunc_08 (0x004195B0, 70 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Clears two locomotion flags and resets a third unless a linked object blocks that part of the reset.
// ============================================================================
// Same machine code as LocomotionAction::vfunc_08 (0x000E53E0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x004195B0
// what: Locomotion action: stops the character's movement, clears its animation state and resets several locomotion settings to zero.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0040a9b0 { void sub_0040A9B0(); };
struct C_0040aa40 { void sub_0040AA40(); };
struct C_0040aae0 { int sub_0040AAE0(unsigned int); };
struct C_0040ab40 { void sub_0040AB40(unsigned int); };
struct C_0066BEE0 { void sub_0066BEE0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_004195B0(char* value, int unused)
{
    int ptr = *(int*)((char*)(int)value + 0x10);
    int ptr2 = *(int*)((char*)ptr + 0xc);
    int ptr3 = 0;
    if (ptr2 != 0) {
        ptr3 = *(int*)((char*)ptr2 + 0x10);
    }
    ((C_0040a9b0*)ptr)->sub_0040A9B0();
    if (ptr3 != 0) {
        ((C_0066BEE0*)ptr3)->sub_0066BEE0((unsigned int)0, (unsigned int)0);
    }
    ((C_0040ab40*)*(int*)((char*)(int)value + 0x10))->sub_0040AB40((unsigned int)0);
    ((C_0040aa40*)*(int*)((char*)(int)value + 0x10))->sub_0040AA40();
    ((C_0040aae0*)*(int*)((char*)(int)value + 0x10))->sub_0040AAE0((unsigned int)0);
    return;
}

// ============================================================================
// [VERIFIED] LocomotionAction::vfunc_04 (0x00419600, 70 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Checks a flag and, when set, tests whether a value obtained through the linked object is below a threshold.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00419600.cpp --va 0x00419600 --bin pc --match sub_00419600@Class_00419600
// bin: pc
// what: Checks a flag and, when set, tests whether a value obtained through the linked object is below a threshold.
// va: 0x00419600
// tool: gpt-6.1-sol
// how: read

extern "C" float DAT_007BA798;

class Object_0041E9C0
{
public:
    bool sub_0041E9C0();
};

class Object_Float;
class Object_Virtual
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
    virtual Object_Float* vfunc_12();
};

class Object_Float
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
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual float vfunc_23();
};

struct Q{char pad[0xc];Object_Virtual*obj;Object_Virtual*get(){return obj;}};
struct Owner{char pad[0xc];Q*q;Object_Virtual*get(){Object_Virtual*r=0;if(q)r=q->get();return r;}};
class Class_00419600
{
public:
    bool sub_00419600();
    char m_pad00[0xC];
    void* m_Field0C;
    Owner* m_Field10;
};

bool Class_00419600::sub_00419600()
{
    if (((Object_0041E9C0*)m_Field0C)->sub_0041E9C0()) {
        Object_Float* f=m_Field10->get()->vfunc_12();
        return f->vfunc_23()<DAT_007BA798;
    }
    return 0;
}

// ============================================================================
// [VERIFIED] LocomotionAction::vfunc_06 (0x00419650, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as LocomotionAction::vfunc_06 (0x000E5480), which was matched first;
// its addresses and names were swapped for this function's.
// LocomotionAction::vfunc_06 (0x00419650, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_004148E0();
};

class LocomotionAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
};

void LocomotionAction::vfunc_06()
{
    m_Field08->sub_004148E0();
}

// ============================================================================
// [VERIFIED] LocomotionAction::vfunc_03 (0x00419750, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// LocomotionAction::vfunc_03 (0x00419750, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004196D0(void);
extern "C" void __cdecl sub_0043CE70(int);

class LocomotionAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual LocomotionAction* vfunc_03(int a1);
};

LocomotionAction* LocomotionAction::vfunc_03(int a1)
{
    sub_004196D0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] LocomotionAction::vfunc_07 (0x00419D40, 444 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns true after resetting state, enabling track flags, updating controller values and conditionally applying a lookup and disabling tracks.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00419D40.cpp --va 0x00419D40 --bin pc --match sub_00419D40@Self
// bin: pc
// what: Returns true after resetting state, enabling track flags, updating controller values and conditionally applying a lookup and disabling tracks.
// va: 0x00419D40
// tool: claude-opus
// how: read

extern "C" int DAT_0072F86C;
extern "C" char DAT_00731034[];
extern "C" char DAT_0072F7A8[];
void* __cdecl sub_006683B0(const char*);
extern "C" void* __cdecl sub_006DC230(const char*, int);

struct Track {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void use(void*);
    char pad[0x20];
    bool enabled;
    char tail[0x2f];
    void sub_0040E8D0(int, bool);
    __forceinline void enable(int category) { sub_0040E8D0(category, true); }
};
struct Lookup {
    Lookup* sub_00668780(void*);
};
struct Link {
    char pad[8];
    Lookup* lookup;
};
struct Config {
    Link* link;
    char pad[8];
    Track* a;
    Track* b;
    Track* c;
};
struct Destination {
    char pad[0xc];
    Config* config;
    Track tracks[3];
    char rest[0x154 - 0x10 - 3*0x54];
    int status;
    int next;
    int count;
    void sub_0040AA30();
    void sub_0040BA00(void*);
    void sub_0040AB40(int);
};
struct Source {
    float sub_00414D30(int, int);
};
struct Owner {
    void* sub_004979D0();
    bool sub_0041E990();
};
struct Controller {
    char pad[0xb8];
    void* mode;
    void sub_00573280(int);
    void sub_00572670(float, float, float);
    float sub_00572F70();
};
struct Self {
    char pad[8];
    Source* source;
    Owner* owner;
    Destination* destination;
    Controller* controller;
    char pad18[8];
    float rate;
    void sub_00419C70();
    bool sub_00419D40(void*);
};

bool Self::sub_00419D40(void*) {
    Destination* dest = destination;
    Config* config = dest->config;
    Track* volatile a = 0;
    if (config) a = config->a;
    Track* b = 0;
    if (config) b = config->b;
    Track* volatile c = 0;
    if (config) c = config->c;
    dest->sub_0040AA30();
    dest->status = DAT_0072F86C;
    dest->count = 0;
    sub_00419C70();
    dest->sub_0040BA00(owner->sub_004979D0());
    union { bool flag; int word; } value;
    *reinterpret_cast<volatile bool*>(&value.flag) = owner->sub_0041E990();
    dest->sub_0040AB40(value.word);
    Track* second = &dest->tracks[1];
    Track* first = &dest->tracks[0];
    dest = reinterpret_cast<Destination*>(reinterpret_cast<char*>(dest) + 0xb8);
    first->sub_0040E8D0(5, true);
    second->enable(5);
    reinterpret_cast<Track*>(dest)->enable(5);
    controller->sub_00573280(0);
    controller->sub_00572670(source->sub_00414D30(1, 0), source->sub_00414D30(2, 0), source->sub_00414D30(3, 0));
    rate = controller->sub_00572F70();
    static void* mode = sub_006683B0(DAT_00731034);
    if (mode != controller->mode) return true;
    {
        Link* link = destination->config->link;
        if (link) {
            Lookup* lookup = link->lookup;
            if (lookup) {
                lookup = lookup->sub_00668780(sub_006DC230(DAT_0072F7A8, 0));
                if (lookup) {
                    a->use(lookup);
                    if (b) {
                        b->use(lookup);
                        b->enabled = false;
                    }
                    Track* tertiary = c;
                    if (tertiary) tertiary->enabled = false;
                }
            }
        }
    }
    return true;
}

