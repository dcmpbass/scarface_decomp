// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/AITask_PedTraffic.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_PedTraffic::vfunc_37 (0x00108E50, 41 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00108E50
// tool: Claude Haiku

class Class_00104FD0
{
public:
    char* sub_00104FD0();
    char* sub_00104FC0();
    void sub_00108E50();
};

class Class_00117B00
{
public:
    void sub_00117B00();
};

class Class_001623E0
{
public:
    void sub_001623E0(int a1);
};

void Class_00104FD0::sub_00108E50()
{
    char* a = ((Class_00104FD0*)this)->sub_00104FD0();
    ((Class_00117B00*)*(int*)(a + 0x154))->sub_00117B00();
    char* b = ((Class_00104FD0*)this)->sub_00104FC0();
    ((Class_001623E0*)(b + 0x1B0))->sub_001623E0(0);
}

// ============================================================================
// [VERIFIED] AITask_PedTraffic::vfunc_41 (0x00108E80, 29 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00108E80
// tool: Claude Haiku

class Class_00104FC0
{
public:
    char* sub_00104FC0();
    void sub_00104FD0();
};

class Class_001623E0
{
public:
    void sub_001623E0(int a);
};

class Class_00108E80
{
public:
    void sub_00108E80();
};

void Class_00108E80::sub_00108E80()
{
    Class_00104FC0* self = (Class_00104FC0*)this;
    char* p = self->sub_00104FC0();
    ((Class_001623E0*)(p + 0x1B0))->sub_001623E0(0);
    self->sub_00104FD0();
}

// ============================================================================
// [VERIFIED] AITask_PedTraffic::vfunc_00 (0x001096A0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns AITask_PedTraffic's static class record (ConcreteClassRep<AITask_PedTraffic>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_PedTraffic::vfunc_00 (0x001096A0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_004294D0[];

class AITask_PedTraffic
{
public:
    virtual void* vfunc_00();
};

void* AITask_PedTraffic::vfunc_00()
{
    return DAT_004294D0;
}

