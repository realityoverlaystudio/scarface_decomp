// bin: pc
// va: 0x00668EC0
// tool: OpenAI Codex GPT-6
// Adapted from the earlier Claude Opus 5.5 draft at this path in c52ca2d.
// Draft. The name-copy helpers reproduce the register choices and loop lengths.
// Group and set count stack slots are exchanged, as are their later loop offsets.
// Retried local lifetimes, count/loop helpers, buffer groupings and index order.
// Separate name buffers with GetUInt for fields 10 and 14 fix the count slots,
// but swap joint/group buffers and the two field reads (1417/1431).
// Explicit byte offsets, read wrappers and control-flow changes did not improve this.
// what: Loads a skeleton, its joints, groups and sets, and optionally keeps their names.

#define _DLL
#include <string.h>

class DataStream
{
public:
    void sub_006EB050(void* buffer, int count, int size, int swap) throw();
};

class ChunkFile
{
public:
    bool sub_006EB110();                // chunks remain
    unsigned int sub_006EB150();        // begins the next chunk; its id
    void sub_006EB300();                // ends the chunk
    char m_pad000[0x284];
    DataStream* stream;                 // +0x284

    unsigned int GetUInt()
    {
        unsigned int value;
        stream->sub_006EB050(&value, 1, 4, 1);
        return value;
    }
    float GetFloat()
    {
        float value;
        stream->sub_006EB050(&value, 1, 4, 1);
        return value;
    }
    unsigned char GetUChar()
    {
        unsigned char value;
        stream->sub_006EB050(&value, 1, 1, 1);
        return value;
    }
    void GetData(void* buffer, int count, int size)
    {
        stream->sub_006EB050(buffer, count, size, 1);
    }
    void GetString(char* buffer)
    {
        int size = GetUChar();
        GetData(buffer, size, 1);
        buffer[size] = 0;
    }
};

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);
void* __cdecl OperatorNew(unsigned int size);
extern "C" unsigned int __cdecl sub_006DC230(const char* name, int);   // a name's uid
extern "C" unsigned int __cdecl sub_006683B0(const char* name);        // a name's id

struct Vector
{
    float x, y, z;
};

class EntityStore;

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
class ObjectLoader : public core::IRefCount
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(content::LoadObject** object, unsigned int* uid, ChunkFile* file, ::EntityStore* store);
};
class LoadInventory
{
public:
    class Caster
    {
    public:
        virtual void* Cast(void* object) = 0;
    };
    template <class T> class DynamicCaster : public Caster
    {
    public:
        virtual void* Cast(void* object);
    };
};
}

class LoaderList
{
public:
    content::ObjectLoader* sub_006EA150(unsigned int chunk);
};
extern "C" LoaderList* DAT_0085CE58;

class EntityStore
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void* vfunc_04(const content::LoadInventory::Caster& caster, unsigned int key); // +0x10: finds an object
};

void __cdecl sub_005E1BB0(const char* format, ...);   // prints a warning
extern "C" const char DAT_00768C90[];   // "SkeletonLoader - skipping skeleton ... nJoints out of range"
extern "C" const char DAT_00768C5C[];   // "SkeletonLoader - skipping unknown subchunk"

class ChunkFile2 : public ChunkFile
{
public:
    unsigned int sub_006EB350();          // the current chunk's id
    void sub_00441180(char* buffer);      // reads a long name
};

namespace pure3d {

static char* sub_006685F0(const char* text);

__forceinline char* CopyString(char* destination, const char* text)
{
    char* p = destination;
    char* result = p;
    char c;
    do {
        c = *text++;
        *p++ = c;
    } while (c);
    return result;
}

__forceinline char* CopyName(const char* text)
{
    char* copy = (char*)OperatorNew(strlen(text) + 1);
    return CopyString(copy, text);
}

static __declspec(noinline) char* sub_006685F0(const char* text)
{
    return CopyName(text);
}

struct JointList
{
    unsigned int m_Count;
    unsigned int m_Items[1];
};

struct JointGroup                        // 12 bytes
{
    unsigned int m_Field00;
    unsigned int m_Uid;
    JointList* m_Members;
};

struct JointSet                          // 24 bytes
{
    unsigned int m_Field00;
    unsigned int m_Uid;
    JointList* m_Members;
    unsigned int m_Field0C;
    unsigned int m_Field10;
    unsigned int m_Field14;
};

class Skeleton;

struct SkeletonNames
{
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    SkeletonNames(Skeleton* skeleton)
    {
        m_Name = 0;
        m_JointNames = 0;
        m_GroupCount = 0;
        m_GroupNames = 0;
        m_SetNames = 0;
        m_Skeleton = skeleton;
    }
    Skeleton* m_Skeleton;
    char* m_Name;
    char** m_JointNames;
    unsigned int m_GroupCount;
    char** m_GroupNames;
    char** m_SetNames;
};

class Skeleton : public content::LoadObject
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    Skeleton* sub_00668C40(unsigned int jointCount, unsigned int groupCount, unsigned int setCount);
    void sub_00668520();                 // works out the joints' world matrices
    char m_pad04[0x10];
    float (*m_Matrices)[16];             // +0x14
    char m_pad18[8];
    unsigned int* m_Uids;                // +0x20
    unsigned short* m_Parents;           // +0x24
    SkeletonNames* m_Names;              // +0x28
    char m_pad2C[4];
    JointGroup* m_Groups;                // +0x30
    char m_pad34[0xC];
    JointSet* m_Sets;                    // +0x40
};

class SkeletonLoader : public content::ObjectLoader
{
public:
    void vfunc_06(content::LoadObject** object, unsigned int* uid, ChunkFile* file, ::EntityStore* store);
    char m_pad04[0x10];
    bool m_KeepNames;                    // +0x14
};

void SkeletonLoader::vfunc_06(content::LoadObject** object, unsigned int* uid, ChunkFile* file, ::EntityStore* store)
{
    struct {
        unsigned int field10, field14;
        char name[256], jointName[256], groupName[256];
    } scratch;
    char setName[256];

    file->GetString(scratch.name);
    file->GetUInt();
    unsigned int jointCount = file->GetUInt();
    unsigned int groupCount = file->GetUInt();
    unsigned int setCount = file->GetUInt();
    if (jointCount < 1) {
        sub_005E1BB0(DAT_00768C90, scratch.name, jointCount);
        return;
    }
    void* memory = Skeleton::operator new(0x4C);
    Skeleton* skeleton = memory ? ((Skeleton*)memory)->sub_00668C40(jointCount, groupCount, setCount) : 0;
    skeleton->vfunc_06(scratch.name);
    SkeletonNames* names = 0;
    if (m_KeepNames) {
        names = new SkeletonNames(skeleton);
        names->m_Name = sub_006685F0(scratch.name);
        names->m_JointNames = (char**)OperatorNew(jointCount * 4);
        if (groupCount > 0) {
            names->m_GroupCount = groupCount;
            names->m_GroupNames = (char**)OperatorNew(groupCount * 4);
        }
        if (setCount > 0)
            names->m_SetNames = (char**)OperatorNew(setCount * 4);
        skeleton->m_Names = names;
    }
    unsigned int joint = 0;
    unsigned int group = 0;
    unsigned int set = 0;
    while (file->sub_006EB110()) {
        file->sub_006EB150();
        if (((ChunkFile2*)file)->sub_006EB350() == 0x23001) {
            file->GetString(scratch.jointName);
            skeleton->m_Uids[joint] = sub_006DC230(scratch.jointName, 0);
            skeleton->m_Parents[joint] = (unsigned short)file->GetUInt();
            file->GetData(skeleton->m_Matrices[joint], 16, 4);
            if (names)
                names->m_JointNames[joint] = CopyName(scratch.jointName);
            ++joint;
        } else if (((ChunkFile2*)file)->sub_006EB350() == 0x23002) {
            JointGroup* entry = &skeleton->m_Groups[group];
            file->GetString(scratch.groupName);
            entry->m_Uid = sub_006DC230(scratch.groupName, 0);
            unsigned int count = file->GetUInt();
            for (unsigned int i = 0; i < count; ++i)
                entry->m_Members->m_Items[i] = file->GetUInt();
            if (names)
                names->m_GroupNames[group] = CopyName(scratch.groupName);
            ++group;
        } else if (((ChunkFile2*)file)->sub_006EB350() == 0x23003) {
            JointSet* entry = &skeleton->m_Sets[set];
            ((ChunkFile2*)file)->sub_00441180(setName);
            entry->m_Uid = sub_006DC230(setName, 0);
            entry->m_Field0C = file->GetUInt();
            file->GetData(&scratch.field10, 1, 4);
            entry->m_Field10 = scratch.field10;
            file->GetData(&scratch.field14, 1, 4);
            entry->m_Field14 = scratch.field14;
            unsigned int count = file->GetUInt();
            for (unsigned int i = 0; i < count; ++i)
                entry->m_Members->m_Items[i] = file->GetUInt();
            if (names)
                names->m_SetNames[set] = CopyName(setName);
            ++set;
        } else {
            sub_005E1BB0(DAT_00768C5C, ((ChunkFile2*)file)->sub_006EB350());
        }
        file->sub_006EB300();
    }
    skeleton->sub_00668520();
    *object = skeleton;
    *uid = sub_006DC230(scratch.name, 0);
}

}
