// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/QuaternionChannel.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 5 functions matched (40.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::QuaternionChannel::vfunc_06 (0x00287C90, 37 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00287C90
// tool: GLM

#pragma optimize("y", off)

class Callee { public: void sub_00284950(int); };

class Class_00287C90
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int, void*);
    void sub_00287C90(int a1, int a2);
};

struct Local16 { char data[16]; };

void Class_00287C90::sub_00287C90(int a1, int a2)
{
    Local16 local;

    vfunc_05(a1, &local);
    ((Callee*)&local)->sub_00284950(a2);
}

// ============================================================================
// [VERIFIED] pure3d::QuaternionChannel::vfunc_00 (0x0028A6B0, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: pure3d::QuaternionChannel's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as fight::Branch::vfunc_03 (0x0023B160), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" void __cdecl sub_00027600(void* p);

namespace pure3d {

class QuaternionChannel
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual QuaternionChannel* vfunc_00(unsigned int flags);
    void sub_00288C50();
};

#pragma optimize("y", off)
QuaternionChannel* QuaternionChannel::vfunc_00(unsigned int flags)
{
    sub_00288C50();
    if (flags & 1)
        sub_00027600(this);
    return this;
}
#pragma optimize("", on)

}

