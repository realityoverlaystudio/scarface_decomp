// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ActiveWheeledVehicleObject.cpp (16 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 16 of 17 functions matched (94.12%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_02 (0x00632860, 60 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveWheeledVehicleObject::vfunc_02 (0x002139B0), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveWheeledVehicleObject::vfunc_02 (0x00632860, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    void sub_004C4080(int);
};

struct Field67C
{
    void sub_00438400(int);
};

extern "C" void __cdecl sub_00636AE0(int);
extern "C" void __stdcall sub_00638BB0(int);

class ActiveWheeledVehicleObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1);
    int sub_004D1690();
    char m_pad04[0xC];
    Field10* m_Field10; // +0x10
    char m_pad14[0x668];
    Field67C m_Field67C; // +0x67C
};

void ActiveWheeledVehicleObject::vfunc_02(int a1)
{
    sub_00638BB0(a1);
    m_Field67C.sub_00438400(a1);
    if (m_Field10) {
        m_Field10->sub_004C4080(a1);
    }
    sub_00636AE0(sub_004D1690());
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_18 (0x006328A0, 109 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006328A0
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// ActiveWheeledVehicleObject::vfunc_18 (PC 0x006328A0, 109 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

class Class_004C3470
{
public:
    Class_004C3470(int, int);
    char m_pad00[0x1C];
};

class ActiveWheeledVehicleObject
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
    char m_pad04[0xC];
    int m_Field10; // +0x10
    char m_pad14[0x34];
    int m_Field48; // +0x48
    char m_pad4C[0x630];
    int m_Field67C; // +0x67C
};

void ActiveWheeledVehicleObject::vfunc_18()
{
    m_Field10 = (int)(new Class_004C3470((int)(&m_Field48), (int)(&m_Field67C)));
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_19 (0x00632910, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveWheeledVehicleObject::vfunc_19 (0x00213A20), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveWheeledVehicleObject::vfunc_19 (0x00632910, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field67C
{
    void sub_004E5E30(int);
};

extern "C" void __stdcall sub_00636560(int);

class ActiveWheeledVehicleObject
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
    virtual void vfunc_19(int a1);
    char m_pad04[0x678];
    Field67C m_Field67C; // +0x67C
};

void ActiveWheeledVehicleObject::vfunc_19(int a1)
{
    sub_00636560(a1);
    m_Field67C.sub_004E5E30(a1);
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_10 (0x00632B10, 11 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveWheeledVehicleObject::vfunc_10 (0x00213BF0), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveWheeledVehicleObject::vfunc_10 (0x00632B10, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004E6470();
};

class ActiveWheeledVehicleObject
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
};

void ActiveWheeledVehicleObject::vfunc_10()
{
    ((Object*)(int)this + 1668)->sub_004E6470();
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_08 (0x00632BD0, 115 B)
// By: RRutherrfordd (Founder) | Cleaned up by: Dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00632BD0
// tool: claude-haiku
// how: read
// verify: python portal/verify.py reports/to_submit/pc_00632BD0.cpp --va 0x00632BD0 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4' --match 'vfunc_08@ActiveWheeledVehicleObject@@|vfunc_08@ActiveWheeledVehicleObject@' --size 115

// origin-tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_00632BD0 (PC 0x00632BD0, 115 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Unk_00632BD0_2 {
    char pad_00[0x20];    /* off 0x0 */
    unsigned short unk20; /* off 0x20 */
};

struct Field67C {
    void sub_004E5E60(int, unsigned short);
};

struct Object {
    int sub_004BF5D0(int);
};

extern "C" Object DAT_0082E2C0;
extern "C" int DAT_0082E2C4;
extern "C" int __cdecl sub_00443A00(int);
extern "C" void __cdecl sub_006364F0(void);

class Class_00632BD0 {
  public:
    void sub_00632BD0();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x648];
    int m_Field658; // +0x658
    char m_pad65C[0x20];
    Field67C m_Field67C; // +0x67C
    char m_pad67D[0x57];
    int m_Field6D4; // +0x6D4
};

void Class_00632BD0::sub_00632BD0() {
    unsigned short value;

    sub_006364F0();
    if (sub_00443A00(m_Field658)) {
        value = ((Unk_00632BD0_2 *)m_Field0C)->unk20;
        m_Field67C.sub_004E5E60(sub_00443A00(m_Field658) + 236, value);
    }
    if (DAT_0082E2C0.sub_004BF5D0(DAT_0082E2C4)) {
        m_Field6D4 = DAT_0082E2C0.sub_004BF5D0(DAT_0082E2C4) + 36;
    }
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_09 (0x00632C50, 150 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00632C50
// verify: --match '?sub_00639CE0@ActiveWheeledVehicleObject@@'
// what: ActiveWheeledVehicleObject's create internal state: the base's, then the intention calculator is set
// what: up on the engines and becomes the player intention, and the wheel turn angle follows the steering drop-off at the current speed.
// tool: Claude Opus 5.5
// Written from SPEC-024 (docs/cleanroom) and the game's own code.

#include <string.h>

namespace math {
struct Vector
{
    float x;
    float y;
    float z;
};
}

class Class_0043C710_and_0043C730
{
public:
    Class_0043C710_and_0043C730(int heap);
    ~Class_0043C710_and_0043C730();
    int m_Field00;
};

class VehicleObject;
class VehicleTemplate;
class WheeledVehicleTemplate;

// A script-object pointer built from a pointer.
class Class_004BF590
{
public:
    Class_004BF590(void* object) { sub_004BF590(object); }
    void sub_004BF590(void* object);
    unsigned int m_Handle;
};

// The engine's motion state; its first float is the speed.
struct Class_MotionState
{
    float m_Speed;
};

// The vehicle's engine object (0x5D4 bytes).
class Class_VehicleEngine
{
public:
    const Class_MotionState& GetMotionState() const { return m_Motion; }
    int m_Field000;
    char m_Pad004[0x1C0];
    Class_MotionState m_Motion;     // +0x1C4
    char m_Pad1C8[0x40C];
};

// ActiveVehicleObject, named for its constructor and destructor.
class Class_00638970_and_00638AB0
{
public:
    Class_00638970_and_00638AB0(VehicleObject* vehicle, VehicleTemplate* vehicleTemplate);
    ~Class_00638970_and_00638AB0();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void sub_00639CE0();
    Class_VehicleEngine* GetEngine() { return &m_Engine; }
    void SetIntentions(void* intention) { m_PlayerIntention = intention; }
    char m_Pad04[0x3C];
    void* m_PlayerIntention;            // +0x040
    bool m_EngineCreated;               // +0x044
    Class_VehicleEngine m_Engine;       // +0x048
    char m_Pad61C[0x28];
    int m_SpawnType;                    // +0x644
    char m_Pad648[0x10];
};

class Class_004E5B70;

// PlayerWheeledVehicleIntentionCalculator (0x20 bytes).
class Class_004CB2A0_and_004CB200
{
public:
    Class_004CB2A0_and_004CB200();
    ~Class_004CB2A0_and_004CB200();
    void sub_004CB170(Class_004E5B70* wheeledEngine, Class_VehicleEngine* engine);      // init
    char m_Pad00[0x20];
};

// The steering block of the physics attributes.
class Class_SteeringAttributes
{
public:
    float sub_004E5520(float speed) const;  // the steering drop-off at a speed
};

struct Class_PhysicsAttributes
{
    char m_Pad000[0x108];
    Class_SteeringAttributes m_Steering;    // +0x108
};

// The wheeled engine wrapper (0x124 bytes).
class Class_004E5B70
{
public:
    Class_004E5B70(Class_VehicleEngine* engine);
    const Class_PhysicsAttributes* sub_004C6B90();      // the physics attributes
    void SetMaxWheelTurnAngle(float angle) { m_MaxWheelTurnAngle = angle; }
    char m_Pad00[0x20];
    float m_MaxWheelTurnAngle;      // +0x20
    char m_Pad24[0x100];
};

class ActiveWheeledVehicleObject : public Class_00638970_and_00638AB0
{
public:
    ActiveWheeledVehicleObject(VehicleObject* vehicle, WheeledVehicleTemplate* wheeledTemplate);
    virtual void sub_00639CE0();
    void UpdateSteeringDropOff()
    {
        const Class_PhysicsAttributes* properties = m_WheeledEngine.sub_004C6B90();
        if (!properties) {
            return;
        }
        const Class_MotionState& motion = GetEngine()->GetMotionState();
        float angle = properties->m_Steering.sub_004E5520(motion.m_Speed);
        m_WheeledEngine.SetMaxWheelTurnAngle(angle);
    }
    Class_004BF590 m_WheeledTemplate;                   // +0x658
    Class_004CB2A0_and_004CB200 m_Intention;            // +0x65C
    Class_004E5B70 m_WheeledEngine;                     // +0x67C
    unsigned int m_CoverIds[4];                         // +0x7A0
    math::Vector m_CoverPosition;                       // +0x7B0
    bool m_CoverMade;                                   // +0x7BC
};

void ActiveWheeledVehicleObject::sub_00639CE0()
{
    Class_0043C710_and_0043C730 heap(13);
    Class_00638970_and_00638AB0::sub_00639CE0();
    m_Intention.sub_004CB170(&m_WheeledEngine, GetEngine());
    SetIntentions(&m_Intention);
    UpdateSteeringDropOff();
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_00 (0x006333C0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveWheeledVehicleObject::vfunc_00 (0x006333C0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00632B20(void);
extern "C" void __cdecl sub_0043CE70(int);

class ActiveWheeledVehicleObject
{
public:
    virtual ActiveWheeledVehicleObject* vfunc_00(int a1);
};

ActiveWheeledVehicleObject* ActiveWheeledVehicleObject::vfunc_00(int a1)
{
    sub_00632B20();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_01 (0x00633A20, 85 B)
// By: RRutherrfordd (Founder) | Cleaned up by: Dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00633A20
// tool: claude-haiku
// how: read
// verify: python portal/verify.py reports/to_submit/pc_00633A20.cpp --va 0x00633A20 --bin pc --flags '/O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4' --match 'vfunc_01@ActiveWheeledVehicleObject@@|vfunc_01@ActiveWheeledVehicleObject@' --size 85

// Same machine code as ActiveWheeledVehicleObject::vfunc_01 (0x00214AF0), which was matched first;
// its addresses and names were swapped for this function's.
// origin-what: Runs the base vehicle update, refreshes a value read from its physics object, then updates its parts with the given value.
// origin-how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// origin-tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct Unk_00633A20 {
    char pad_00[0x20c];  /* off 0x0 */
    int unk20c;          /* off 0x20c */
    char pad_210[0x46c]; /* off 0x210 */
    char unk67c[0x20];   /* off 0x67c */
    float unk69c;        /* off 0x69c */
};

struct Unk_00633A20_2 {
    char pad_00[0x108]; /* off 0x0 */
    char unk108[4];     /* off 0x108 */
};

struct C_004c6b90 {
    int sub_004C6B90();
};
struct C_004e5520 {
    double sub_004E5520(unsigned int);
};
struct C_004e60d0 {
    int sub_004E60D0(unsigned int);
};
struct C_006333E0 {
    void sub_006333E0();
};
struct C_006337A0 {
    void sub_006337A0(unsigned int);
};
struct C_0063a650 {
    void sub_0063A650(unsigned int);
};

extern "C" void __fastcall sub_00633A20(Unk_00633A20 *arg0, int arg1, int arg2) {
    ((C_0063a650 *)arg0)->sub_0063A650((unsigned int)arg2);
    C_004c6b90 *ptr = (C_004c6b90 *)&arg0->unk67c;
    int ptr2 = ((C_004c6b90 *)ptr)->sub_004C6B90();
    if (ptr2 != 0) {
        Unk_00633A20_2 *sub = (Unk_00633A20_2 *)ptr2;
        arg0->unk69c = (float)((C_004e5520 *)&sub->unk108)->sub_004E5520((unsigned int)arg0->unk20c);
    }
    ((C_006333E0 *)arg0)->sub_006333E0();
    ((C_006337A0 *)arg0)->sub_006337A0((unsigned int)arg2);
    ((C_004e60d0 *)ptr)->sub_004E60D0((unsigned int)arg2);
    return;
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_03 (0x00638D50, 222 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00638D50
// verify: --match 'vfunc_03@ActiveVehicleObject@'
// what: ActiveVehicleObject's reset: levels the vehicle's direction, stops its fire, resets the engine,
// what: locomotion, plug-in state props and behaviours, clears the health state and posts the health for the player.
// tool: Claude Opus 5.5
// Written from SPEC-024 (docs/cleanroom) and the game's own code.

namespace math {
struct Vector
{
    float x;
    float y;
    float z;
    Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
}

extern "C" void* __cdecl sub_00443A00(unsigned int handle);     // LookUpHandle
void __cdecl sub_0049AEC0(void* soundPlayer);                   // destroy a sound player

class Class_0043C710_and_0043C730
{
public:
    Class_0043C710_and_0043C730(int heap);
    ~Class_0043C710_and_0043C730();
    int m_Field00;
};

class DataBroker
{
public:
    static DataBroker* __cdecl sub_00430570();                  // the instance
    void sub_00431110(int key, float value, int a3 = 0);        // post a float
};

// A script-object pointer: a handle looked up at every use.
template <class T> class Class_ScriptPointer
{
public:
    operator T*() const { return (T*)sub_00443A00(m_Handle); }
    T* operator->() const { return (T*)sub_00443A00(m_Handle); }
    unsigned int m_Handle;
};

class ActiveVehicleObject;
class Class_VehicleEngine;

class VehicleObject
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
    virtual void vfunc_17(bool visible);
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30(const math::Vector& direction);
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual bool vfunc_46();
    const math::Vector& GetDirection() const { return m_Direction; }
    char m_Pad04[0x50];
    math::Vector m_Direction;   // +0x54: the third row
};

class StatePropObject
{
public:
    void sub_0060AA40();        // reset
};

class Class_ZoneMesh
{
public:
    void sub_0062C640(Class_VehicleEngine& engine);
};

class Class_BehaviourTemplate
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
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31(ActiveVehicleObject* vehicle);
};

class Class_ArtTemplate
{
public:
    char m_Pad00[0xE4];
    Class_ScriptPointer<Class_BehaviourTemplate> m_Behaviours[5];   // +0xE4
    Class_ScriptPointer<Class_ZoneMesh> m_ZoneMesh;                 // +0xF8
};

class Class_PhysicsTemplate;

class VehicleTemplate
{
public:
    char m_Pad00[0x90];
    Class_ScriptPointer<Class_ArtTemplate> m_Art;           // +0x90
    Class_ScriptPointer<Class_PhysicsTemplate> m_Physics;   // +0x94
};

class Class_Locomotion
{
public:
    virtual ~Class_Locomotion();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();        // reset
};

class Class_BehaviourCollection
{
public:
    void sub_004D0390();        // init
    void sub_004D03C0();        // reset
    char m_Pad00[0x10];
};

// The vehicle's engine object (at +0x48).
class Class_VehicleEngine
{
public:
    void sub_004D1680(VehicleObject* vehicle);     // set the game object
    void sub_004D61D0();                            // create
    bool sub_004D07F0();                            // has a renderable
    void sub_004D0860(int room);                    // set the room index
    void sub_004D61E0();                            // reset
    float sub_004D0AB0();                           // current health
    void SetLocomotion(Class_Locomotion* locomotion) { m_Locomotion = locomotion; }
    bool IsPlayerControlled() const { return m_PlayerControlled; }
    int m_Field000;
    char m_Pad004[0x2A4];
    Class_Locomotion* m_Locomotion; // +0x2A8
    char m_Pad2AC[0x30E];
    bool m_PlayerControlled;        // +0x5BA
    char m_Pad5BB[0x19];
};

class ActiveVehicleObject
{
public:
    virtual ~ActiveVehicleObject();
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
    void sub_00638C60();        // create the engine
    void sub_00636E00();        // destroy the engine
    void sub_00637420();        // stop the vehicle fire
    bool IsPlayerControlled() const
    {
        if (m_EngineCreated) {
            return m_Engine.IsPlayerControlled();
        }
        return false;
    }
    float CurrentHealth()
    {
        if (m_EngineCreated) {
            return m_Engine.sub_004D0AB0();
        }
        return 1.0f;    // the initial health; folded away here, so its value is not in these bytes
    }
    void UpdateHUDHealth()
    {
        if (IsPlayerControlled()) {
            DataBroker::sub_00430570()->sub_00431110(0x27, CurrentHealth());
        }
    }
    unsigned int m_LastDamager;                             // +0x004
    Class_ScriptPointer<VehicleObject> m_Vehicle;           // +0x008
    VehicleTemplate* m_Template;                            // +0x00C
    Class_Locomotion* m_Locomotion;                         // +0x010
    int m_SoundCollisionType;                               // +0x014
    void* m_SoundPlayer;                                    // +0x018
    void* m_CutSceneLocomotion;                             // +0x01C
    Class_ScriptPointer<StatePropObject> m_PlugIns[4];      // +0x020
    Class_BehaviourCollection m_Behaviours;                 // +0x030
    void* m_PlayerIntention;                                // +0x040
    bool m_EngineCreated;                                   // +0x044
    Class_VehicleEngine m_Engine;                           // +0x048
    int m_PhysicsLOD;                                       // +0x61C
    float m_StoppedTimer;                                   // +0x620
    Class_ScriptPointer<VehicleObject> m_Characters[6];     // +0x624
    bool m_CanBeDriven;                                     // +0x63C
    bool m_UseParticles;                                    // +0x63D
    bool m_Locked;                                          // +0x63E
    float m_DamageScale;                                    // +0x640
    int m_SpawnType;                                        // +0x644
    unsigned int m_Fire;                                    // +0x648
    bool m_HealthMeterShown;                                // +0x64C
    int m_HealthState;                                      // +0x650
    int m_ResetMotionCount;                                 // +0x654
};

void ActiveVehicleObject::vfunc_03()
{
    m_Vehicle->vfunc_30(math::Vector(m_Vehicle->GetDirection().x, 0.0f, m_Vehicle->GetDirection().z));
    sub_00637420();
    if (m_EngineCreated) {
        m_Engine.sub_004D61E0();
    }
    if (m_Locomotion) {
        m_Locomotion->vfunc_04();
    }
    int i;
    for (i = 0; i < 4; ++i) {
        StatePropObject* plugIn = m_PlugIns[i];
        if (plugIn) {
            plugIn->sub_0060AA40();
        }
    }
    m_Behaviours.sub_004D03C0();
    m_HealthMeterShown = false;
    m_HealthState = 0;
    UpdateHUDHealth();
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_16 (0x0063A960, 63 B)
// By: RRutherrfordd (Founder) | Cleaned up by: Dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0063A960
// tool: gemini-4 (high effort)
// how: read
// verify: python portal/verify.py reports/to_submit/pc_0063A960.cpp --va 0x0063A960 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4' --match 'vfunc_16@ActiveWheeledVehicleObject@@|vfunc_16@ActiveWheeledVehicleObject@' --size 63

// unit: byte twin of xb 0x0021B220 (sub_0021B220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// origin-tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

extern "C" char DAT_007646A8[];
extern "C" int __cdecl sub_0049B8C0(int);
extern "C" int __cdecl sub_004A1140(int);

struct Unk_0063A960 {
    char pad_00[0xD0]; /* off 0x0 */
    int field_D0;      /* off 0xD0 */
};

class Class_0063A960 {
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
    void sub_0063A960();
    char m_pad04[0x8];       /* off 0x04 */
    Unk_0063A960 *m_Field0C; /* off 0x0C */
    char m_pad10[0x4];       /* off 0x10 */
    int m_Field14;           /* off 0x14 */
    int m_Field18;           /* off 0x18 */
};

void Class_0063A960::sub_0063A960() {
    int value = m_Field0C->field_D0;
    if (value != 0 && m_Field18 == 0) {
        m_Field18 = sub_004A1140(value);
        m_Field14 = sub_0049B8C0((int)DAT_007646A8);
        if (m_Field18 != 0) {
            vfunc_17();
        }
    }
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_11 (0x0063A9A0, 103 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0063A9A0
// verify: --match 'vfunc_11@ActiveWheeledVehicleObject@'
// what: Asks the car's sound player for an impact sound when it hits the world: by the surface's sound
// what: material, at the contact point and normal, with the car's velocity.
// tool: Claude Opus 5.5
// Written from SPEC-024 (docs/cleanroom) and the game's own code.

namespace math {
struct Vector
{
    float x;
    float y;
    float z;
    Vector& operator*=(float s)
    {
        x *= s;
        y *= s;
        z *= s;
        return *this;
    }
};
}

// The engine's world-collision record.
class Class_WorldCollision
{
public:
    unsigned char sub_00426FE0();               // the surface index
    const math::Vector& sub_00426DF0();         // the point
    math::Vector sub_00426E50();                // the normal
};

// The engine's object-collision record.
class Class_ObjectCollision
{
public:
    const math::Vector& sub_00426BA0();         // the point
    math::Vector sub_00426C40();                // the normal
};

// A surface type of the collision manager.
struct Class_SurfaceType
{
    char m_Pad00[0x24];
    const char* m_SoundMaterial;    // +0x24
};

extern "C" const Class_SurfaceType* __cdecl sub_00421DA0(int surface);     // surface type by index
extern "C" void __cdecl sub_004A02F0(void* player, const char* material, const math::Vector& point,
                                      const math::Vector& normal, const math::Vector& velocity, void* object);

class ActiveVehicleObject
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
    virtual void vfunc_11(Class_WorldCollision& collision);
    virtual void vfunc_12(Class_ObjectCollision& collision, void* object);
    virtual void vfunc_13();
    virtual void vfunc_14(Class_ObjectCollision& collision, const char* name);
    const math::Vector& sub_00636EF0();          // the velocity
    char m_Pad04[0x14];
    void* m_SoundPlayer;        // +0x18
};

class ActiveWheeledVehicleObject : public ActiveVehicleObject
{
public:
    void vfunc_11(Class_WorldCollision& collision);
    void vfunc_12(Class_ObjectCollision& collision, void* object);
    void vfunc_14(Class_ObjectCollision& collision, const char* name);
};

void ActiveWheeledVehicleObject::vfunc_11(Class_WorldCollision& collision)
{
    if (0 != m_SoundPlayer) {
        int surface = collision.sub_00426FE0();
        if (surface >= 0) {
            const Class_SurfaceType* surfaceType = sub_00421DA0(surface);
            if (0 != surfaceType) {
                const math::Vector& velocity = sub_00636EF0();
                sub_004A02F0(m_SoundPlayer, surfaceType->m_SoundMaterial, collision.sub_00426DF0(),
                             collision.sub_00426E50(), velocity, 0);
            }
        }
    }
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_12 (0x0063AA10, 117 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0063AA10
// verify: --match 'vfunc_12@ActiveWheeledVehicleObject@'
// what: Asks the car's sound player for an impact sound when it hits another object, by the default
// what: surface's sound material, at the contact point and normal, with the car's velocity.
// tool: Claude Opus 5.5
// Written from SPEC-024 (docs/cleanroom) and the game's own code.

namespace math {
struct Vector
{
    float x;
    float y;
    float z;
    Vector& operator*=(float s)
    {
        x *= s;
        y *= s;
        z *= s;
        return *this;
    }
};
}

// The engine's world-collision record.
class Class_WorldCollision
{
public:
    unsigned char sub_00426FE0();               // the surface index
    const math::Vector& sub_00426DF0();         // the point
    math::Vector sub_00426E50();                // the normal
};

// The engine's object-collision record.
class Class_ObjectCollision
{
public:
    const math::Vector& sub_00426BA0();         // the point
    math::Vector sub_00426C40();                // the normal
};

// A surface type of the collision manager.
struct Class_SurfaceType
{
    char m_Pad00[0x24];
    const char* m_SoundMaterial;    // +0x24
};

extern "C" const Class_SurfaceType* __cdecl sub_00421DA0(int surface);     // surface type by index
extern "C" void __cdecl sub_004A02F0(void* player, const char* material, const math::Vector& point,
                                      const math::Vector& normal, const math::Vector& velocity, void* object);

class ActiveVehicleObject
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
    virtual void vfunc_11(Class_WorldCollision& collision);
    virtual void vfunc_12(Class_ObjectCollision& collision, void* object);
    virtual void vfunc_13();
    virtual void vfunc_14(Class_ObjectCollision& collision, const char* name);
    const math::Vector& sub_00636EF0();          // the velocity
    char m_Pad04[0x14];
    void* m_SoundPlayer;        // +0x18
};

class ActiveWheeledVehicleObject : public ActiveVehicleObject
{
public:
    void vfunc_11(Class_WorldCollision& collision);
    void vfunc_12(Class_ObjectCollision& collision, void* object);
    void vfunc_14(Class_ObjectCollision& collision, const char* name);
};

void ActiveWheeledVehicleObject::vfunc_12(Class_ObjectCollision& collision, void* object)
{
    if (0 != m_SoundPlayer) {
        const Class_SurfaceType* surfaceType = sub_00421DA0(0);
        if (0 != surfaceType) {
            math::Vector velocity = sub_00636EF0();
            sub_004A02F0(m_SoundPlayer, surfaceType->m_SoundMaterial, collision.sub_00426BA0(),
                         collision.sub_00426C40(), velocity, object);
        }
    }
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_13 (0x0063AA90, 81 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Sends this object's position with the given arguments to its attached handle when one is set.
// ============================================================================
// bin: pc
// va: 0x0063AA90
// what: Sends this object's position with the given arguments to its attached handle when one is set.
// how: read
// tool: gemini-4 (high effort)
struct Vec3
{
    int x;
    int y;
    int z;
};

extern "C" char DAT_007646B4[];
extern "C" Vec3* __fastcall sub_00636EF0(void*);
extern "C" void __cdecl sub_004A02F0(int, int, int, int, Vec3*, int);

class Class_0063AA90
{
public:
    void sub_0063AA90(int a1, int a2, int a3);
    char m_pad00[0x18];
    int m_Field18; // +0x18
};

void Class_0063AA90::sub_0063AA90(int a1, int a2, int a3)
{
    if (m_Field18)
    {
        Vec3 v = *sub_00636EF0(this);
        sub_004A02F0(m_Field18, (int)DAT_007646B4, a1, a2, &v, a3);
    }
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_14 (0x0063AAF0, 124 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0063AAF0
// verify: --match 'vfunc_14@ActiveWheeledVehicleObject@'
// what: Asks the car's sound player for a melee impact sound by name, at the contact point and normal,
// what: with three times the normal as the velocity.
// tool: Claude Opus 5.5
// Written from SPEC-024 (docs/cleanroom) and the game's own code.

namespace math {
struct Vector
{
    float x;
    float y;
    float z;
    Vector& operator*=(float s)
    {
        x *= s;
        y *= s;
        z *= s;
        return *this;
    }
};
}

// The engine's world-collision record.
class Class_WorldCollision
{
public:
    unsigned char sub_00426FE0();               // the surface index
    const math::Vector& sub_00426DF0();         // the point
    math::Vector sub_00426E50();                // the normal
};

// The engine's object-collision record.
class Class_ObjectCollision
{
public:
    const math::Vector& sub_00426BA0();         // the point
    math::Vector sub_00426C40();                // the normal
};

// A surface type of the collision manager.
struct Class_SurfaceType
{
    char m_Pad00[0x24];
    const char* m_SoundMaterial;    // +0x24
};

extern "C" const Class_SurfaceType* __cdecl sub_00421DA0(int surface);     // surface type by index
extern "C" void __cdecl sub_004A02F0(void* player, const char* material, const math::Vector& point,
                                      const math::Vector& normal, const math::Vector& velocity, void* object);

class ActiveVehicleObject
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
    virtual void vfunc_11(Class_WorldCollision& collision);
    virtual void vfunc_12(Class_ObjectCollision& collision, void* object);
    virtual void vfunc_13();
    virtual void vfunc_14(Class_ObjectCollision& collision, const char* name);
    const math::Vector& sub_00636EF0();          // the velocity
    char m_Pad04[0x14];
    void* m_SoundPlayer;        // +0x18
};

class ActiveWheeledVehicleObject : public ActiveVehicleObject
{
public:
    void vfunc_11(Class_WorldCollision& collision);
    void vfunc_12(Class_ObjectCollision& collision, void* object);
    void vfunc_14(Class_ObjectCollision& collision, const char* name);
};

void ActiveWheeledVehicleObject::vfunc_14(Class_ObjectCollision& collision, const char* name)
{
    if (0 != m_SoundPlayer) {
        math::Vector velocity = collision.sub_00426C40();
        velocity *= 3.0f;
        sub_004A02F0(m_SoundPlayer, name, collision.sub_00426BA0(), collision.sub_00426C40(), velocity, 0);
    }
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_15 (0x0063AB70, 24 B)
// By: RRutherrfordd (Founder) | Cleaned up by: Dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0063AB70
// tool: claude-haiku
// how: read
// verify: python portal/verify.py reports/to_submit/pc_0063AB70.cpp --va 0x0063AB70 --bin pc --flags '/O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4' --match 'vfunc_15@ActiveWheeledVehicleObject@@|vfunc_15@ActiveWheeledVehicleObject@' --size 24

// Same machine code as ActiveWheeledVehicleObject::vfunc_15 (0x0021B8B0), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveWheeledVehicleObject::vfunc_15 (0x0063AB70, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004A0320(int, int);

class ActiveWheeledVehicleObject {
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
    virtual int vfunc_15(int a1);
    char m_pad04[0x14];
    int m_Field18; // +0x18
};

int ActiveWheeledVehicleObject::vfunc_15(int a1) {
    int result;

    result = m_Field18;
    if (result) {
        result = sub_004A0320(result, a1);
    }
    return result;
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_17 (0x0063AEC0, 678 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Submits object state and four control entries' aggregate values to a report sink, optionally submitting an additional positioned entry.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0063AEC0.cpp --va 0x0063AEC0 --bin pc --match sub_0063AEC0@Obj
// bin: pc
// what: Submits object state and four control entries' aggregate values to a report sink, optionally submitting an additional positioned entry.
// va: 0x0063AEC0
// tool: claude-opus
// how: read

extern "C" {extern char DAT_007646A8[],DAT_0073B10C[];int sub_0049B8C0(const char*);}
struct Config {int a,code;float factor;bool flag;};
struct Model {char pad[8];Config cfg;};
struct Control {char pad[8];Model* model;
 void sub_004C3640(unsigned);float sub_004C3600(unsigned);bool sub_004C3560(unsigned);float sub_004C3590(unsigned);int sub_004C3670(unsigned);
};
struct IFace {virtual void v0();virtual const char* name(unsigned);};
struct Props {IFace* iface;int value;};
struct Property {char pad[8];Props* sub_004C6B90();};
struct Meta {char pad[16];int id;};
struct Vec3 {float x,y,z; Vec3(float a,float b,float c){x=a;y=b;z=c;}};
struct Report {
 void* pos;int id;void* dir;int unused;int code;float factor,minValue,amount,maxValue;int x24,speed,x2c;unsigned char byte30;char pad31[3];int x34;bool b38,b39,b3a;char pad3b;void* props;int x40,x44;
};
extern "C" {void sub_004A11E0(void*,Report*);void sub_004A02F0(void*,const char*,void*,const Vec3&,int,int);}
struct Data {
 char pad0[0x54];char dir[0x10];char pos[0x11c];unsigned char flags180;char pad181[0x47];int state;char pad1cc[0x2a9];unsigned char b475;char pad476[0xfe];int x574;int x578;
};
struct Obj {
 char pad[16];Control* control;int key;void* sink;char pad1c[0x2c];Data data;char padd[0x634-sizeof(Data)];Property property;char pad684[0x58];unsigned char flags;
 int sub_00636EF0();float sub_006365F0();bool sub_00636610();Meta* sub_004D1690();void sub_0063AEC0();
};
void Obj::sub_0063AEC0(){
 Data* d=&data;
 if(!sink || !control || !d)return;
 if(key<0)key=sub_0049B8C0(DAT_007646A8);
 Control* c=control;
 for(unsigned i=0;i<4;++i)c->sub_004C3640(i);
 Config* cfg=&c->model->cfg;
 float factor=cfg->flag?1.0f:cfg->factor;
 float minVal=0;
 for(unsigned i=0;i<4;++i){float v=c->sub_004C3600(i);if(v<minVal)minVal=v;}
 float amount=0;
 for(unsigned i=0;i<4;++i){if(!c->sub_004C3560(i))amount+=0.25f;}
 float maxVal=0;
 for(unsigned i=0;i<4;++i){float v=c->sub_004C3590(i);if(v>maxVal)maxVal=v;}
 int type=0;
 for(unsigned i=0;i<4;++i){if(*property.sub_004C6B90()->iface->name(i)){type=c->sub_004C3670(i);break;}}
 int id=sub_00636EF0();
 property.sub_004C6B90();
 int state=d->state;
 bool bit3=(flags>>3)&1,bit2=(flags>>2)&1;
 Report r;
 void* pos=d->pos;
 r.pos=pos;r.id=id;r.dir=d->dir;r.code=cfg->code;r.factor=factor;r.minValue=minVal;r.amount=amount;r.maxValue=maxVal;r.x24=d->x574;
 r.speed=(int)sub_006365F0();
 r.x44=d->x578;
 r.x2c=type;
 r.byte30=d->b475;
 r.x34=state;
 r.b38=bit3;
 r.b39=bit2;
 r.b3a=sub_00636610();
 r.props=(char*)property.sub_004C6B90()+4;
 r.x40=sub_004D1690()->id;
 sub_004A11E0(sink,&r);
 if((d->flags180&1) && !(d->flags180&2)){
  int id2=sub_00636EF0();
  Vec3 off(10.0f,0.0f,0.0f);
  sub_004A02F0(sink,DAT_0073B10C,pos,off,id2,0);
 }
}

