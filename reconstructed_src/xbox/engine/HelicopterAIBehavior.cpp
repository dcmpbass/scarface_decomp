// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/HelicopterAIBehavior.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 5 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HelicopterAIBehavior::vfunc_36 (0x001477D0, 41 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// HelicopterAIBehavior::vfunc_36 (0x001477D0, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class HelicopterAIBehavior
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
    virtual int vfunc_36();
    char m_pad04[0x34];
    int m_Field38; // +0x38
};

int HelicopterAIBehavior::vfunc_36()
{
    int r_eax, t1;

    r_eax = 2;
    t1 = m_Field38;
    if (m_Field38) {
        r_eax = 4;
        if (*(int*)(t1 + 1400) == 4) goto L_28;
        r_eax = 0;
        r_eax = !*(bool*)(t1 + 1466);
    }
L_28:
    return r_eax;
}

// ============================================================================
// [VERIFIED] HelicopterAIBehavior::vfunc_00 (0x00147880, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns HelicopterAIBehavior's static class record (ConcreteClassRep<HelicopterAIBehavior>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterAIBehavior::vfunc_00 (0x00147880, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0042E1C4[];

class HelicopterAIBehavior
{
public:
    virtual void* vfunc_00();
};

void* HelicopterAIBehavior::vfunc_00()
{
    return DAT_0042E1C4;
}

// ============================================================================
// [VERIFIED] HelicopterAIBehavior::vfunc_01 (0x00147890, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: HelicopterAIBehavior's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterAIBehavior::vfunc_01 (0x00147890, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0014A260(void);
extern "C" void __cdecl sub_00027600(int);

class HelicopterAIBehavior
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual HelicopterAIBehavior* vfunc_01(int a1);
};

HelicopterAIBehavior* HelicopterAIBehavior::vfunc_01(int a1)
{
    sub_0014A260();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] HelicopterAIBehavior::vfunc_37 (0x001478F0, 65 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001478F0
// tool: Claude Haiku

extern "C" void* __cdecl LookUpHandle(void* p);

class X
{
public:
    void sub_000ABBD0();
};

class H
{
public:
    char* sub_00217380();
    X* sub_00217470();
};

class Obj
{
public:
    void sub_001478F0();
    char p0[0x20];
    void* m20;
    char p1[0x10];
    H* m34;
    X* m38;
    char* m3c;
    char* m40;
    char* m44;
};

void Obj::sub_001478F0()
{
    H* h = (H*)LookUpHandle(m20);
    m34 = h;
    char* r = h->sub_00217380();
    m3c = r;
    X* x = m34->sub_00217470();
    m40 = m3c + 0x660;
    m44 = m40 + 8;
    m38 = x;
    x->sub_000ABBD0();
}

// ============================================================================
// [VERIFIED] HelicopterAIBehavior::vfunc_30 (0x00149710, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as HelicopterAIBehavior::vfunc_28 (Proto 0x0012CE50), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x00149710
// what: Calls one of two helicopter behaviour routines depending on whether the behaviour is in state 4 or 2; always returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00148430 { int sub_00148430(unsigned int); };
struct C_00149270 { int sub_00149270(unsigned int); };

extern "C" bool __fastcall sub_00149710(char* value, int unused, int value2)
{
    switch ((unsigned int)*(int*)((char*)(int)value + 0x30)) {
      case 4:
        ((C_00148430*)(int)value)->sub_00148430((unsigned int)value2);
        return (bool)true;
      case 2:
        ((C_00149270*)(int)value)->sub_00149270((unsigned int)value2);
    }
    return (bool)true;
}

