// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/CStaticDecalDrawable.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::DecalPrimitive::CStaticDecalDrawable::vfunc_01 (0x00051AD0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// renderer::DecalPrimitive::CStaticDecalDrawable::vfunc_01 (0x00051AD0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34(int, int);
};

extern "C" int DAT_00492F00;

namespace renderer { namespace DecalPrimitive {

class CStaticDecalDrawable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

void CStaticDecalDrawable::vfunc_01()
{
    ((Object*)DAT_00492F00)->vfunc_34(*(int*)(m_Field04 + 12), m_Field08);
}

} }

// ============================================================================
// [VERIFIED] renderer::DecalPrimitive::CStaticDecalDrawable::vfunc_00 (0x000524D0, 75 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x000524D0
// tool: Claude Haiku

extern "C" char DAT_003A0868[];
extern "C" char DAT_003A0858[];
extern "C" void __cdecl OperatorDelete(void*);

struct Q {
    virtual void v0(void);
    virtual void v1(void);
};

struct X {
    volatile unsigned vp;
    Q* volatile p4;
    Q* volatile p8;
};

extern "C" X* __fastcall sub_000524D0(X* self, int junk, int flag) {
    self->vp = (unsigned)DAT_003A0868;
    Q* a = self->p8;
    if (a) {
        a->v1();
        self->p8 = 0;
    }
    self->vp = (unsigned)DAT_003A0858;
    Q* b = self->p4;
    if (b) {
        b->v1();
        self->p4 = 0;
    }
    if (flag & 1) {
        OperatorDelete(self);
    }
    return self;
}

