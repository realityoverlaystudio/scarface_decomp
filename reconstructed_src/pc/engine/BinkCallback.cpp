// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/BinkCallback.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] movie::BinkCallback::vfunc_04 (0x007025A0, 218 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Handles a completed Bink read by flagging a size mismatch or advancing the ring buffer and updating counters and timing.
// ============================================================================
// bin: pc
// va: 0x007025A0
// tool: Claude Code (claude-opus-5-5) + OpenAI GPT-6.3 Astra (VC7.1 refinement)
// how: US PC retail disassembly and local compiler checks.
// what: Handles a completed Bink read by flagging a size mismatch or advancing the ring buffer and updating counters and timing.
class MovieReader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual int vfunc_44();
};

struct BinkIoPrivate
{
    unsigned int field_00;
    MovieReader* reader;
    unsigned int field_08;
    unsigned int lastOffset;
    unsigned int field_10;
    unsigned int currentOffset;
    int fileHandle;
    unsigned int ringStart;
    unsigned int ringEnd;
    unsigned int field_24;
    unsigned int ringWrite;
    unsigned int ringFree;
    int mode;
    unsigned int timeStamp;
};

struct BinkIo
{
    unsigned int field_00;
    unsigned int field_04;
    unsigned int field_08;
    unsigned int field_0C;
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1C;
    volatile unsigned int readError;
    volatile unsigned int readBusy;
    volatile unsigned int bytesRead;
    volatile unsigned int working;
    volatile unsigned int totalTime;
    volatile unsigned int field_34;
    volatile unsigned int idleTime;
    volatile unsigned int busyTime;
    volatile unsigned int field_40;
    volatile unsigned int peakBufferUsed;
    volatile unsigned int field_48;
    volatile unsigned int bufferUsed;
    BinkIoPrivate privateData;
};

unsigned int sub_006DEBB0(int handle, int request);
unsigned int sub_0070271E();
void sub_00702090();

namespace movie
{

class BinkCallback
{
public:
    virtual void vfunc_00();
    virtual void vfunc_04(BinkIo* io);
};

void BinkCallback::vfunc_04(BinkIo* io)
{
    BinkIoPrivate* data = &io->privateData;
    unsigned int bytes = data->currentOffset - data->lastOffset;

    if (bytes != 0x4000 &&
        bytes != sub_006DEBB0(data->fileHandle, data->reader->vfunc_44()))
    {
        io->readBusy = 0;
        io->readError = 1;
        return;
    }

    io->bytesRead += bytes;

    data->lastOffset = data->currentOffset;
    data->ringWrite += bytes;
    if (data->ringWrite >= data->ringEnd)
        data->ringWrite = data->ringStart;
    data->ringFree -= bytes;

    io->bufferUsed += bytes;
    if (io->bufferUsed > io->peakBufferUsed)
        io->peakBufferUsed = io->bufferUsed;

    data->timeStamp = sub_0070271E() - data->timeStamp;
    io->totalTime += data->timeStamp;

    if (data->mode == 0 && io->working == 0)
        io->idleTime += data->timeStamp;
    else
        io->busyTime += data->timeStamp;

    io->readBusy = 0;
    sub_00702090();
}

}

// ============================================================================
// [VERIFIED] movie::BinkCallback::vfunc_03 (0x00702680, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::CementLibrary::vfunc_00 (Proto 0x0026F620), which was matched first;
// its addresses and names were swapped for this function's.
// movie::BinkCallback::vfunc_03 (Proto 0x00702680, 8 bytes)
// An adjustor thunk. Nobody wrote this function: the compiler adds it for a class with two base
// classes that both declare the same virtual function. Called through the second base's table, it
// moves `this` back 8 bytes to the start of the object and jumps to the real function at
// 0x00702690. So it is matched by declaring the class that way, not by writing a body.
// The two bases and their names are guesses; the first base is the part of the object in front
// of the second base (8 bytes).

namespace movie {
class CementLibrary_Base0 { public: virtual void sub_00702690(); char m_pad04[0x4]; };
class CementLibrary_Base1 { public: virtual void sub_00702690(); };

class BinkCallback : public CementLibrary_Base0, public CementLibrary_Base1
{
public:
    BinkCallback();
    virtual void sub_00702690();          // the real function; the thunk jumps here
};

BinkCallback::BinkCallback() {}                  // building one is what makes the compiler write its tables and the thunk
}

// ============================================================================
// [VERIFIED] movie::BinkCallback::vfunc_00 (0x00702690, 63 B)
// By: RRutherrfordd (Founder) | Cleaned up by: Dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00702690
// tool: gpt-6.1-sol
// how: read
// verify: python portal/verify.py reports/to_submit/pc_00702690.cpp --va 0x00702690 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4' --match 'vfunc_00@BinkCallback@movie@@|vfunc_00@BinkCallback@movie@' --size 63

// origin-what:
// origin-tool: the portal's starter code (no AI)

// movie::BinkCallback::vfunc_00 (PC 0x00702690, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073523C[];
extern "C" char DAT_00736074[];
extern "C" int DAT_007F5A70;
extern "C" void __cdecl sub_006DC430(int, int);

struct Unk_00702690 {
    int vtable; /* off 0x0 */
};

namespace movie {

class BinkCallback {
  public:
    virtual int vfunc_00(int a1);
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

int BinkCallback::vfunc_00(int arg0) {
    int *ptr;
    int result;
    Unk_00702690 *self = (Unk_00702690 *)this;

    if (this) {
        ptr = &m_Field08;
    } else {
        ptr = 0;
    }
    *ptr = (int)DAT_0073523C;
    result = m_Field04;
    DAT_007F5A70 = result;
    self->vtable = (int)DAT_00736074;
    if (arg0 & 1) {
        sub_006DC430(DAT_007F5A70, (int)this);
    }
    result = (int)this;
    return result;
}

} // namespace movie

