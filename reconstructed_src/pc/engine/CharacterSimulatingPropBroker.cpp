// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CharacterSimulatingPropBroker.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CharacterSimulatingPropBroker::vfunc_01 (0x00427AE0, 168 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Looks up an entry for eligible type 1 or 2 objects, optionally notifies the target, and conditionally invokes an entry method for flagged data.
// ============================================================================
// bin: pc
// va: 0x00427AE0
// what: Looks up an entry for eligible type 1 or 2 objects, optionally notifies the target, and conditionally invokes an entry method for flagged data.
// tool: gpt-6.2-sol
// how: read

// sub_00427AE0 (0x00427AE0, 168 bytes)

struct Unk_00427AE0 {
    char pad_00[0x23];   /* off 0x0 */
    unsigned char unk23:4; /* off 0x23 */
    bool sub_00420210();
};

struct Unk_00427AE0_2 {
    char pad_00[0xC8]; /* off 0x0 */
    void *unkC8;       /* off 0xC8 */
    void sub_0060A4F0();
};

struct Unk_00427AE0_3 {
    char pad_00[0x150]; /* off 0x0 */
    unsigned char unk150; /* off 0x150 */
    int sub_004ACDE0(int, float);
};

struct Unk_00427AE0_4 {
    bool sub_004019A0();
    bool sub_00572BB0(int);
};

extern "C" Unk_00427AE0_2 *__cdecl sub_00609C40(Unk_00427AE0 *, int, int *, int);
extern "C" void __cdecl sub_00427290(Unk_00427AE0_4 *, Unk_00427AE0_2 *);

void __stdcall sub_00427AE0(int arg0, int arg1, int arg2) {
    Unk_00427AE0 *ptr0 = (Unk_00427AE0 *)arg1;
    Unk_00427AE0_4 *ptr1 = (Unk_00427AE0_4 *)arg0;
    Unk_00427AE0_2 *ptr2;
    Unk_00427AE0_3 *ptr3;
    int value;
    int outslot;

    if (ptr0) {
        if (ptr1) {
            unsigned int type = ptr0->unk23;
            if ((type == 1 || type == 2) && ptr0->sub_00420210()) {
                *(unsigned char*)&outslot = 0;
                ptr2 = sub_00609C40(ptr0, 1, &outslot, 0x820);
                if (ptr2) {
                    if (ptr1->sub_004019A0()) {
                        sub_00427290(ptr1, ptr2);
                    }
                    ptr3 = (Unk_00427AE0_3 *)ptr2->unkC8;
                    if (ptr3 && (ptr3->unk150 & 1)) {
                        ptr3=(Unk_00427AE0_3*)ptr2->unkC8;
                        if (!ptr3) return;
                        value = ptr3->sub_004ACDE0(arg2, 30.0f);
                        if (ptr1->sub_00572BB0(value)) {
                            ptr2->sub_0060A4F0();
                        }
                    }
                }
            }
        }
    }
}

