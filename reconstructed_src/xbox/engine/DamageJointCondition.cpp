// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/DamageJointCondition.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] DamageJointCondition::vfunc_08 (0x00182830, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as UpperBodyAnimStateCondition::vfunc_08 (0x000DD100), which was matched first;
// its addresses and names were swapped for this function's.
// DamageJointCondition::vfunc_08 (0x00182830, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00431D54[];

class DamageJointCondition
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

int DamageJointCondition::vfunc_08(int a1)
{
    int r_eax;

    r_eax = 0;
    if (a1 >= 0) {
        if ((unsigned int)a1 >= (unsigned int)1) goto L_16;
        r_eax = DAT_00431D54[a1];
    }
L_16:
    return r_eax;
}

// ============================================================================
// [VERIFIED] DamageJointCondition::vfunc_03 (0x00182970, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: DamageJointCondition's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// DamageJointCondition::vfunc_03 (0x00182970, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003B65EC[];
extern "C" void __cdecl sub_0023F7A0(int);
extern "C" void __cdecl sub_00021870(void);

class DamageJointCondition
{
public:
    virtual void vfunc_00();
    virtual DamageJointCondition* vfunc_03(int a1);
};

DamageJointCondition* DamageJointCondition::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_003B65EC;
    sub_00021870();
    if (a1 & 1) {
        sub_0023F7A0((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] DamageJointCondition::vfunc_15 (0x001829A0, 60 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001829A0
// tool: Claude Haiku

extern "C" int LookUpHandle(int key);
extern "C" int DAT_00431D58[];

struct H1829A0 { bool sub_001657E0(int v); };

class C1829A0 {
public:
  char m_00[0x10];
  int m_10;
  bool sub_001829A0(void* a, int unused);
};

bool C1829A0::sub_001829A0(void* a, int unused) {
  bool r = false;
  if (a != 0) {
    H1829A0* h = (H1829A0*)LookUpHandle(((int*)a)[7]);
    if (h != 0) {
      r = h->sub_001657E0(DAT_00431D58[m_10]);
    }
  }
  return r;
}

