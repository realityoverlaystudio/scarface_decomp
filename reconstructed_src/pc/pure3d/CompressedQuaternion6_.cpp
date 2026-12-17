// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/CompressedQuaternion6_.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::CompressedQuaternionChannel<math::CompressedQuaternion6>::vfunc_03 (0x00672070, 47 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::CompressedQuaternionChannel<math::CompressedQuaternion6>::vfunc_03 (Proto 0x00246200), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x00672070
// what: Writes the time of the given key of a 6-byte compressed rotation channel and unpacks its rotation into the output.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_006720A0 { int sub_006720A0(unsigned int); };

extern "C" void __fastcall sub_00672070(char* value, int unused, int value2, int obj, int value3)
{
    int ptr = *(int*)((char*)(int)value + 0x14);
    int value4 = value2;
    value2 = *(short*)((char*)ptr + value4 * 2);
    int value5 = value4 + (value4 << 1);
    *(float*)obj = (float)value2;
    ((C_006720A0*)(*(int*)((char*)(int)value + 0x18) + (value5 << 1)))->sub_006720A0((unsigned int)value3);
    return;
}

// ============================================================================
// [VERIFIED] pure3d::CompressedQuaternionChannel<math::CompressedQuaternion6>::vfunc_05 (0x00672130, 245 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Finds the key interval for a time in a 6-byte compressed rotation channel and returns the rotation there, blending between the two keys when the sampling mode a
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00672130.cpp --va 0x00672130 --bin pc --match 'sub_00672130'
// bin: pc
// va: 0x00672130
// what: Finds the key interval for a time in a 6-byte compressed rotation channel and returns the rotation there, blending between the two keys when the sampling mode asks for it.
// tool: Claude Fable 5.1 (Claude Code)
// adapted from pc:0x00671F00 (pure3d::CompressedQuaternionChannel<math::CompressedQuaternion8>::vfunc_05), matched by xRostro; and pc:0x006723C0 (the CompressedQuaternion4 twin), matched by dnb4ever
// how: read
extern "C" const float DAT_0072F994;
struct Quat {float v[4];void sub_00662BA0(const Quat*,const Quat*,float);};
struct Handle {short value[3];void sub_006720A0(Quat*);};
struct Obj {int p0,mode;char p8[8];int count;short*keys;Handle*data;__declspec(noinline) bool sub_0066F060(float,int*,int*);void sub_00672130(float,Quat*);};
void Obj::sub_00672130(float time,Quat*out){
 int first,second;
 if(sub_0066F060(time,&first,&second)&&mode){
  double delta=time-keys[first];
  if(delta==DAT_0072F994){data[first].sub_006720A0(out);return;}
  time=(float)(delta/(keys[second]-keys[first]));
  Handle*handles=data;
  Quat a,b;
  handles[first].sub_006720A0(&a);
  handles[second].sub_006720A0(&b);
  out->sub_00662BA0(&a,&b,time);
 }else data[first].sub_006720A0(out);
}
bool Obj::sub_0066F060(float time,int*first,int*second){
 short*d=keys;
 if((float)d[0]>=time){*second=0;*first=0;return false;}
 int n=count;
 if(!((float)d[n-1]>time)){*second=n-1;*first=n-1;return false;}
 unsigned high=n-1,low=0,mid=(high+low)>>1;
 int k=(int)time;
 for(;;){
  if(d[mid]>k)high=mid-1;
  else if(k<d[mid+1]){*first=mid;*second=mid+1;return true;}
  else if(d[mid]<k)low=mid+1;
  else high=mid-1;
  mid=(high+low)>>1;
 }
}

// ============================================================================
// [VERIFIED] pure3d::CompressedQuaternionChannel<math::CompressedQuaternion6>::vfunc_00 (0x00672710, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::CompressedQuaternionChannel<math::CompressedQuaternion8>::vfunc_00 (PC 0x006726E0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::CompressedQuaternionChannel<math::CompressedQuaternion6>::vfunc_00 (PC 0x00672710, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007693C8[];
extern "C" void __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_006705F0(void);

namespace math { class CompressedQuaternion6; }

namespace pure3d { 
template <class T0> class CompressedQuaternionChannel
{
public:
    virtual CompressedQuaternionChannel<math::CompressedQuaternion6>* vfunc_00(int a1);
    void sub_00670CF0();
};
}

template <> pure3d::CompressedQuaternionChannel<math::CompressedQuaternion6>* pure3d::CompressedQuaternionChannel<math::CompressedQuaternion6>::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_007693C8;
    sub_006705F0();
    sub_00670CF0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

