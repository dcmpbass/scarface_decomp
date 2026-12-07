// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, audio/SeqActionChannelSends.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqActionChannelSends::vfunc_00 (0x002D9560, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: audio::SeqActionChannelSends's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as SoundManager::SoundPlayerHandle::vfunc_00 (0x00077F00), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqActionChannelSends::vfunc_00 (0x002D9560, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003E07F4[];
extern "C" char DAT_00463F78[];
extern "C" void __cdecl sub_002CF980(int, int);

namespace audio {

class SeqActionChannelSends
{
public:
    virtual SeqActionChannelSends* vfunc_00(int a1);
};

SeqActionChannelSends* SeqActionChannelSends::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_003E07F4;
    if (a1 & 1) {
        sub_002CF980((int)DAT_00463F78, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] audio::SeqActionChannelSends::vfunc_06 (0x002D96D0, 43 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x002D96D0
// tool: Claude Haiku

class Class_002D2970
{
public:
    char* sub_002D2970(int a1);
};

class Class_002D96D0
{
public:
    void sub_002D96D0(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

void Class_002D96D0::sub_002D96D0(int a1)
{
    int m4 = m_Field04;
    char* p14 = *(char**)(a1 + 0x14);
    char* p24 = *(char**)(p14 + 0x24);
    char* obj = *(char**)(p24 + 0x34);
    char* r = ((Class_002D2970*)obj)->sub_002D2970(m4 + 0x108);
    *(int*)(r + 0x50) = m_Field04 + 8;
}

