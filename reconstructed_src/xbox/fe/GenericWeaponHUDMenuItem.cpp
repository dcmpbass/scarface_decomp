// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/GenericWeaponHUDMenuItem.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GenericWeaponHUD::GenericWeaponHUDMenuItem::vfunc_01 (0x001B6FF0, 58 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001B6FF0
// tool: Claude Haiku

class Obj_001B6FF0
{
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29(int);
    virtual void vf30(); virtual void vf31(int, int, int);
};

class Obj2_001B6FF0
{
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(int);
};

class Class_001B6FF0
{
public:
    char m_pad00[0x34];
    Obj_001B6FF0* m_Field34;
    char m_pad38[0x5c - 0x38];
    Obj2_001B6FF0 m_Field5C;

    void sub_001B6FF0();
};

void Class_001B6FF0::sub_001B6FF0()
{
    if (m_Field34 != 0) {
        m_Field34->vf31(0x96, 0x96, 0x96);
        m_Field34->vf29(0x80);
    }
    m_Field5C.vf2(0);
}

// ============================================================================
// [VERIFIED] GenericWeaponHUD::GenericWeaponHUDMenuItem::vfunc_04 (0x001B7070, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls virtual method slot 0 on the embedded member object at +0x5C.
// ============================================================================
// bin: xb
// va: 0x001B7070
// what: Calls virtual method slot 0 on the embedded member object at +0x5C.
// tool: Gemini 4 Neon

struct Field5C
{
    virtual void vfunc_00();
    void Call00() { vfunc_00(); }
};

namespace GenericWeaponHUD {

class GenericWeaponHUDMenuItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    char m_pad04[0x58];
    Field5C m_Field5C; // +0x5C
};

void GenericWeaponHUDMenuItem::vfunc_04()
{
    m_Field5C.Call00();
}

}

// ============================================================================
// [VERIFIED] GenericWeaponHUD::GenericWeaponHUDMenuItem::vfunc_03 (0x001B7080, 125 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// GenericWeaponHUD::GenericWeaponHUDMenuItem::vfunc_03 (0x001B7080, 125 bytes)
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
    virtual void vfunc_17(int);
};

namespace GenericWeaponHUD {

class GenericWeaponHUDMenuItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1);
    char m_pad04[0x1];
    unsigned char m_Field05; // +0x05
    char m_pad06[0x2E];
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
    int m_Field44; // +0x44
    int m_Field48; // +0x48
    char m_pad4C[0x8];
    int m_Field54; // +0x54
};

void GenericWeaponHUDMenuItem::vfunc_03(int a1)
{
    int r_ebp, r_esi, t1, t3, t5, t7, t9, t12;

    t1 = m_Field34;
    if (m_Field34) {
        ((Object*)t1)->vfunc_17(a1);
    }
    t3 = m_Field38;
    if (m_Field38) {
        ((Object*)t3)->vfunc_17(a1);
    }
    t5 = m_Field3C;
    if (m_Field3C) {
        if ((unsigned char)a1) goto L_34;
        ((Object*)t5)->vfunc_17(0);
    }
L_34:
    t7 = m_Field40;
    if (m_Field40) {
        ((Object*)t7)->vfunc_17(a1);
    }
    t9 = m_Field44;
    if (m_Field44) {
        ((Object*)t9)->vfunc_17(a1);
    }
    r_esi = (int)(&m_Field48);
    r_ebp = 3;
    do {
        ((Object*)*(int*)r_esi)->vfunc_17(a1);
        r_esi += 4;
        r_ebp -= 1;
    } while (r_ebp);
    t12 = m_Field54;
    if (m_Field54) {
        ((Object*)t12)->vfunc_17(a1);
    }
    m_Field05 = (unsigned char)a1;
}

}

