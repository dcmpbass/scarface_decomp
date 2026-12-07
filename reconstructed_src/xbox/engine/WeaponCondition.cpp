// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/WeaponCondition.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WeaponCondition::vfunc_08 (0x001828B0, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as UpperBodyAnimStateCondition::vfunc_08 (0x000DD100), which was matched first;
// its addresses and names were swapped for this function's.
// WeaponCondition::vfunc_08 (0x001828B0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00431D88[];

class WeaponCondition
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
    virtual int vfunc_08(int a1);
};

int WeaponCondition::vfunc_08(int a1)
{
    int r_eax;

    r_eax = 0;
    if (a1 >= 0) {
        if ((unsigned int)a1 >= (unsigned int)1) goto L_16;
        r_eax = DAT_00431D88[a1];
    }
L_16:
    return r_eax;
}

// ============================================================================
// [VERIFIED] WeaponCondition::vfunc_03 (0x00182AB0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: WeaponCondition's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// WeaponCondition::vfunc_03 (0x00182AB0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003B66C4[];
extern "C" void __cdecl sub_0023F7A0(int);
extern "C" void __cdecl sub_00021870(void);

class WeaponCondition
{
public:
    virtual void vfunc_00();
    virtual WeaponCondition* vfunc_03(int a1);
};

WeaponCondition* WeaponCondition::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_003B66C4;
    sub_00021870();
    if (a1 & 1) {
        sub_0023F7A0((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] WeaponCondition::vfunc_15 (0x00182AE0, 55 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00182AE0
// tool: Claude Haiku

extern "C" int __cdecl LookUpHandle(int h);

class H {
public:
    int sub_00164720();
};

struct Rec {
    char pad0[0x1c];
    int m_Field1C;
};

class Obj {
public:
    char pad0[0x10];
    int m_Field10;
    bool sub_00182AE0(Rec* a1, int a2);
};

bool Obj::sub_00182AE0(Rec* a1, int a2) {
    bool r = false;
    if (a1 != 0) {
        int h = LookUpHandle(a1->m_Field1C);
        if (h != 0) {
            r = ((H*)h)->sub_00164720() == m_Field10;
        }
    }
    return r;
}

