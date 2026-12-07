// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/Skidmark.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::Skidmark::vfunc_01 (0x0005A930, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// renderer::Skidmark::vfunc_01 (0x0005A930, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00019040(int);
};

namespace renderer {

class Skidmark
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1);
};

void Skidmark::vfunc_01(int a1)
{
    ((Object*)a1)->sub_00019040((int)this + 1596);
}

}

// ============================================================================
// [VERIFIED] renderer::Skidmark::vfunc_02 (0x0005ACA0, 70 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4 /arch:SSE
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0005ACA0.cpp --va 0x0005ACA0 --bin xb --flags "/O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4 /arch:SSE"
// bin: xb
// va: 0x0005ACA0
// tool: Claude Haiku

class Inner_00011D70
{
public:
    void sub_00011D70(float* p);
};

class Class_0005ACA0
{
public:
    void sub_0005ACA0(float* dst);
};

void Class_0005ACA0::sub_0005ACA0(float* dst)
{
    float t[4];
    ((Inner_00011D70*)((char*)this + 0x63C))->sub_00011D70(t);
    dst[0] = t[0];
    dst[1] = t[1];
    dst[2] = t[2];
    dst[3] = t[3];
}

