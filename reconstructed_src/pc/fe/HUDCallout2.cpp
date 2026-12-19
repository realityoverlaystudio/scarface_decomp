// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/HUDCallout2.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDCallout2::vfunc_04 (0x005D6920, 142 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005D6920
// tool: the portal's starter code (no AI), from the starter fixes in #286

// sub_005D6920 (PC 0x005D6920, 142 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_17(int);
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
};

extern "C" char DAT_00756694[];
extern "C" char DAT_007566B0[];
extern "C" char DAT_007566C8[];
extern "C" int __cdecl sub_00438F20(int);
extern "C" int __cdecl sub_004C0D70(int, int);
extern "C" void __stdcall sub_005A38A0(int);

class Class_005D6920
{
public:
    void sub_005D6920(int a1);
};

void Class_005D6920::sub_005D6920(int a1)
{
    int r_ebx, r_esi, t7;

    r_esi = (int)this;
    sub_005A38A0(a1);
    ((Object*)r_esi)->vfunc_29();
    r_esi = 0;
    do {
        ((Object*)sub_00438F20(sub_004C0D70((int)DAT_007566C8, r_esi)))->vfunc_17(0);
        t7 = sub_00438F20(sub_004C0D70((int)DAT_007566B0, r_esi));
        r_ebx = sub_00438F20(sub_004C0D70((int)DAT_00756694, r_esi));
        if (t7) {
            ((Object*)t7)->vfunc_17(0);
        }
        if (r_ebx) {
            ((Object*)r_ebx)->vfunc_17(0);
        }
        r_esi += 1;
    } while (r_esi < 20);
}

// ============================================================================
// [VERIFIED] HUDCallout2::vfunc_00 (0x005D8220, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDCallout2::vfunc_00 (0x005D8220, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082A038[];

class HUDCallout2
{
public:
    virtual void* vfunc_00();
};

void* HUDCallout2::vfunc_00()
{
    return DAT_0082A038;
}

// ============================================================================
// [VERIFIED] HUDCallout2::vfunc_54 (0x005D82B0, 328 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Removes eligible items after their timed update, refreshes surviving items of each removed type or clears its IDs, and signals an empty list.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005D82B0.cpp --va 0x005D82B0 --bin pc --match sub_005D82B0@Obj
// bin: pc
// what: Removes eligible items after their timed update, refreshes surviving items of each removed type or clears its IDs, and signals an empty list.
// va: 0x005D82B0
// tool: gpt-6.3-astra
// how: read

extern "C" void __cdecl OperatorDelete(void* p);

struct Thing {
    int sub_00673EA0(int a);
};

struct Item {
    struct ItemData {
        char pad[0x28];
        Thing* value;
    };
    ItemData* data;
    unsigned int f4;
    int f8;
    int type;
    bool sub_005D6840(int a);
    void sub_005D7340();
    void sub_005D7160(int r);
};

struct Obj {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36(int, int);
    char pad4[0x60];
    char flag;
    Item** begin;
    Item** end;
    int pad70[2];
    Item** cur;
    void sub_005D82B0(int a1);
    int ids[20];
};

static __forceinline void shiftItems(Item** src, Item** last, Item** dest) {
    while (src != last)
        *dest++ = *src++;
}

void Obj::sub_005D82B0(int a1) {
    cur = begin;
    if (begin != end) {
        do {
            Item* item = *cur;
            bool done;
            int code;
            if (!item) goto next;
            code = item->type;
            if (flag) {
                if (code == 9 || code == 1 || code == 3 || code == 6) goto next;
            }
            if (!item->sub_005D6840(a1)) goto next;
            item->sub_005D7340();
            item->sub_005D7340();
            OperatorDelete(item);
            {
                Item** c = cur;
                cur = c - 1;
                shiftItems(c + 1, end, c);
                --end;
            }
            {
                register int n = *(Item**volatile*)&end - begin;
                done=false;
                register int i=0;
                if (n <= 0)
                    goto clearIds;
                do {
                        Item* it = begin[i];
                        if (it && it->type == code) {
                            done = true;
                            Item::ItemData* data = *(Item::ItemData* volatile*)&it->data;
                            it->sub_005D7160(data->value->sub_00673EA0(0));
                        }
                } while (++i < n);
                if (!*(const volatile bool*)&done) {
                clearIds:
                    int* slot = ids;
                    int remaining = 20;
                    do {
                        if (*slot == code)
                            *slot = -1;
                        ++slot;
                    } while (--remaining);
                }
            }
        next:
            cur = cur + 1;
        } while (*(Item** volatile*)&cur != end);
    }
    if (begin == end)
        slot36(0, 1);
}

// ============================================================================
// [VERIFIED] HUDCallout2::vfunc_01 (0x005D8450, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HUDCallout2::vfunc_01 (0x005D8450, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005D8230(void);
extern "C" void __cdecl sub_0043CE70(int);

class HUDCallout2
{
public:
    virtual void vfunc_00();
    virtual HUDCallout2* vfunc_01(int a1);
};

HUDCallout2* HUDCallout2::vfunc_01(int a1)
{
    sub_005D8230();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

