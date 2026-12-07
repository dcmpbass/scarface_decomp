// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/Wait_SeeCharacter.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_SeeCharacter::vfunc_01 (0x00138710, 42 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00138710
// tool: Claude Haiku

class Helper_001655C0
{
public:
    void* sub_001655C0();
};

class Helper_000F8CE0
{
public:
    int sub_000F8CE0(int a1);
};

class Class_00138710
{
public:
    bool sub_00138710(int a1, int a2);
    char m_pad00[0xc];
    int m_Field0C; // +0x0C
};

bool Class_00138710::sub_00138710(int a1, int a2)
{
    bool r = false;
    void* o = ((Helper_001655C0*)a2)->sub_001655C0();
    int v = ((Helper_000F8CE0*)o)->sub_000F8CE0(m_Field0C);
    if (v > -3000) {
        r = true;
    }
    return r;
}

