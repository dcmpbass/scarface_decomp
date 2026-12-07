// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/PauseMenuPageCheatItem.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PauseMenuPageRewards::PauseMenuPageCheatItem::vfunc_05 (0x001CD020, 46 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001CD020
// tool: Claude Haiku

struct Field34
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
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39(int, int, int);
};

struct Pair
{
    unsigned char a;
    unsigned char b;
};

class Class_001CD020
{
public:
    void sub_001CD020(int a1);
    char m_pad00[0x34];
    Field34* m_Field34; // +0x34
};

void Class_001CD020::sub_001CD020(int a1)
{
    if (m_Field34) {
        Pair p;
        p.a = *(unsigned char*)(a1 + 8);
        p.b = 0;
        m_Field34->vfunc_39((int)&p, 0, 1);
    }
}

// ============================================================================
// [VERIFIED] PauseMenuPageRewards::PauseMenuPageCheatItem::vfunc_04 (0x001CD050, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls virtual method slot 0 on the embedded member object at +0x44.
// ============================================================================
// bin: xb
// va: 0x001CD050
// what: Calls virtual method slot 0 on the embedded member object at +0x44.
// tool: Gemini 4 Neon

struct Field44
{
    virtual void vfunc_00();
    void Call00() { vfunc_00(); }
};

namespace PauseMenuPageRewards {

class PauseMenuPageCheatItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    char m_pad04[0x40];
    Field44 m_Field44; // +0x44
};

void PauseMenuPageCheatItem::vfunc_04()
{
    m_Field44.Call00();
}

}

