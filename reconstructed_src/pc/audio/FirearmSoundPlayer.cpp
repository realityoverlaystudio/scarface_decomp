// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/FirearmSoundPlayer.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] SoundManager::FirearmSoundPlayer::vfunc_01 (0x004A4CF0, 271 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Per-frame firearm sound update: starts/stops loop sounds or fires timed shot sounds, then services the emitter channel.
// ============================================================================
// bin: pc
// va: 0x004A4CF0
// tool: Claude Code (claude-opus-5-5)
// how: US PC retail disassembly and local compiler checks.
// what: Per-frame firearm sound update: starts/stops loop sounds or fires timed shot sounds, then services the emitter channel.

class FirearmSoundChannel
{
public:
    void sub_006F0E30(int arg);
};

class FirearmSoundLink
{
public:
    int m_unknown00[4];
    FirearmSoundChannel* m_channel;          // +0x10
};

class FirearmSoundEmitter
{
public:
    void sub_004A5D70(int* soundRef, bool flag);

    FirearmSoundChannel* GetChannel() const
    {
        return m_link ? m_link->m_channel : 0;
    }

    int m_unknown00[26];
    FirearmSoundLink* m_link;                // +0x68
};

struct FirearmSoundData
{
    int m_unknown00[19];
    float m_refireDelay;                     // +0x4C
    bool m_repeat;                           // +0x50
    bool m_looping;                          // +0x51
};

struct FirearmSoundUpdateInfo
{
    int m_unknown00[2];
    float m_deltaTime;                       // +0x08
};

class FirearmTimeSource
{
public:
    float sub_00436650();
};

extern FirearmTimeSource* DAT_0080AC04;
extern float DAT_0072F994;

namespace SoundManager
{
    class FirearmSoundPlayer
    {
    public:
        virtual void vfunc_00();
        virtual void vfunc_01(const FirearmSoundUpdateInfo* info);

        int m_unknown04;
        int m_unknown08;
        int m_unknown0C;
        FirearmSoundEmitter* m_emitter;      // +0x10
        int m_unknown14;
        int m_unknown18;
        int m_unknown1C;
        FirearmSoundData* m_data;            // +0x20
        float m_timer;                       // +0x24
        int m_shotSound;                     // +0x28
        int m_loopStartSound;                // +0x2C
        int m_loopEndSound;                  // +0x30
        bool m_firing;                       // +0x34
        bool m_triggered;                    // +0x35
        bool m_flag36;                       // +0x36
        bool m_loopActive;                   // +0x37
    };
}

void SoundManager::FirearmSoundPlayer::vfunc_01(const FirearmSoundUpdateInfo* info)
{
    if (m_emitter == 0)
        return;

    if (!m_flag36 && m_data->m_looping)
    {
        if (!m_triggered && m_firing)
        {
            m_emitter->sub_004A5D70(&m_loopStartSound, true);
            m_loopActive = true;
            m_triggered = true;
            m_timer = 0.0f;
        }
        else if (!m_triggered && !m_firing && m_loopActive)
        {
            m_emitter->sub_004A5D70(&m_loopEndSound, true);
            m_loopActive = false;
            m_triggered = false;
            m_timer = 0.0f;
        }
    }
    else if (!m_triggered && m_firing)
    {
        m_timer -= info->m_deltaTime / DAT_0080AC04->sub_00436650();
        if (m_timer <= DAT_0072F994)
        {
            m_emitter->sub_004A5D70(&m_shotSound, true);
            if (m_data->m_repeat)
            {
                m_timer = m_data->m_refireDelay;
                m_triggered = false;
            }
            else
            {
                m_firing = false;
                m_triggered = true;
                m_timer = 0.0f;
            }
        }
    }

    if (m_flag36 && m_emitter->GetChannel() != 0)
    {
        m_emitter->GetChannel()->sub_006F0E30(0);
        if (m_firing)
            m_emitter->GetChannel()->sub_006F0E30(0);
    }
}

// ============================================================================
// [VERIFIED] SoundManager::FirearmSoundPlayer::vfunc_00 (0x004A4F80, 35 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundManager::StatePropSoundPlayer::vfunc_00 (0x00082430), which was matched first;
// its addresses and names were swapped for this function's.
// SoundManager::FirearmSoundPlayer::vfunc_00 (0x004A4F80, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007C5DF4[];
extern "C" void __cdecl sub_004A4CD0(void);
extern "C" void __cdecl sub_006EE890(int, int);

namespace SoundManager {

class FirearmSoundPlayer
{
public:
    virtual FirearmSoundPlayer* vfunc_00(int a1);
};

FirearmSoundPlayer* FirearmSoundPlayer::vfunc_00(int a1)
{
    sub_004A4CD0();
    if (a1 & 1) {
        sub_006EE890((int)DAT_007C5DF4, (int)this);
    }
    return this;
}

}

