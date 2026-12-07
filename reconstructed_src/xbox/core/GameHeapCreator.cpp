// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, core/GameHeapCreator.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MemoryManager::GameHeapCreator::vfunc_01 (0x00027620, 40 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00027620
// tool: Claude Haiku

extern "C" bool DAT_00471B70;
extern "C" void __cdecl sub_002510C0(int, int, int, int, int, bool);

class Class_00027620
{
public:
    void sub_00027620(int a1, int a2, int a3);
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

void Class_00027620::sub_00027620(int a1, int a2, int a3)
{
    sub_002510C0(m_Field08, a2, a1, a3, 0, DAT_00471B70);
}

