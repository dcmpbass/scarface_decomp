// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/Articulation.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ravenphysics::Articulation::vfunc_03 (0x002F0550, 59 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x002F0550
// tool: x86-msvc71-r001 (our fine-tuned local model)

// Same machine code as sub_002C0440 (Proto 0x002C0440), which was matched first;
// its addresses and names were swapped for this function's.
// sub_002F0550 (Proto 0x002F0550, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0039E22C[];
extern "C" char DAT_003E1BAC[];
extern "C" void __cdecl OperatorDelete(int);
extern "C" void __cdecl OperatorDelete_Lib(int);

class Class_002F0550
{
public:
    Class_002F0550* sub_002F0550(bool a1);
    int m_Field00; // +0x00
    char m_pad04[0xC];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

Class_002F0550* Class_002F0550::sub_002F0550(bool a1)
{
    m_Field00 = (int)DAT_003E1BAC;
    OperatorDelete(m_Field10);
    OperatorDelete(m_Field14);
    m_Field00 = (int)DAT_0039E22C;
    if (a1 & 1) {
        OperatorDelete_Lib((int)this);
    }
    return this;
}

