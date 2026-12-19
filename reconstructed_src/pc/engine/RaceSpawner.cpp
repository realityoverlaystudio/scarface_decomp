// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/RaceSpawner.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] RaceSpawner::vfunc_00 (0x005FDFB0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// RaceSpawner::vfunc_00 (0x005FDFB0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082BD60[];

class RaceSpawner
{
public:
    virtual void* vfunc_00();
};

void* RaceSpawner::vfunc_00()
{
    return DAT_0082BD60;
}

// ============================================================================
// [VERIFIED] RaceSpawner::vfunc_01 (0x005FDFD0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// RaceSpawner::vfunc_01 (0x005FDFD0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005FDFC0(void);
extern "C" void __cdecl sub_0043CE70(int);

class RaceSpawner
{
public:
    virtual void vfunc_00();
    virtual RaceSpawner* vfunc_01(int a1);
};

RaceSpawner* RaceSpawner::vfunc_01(int a1)
{
    sub_005FDFC0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] RaceSpawner::vfunc_56 (0x005FDFF0, 252 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Clears byte 0x3D of each item's available returned data and, when the stored value equals the scaled result, invokes scene calls and clears flag bit 0.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005FDFF0.cpp --va 0x005FDFF0 --bin pc --match sub_005FDFF0@Scene
// bin: pc
// what: Clears byte 0x3D of each item's available returned data and, when the stored value equals the scaled result, invokes scene calls and clears flag bit 0.
// va: 0x005FDFF0
// tool: floor-recovery
// how: read

/* @region-policy size=20 */
struct Class_0044DC10 { void sub_0044DBC0(int,int);void sub_0044DC10(); __forceinline Class_0044DC10(int a,int b){sub_0044DBC0(a,b);} __forceinline ~Class_0044DC10(){sub_0044DC10();} int pad[0x12]; };
struct Vec{float x,y,z;};
struct Item{void* sub_006E9820();};

struct Scene {
    virtual void v0() {} virtual void v1() {} virtual void v2() {} virtual void v3() {} virtual void v4() {}
    virtual void v5() {} virtual void v6() {} virtual void v7() {} virtual void v8() {} virtual void v9() {}
    virtual void v10() {} virtual void v11() {} virtual void v12() {} virtual void v13() {} virtual void v14() {}
    virtual void v15() {} virtual void v16() {} virtual void v17() {} virtual void v18() {} virtual void v19() {}
    virtual void v20() {} virtual void v21() {} virtual void v22() {} virtual void v23() {} virtual void v24() {}
    virtual void v25() {} virtual void v26() {} virtual void v27() {} virtual void v28() {} virtual void v29() {}
    virtual void v30() {} virtual void v31() {} virtual void v32() {} virtual void v33() {} virtual void v34() {}
    virtual void v35() {} virtual void v36() {} virtual void v37() {} virtual void v38() {} virtual void v39() {}
    virtual void v40() {} virtual void v41() {} virtual void v42() {} virtual void v43() {} virtual void v44() {}
    virtual void v45() {} virtual void v46() {} virtual void v47() {} virtual void v48() {} virtual void v49() {}
    virtual void v50(void*, void*, void*, void*, void*) {}
    char pad04[0x73];
    unsigned char f77;
    char pad78[0x34];
    Item** begin;
    Item** end;
    char padb4[0x3c];
    int f0;
    char padf4[0x10c];
    Vec x200,x20c;
    int sub_005F9E80();
    void sub_005FDFF0(int);
};

extern "C" void __cdecl sub_00492520(void*, int, void*);
extern "C" char DAT_0075c7e8;

void Scene::sub_005FDFF0(int) {/* @region R0000 */
    int n = (int)((char*)end - (char*)begin) >> 2;/* @endregion *//* @region R0032 */
    for (int i = 0; i < n; ++i) {
        if (begin[i]->sub_006E9820())
            ((unsigned char*)begin[i]->sub_006E9820())[0x3d] = 0;
    }/* @endregion *//* @region R009A */if (f0 == sub_005F9E80()) {
        Class_0044DC10 t(11, 25);
        Vec a1={0,0,0};
        int a3;
        v50(&a1, &x200, &x20c, &t, &a3);
        sub_00492520(this, 1, &DAT_0075c7e8);
        f77 &= 0xfe;
    }/* @endregion */
}

