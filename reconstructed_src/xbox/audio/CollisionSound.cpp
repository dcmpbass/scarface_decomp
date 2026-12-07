// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, audio/CollisionSound.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CollisionSound::vfunc_12 (0x00066AC0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GlobalVehicleSound::vfunc_12 (0x00065430), which was matched first;
// its addresses and names were swapped for this function's.
// CollisionSound::vfunc_12 (0x00066AC0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0047637C;

class CollisionSound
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

int CollisionSound::vfunc_12()
{
    return DAT_0047637C;
}

// ============================================================================
// [VERIFIED] CollisionSound::vfunc_03 (0x00066B30, 61 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00066B30
// tool: Claude Haiku

extern "C" int DAT_0047637C;
extern "C" void __cdecl sub_002CF980(int a, int b);

class C66B30 {
public:
    C66B30* sub_00066B30(unsigned char flag);
    void sub_00066B70();
};

C66B30* C66B30::sub_00066B30(unsigned char flag)
{
    sub_00066B70();
    if ((flag & 1) != 0) {
        int p = DAT_0047637C;
        int q = (p != 0) ? (p + 4) : 0;
        sub_002CF980(q, (int)this);
    }
    return this;
}

