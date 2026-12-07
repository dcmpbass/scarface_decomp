// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/PrimGroupOptimized.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::PrimGroupOptimized::vfunc_08 (0x00292A10, 38 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00292A10
// tool: Claude Haiku

extern "C" char DAT_00492F00[];

struct Obj292A10
{
    virtual void f0() = 0;
    virtual void f1() = 0;
    virtual void f2() = 0;
    virtual void f3() = 0;
    virtual void f4() = 0;
    virtual void f5() = 0;
    virtual void f6() = 0;
    virtual void f7() = 0;
    virtual void f8() = 0;
    virtual void f9() = 0;
    virtual void f10() = 0;
    virtual void f11() = 0;
    virtual void f12() = 0;
    virtual void f13() = 0;
    virtual void f14() = 0;
    virtual void f15() = 0;
    virtual void f16() = 0;
    virtual void f17() = 0;
    virtual void f18() = 0;
    virtual void f19() = 0;
    virtual void f20() = 0;
    virtual void f21() = 0;
    virtual void f22() = 0;
    virtual void f23() = 0;
    virtual void f24() = 0;
    virtual void f25() = 0;
    virtual void f26() = 0;
    virtual void f27() = 0;
    virtual void f28() = 0;
    virtual void f29() = 0;
    virtual void f30() = 0;
    virtual void f31() = 0;
    virtual void f32() = 0;
    virtual void f33() = 0;
    virtual void f34(int a, int b) = 0;
};

class Class_00292A10
{
public:
    void sub_00292A10();
    char m_pad00[0x38];
    int m_Field38;
    char m_pad3C[0x10];
    int m_Field4C;
};

void Class_00292A10::sub_00292A10()
{
    int r;
    if (m_Field38) {
        r = *(int*)(m_Field38 + 12);
    } else {
        r = 0;
    }
    ((Obj292A10*)*(int*)DAT_00492F00)->f34(r, m_Field4C);
}

// ============================================================================
// [VERIFIED] pure3d::PrimGroupOptimized::vfunc_03 (0x00294140, 85 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Deleting destructor: sets the vtable, releases +0x4C, sets the base vtable, releases +0x38, runs the base destructor (0x25D0C0), frees on request.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00294140.cpp --va 0x00294140 --bin xb --match 'vfunc_03@PrimGroupOptimized@pure3d@'
// bin: xb
// va: 0x00294140
// what: Deleting destructor: sets the vtable, releases +0x4C, sets the base vtable, releases +0x38, runs the base destructor (0x25D0C0), frees on request.
// unit: twin of 0x00254CD0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" char DAT_003D8DB4[];   // this class's vtable
extern "C" char DAT_003D8D54[];   // the base class's vtable
extern "C" void __cdecl sub_0023F7A0(void* p);   // frees memory

class Object
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();     // +0x04: drops a reference
};

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p) {
        p->vfunc_01();
        p = 0;
    }
}

namespace pure3d {

class PrimGroupOptimized
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual PrimGroupOptimized* vfunc_03(int flags);
    void sub_0025D0C0();         // the base class destructor
    char m_pad04[0x34];
    Object* m_Field38;   // +0x38
    char m_pad3C[0x10];
    Object* m_Field4C;   // +0x4C
};

PrimGroupOptimized* PrimGroupOptimized::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_003D8DB4;
    Release(m_Field4C);
    *(int*)this = (int)DAT_003D8D54;
    Release(m_Field38);
    sub_0025D0C0();
    if (flags & 1) {
        sub_0023F7A0(this);
    }
    return this;
}

}

