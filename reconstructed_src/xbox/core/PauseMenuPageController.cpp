// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, core/PauseMenuPageController.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PauseMenuPageController::vfunc_00 (0x001CAC10, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns PauseMenuPageController's static class record (ConcreteClassRep<PauseMenuPageController>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPageController::vfunc_00 (0x001CAC10, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00439E80[];

class PauseMenuPageController
{
public:
    virtual void* vfunc_00();
};

void* PauseMenuPageController::vfunc_00()
{
    return DAT_00439E80;
}

// ============================================================================
// [VERIFIED] PauseMenuPageController::vfunc_63 (0x001CAC20, 28 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// PauseMenuPageController::vfunc_63 (0x001CAC20, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003C3F78[];
extern "C" int __cdecl sub_0006FB50(int, int);

class PauseMenuPageController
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
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual int vfunc_63();
    char m_pad04[0x64];
    int m_Field68; // +0x68
};

int PauseMenuPageController::vfunc_63()
{
    int r_eax;

    r_eax = m_Field68;
    if (r_eax) {
        r_eax = sub_0006FB50((int)DAT_003C3F78, *(int*)(r_eax + 56) + *(int*)(r_eax + 40));
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] PauseMenuPageController::vfunc_61 (0x001CAC40, 45 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001CAC40
// tool: Claude Haiku

struct Res_001CAC40 { int m0; int m4; int m8; };

struct Obj68_001CAC40 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual Res_001CAC40* v7();
};

struct Obj_00197B90 { void sub_00197B90(); };

extern "C" void sub_0006FB50(int a, int b);
extern "C" char DAT_003C3F94[];

struct Class_001CAC40 {
    char m_pad00[0x68];
    Obj68_001CAC40* m_Field68;
    void sub_001CAC40();
};

void Class_001CAC40::sub_001CAC40() {
    if (m_Field68) {
        Res_001CAC40* r = m_Field68->v7();
        sub_0006FB50((int)DAT_003C3F94, r->m8);
        ((Obj_00197B90*)m_Field68)->sub_00197B90();
    }
}

// ============================================================================
// [VERIFIED] PauseMenuPageController::vfunc_62 (0x001CAC70, 45 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001CAC70
// tool: Claude Haiku

extern "C" char DAT_003C3FBC[];
extern "C" void __cdecl sub_0006FB50(void* a, int b);

struct Inner_001CAC70
{
    char m_pad[8];
    int m_Field08;
};

struct Obj_001CAC70
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual Inner_001CAC70* vfunc_07();
};

class Helper_00197B90
{
public:
    void sub_00197B90();
};

class Class_001CAC70
{
public:
    void sub_001CAC70();
    char m_pad00[0x68];
    Obj_001CAC70* m_Field68; // +0x68
};

void Class_001CAC70::sub_001CAC70()
{
    Class_001CAC70* self = this;
    if (self->m_Field68 != 0) {
        Inner_001CAC70* q = self->m_Field68->vfunc_07();
        int v = q->m_Field08;
        sub_0006FB50(DAT_003C3FBC, v);
        ((Helper_00197B90*)self->m_Field68)->sub_00197B90();
    }
}

