// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ReturnStmtNode.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ReturnStmtNode::vfunc_00 (0x0006BFD0, 44 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x0006BFD0
// tool: x86-msvc71-r001 (our fine-tuned local model)

// sub_0006BFD0 (0x0006BFD0, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int);
};

extern "C" int DAT_004795A0;
extern "C" bool DAT_004795A4;

class Class_0006BFD0
{
public:
    int sub_0006BFD0(int a1);
    char m_pad00[0x10];
    Field10* m_Field10; // +0x10
};

int Class_0006BFD0::sub_0006BFD0(int a1)
{
    if (DAT_004795A4) {
        DAT_004795A0 += 1;
    }
    if (!m_Field10) {
        return 1;
    }
    return m_Field10->vfunc_03(3) + 1;
}

