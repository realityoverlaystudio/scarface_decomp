// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/SeqActionStopTrack.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqActionStopTrack::vfunc_00 (0x006F8250, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundManager::SoundPlayerHandle::vfunc_00 (0x00077F00), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqActionStopTrack::vfunc_00 (0x006F8250, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00772F80[];
extern "C" char DAT_007F75C0[];
extern "C" void __cdecl sub_006EE890(int, int);

namespace audio {

class SeqActionStopTrack
{
public:
    virtual SeqActionStopTrack* vfunc_00(int a1);
};

SeqActionStopTrack* SeqActionStopTrack::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_00772F80;
    if (a1 & 1) {
        sub_006EE890((int)DAT_007F75C0, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] audio::SeqActionStopTrack::vfunc_06 (0x006F83A0, 335 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Hashes the action's resolved track name, finds that track, then stops the first active voice on it or on every other track.
// ============================================================================
// bin: pc
// va: 0x006F83A0
// tool: Claude Code (claude-opus-5-5)
// how: US PC retail disassembly and local compiler checks.
// what: Hashes the action's resolved track name, finds that track, then stops the first active voice on it or on every other track.

namespace audio
{

struct SeqString
{
    int field_00;
    int field_04;
    int field_08;

    void sub_006EB6A0();
    void sub_006EB9B0(const SeqString* source);
    const char* sub_006EB6D0() const;
    void sub_006EBBD0();
};

unsigned int sub_006DC190(const char* text, int seed);

struct SeqNameHash
{
    unsigned int value;

    explicit SeqNameHash(const char* text)
        : value(sub_006DC190(text, 0))
    {
    }
};

struct SeqStopParams
{
    int fadeTime;
    int fadeCurve;
};

struct SeqVoiceLink
{
    SeqVoiceLink* next;
};

struct SeqVoice
{
    enum { LinkOffset = 0x08 };

    int field_00;
    int field_04;
    SeqVoiceLink link;
    int field_0C;
    int field_10;
    int field_14;
    int field_18;
    int field_1C;
    int field_20;
    int field_24;
    int field_28;
    int field_2C;
    int field_30;
    int field_34;
    int state : 4;

    static SeqVoice* FromLink(SeqVoiceLink* voiceLink)
    {
        return reinterpret_cast<SeqVoice*>(reinterpret_cast<char*>(voiceLink) - LinkOffset);
    }

    void sub_006FE030(const SeqStopParams* params, int flags);
};

struct SeqTrackLink
{
    SeqTrackLink* next;
};

struct SeqTrack
{
    enum { LinkOffset = 0x10 };

    int field_00;
    int field_04;
    int field_08;
    int field_0C;
    SeqTrackLink link;
    int field_14;
    int field_18;
    int field_1C;
    SeqVoiceLink* voices;

    static SeqTrack* FromLink(SeqTrackLink* trackLink)
    {
        return reinterpret_cast<SeqTrack*>(reinterpret_cast<char*>(trackLink) - LinkOffset);
    }
};

struct SeqTrackNameTable
{
    int field_00;
};

struct SeqTrackManager
{
    int field_00;
    int field_04;
    int field_08;
    int field_0C;
    int field_10;
    int field_14;
    int field_18;
    SeqTrackLink* tracks;
    int field_20;
    int field_24;
    int field_28;
    int field_2C;
    int field_30;
    int field_34;
    int field_38;
    int field_3C;
    int field_40;
    int field_44;
    int field_48;
    int field_4C;
    SeqTrackNameTable names;

    SeqTrack* sub_006F0F30(const SeqNameHash& nameHash);
};

struct SeqPlayer
{
    int field_00;
    int field_04;
    int field_08;
    int field_0C;
    int field_10;
    int field_14;
    int field_18;
    int field_1C;
    int field_20;
    int field_24;
    int field_28;
    int field_2C;
    int field_30;
    SeqTrackManager* trackManager;
};

struct SeqInstance
{
    int field_00;
    int field_04;
    int field_08;
    int field_0C;
    int field_10;
    int field_14;
    int field_18;
    int field_1C;
    int field_20;
    SeqPlayer* player;
};

struct SeqContext
{
    int field_00;
    int field_04;
    int field_08;
    int field_0C;
    int field_10;
    SeqInstance* instance;

    SeqTrackManager* TrackManager() const
    {
        return instance->player->trackManager;
    }
};

struct SeqActionData
{
    int field_00;
    int field_04;
    int fadeCurve;
    int fadeTime;
    SeqString trackName;
    bool stopOtherTracks;
};

void sub_006FFB20(SeqTrackNameTable* table, SeqString* outName, const SeqString* key);

class SeqActionStopTrack
{
public:
    virtual void vfunc_06(SeqContext* context);

private:
    SeqActionData* m_data;
};

void SeqActionStopTrack::vfunc_06(SeqContext* context)
{
    SeqTrackManager* manager = context->TrackManager();

    SeqString resolvedName;
    resolvedName.sub_006EB6A0();

    {
        SeqString key;
        key.sub_006EB9B0(&m_data->trackName);
        sub_006FFB20(&context->TrackManager()->names, &resolvedName, &key);
        key.sub_006EBBD0();
    }

    SeqNameHash nameHash(resolvedName.sub_006EB6D0());
    SeqTrack* target = context->TrackManager()->sub_006F0F30(nameHash);

    if (target != 0)
    {
        SeqActionData* data = m_data;

        SeqStopParams params;
        params.fadeTime = data->fadeTime;
        params.fadeCurve = data->fadeCurve;

        if (data->stopOtherTracks)
        {
            for (SeqTrackLink* trackLink = manager->tracks; trackLink != 0; trackLink = trackLink->next)
            {
                SeqTrack* track = SeqTrack::FromLink(trackLink);
                if (track == target)
                {
                    continue;
                }

                for (SeqVoiceLink* voiceLink = track->voices; voiceLink != 0; voiceLink = voiceLink->next)
                {
                    SeqVoice* voice = SeqVoice::FromLink(voiceLink);
                    int state = voice->state;
                    if (state != 0 && state != 5)
                    {
                        voice->sub_006FE030(&params, 0);
                        break;
                    }
                }
            }
        }
        else
        {
            for (SeqVoiceLink* voiceLink = target->voices; voiceLink != 0; voiceLink = voiceLink->next)
            {
                SeqVoice* voice = SeqVoice::FromLink(voiceLink);
                int state = voice->state;
                if (state != 0 && state != 5)
                {
                    voice->sub_006FE030(&params, 0);
                    break;
                }
            }
        }
    }

    resolvedName.sub_006EBBD0();
}

}

