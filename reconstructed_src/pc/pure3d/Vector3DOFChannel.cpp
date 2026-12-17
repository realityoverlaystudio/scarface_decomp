// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/Vector3DOFChannel.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::Vector3DOFChannel::vfunc_03 (0x0066FA70, 58 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Reads the indexed scalar and three-value entry from the table into the outputs.
// ============================================================================
// bin: pc
// va: 0x0066FA70
// what: Reads the indexed scalar and three-value entry from the table into the outputs.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
class Class_0066FA70
{
public:
    void sub_0066FA70(int a1, int a2, int a3);
    char m_pad00[0x14];
    int m_Field14; // +0x14
    int m_Field18; // +0x18
};

void Class_0066FA70::sub_0066FA70(int a1, int a2, int a3)
{
    *(float*)a2 = (float)*(short*)(m_Field14 + a1 * 2);
    int* p = (int*)(m_Field18 + (a1 + (a1 * 2)) * 4);
    *(int*)a3 = p[0];
    *(int*)(a3 + 4) = p[1];
    *(int*)(a3 + 8) = p[2];
}

// ============================================================================
// [VERIFIED] pure3d::Vector3DOFChannel::vfunc_04 (0x0066FAB0, 232 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Samples 3 animated vector components at the requested frame.
// ============================================================================
// bin: pc
// va: 0x0066FAB0
// tool: Codex (GPT-6)
// what: Samples 3 animated vector components at the requested frame.
// Reconstructed from US retail PC instructions and portal task identity.

namespace pure3d {

struct Vector {
    float x, y, z;
    void set(const Vector& v) { x = v.x; y = v.y; z = v.z; }
    void blend(const Vector& a, const Vector& b, float weight) {
        x = a.x + (b.x - a.x) * weight;
        y = a.y + (b.y - a.y) * weight;
        z = a.z + (b.z - a.z) * weight;
    }
};

struct Vector3DOFChannel {
    void* m_Field00;
    int m_interpolate;
    char m_Field08[12];
    short* m_frames;
    Vector* m_keys;

    bool sub_0066F060(float frame, int& first, int& next);
    void vfunc_04(float frame, Vector& out);
};

void Vector3DOFChannel::vfunc_04(float frame, Vector& out)
{
    int first, next;
    if (sub_0066F060(frame, first, next) && m_interpolate) {
        int index = static_cast<volatile int&>(first);
        first = m_frames[index];
        float delta = frame - first;
        if (delta == 0.0f) {
            out.set(m_keys[index]);
        } else {
            float weight = delta / (m_frames[next] - m_frames[index]);
            out.blend(m_keys[index], m_keys[next], weight);
        }
    } else {
        out.set(m_keys[first]);
    }
}

} // namespace pure3d

// ============================================================================
// [VERIFIED] pure3d::Vector3DOFChannel::vfunc_00 (0x006728C0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::Vector3DOFChannel::vfunc_00 (0x006728C0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00670C80(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class Vector3DOFChannel
{
public:
    virtual Vector3DOFChannel* vfunc_00(int a1);
};

Vector3DOFChannel* Vector3DOFChannel::vfunc_00(int a1)
{
    sub_00670C80();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

