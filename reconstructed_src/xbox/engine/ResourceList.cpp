// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ResourceList.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ResourceManager::ResourceList::vfunc_00 (0x00064A00, 52 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00064A00
// tool: Claude Haiku

extern "C" char DAT_003A1C58[];
extern "C" void __cdecl sub_002444F0(int a1, int a2);
extern "C" void __cdecl OperatorDelete(void* p);

class Class_00064A00
{
public:
    Class_00064A00* sub_00064A00(int flags);
    volatile int m_Field00; // +0x00
    volatile int m_Field04; // +0x04
    volatile int m_Field08; // +0x08
};

Class_00064A00* Class_00064A00::sub_00064A00(int flags)
{
    m_Field00 = (int)DAT_003A1C58;
    int p = m_Field04;
    m_Field08 = p;
    if (p != 0) {
        sub_002444F0(0xf, p);
    }
    if (flags & 1) {
        OperatorDelete(this);
    }
    return this;
}

