// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/TrafficConfigLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] TrafficConfigLoader::vfunc_06 (0x00602CD0, 974 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Loads an object's name and fields from a stream, resolves two sets of item lists by name, sets item flags in one set and registers the object.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00602CD0.cpp --va 0x00602CD0 --bin pc --match sub_00602CD0
// bin: pc
// what: Loads an object's name and fields from a stream, resolves two sets of item lists by name, sets item flags in one set and registers the object.
// va: 0x00602CD0
// tool: floor-recovery
// how: read

/* @region-policy size=60 */
extern "C" void _ReadWriteBarrier();
extern "C" void* __cdecl sub_0043CE00(unsigned);
extern "C" void __cdecl sub_0043CE70(void*);
inline void* operator new(unsigned, void* p) { return p; }
struct Class_0043C730 {
 int value;
 ~Class_0043C730();
};
struct Class_0043C710_and_0043C730 : Class_0043C730 {
 Class_0043C710_and_0043C730(int);
};
struct Item { char pad[22]; unsigned char flags; };
template<class T> struct Arr {
 T** first; T** last; T** end; int other;
 void reserve(unsigned n) {
   if(n) { first=(T**)sub_0043CE00(n*4); if(first) { end=first+n; last=first; return; } }
   else first=0;
   last=0; end=0;
 }
 void append(T* p) {
   if(last<end) { T** q=last++; if(q) new(q) T*(p); }
 }
};
struct Class_0043CE70 { static __forceinline void* operator new(unsigned size) { return sub_0043CE00(size); } static void operator delete(void*); };
struct Class_00602A50 : public Class_0043CE70 {
 Class_00602A50();
 
 
 int name; unsigned value; Arr<Item> a[3]; Arr<Item> b[3]; unsigned char f68,f69,f6a;
};
struct Stream { void sub_006EB050(void*,int,int,int); };
struct Reader { char pad[0x284]; Stream* stream;
 unsigned readCount() { unsigned v; Stream* s=stream; s->sub_006EB050(&v,1,4,1); return v; }
 unsigned readInt() { unsigned v; stream->sub_006EB050(&v,1,4,1);return v; }
 unsigned readByte() { unsigned char v; Stream* s=stream; s->sub_006EB050(&v,1,1,1); return v; }
};
struct Manager { char pad[16]; Arr<Class_00602A50> objs; char p20[0x3c]; Arr<Item> a; Arr<Item> b; };
extern "C" Manager* DAT_0082C020;
extern "C" void __cdecl sub_004C1150(Reader*,char*,unsigned);
extern "C" int __cdecl sub_004990F0(const char*,int);
extern "C" int __cdecl sub_005F7390(const void*,const void*);
extern "C" __declspec(dllimport) void* __cdecl bsearch(const void*,const void*,unsigned,unsigned,int (__cdecl*)(const void*,const void*));
void __stdcall sub_00602CD0(int x,int y,Reader* r,int z) {/* @region R0000 */
 Class_0043C710_and_0043C730 guard(9);/* @endregion *//* @region R00CC */
 register Class_00602A50* obj=new Class_00602A50;/* @endregion *//* @region R014B */
 char buf[256];/* @endregion *//* @region R0185 */
 sub_004C1150(r,buf,256);/* @endregion *//* @region R01E6 */
 obj->name=sub_004990F0(buf,0);/* @endregion *//* @region R0209 */
 obj->value=r->readInt();/* @endregion *//* @region R0284 */
 obj->f69=r->readByte();/* @endregion *//* @region R0290 */
 obj->f68=r->readByte();/* @endregion *//* @region R02F8 */
 unsigned counts[2];/* @endregion *//* @region R035F */
 obj->f6a=r->readByte();/* @endregion *//* @region R0372 */
 counts[0]=r->readCount();/* @endregion *//* @region R039F */ counts[1]=r->readInt();
 obj->a[0].reserve(counts[0]+counts[1]);
 for(unsigned i=0;i<4;++i) {
   unsigned n,idx; unsigned char flag=0;
   if(i<2) { idx=0; n=counts[i]; if(i == 0) flag=1; }
   else { idx=i-1; n=r->readCount(); obj->a[idx].reserve(n); }
   for(;n>0;--n) {
     sub_004C1150(r,buf,256);
     Manager* m=DAT_0082C020; _ReadWriteBarrier();
     const char* key=buf;
     Item** first=m->a.first; Item** last=m->a.last; _ReadWriteBarrier(); Item** p=(Item**)bsearch(&key,first,last-first,4,sub_005F7390);
     if(p && *p) { Item* item=*p; item->flags=(item->flags&127)|(flag<<7); obj->a[idx].append(item); }
   }
 }
 for(unsigned k=0;k<3;++k) {
   unsigned n=r->readCount(); obj->b[k].reserve(n);
   for(unsigned j=0;j<n;++j) {
     sub_004C1150(r,buf,256);
     Manager* m=DAT_0082C020; _ReadWriteBarrier();
     const char* key=buf;
     Item** first=m->b.first; Item** last=m->b.last; _ReadWriteBarrier(); Item** p=(Item**)bsearch(&key,first,last-first,4,sub_005F7390);
     if(p && *p) obj->b[k].append(*p);
   }
 }
 DAT_0082C020->objs.append(obj);
/* @endregion */}

