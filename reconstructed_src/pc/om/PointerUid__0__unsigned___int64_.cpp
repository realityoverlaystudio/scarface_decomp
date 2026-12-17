// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, om/PointerUid__0__unsigned___int64_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] om::TRbTree<om::PointerUid, 0>::Comp<om::PointerUid, 0, unsigned __int64>::vfunc_00 (0x006FF490, 61 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Compares an unsigned 64-bit search key with the key in a tree node.
// ============================================================================
// bin: pc
// va: 0x006FF490
// tool: OpenAI Codex GPT-6
// what: Compares an unsigned 64-bit search key with the key in a tree node.

namespace om {
class PointerUid {
public:
    char m_Field00[0x18];
    unsigned __int64 key;
};
template<class T, int N> class TRbTree {
public:
    template<class U, int M, class K> class Comp {
        unsigned m_Field04;
        const K* key;
    public:
        virtual int vfunc_00(const U* volatile node) const;
    };
};

template<> template<>
int TRbTree<PointerUid, 0>::Comp<PointerUid, 0, unsigned __int64>::vfunc_00(const PointerUid* volatile node) const
{
    const PointerUid* entry = node;
    const unsigned __int64* search = key;
    unsigned __int64 value = *search;
    if (value < entry->key)
        return -1;
    if (value > entry->key)
        return 1;
    return 0;
}
}

