// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/StatePropRenderable.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::StatePropRenderable::vfunc_03 (0x0005CA20, 78 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x0005CA20
// tool: Claude Haiku

extern "C" int DAT_00475768;
extern "C" char DAT_003A129C[];
extern "C" void __cdecl OperatorDelete_Lib(void* p);

class Obj_0005CA20 {
public:
    virtual void vf0();
    virtual void vf1();
};

class Mgr_0005CA20 {
public:
    char m_pad00[0x1c];
    Mgr_0005CA20* m_Field1C;
    void sub_00022710(void* a1);
};

class Class_0005CA20 {
public:
    volatile unsigned int m_Field00;
    char m_pad04[0x80];
    Obj_0005CA20* volatile m_Field84;
    Class_0005CA20* sub_0005CA20(unsigned char a1);
    void sub_00059290();
};

Class_0005CA20* Class_0005CA20::sub_0005CA20(unsigned char a1)
{
    m_Field00 = (unsigned int)DAT_003A129C;
    Obj_0005CA20* p = m_Field84;
    if (p != 0) {
        p->vf1();
        m_Field84 = 0;
    }
    Mgr_0005CA20* g = (Mgr_0005CA20*)DAT_00475768;
    g->m_Field1C->sub_00022710(this);
    sub_00059290();
    if (a1 & 1) {
        OperatorDelete_Lib(this);
    }
    return this;
}

