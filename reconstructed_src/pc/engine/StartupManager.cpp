// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/StartupManager.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] StartupManager::vfunc_00 (0x004F5CB0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// StartupManager::vfunc_00 (0x004F5CB0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004F5B60(void);
extern "C" void __cdecl sub_0043CE70(int);

class StartupManager
{
public:
    virtual StartupManager* vfunc_00(int a1);
};

StartupManager* StartupManager::vfunc_00(int a1)
{
    sub_004F5B60();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] StartupManager::vfunc_02 (0x004F5F10, 982 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Shows the license screen and loads the selected game at startup.
// ============================================================================
// bin: pc
// va: 0x004F5F10
// tool: Codex Astra + Claude Opus 5.5 (Dnb4ever near-miss passes) + OpenAI GPT-6.3 Astra (VC7.1 refinement)
// credit: dnb4ever (original reconstruction, PR #512)
// what: Shows the license screen and loads the selected game at startup.
// how: Retail PC 1.00.2 times the license screen in state 3 and passes the name at +4 to the startup load script.

struct Widget
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12(int);
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17(int);
};

struct Service
{
    char p[0xe4];
    Widget* widget;
};

struct Time
{
    int p0, p4;
    float delta;
};

struct StateManager
{
    void sub_00436610(int);
};

struct PlayerProfileManager
{
    void RequestState(int, int);
};

struct StartupManager
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(Time*, int, int);

    char name[32];
    int state;
    void* callouts;
    char p2c[7];
    bool selectS01, choiceHandled;
    void sub_004F5CD0();
};

namespace Con
{
    const char* evaluate(const char*, int, int, int, int);
}

extern "C"
{
    bool sub_0047F9C0(int);
    bool sub_004B4BE0(int, unsigned);
    void sub_00488810(unsigned, const char*, int, int);
    void sub_004B80A0(const char*, unsigned, int, int);
    Widget* sub_00438F20(const char*);
    bool sub_004F5B30();
    void sub_0047FB90(const char*);
    void sub_004B8210(const char*);
    void sub_00461E00(int);
    void sub_00456B10();
    char* sub_006DE9B0(char*, const char*, unsigned);
    void* sub_00444540(const char*, int);
    int strcmp(const char*, const char*);
    void sub_0043D800(const char*, const char*, int, int, int, int, int, unsigned);
    void sub_00462150(int);
    PlayerProfileManager* sub_004F1010();
    void sub_004F3940(float, int, int, int);
    const char* sub_00491A70(const char*, ...);
    extern unsigned DAT_0073BD14, DAT_007C85A0[4];
    extern const char DAT_007C8578[], DAT_007C858C[];
    extern Service* DAT_00831690;
    extern const char* DAT_008234B8;
    extern const char* DAT_008234BC;
    extern unsigned char DAT_008234C4, DAT_00822C02;
    extern StateManager* DAT_0080AC04;
}

static float DAT_008234CC;  // Elapsed time on the license screen.

__forceinline bool ready()
{
    return sub_0047F9C0(255) && sub_004B4BE0(15, DAT_0073BD14);
}

void StartupManager::vfunc_02(Time* time, int u2, int u3)
{
    if (state == 0) {
        if (!ready()) return;
        for (unsigned i = 0; i < 4; ++i)
            sub_00488810(DAT_007C85A0[i], "Script", 0, 0);
        sub_004B80A0("MissionScripts", 0x19000, 1, 0);
        sub_004B80A0("ScriptHeap", 0x200000, 1, 0);
        Con::evaluate("Startup_LoadLicense();", 0, 0, 0, -1);
        DAT_00831690->widget->v12(1);
        state = 2;
    }
    else if (state == 2) {
        if (!ready()) return;
        Con::evaluate("Startup_LicenseScreenLoadComplete();", 0, 0, 0, -1);
        Widget* licensePage = sub_00438F20("licensepage.pag");
        if (licensePage) licensePage->v17(1);
        Con::evaluate("Startup_Initialize();", 0, 0, 0, -1);
        state = 3;
    }
    else if (state == 3) {
        DAT_008234CC += time->delta;
        if (DAT_008234CC > 3000.0f) {
            Con::evaluate("Startup_DestroyLicenseScreen();", 0, 0, 0, -1);
            state = 1;
            DAT_008234CC = 0.0f;
        }
    }
    else if (state == 1) {
        if (sub_004F5B30()) {
            Con::evaluate("Startup_LoadComplete();", 0, 0, 0, -1);
            sub_0047FB90("Script");
            sub_004B8210("ScriptHeap");
            state = 4;
        }
    }
    else if (state == 4) {
        if (!sub_004F5B30()) return;
        sub_00461E00(-1);
        sub_00456B10();
        if (DAT_008234B8 && DAT_008234B8[0]) {
            sub_006DE9B0(name, DAT_008234B8, 32);
            state = 10;
        }
        else if (DAT_008234BC && DAT_008234BC[0]) {
            name[0] = 0;
            state = 10;
        }
        else if (DAT_008234C4) {
            callouts = sub_00444540("EHE_CALLOUTS", 0);
            state = 5;
        }
        else state = 6;
    }
    else if (state == 5) {
        sub_004F5CD0();
        int comparison = strcmp("000", name);
        if (comparison == 0) state = 6;
        else if (name[0]) state = 10;
    }
    else if (state == 6) {
        sub_0043D800(DAT_007C8578, DAT_007C858C, 5, 0, 0, 0, -1, 0x40000000);
        state = 9;
    }
    else if (state == 9) {
        if (selectS01) sub_006DE9B0(name, "S01", 32);
        else {
            DAT_00822C02 = 1;
            sub_00462150(0);
            name[0] = 0;
            DAT_008234BC = "-3409 19 -1701";
        }
        choiceHandled = true;
        state = 10;
    }
    else if (state == 10) {
        char* namePtr = name;
        if (*namePtr && (!choiceHandled || strcmp(namePtr, "S01") != 0))
            sub_004F1010()->RequestState(11, 0);
        sub_004F3940(1.0f, 1, 0, 1);
        sub_00491A70("SoundZoneInitialize();");
        if (*namePtr) sub_00491A70("SGS_LoadGameFromStartup( \"%s\" );", namePtr);
        DAT_0080AC04->sub_00436610(8);
        state = 12;
    }
}

