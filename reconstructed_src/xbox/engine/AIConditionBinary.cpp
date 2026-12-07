// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/AIConditionBinary.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIConditionBinary::vfunc_05 (0x001219A0, 20 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AIConditionBinary::vfunc_05 (Proto 0x00106310), which was matched first;
// its addresses and names were swapped for this function's.
// AIConditionBinary::vfunc_05 (Proto 0x001219A0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
};

struct Field0C
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
};

class AIConditionBinary
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    Field0C* m_Field0C; // +0x0C
};

void AIConditionBinary::vfunc_05()
{
    m_Field08->vfunc_05();
    m_Field0C->vfunc_05();
}

// ============================================================================
// [VERIFIED] AIConditionBinary::vfunc_03 (0x00122630, 69 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00122630
// tool: Claude Haiku

extern "C" char DAT_0039E22C[];
extern "C" void __cdecl OperatorDelete(void* p);

class Obj_00122630 {
public:
    virtual void vf0();
    virtual void vf1();
};

class Class_00122630 {
public:
    volatile unsigned int m_Field00;
    char m_pad04[4];
    Obj_00122630* volatile m_Field08;
    Obj_00122630* volatile m_Field0C;
    Class_00122630* sub_00122630(unsigned char a1);
};

Class_00122630* Class_00122630::sub_00122630(unsigned char a1)
{
    Obj_00122630* a = m_Field0C;
    if (a != 0) {
        a->vf1();
    }
    m_Field0C = 0;
    Obj_00122630* b = m_Field08;
    if (b != 0) {
        b->vf1();
    }
    m_Field08 = 0;
    m_Field00 = (unsigned int)DAT_0039E22C;
    if (a1 & 1) {
        OperatorDelete(this);
    }
    return this;
}

