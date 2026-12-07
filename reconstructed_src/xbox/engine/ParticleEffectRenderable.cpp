// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ParticleEffectRenderable.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 3 functions matched (33.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::ParticleEffectRenderable::vfunc_03 (0x00055740, 89 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00055740
// tool: Claude Haiku

extern "C" char DAT_003A0D4C[];
extern "C" void* sub_00253080();
extern "C" void OperatorDelete_Lib(void* p);

struct Helper_00055740 {
    void sub_002536F0(int a, int b);
};

class V_00055740 {
public:
    virtual void d0() {}
    virtual void f1() {}
};

class Obj_00055740 {
public:
    char m_00[0x84];
    int m_84;
    int m_88;
    char m_8c[0x18];
    V_00055740* m_a4;
    void sub_00059290();
    void* sub_00055740(unsigned char flags);
};

void* Obj_00055740::sub_00055740(unsigned char flags) {
    *(int*)this = (int)DAT_003A0D4C;
    void* p = sub_00253080();
    ((Helper_00055740*)p)->sub_002536F0(m_84, m_88);
    V_00055740* q = m_a4;
    if (q != 0) {
        q->f1();
        m_a4 = 0;
    }
    sub_00059290();
    if (flags & 1) {
        OperatorDelete_Lib(this);
    }
    return this;
}

