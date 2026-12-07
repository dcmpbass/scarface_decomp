// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, om/String_.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 8 functions matched (50.00%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] om::MetaAttribScalar<om::String>::vfunc_03 (0x00083940, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// om::MetaAttribScalar<om::String>::vfunc_03 (0x00083940, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_002CE640(int);
};

namespace om { class String; }

namespace om { 
template <class T0> class MetaAttribScalar
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1);
    char m_pad04[0x10];
    int m_Field14; // +0x14
    char m_pad18[0x1C];
    int m_Field34; // +0x34
};
}

template <> void om::MetaAttribScalar<om::String>::vfunc_03(int a1)
{
    ((Object*)m_Field14 + a1)->sub_002CE640((int)(&m_Field34));
}

// ============================================================================
// [VERIFIED] om::MetaAttrib<om::String>::vfunc_00 (0x00083D10, 69 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00083D10
// tool: Claude Haiku

struct Obj_002FD3F2_00083D10 { void sub_002FD3F2(); };

extern "C" void sub_002CF980(int* a, void* b);
extern "C" char DAT_003A37B0[];
extern "C" char DAT_00422DA4[];

struct Class_00083D10 {
    volatile int m_00;
    Class_00083D10* sub_00083D10(unsigned char a1);
};

Class_00083D10* Class_00083D10::sub_00083D10(unsigned char a1) {
    int buf[2];
    m_00 = (int)DAT_003A37B0;
    if (a1 & 1) {
        ((Obj_002FD3F2_00083D10*)DAT_00422DA4)->sub_002FD3F2();
        buf[0] = 0x1c;
        buf[1] = 4;
        sub_002CF980(buf, this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] om::TRbTree<om::MetaTypeBase, 4>::Comp<om::MetaTypeBase, 4, om::String>::vfunc_00 (0x002CEC80, 45 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x002CEC80
// tool: Claude Haiku

extern "C" void __cdecl sub_002CEBF0(int a1, int a2);

class Class_002CEC80
{
public:
    void sub_002CEC80(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

void Class_002CEC80::sub_002CEC80(int a1)
{
    int q;
    if (a1 != 0) {
        q = a1 - 4;
    } else {
        q = 0;
    }
    sub_002CEBF0(m_Field08, q);
}

// ============================================================================
// [VERIFIED] om::TRbTree<audio::SeqEventTypeBase, 4>::Comp<audio::SeqEventTypeBase, 4, om::String>::vfunc_00 (0x002D6C50, 45 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x002D6C50
// tool: Claude Haiku

extern "C" void __cdecl sub_002D6980(int, int);

class Class_002D6C50
{
public:
    void sub_002D6C50(int a1);
    char m_pad00[0x8];
    int m_Field08;
};

void Class_002D6C50::sub_002D6C50(int a1)
{
    int p;
    if (a1 != 0) {
        p = a1 - 4;
    } else {
        p = 0;
    }
    sub_002D6980(m_Field08, p);
}

