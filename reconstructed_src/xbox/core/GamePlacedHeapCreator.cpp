// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, core/GamePlacedHeapCreator.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MemoryManager::GamePlacedHeapCreator::vfunc_01 (0x000270E0, 41 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x000270E0
// tool: Claude Haiku

extern "C" bool DAT_00471B70;
extern "C" void __cdecl sub_00251120(int, int, int, int, int, int, bool);

class Class_000270E0
{
public:
    void sub_000270E0(int a1, int a2, int a3);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

void Class_000270E0::sub_000270E0(int a1, int a2, int a3)
{
    sub_00251120(m_Field08, m_Field04, a1, 1, a3, 0, DAT_00471B70);
}

