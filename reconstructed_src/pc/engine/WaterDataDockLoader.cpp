// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/WaterDataDockLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WaterDataDockLoader::vfunc_06 (0x0055B8A0, 329 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Reads a water dock's name, flag and XZ point list from the load stream into a new dock object and stores it in the output pointer.
// ============================================================================
// bin: pc
// va: 0x0055B8A0
// tool: Claude Code (claude-opus-5-5) + OpenAI GPT-6.3 Astra (VC7.1 refinement)
// how: US PC retail disassembly and local compiler checks.
// what: Reads a water dock's name, flag and XZ point list from the load stream into a new dock object and stores it in the output pointer.
class DataStream
{
public:
    void sub_006EB050(void* buffer, int count, int elementSize, int swapBytes);
};

class LoadContext
{
public:
    int m_unknown000[161];
    DataStream* m_stream;
};

struct Vec2
{
    float x;
    float y;
};

struct Vec3
{
    float x;
    float y;
    float z;
};

class Class_0055B270
{
public:
    Class_0055B270();

    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void SetName(const char* name);

    void sub_0055B2F0(int pointCount);
    void sub_0055B230(int index, const Vec2& point);

    int m_unknown04[4];
    bool m_flag;
    int m_unknown18[3];
};

typedef Class_0055B270 WaterDockData;

class WaterDataDockLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();

    static int ReadFlagAndPointCount(LoadContext* context, WaterDockData* dock)
    {
        int value;

        context->m_stream->sub_006EB050(&value, 1, 4, 1);
        dock->m_flag = value != 0;

        context->m_stream->sub_006EB050(&value, 1, 4, 1);
        return value;
    }

    virtual void vfunc_06(WaterDockData** result, void* unknown1, LoadContext* context, void* unknown2);
};

void WaterDataDockLoader::vfunc_06(WaterDockData** result, void* unknown1, LoadContext* context, void* unknown2)
{
    char name[256];
    unsigned char nameLength;

    context->m_stream->sub_006EB050(&nameLength, 1, 1, 1);
    int length = nameLength;
    context->m_stream->sub_006EB050(name, length, 1, 1);
    name[length] = 0;

    WaterDockData* dock = new WaterDockData;
    dock->SetName(name);

    {
        int pointCount = ReadFlagAndPointCount(context, dock);
        dock->sub_0055B2F0(pointCount);

        for (int i = 0; i < pointCount; ++i)
        {
            Vec3 position;
            context->m_stream->sub_006EB050(&position, 3, 4, 1);

            Vec2 point;
            point.x = position.x;
            point.y = position.z;
            dock->sub_0055B230(i, point);
        }
    }

    *result = dock;
}

