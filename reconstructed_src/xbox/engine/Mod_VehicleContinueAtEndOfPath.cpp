// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/Mod_VehicleContinueAtEndOfPath.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_VehicleContinueAtEndOfPath::vfunc_01 (0x00134C80, 40 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00134C80
// tool: x86-msvc71-r001 (our fine-tuned local model)

// sub_00134C80 (0x00134C80, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00133DB0(int, bool);
extern "C" void __cdecl sub_00133F20(int, bool);

class Class_00134C80
{
public:
    void sub_00134C80(int a1, int a2);
    char m_pad00[0x8];
    bool m_Field08; // +0x08
};

void Class_00134C80::sub_00134C80(int a1, int a2)
{
    sub_00133DB0(a2, m_Field08);
    sub_00133F20(a2, m_Field08);
}

