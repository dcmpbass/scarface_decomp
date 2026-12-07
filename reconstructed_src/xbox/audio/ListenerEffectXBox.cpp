// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, audio/ListenerEffectXBox.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::ListenerEffectXBox::vfunc_12 (0x002D88B0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::MemoryAllocatorMalloc::vfunc_12 (0x0028D100), which was matched first;
// its addresses and names were swapped for this function's.
// audio::ListenerEffectXBox::vfunc_12 (0x002D88B0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00476398;

namespace audio {

class ListenerEffectXBox
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual int vfunc_12();
};

int ListenerEffectXBox::vfunc_12()
{
    return DAT_00476398;
}

}

// ============================================================================
// [VERIFIED] audio::ListenerEffectXBox::vfunc_03 (0x002D88C0, 61 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x002D88C0
// tool: Claude Haiku

extern "C" char* DAT_00476398;
extern "C" void __fastcall sub_002CF4E0(void* self);
extern "C" void sub_002CF980(int, void*);

extern "C" void* __fastcall sub_002D88C0(void* self, int junk, int a1) {
    sub_002CF4E0(self);
    if (a1 & 1) {
        char* p = DAT_00476398;
        int q;
        if (p) {
            q = (int)(p + 4);
        } else {
            q = 0;
        }
        sub_002CF980(q, self);
    }
    return self;
}

