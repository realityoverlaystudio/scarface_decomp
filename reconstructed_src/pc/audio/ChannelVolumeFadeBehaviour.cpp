// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/ChannelVolumeFadeBehaviour.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::ChannelVolumeFadeBehaviour::vfunc_00 (0x006F89C0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundManager::SoundPlayerHandle::vfunc_00 (0x00077F00), which was matched first;
// its addresses and names were swapped for this function's.
// audio::ChannelVolumeFadeBehaviour::vfunc_00 (0x006F89C0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00772F9C[];
extern "C" char DAT_007F7750[];
extern "C" void __cdecl sub_006EE890(int, int);

namespace audio {

class ChannelVolumeFadeBehaviour
{
public:
    virtual ChannelVolumeFadeBehaviour* vfunc_00(int a1);
};

ChannelVolumeFadeBehaviour* ChannelVolumeFadeBehaviour::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_00772F9C;
    if (a1 & 1) {
        sub_006EE890((int)DAT_007F7750, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] audio::ChannelVolumeFadeBehaviour::vfunc_01 (0x006F89F0, 771 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Moves sixteen float values toward scaled byte targets by a time-based step and reports whether every target was reached.
// ============================================================================
// bin: pc
// va: 0x006F89F0
// tool: Claude Code (Claude Fable 5.2)
// how: US PC retail disassembly and verified 006F6C00 by dnb4ever.
// what: Moves sixteen float values toward scaled byte targets by a time-based step and reports whether every target was reached.

extern "C" float DAT_007359B0,DAT_00763FFC;
struct Self{char p[12];int duration;unsigned char*target;float*values;unsigned char sub_006F89F0(int,int);};
unsigned char Self::sub_006F89F0(int unused,int time){
 int n=duration;float delta;if(!n)delta=DAT_00763FFC;else delta=(float)time/n;
 int done=0;unsigned i=0;
 do{
{
  float current=values[i];float &f=values[i];
  float t=(float)target[i]*DAT_007359B0;
  if(current<t){current+=delta;if(current>=t){current=t;++done;}}
  else{current-=delta;if(current<=t){current=t;++done;}}
  f=current;
}
{
  float current=values[i+1];float &f=values[i+1];
  float t=(float)target[i+1]*DAT_007359B0;
  if(current<t){current+=delta;if(current>=t){current=t;++done;}}
  else{current-=delta;if(current<=t){current=t;++done;}}
  f=current;
}
{
  float current=values[i+2];float &f=values[i+2];
  float t=(float)target[i+2]*DAT_007359B0;
  if(current<t){current+=delta;if(current>=t){current=t;++done;}}
  else{current-=delta;if(current<=t){current=t;++done;}}
  f=current;
}
{
  float current=values[i+3];float &f=values[i+3];
  float t=(float)target[i+3]*DAT_007359B0;
  if(current<t){current+=delta;if(current>=t){current=t;++done;}}
  else{current-=delta;if(current<=t){current=t;++done;}}
  f=current;
}
{
  float current=values[i+4];float &f=values[i+4];
  float t=(float)target[i+4]*DAT_007359B0;
  if(current<t){current+=delta;if(current>=t){current=t;++done;}}
  else{current-=delta;if(current<=t){current=t;++done;}}
  f=current;
}
{
  float current=values[i+5];float &f=values[i+5];
  float t=(float)target[i+5]*DAT_007359B0;
  if(current<t){current+=delta;if(current>=t){current=t;++done;}}
  else{current-=delta;if(current<=t){current=t;++done;}}
  f=current;
}
{
  float current=values[i+6];float &f=values[i+6];
  float t=(float)target[i+6]*DAT_007359B0;
  if(current<t){current+=delta;if(current>=t){current=t;++done;}}
  else{current-=delta;if(current<=t){current=t;++done;}}
  f=current;
}
{
  float current=values[i+7];float &f=values[i+7];
  float t=(float)target[i+7]*DAT_007359B0;
  if(current<t){current+=delta;if(current>=t){current=t;++done;}}
  else{current-=delta;if(current<=t){current=t;++done;}}
  f=current;
}
 i+=8;}while(i<16);
 return done==16;
}

