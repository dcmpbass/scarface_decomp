// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, ai/AIActionDoBoth.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 3 functions matched (33.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionDoBoth::vfunc_05 (0x0011F700, 44 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x0011F700
// tool: Claude Haiku

class Class11F700
{
public:
    void sub_0011F700();
    char m_pad00[0x10];
    signed char m_Field10;
};

void Class11F700::sub_0011F700()
{
    int v = (int)m_Field10;
    int r = v % 3;
    signed char rr = (signed char)(r + 3);
    int q = (int)rr / 3;
    m_Field10 = (signed char)(q * 3 + 1);
}

