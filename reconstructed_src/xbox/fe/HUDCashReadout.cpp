// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/HUDCashReadout.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDCashReadout::vfunc_60 (0x001A2BC0, 40 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001A2BC0
// tool: x86-msvc71-r001 (our fine-tuned local model)

// sub_001A2BC0 (0x001A2BC0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0039D520[];
extern "C" char DAT_003B8E00[];
extern "C" void __cdecl sub_00248FB0(int, int, int);

class Class_001A2BC0
{
public:
    void sub_001A2BC0();
    char m_pad00[0x6C];
    int m_Field6C; // +0x6C
};

void Class_001A2BC0::sub_001A2BC0()
{
    sub_00248FB0((int)(&m_Field6C), (int)DAT_003B8E00, 4);
    sub_00248FB0((int)this + 112, (int)DAT_0039D520, 4);
}

// ============================================================================
// [VERIFIED] HUDCashReadout::vfunc_00 (0x001A31F0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns HUDCashReadout's static class record (ConcreteClassRep<HUDCashReadout>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDCashReadout::vfunc_00 (0x001A31F0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00437230[];

class HUDCashReadout
{
public:
    virtual void* vfunc_00();
};

void* HUDCashReadout::vfunc_00()
{
    return DAT_00437230;
}

