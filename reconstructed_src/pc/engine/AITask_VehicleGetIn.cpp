// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AITask_VehicleGetIn.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 6 functions matched (83.33%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_VehicleGetIn::vfunc_37 (0x005163C0, 74 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Looks up an object from a stored handle, notifies it unless a flag is set, and then sets a status byte to 255.
// ============================================================================
// bin: pc
// va: 0x005163C0
// what: Looks up an object from a stored handle, notifies it unless a flag is set, and then sets a status byte to 255.
// how: read
// tool: x86-msvc71-q27-auto-r002 (fine-tuned local model)
extern "C" char DAT_007B8C70[];
extern "C" char DAT_007C9160[];
extern "C" int __cdecl sub_00443A00(int);
extern "C" int __cdecl sub_00443A30(int, int);
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

struct Obj_005163C0 {
    void sub_006383E0(int);
};

class Class_005163C0 {
  public:
    void sub_005163C0();
    char m_pad00[0x20];
    int m_Field20;
    char m_pad24[0x2C];
    int m_Field50;
    char m_pad54[0xF];
    bool m_Field63;
    unsigned char m_Field64;
};

void Class_005163C0::sub_005163C0() {
    int value1 = sub_00443A00(m_Field20);
    int value2 = m_Field50;
    int value3 = sub_00443A30(value2, 0);
    int ptr = sub_007027CC(value3, 0, (int)DAT_007B8C70, (int)DAT_007C9160, 0);
    if (ptr && !m_Field63) {
        ((Obj_005163C0 *)ptr)->sub_006383E0(value1);
    }
    m_Field64 = 255;
}

// ============================================================================
// [VERIFIED] AITask_VehicleGetIn::vfunc_39 (0x00516410, 98 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Looks up a related object and resets it if it matches the expected value, then clears this object's stored fields.
// ============================================================================
// bin: pc
// va: 0x00516410
// what: Looks up a related object and resets it if it matches the expected value, then clears this object's stored fields.
// tool: claude-haiku
class Mid_00516410 {
public:
    int sub_005724F0();
    void sub_006383E0(int a);
};

extern "C" int sub_00443A00(int a);
extern "C" int sub_00443A30(int a, int b);
extern "C" Mid_00516410* sub_007027CC(int a, int b, char* c, char* d, int e);
extern "C" char DAT_007b8c70[];
extern "C" char DAT_007c9160[];

class Obj_00516410 {
public:
    void sub_00516410();
    char pad0[0x20];
    int m20;
    char pad1[0x4c - 0x24];
    int m4c;
    int m50;
    char pad2[0x62 - 0x54];
    unsigned char m62;
};

void Obj_00516410::sub_00516410() {
    int ebp = sub_00443A00(m20);
    int m = m50;
    int r = sub_00443A30(m, 0);
    Mid_00516410* edi = sub_007027CC(r, 0, DAT_007b8c70, DAT_007c9160, 0);
    if (edi != 0) {
        if (edi->sub_005724F0() == ebp) {
            edi->sub_006383E0(0);
        }
    }
    m4c = 0;
    m50 = 0;
    m62 = 0;
}

// ============================================================================
// [VERIFIED] AITask_VehicleGetIn::vfunc_00 (0x00517110, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_VehicleGetIn::vfunc_00 (0x00517110, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00823FAC[];

class AITask_VehicleGetIn
{
public:
    virtual void* vfunc_00();
};

void* AITask_VehicleGetIn::vfunc_00()
{
    return DAT_00823FAC;
}

// ============================================================================
// [VERIFIED] AITask_VehicleGetIn::vfunc_40 (0x00517120, 437 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Updates the tracked vehicle, its owner link and cached position, then returns a configured value if a vehicle is selected or zero otherwise.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00517120.cpp --va 0x00517120 --bin pc --match sub_00517120@Class_00517120
// bin: pc
// what: Updates the tracked vehicle, its owner link and cached position, then returns a configured value if a vehicle is selected or zero otherwise.
// va: 0x00517120
// tool: gpt-6.2-sol
// how: read

/* @region-policy size=60 */
extern "C" void _ReadWriteBarrier();
struct Vec3 {
    float x;
    float y;
    float z;
};

struct Object {
    void sub_006383E0(void*);
    void* sub_005724F0();
};

struct Target {
    char pad_00[0x10];
    int unk10;
    char pad_14[0x50];
    Vec3 pos;
};

struct Owner {
    char pad_00[0x190];
    int unk190;
};

extern "C" float DAT_00746564;
extern "C" char DAT_00740C44[];
extern "C" char DAT_007B8C70[];
extern "C" char DAT_007C9160[];
extern "C" Owner* __cdecl sub_00443A00(int);
extern "C" void* __cdecl sub_00443A30(int, int);
extern "C" int __cdecl sub_004920B0(const char*, int) throw(...);
extern "C" Target* __cdecl sub_007027CC(void*, int, const void*, const void*, int);

inline Target* CastVehicle(void* p) {
    return sub_007027CC(p, 0, DAT_007B8C70, DAT_007C9160, 0);
}

class Class_00517120 {
public:
    int sub_00517120();
    Target* sub_00516ED0(Target*, Vec3*);

    char m_pad00[0x20];
    int m_Field20;
    char m_pad24[0x2C];
    int m_Field50;
    float m_Field54;
    float m_Field58;
    float m_Field5C;
    char m_pad60[0x1];
    bool m_Field61;
    bool m_Field62;
    bool m_Field63;
};

int Class_00517120::sub_00517120() {/* @region R0000 */
    Owner* owner = sub_00443A00(m_Field20);/* @endregion *//* @region R006C */
    if (m_Field62) {
        m_Field63 = false;
        m_Field61 = false;
    }/* @endregion *//* @region R007E */
    if (!m_Field50) {
        int id = owner->unk190;
        m_Field50 = id;
        Target* t = CastVehicle(sub_00443A30(id, 0));
        if (t) {
            m_Field54 = t->pos.x;
            m_Field58 = t->pos.y;
            m_Field5C = t->pos.z;
        }
    }/* @endregion *//* @region R00D3 */
    _ReadWriteBarrier();/* @endregion *//* @region R013A */
    const int currentId=m_Field50;
    _ReadWriteBarrier();
    Target* cur=CastVehicle(sub_00443A30(currentId,0));/* @endregion *//* @region R01A0 */
    Vec3 pos;
    Target* next = sub_00516ED0(cur, &pos);
    bool copyPos = false;
    if (next != cur) {
        if (cur && ((Object*)cur)->sub_005724F0() == owner && !m_Field63) {
            ((Object*)cur)->sub_006383E0(0);
        }
        if (next) {
            m_Field50 = next->unk10;
            if (!m_Field63) {
                ((Object*)next)->sub_006383E0(owner);
            }
        } else {
            m_Field50 = 0;
        }
        cur = next;
        copyPos = true;
    } else {
        if (!cur) {
            return 0;
        }
        float dz = pos.z - m_Field5C;
        float dy = pos.y - m_Field58;
        float dx = pos.x - m_Field54;
        if (dx * dx + dy * dy + dz * dz > DAT_00746564) {
            copyPos = true;
        }
    }
    if (copyPos) {
        const int x = (volatile int&)pos.x;
        const int y = (volatile int&)pos.y;
        const int z = (volatile int&)pos.z;
        (int&)m_Field54 = x;
        (int&)m_Field58 = y;
        (int&)m_Field5C = z;
    }
    if (cur) {
        m_Field50 = cur->unk10;
        _ReadWriteBarrier();
        static int s_val = sub_004920B0(DAT_00740C44, 0);
        return s_val;
    }
    return 0;
/* @endregion */}

// ============================================================================
// [VERIFIED] AITask_VehicleGetIn::vfunc_01 (0x00517320, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_VehicleGetIn::vfunc_01 (0x00517320, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005170B0(void);
extern "C" void __cdecl sub_0043CE70(int);

class AITask_VehicleGetIn
{
public:
    virtual void vfunc_00();
    virtual AITask_VehicleGetIn* vfunc_01(int a1);
};

AITask_VehicleGetIn* AITask_VehicleGetIn::vfunc_01(int a1)
{
    sub_005170B0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

