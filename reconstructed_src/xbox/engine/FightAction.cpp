// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/FightAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] FightAction::vfunc_09 (0x00021800, 43 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00021800
// tool: Claude Haiku

class Obj_00021800
{
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual bool f12(int);
    virtual bool f13(int);
    bool sub_00021800(int a1, int a2);
};

bool Obj_00021800::sub_00021800(int a1, int a2)
{
    switch (a1) {
    case 0:
        return this->f12(a2);
    case 1:
        return this->f13(a2);
    }
    return false;
}

// ============================================================================
// [VERIFIED] FightAction::vfunc_01 (0x00021830, 20 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: FightAction: drops one reference and deletes the object (through its virtual destructor) when none are left.
// ============================================================================
// FightAction::vfunc_01 (0x00021830, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FightAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    int m_Field04; // +0x04
};

void FightAction::vfunc_01()
{
    int r_eax;

    r_eax = m_Field04;
    r_eax -= 1;
    m_Field04 = r_eax;
    if (r_eax < 1) {
        r_eax = *(int*)this;
        r_eax = ((int (__stdcall*)(int))*(int*)(r_eax + 12))(1);
    }
    return;
}

