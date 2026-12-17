// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/MemorySmallDlAllocator.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 6 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] core::MemorySmallDlAllocator::vfunc_10 (0x006E1D00, 61 B)
// By: NoahBPeterson | Cleaned up by: Dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006E1D00
// tool: claude-haiku
// how: read
// verify: python portal/verify.py reports/to_submit/pc_006E1D00.cpp --va 0x006E1D00 --bin pc --flags '/O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4' --match 'vfunc_10@MemorySmallDlAllocator@core@@|vfunc_10@MemorySmallDlAllocator@core@' --size 61

// Same machine code as core::MemorySmallDlAllocator::vfunc_10 (Proto 0x0024C630), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemorySmallDlAllocator::vfunc_10 (Proto 0x006E1D00, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

struct Unk_006E1D00 {
    char pad_00[0x18]; /* off 0x0 */
    int unk18;         /* off 0x18 */
    char pad_1C[0xC];  /* off 0x1C */
    int unk28;         /* off 0x28 */
    int unk2C;         /* off 0x2C */
    int unk30;         /* off 0x30 */
};

struct Unk_006E1D00_2 {
    int unk00; /* off 0x0 */
};

struct Unk_006E1D00_3 {
    int unk00; /* off 0x0 */
};

struct Unk_006E1D00_4 {
    int unk00; /* off 0x0 */
};

struct Unk_006E1D00_5 {
    int unk00; /* off 0x0 */
};

class MemorySmallDlAllocator {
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
    virtual bool vfunc_10(int a1, int a2, int a3, int a4);
};

bool MemorySmallDlAllocator::vfunc_10(int arg0, int arg1, int arg2, int arg3) {
    Unk_006E1D00 *self = (Unk_006E1D00 *)this;

    if (arg0) {
        ((Unk_006E1D00_2 *)arg0)->unk00 = self->unk18 - self->unk2C;
    }
    if (arg1) {
        ((Unk_006E1D00_3 *)arg1)->unk00 = 0;
    }
    if (arg2) {
        ((Unk_006E1D00_4 *)arg2)->unk00 = self->unk28;
    }
    if (arg3) {
        ((Unk_006E1D00_5 *)arg3)->unk00 = self->unk30;
    }
    return true;
}

} // namespace core

// ============================================================================
// [VERIFIED] core::MemorySmallDlAllocator::vfunc_03 (0x006E1D40, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::ControllerSystemXBox::vfunc_03 (0x00248820), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemorySmallDlAllocator::vfunc_03 (0x006E1D40, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007F5A70;
extern "C" void __cdecl sub_006DC430(int, int);
extern "C" void __cdecl sub_006E1D70(void);

namespace core {

class MemorySmallDlAllocator
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual MemorySmallDlAllocator* vfunc_03(int a1);
};

MemorySmallDlAllocator* MemorySmallDlAllocator::vfunc_03(int a1)
{
    sub_006E1D70();
    if (a1 & 1) {
        sub_006DC430(DAT_007F5A70, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] core::MemorySmallDlAllocator::vfunc_00 (0x006E1DA0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::ControllerSystemXBox::vfunc_00 (0x00248810), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemorySmallDlAllocator::vfunc_00 (0x006E1DA0, 8 bytes)
// An adjustor thunk. Nobody wrote this function: the compiler adds it for a class with two base
// classes that both declare the same virtual function. Called through the second base's table, it
// moves `this` back 4 bytes to the start of the object and jumps to the real function at
// 0x006E1D40. So it is matched by declaring the class that way, not by writing a body.
// The two bases and their names are guesses; the first base is the part of the object in front
// of the second base (4 bytes).

namespace core {
class ControllerSystemXBox_Base0 { public: virtual void sub_006E1D40(); };
class ControllerSystemXBox_Base1 { public: virtual void sub_006E1D40(); };

class MemorySmallDlAllocator : public ControllerSystemXBox_Base0, public ControllerSystemXBox_Base1
{
public:
    MemorySmallDlAllocator();
    virtual void sub_006E1D40();          // the real function; the thunk jumps here
};

MemorySmallDlAllocator::MemorySmallDlAllocator() {}                  // building one is what makes the compiler write its tables and the thunk
}

// ============================================================================
// [VERIFIED] core::MemorySmallDlAllocator::vfunc_05 (0x006E1E00, 229 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Frees a block and resets the heap when the last allocation is released.
// ============================================================================
// bin: pc
// va: 0x006E1E00
// tool: OpenAI Codex GPT-6
// what: Frees a block and resets the heap when the last allocation is released.

#include <string.h>
namespace core {
struct Heap {
    unsigned flags;
    unsigned* table;
    unsigned m_Field08[146];
};
struct ActiveHeap {
    Heap* heap;
    unsigned m_Field10, m_Field18, m_Field14;
    unsigned* cursor;
    unsigned m_Field34, tableSize;
};
static ActiveHeap DAT_0085CD58;
void sub_006E1EF0(void*);
void sub_006E1820(Heap*);

class MemorySmallDlAllocator {
    char m_Field04[8];
    unsigned start, m_Field10, m_Field14, m_Field18;
    unsigned cursor, tableSize;
    Heap* heap;
    unsigned allocations, bytesUsed, m_Field30, m_Field34;
    char m_Field38[12];
    bool reinitialize;
    void sub_006E1B50();
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(void* block);
};

void MemorySmallDlAllocator::vfunc_05(void* block)
{
    if (!block)
        return;
    DAT_0085CD58.heap = heap;
    DAT_0085CD58.m_Field10 = m_Field10;
    DAT_0085CD58.m_Field14 = m_Field14;
    DAT_0085CD58.m_Field18 = m_Field18;
    DAT_0085CD58.m_Field34 = m_Field34;
    DAT_0085CD58.cursor = &cursor;
    DAT_0085CD58.tableSize = tableSize;
    unsigned short packed = static_cast<unsigned short*>(block)[-1];
    unsigned size;
    if (!packed)
        size = 0;
    else {
        --packed;
        size = ((unsigned(packed) >> 1) * 8u) | (packed & 1);
    }
    bytesUsed -= size & ~3u;
    sub_006E1EF0(block);
    if (--allocations == 0) {
        cursor = start;
        unsigned* table = heap->table;
        memset(heap, 0, sizeof(Heap));
        heap->table = table;
        memset(heap->table, 0, tableSize * sizeof(unsigned));
        if (reinitialize) {
            sub_006E1B50();
            Heap* active = DAT_0085CD58.heap;
            sub_006E1820(active);
            active->flags = (active->flags & 2) | 9;
        }
    }
}
}

// ============================================================================
// [VERIFIED] core::MemorySmallDlAllocator::vfunc_04 (0x006E21D0, 167 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Loads shared state, returns a helper's pointer, and on success updates size totals and count and optionally passes it to another helper.
// ============================================================================
// bin: pc
// va: 0x006E21D0
// what: Loads shared state, returns a helper's pointer, and on success updates size totals and count and optionally passes it to another helper.
// tool: floor-recovery
// how: read

extern "C"{static int DAT_0085CD58,DAT_0085CD5C,DAT_0085CD60,DAT_0085CD64,DAT_0085CD68,DAT_0085CD6C,DAT_0085CD70;}
extern "C" char* __cdecl sub_006E2370(int);
extern "C" void __cdecl sub_006E2280(char*);
struct Self{char pad[0x10];int f10,f14,f18,f1c,f20,f24;unsigned f28,f2c,f30;int f34;char pad38[13];unsigned char f45;char*sub_006E21D0(int);};
char*Self::sub_006E21D0(int arg){
 DAT_0085CD58=f24;DAT_0085CD5C=f10;DAT_0085CD64=f14;DAT_0085CD68=(int)&f1c;DAT_0085CD60=f18;DAT_0085CD6C=f34;DAT_0085CD70=f20;
 char*p=sub_006E2370(arg);
 if(p){
 unsigned short L=*(unsigned short*)(p-2);unsigned v;
 if(!L)v=0;else{--L;v=((unsigned)(L>>1)*8)|(L&1);}
 v &= 0xfffffffc;
 f2c+=v; unsigned mx=f2c;if(mx<=f30)mx=f30;
 f28++;f30=mx;
 if(!f45)sub_006E2280(p);
 }
 return p;
}

// ============================================================================
// [VERIFIED] core::MemorySmallDlAllocator::vfunc_07 (0x006E3060, 151 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Loads shared state and returns a chunk helper's result, updating chunk count, position and maximum position when the result is nonzero.
// ============================================================================
// bin: pc
// va: 0x006E3060
// what: Loads shared state and returns a chunk helper's result, updating chunk count, position and maximum position when the result is nonzero.
// tool: floor-recovery
// how: read

// origin-what: Starts the next chunk in a chunk file: remembers where it is, asks 0x006E3100 for the chunk's
// origin-tool: Claude Fable 5.2

// pure3d::ChunkFile::vfunc_09 (PC 0x006E3060, 151 bytes)
extern "C" {
static int DAT_0085CD58;
static int DAT_0085CD5C;
static int DAT_0085CD60;
static int DAT_0085CD64;
static int DAT_0085CD68;
static int DAT_0085CD6C;
static int DAT_0085CD70;
unsigned int __cdecl sub_006E3100(int a1, int a2);
}

namespace pure3d {

class ChunkFile
{
public:
    unsigned vfunc_09(int a1, int a2);
    char m_pad00[0x10];
    int m_Field10;              // +0x10
    int m_Field14;              // +0x14
    int m_Field18;              // +0x18
    int m_Field1C;              // +0x1C
    int m_Field20;              // +0x20
    int m_Field24;              // +0x24
    unsigned int m_Chunks;      // +0x28
    unsigned int m_Position;    // +0x2C
    unsigned int m_Limit;       // +0x30
    int m_Field34;              // +0x34
};

unsigned ChunkFile::vfunc_09(int a1, int a2)
{
    DAT_0085CD58 = m_Field24;
    DAT_0085CD5C = m_Field10;
    DAT_0085CD64 = m_Field14;
    DAT_0085CD68 = (int)(&m_Field1C);
    DAT_0085CD60 = m_Field18;
    DAT_0085CD6C = m_Field34;
    DAT_0085CD70 = m_Field20;
    unsigned int size = sub_006E3100(a2, a1);
    if (size) {
        unsigned short s = *(unsigned short*)(size - 2);
        unsigned int add;
        if (s == 0) {
            add = 0;
        } else {
            --s;
            add=((unsigned)(s>>1)*8)|(s&1);
        }
        m_Position += add & ~3u;
        unsigned int limit = m_Limit;
        m_Limit = m_Position > limit ? m_Position : limit;
        m_Chunks++;
    }
    return size;
}

}

