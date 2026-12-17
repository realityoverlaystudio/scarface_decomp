// bin: pc
// va: 0x0066F940
// tool: OpenAI Codex GPT-6
// what: Samples two animated vector components at the requested frame.
// Draft: The compiler scales the second key index during interpolation. Retail scales the first.
// Pair references, flat float access and key index wrappers did not fix the mismatch at +0x9C.
// Reconstructed from US retail PC instructions and portal task identity.

extern "C" int DAT_007F24D0[][2];

namespace pure3d {

struct Vector {
    float component[3];
};

struct Pair { float x, y; };

struct Vector2DOFChannel {
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(float frame, Vector& out);

    int m_interpolate;
    char m_Field08[12];
    short* m_frames;
    int m_axis;
    Vector m_default;
    Pair* m_keys;

    bool sub_0066F060(float frame, int& first, int& next);
};

void Vector2DOFChannel::vfunc_04(float frame, Vector& out)
{
    int first, next;
    out.component[0] = m_default.component[0];
    out.component[1] = m_default.component[1];
    out.component[2] = m_default.component[2];
    if (sub_0066F060(frame, first, next) && m_interpolate) {
        int index = static_cast<volatile int&>(first);
        first = m_frames[index];
        float delta = frame - first;
        if (delta == 0.0f) {
            out.component[DAT_007F24D0[m_axis][0]] = m_keys[index].x;
            out.component[DAT_007F24D0[m_axis][1]] = m_keys[index].y;
        } else {
            int end = next;
            unsigned offset = end * sizeof(Pair);
            float weight = delta / (m_frames[end] - m_frames[index]);
            out.component[DAT_007F24D0[m_axis][0]] = m_keys[index].x +
                (((Pair*)((char*)m_keys + offset))->x - m_keys[index].x) * weight;

            Pair* keys = m_keys;
            int axis = static_cast<volatile int&>(m_axis);
            out.component[DAT_007F24D0[axis][1]] = keys[index].y +
                (((Pair*)((char*)keys + offset))->y - keys[index].y) * weight;
        }
    } else {
        Pair* keys = static_cast<Pair* volatile&>(m_keys);
        int axis = static_cast<volatile int&>(m_axis);
        int index = static_cast<volatile int&>(first);
        out.component[DAT_007F24D0[axis][0]] = keys[index].x;
        out.component[DAT_007F24D0[m_axis][1]] = m_keys[index].y;
    }
}

} // namespace pure3d
