// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ButtonEventCondition.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ButtonEventCondition::vfunc_08 (0x0040FCD0, 25 B)
// By: RRutherrfordd (Founder) | Cleaned up by: Dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0040FCD0
// tool: claude-haiku
// how: read
// verify: python portal/verify.py reports/to_submit/pc_0040FCD0.cpp --va 0x0040FCD0 --bin pc --flags '/O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4' --match 'vfunc_08@ButtonEventCondition@@|vfunc_08@ButtonEventCondition@' --size 25

// Same machine code as UpperBodyAnimStateCondition::vfunc_08 (0x000DD100), which was matched first;
// its addresses and names were swapped for this function's.
// ButtonEventCondition::vfunc_08 (0x0040FCD0, 25 bytes)

extern "C" int DAT_007B9168[];

class ButtonEventCondition {
  public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual int vfunc_08(int a1);
};

int ButtonEventCondition::vfunc_08(int a1) {
    int result;

    result = 0;
    if (a1 >= 0) {
        if ((unsigned int)a1 < (unsigned int)1) {
            result = DAT_007B9168[a1];
        }
    }
    return result;
}

// ============================================================================
// [VERIFIED] ButtonEventCondition::vfunc_03 (0x004107D0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ButtonEventCondition::vfunc_03 (0x004107D0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0040FCC0(void);
extern "C" void __cdecl sub_006E9810(int);

class ButtonEventCondition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ButtonEventCondition* vfunc_03(int a1);
};

ButtonEventCondition* ButtonEventCondition::vfunc_03(int a1)
{
    sub_0040FCC0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] ButtonEventCondition::vfunc_15 (0x004107F0, 184 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns whether the event's player, or its linked player, has the condition's button active, selected by buttonType.
// ============================================================================
// bin: pc
// va: 0x004107F0
// tool: Claude Code (claude-opus-5-5)
// how: US PC retail disassembly and local compiler checks.
// what: Returns whether the event's player, or its linked player, has the condition's button active, selected by buttonType.

class Player;

class PlayerLink
{
public:
    char unknown00[0x50];
    Player* player;
};

class PlayerOwner
{
public:
    PlayerLink* sub_00402180();
};

class ControllerState
{
public:
    bool sub_00570B90();

    short buttons[33];
};

class Player
{
public:
    char unknown000[0x1AC];
    PlayerOwner* owner;
    ControllerState controller;
};

struct ConditionEvent
{
    int unknown00[7];
    int playerId;
};

extern Player* sub_00443A00(int playerId);

extern bool DAT_007CF9E4;

class ButtonEventCondition
{
public:
    virtual bool vfunc_15(ConditionEvent* event, bool useLinkedPlayer);

    int unknown04;
    int unknown08;
    int unknown0C;
    int buttonType;
};

bool ButtonEventCondition::vfunc_15(ConditionEvent* event, bool useLinkedPlayer)
{
    bool result = false;

    if (event != 0)
    {
        Player* player = sub_00443A00(event->playerId);

        if (useLinkedPlayer && player != 0)
        {
            PlayerLink* link = player->owner->sub_00402180();
            if (link != 0)
            {
                player = link->player;
            }
            else
            {
                return false;
            }
        }

        if (player != 0)
        {
            ControllerState* pad = &player->controller;
            int button = 0;

            if (buttonType == 4)
                return pad->sub_00570B90();

            if (buttonType == 1)
                button = 11;
            else if (buttonType == 2)
                button = 12;
            else if (buttonType == 3)
                button = DAT_007CF9E4 ? 20 : 32;

            result = pad->buttons[button] == 1;
        }
    }

    return result;
}

