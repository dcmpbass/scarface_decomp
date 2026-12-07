// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/GenericBarMeter.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 8 functions matched (50.00%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GenericBarMeter::vfunc_08 (0x0018F050, 43 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x0018F050
// tool: Claude Haiku

class Obj_0018F050
{
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(int);
};

class Class_0018F050
{
public:
    char m_pad00[0x10];
    Obj_0018F050* m_Field10;
    Obj_0018F050* m_Field14;

    void sub_0018F050(int a1);
};

void Class_0018F050::sub_0018F050(int a1)
{
    if (m_Field10 != 0) {
        m_Field10->vf17(a1);
    }
    if (m_Field14 != 0) {
        m_Field14->vf17(a1);
    }
}

// ============================================================================
// [VERIFIED] GenericBarMeter::vfunc_11 (0x0018F090, 17 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Forwards three arguments to virtual method slot 31 on the member pointer at +0x10 if non-null.
// ============================================================================
// bin: xb
// va: 0x0018F090
// what: Forwards three arguments to virtual method slot 31 on the member pointer at +0x10 if non-null.
// tool: Gemini 4 Neon

struct Field10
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
    virtual void vfunc_31(int a1, int a2, int a3);
};

class GenericBarMeter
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
    virtual void vfunc_11(int a1, int a2, int a3);
    char m_pad04[0xC];
    Field10* m_Field10; // +0x10
};

void GenericBarMeter::vfunc_11(int a1, int a2, int a3)
{
    if (m_Field10) {
        m_Field10->vfunc_31(a1, a2, a3);
    }
}

// ============================================================================
// [VERIFIED] GenericBarMeter::vfunc_01 (0x0018F450, 97 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4 /arch:SSE
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0018F450.cpp --va 0x0018F450 --bin xb --flags "/O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4 /arch:SSE"
// bin: xb
// va: 0x0018F450
// tool: Claude Haiku

extern "C" char DAT_00434354[];

class Obj_0018F450 {
public:
    char m_00[4];
    float m_04;
    float m_08;
    char m_0c[0x14];
    float m_20;
    float m_24;
    unsigned char m_28;
    void sub_0018F450(float v);
};

void Obj_0018F450::sub_0018F450(float v) {
    float x;
    if (v >= 0.0f && m_08 >= v) {
        x = v;
    } else if (v > m_08) {
        x = m_08;
    } else {
        x = 0.0f;
    }
    if (m_28 != 0) {
        m_04 = (m_24 / *(float*)DAT_00434354) * m_20 + m_04;
        m_24 = 0.0f;
    }
    m_20 = x - m_04;
    m_28 = 1;
}

// ============================================================================
// [VERIFIED] GenericBarMeter::vfunc_00 (0x0018F780, 60 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: GenericBarMeter's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as GenericBarMeter::vfunc_00 (Proto 0x0016BC70), which was matched first;
// its addresses and names were swapped for this function's.
// GenericBarMeter::vfunc_00 (Proto 0x0018F780, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003B9FA0[];
extern "C" char DAT_003BA008[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __stdcall sub_0018F4C0(int);

class GenericBarMeter
{
public:
    virtual GenericBarMeter* vfunc_00(int a1);
    char m_pad04[0x4];
    int m_Field08; // +0x08
    char m_pad0C[0x4];
    int m_Field10; // +0x10
};

GenericBarMeter* GenericBarMeter::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_003BA008;
    if (m_Field10) {
        sub_0018F4C0(m_Field08);
        m_Field10 = 0;
    }
    *(int*)this = (int)DAT_003B9FA0;
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

