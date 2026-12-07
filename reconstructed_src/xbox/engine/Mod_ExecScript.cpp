// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/Mod_ExecScript.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_ExecScript::vfunc_00 (0x001350E0, 75 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: AICommandMods::Mod_ExecScript's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// AICommandMods::Mod_ExecScript::vfunc_00 (0x001350E0, 75 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00026F40(int);
    void sub_00026F60();
};

extern "C" char DAT_003B179C[];
extern "C" char DAT_003B1898[];
extern "C" int DAT_0048A09C;
extern "C" void __cdecl sub_00027600(int);

namespace AICommandMods {

class Mod_ExecScript
{
public:
    virtual Mod_ExecScript* vfunc_00(int a1);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

Mod_ExecScript* Mod_ExecScript::vfunc_00(int a1)
{
    int local_4;

    *(int*)this = (int)DAT_003B1898;
    ((Object*)(int)(&local_4))->sub_00026F40(DAT_0048A09C);
    sub_00027600(m_Field08);
    ((Object*)(int)(&local_4))->sub_00026F60();
    *(int*)this = (int)DAT_003B179C;
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] AICommandMods::Mod_ExecScript::vfunc_01 (0x00135130, 55 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00135130
// tool: Claude Haiku

extern "C" void sub_0006FB50(int a, int b, int c);
extern "C" void sub_000702E0(int a0, int a1, int a2, int a3, int a4);
extern "C" char DAT_0039E23C[];

struct Arg_00135130 { char m_pad00[0x10]; int m_10; };

struct Class_00135130 {
    char m_pad00[8];
    int m_08;
    unsigned char m_0C;
    void sub_00135130(int a1, Arg_00135130* a2);
};

void Class_00135130::sub_00135130(int a1, Arg_00135130* a2) {
    if (m_0C != 0) {
        sub_0006FB50((int)DAT_0039E23C, a2->m_10, m_08);
    } else {
        sub_000702E0(m_08, 0, 0, 0, -1);
    }
}

