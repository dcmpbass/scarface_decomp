// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/IntUnaryExprNode.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] IntUnaryExprNode::vfunc_00 (0x0006BF60, 28 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// IntUnaryExprNode::vfunc_00 (0x0006BF60, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_004795A0;
extern "C" bool DAT_004795A4;

class IntUnaryExprNode
{
public:
    virtual void vfunc_00(int a1);
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int);
};

void IntUnaryExprNode::vfunc_00(int a1)
{
    if (DAT_004795A4) {
        DAT_004795A0 += 1;
    }
    a1 = 0;
    vfunc_03(a1);
}

// ============================================================================
// [VERIFIED] IntUnaryExprNode::vfunc_03 (0x0006CC20, 75 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x0006CC20
// tool: Claude Haiku

struct IF {
    virtual void v0(void);
    virtual void v1(void);
    virtual void v2(void);
    virtual int v3(int);
    virtual void v4(void);
    virtual int v5(void);
};

struct Obj {
    char pad[0x10];
    int f10;
    IF* p14;
    unsigned char b18;
};

extern "C" int __fastcall sub_0006CC20(Obj* self, int junk, int a1) {
    self->b18 = 1;
    int r = self->p14->v5();
    if ((self->f10 == 0x21 && r == 2) || r == 3) {
        self->b18 = 0;
    }
    int r2 = self->p14->v3((self->b18 == 0) + 1);
    if (a1 != 1) {
        return r2 + 2;
    }
    return r2 + 1;
}

