// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/VarietyFileBank.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VarietyFileBank::vfunc_00 (0x00094CB0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns VarietyFileBank's static class record (ConcreteClassRep<VarietyFileBank>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VarietyFileBank::vfunc_00 (0x00094CB0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_004234A4[];

class VarietyFileBank
{
public:
    virtual void* vfunc_00();
};

void* VarietyFileBank::vfunc_00()
{
    return DAT_004234A4;
}

// ============================================================================
// [VERIFIED] VarietyFileBank::vfunc_04 (0x00094CC0, 48 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00094CC0
// tool: Claude Haiku

struct RefCounted { int GetRefCount(); };
struct Obj_0020C440_00094CC0 { void sub_0020C440(int a); };

extern "C" int sub_00092BD0(int a, int b, int c, int d, int e, int f, int g);

struct Class_00094CC0 {
    char m_pad00[0x40];
    int m_Field40;
    void sub_00094CC0(int a1);
};

void Class_00094CC0::sub_00094CC0(int a1) {
    ((Obj_0020C440_00094CC0*)this)->sub_0020C440(a1);
    m_Field40 = sub_00092BD0(((RefCounted*)this)->GetRefCount(), 4, 0, 0, 0, 0, 1);
}

// ============================================================================
// [VERIFIED] VarietyFileBank::vfunc_01 (0x00095330, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: VarietyFileBank's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// VarietyFileBank::vfunc_01 (0x00095330, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003A442C[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_000290C0(void);

class VarietyFileBank
{
public:
    virtual void vfunc_00();
    virtual VarietyFileBank* vfunc_01(int a1);
};

VarietyFileBank* VarietyFileBank::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003A442C;
    sub_000290C0();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

