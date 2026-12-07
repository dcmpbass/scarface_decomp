// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/AITask_ReactToStaggeredStimInStationaryVehicle.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 5 functions matched (40.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_ReactToStaggeredStimInStationaryVehicle::vfunc_41 (0x00109D80, 42 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00109D80
// tool: Claude Haiku

class Class_00104FC0
{
public:
    char* sub_00104FC0();
    char* sub_00104FD0();
};

class Class_001655C0
{
public:
    char* sub_001655C0();
};

class Class_00102CA0
{
public:
    void sub_00102CA0();
};

class Class_00109D80
{
public:
    void sub_00109D80();
};

void Class_00109D80::sub_00109D80()
{
    char* a = ((Class_00104FC0*)this)->sub_00104FC0();
    char* b = ((Class_001655C0*)a)->sub_001655C0();
    ((Class_00102CA0*)(b + 0x3EC))->sub_00102CA0();
    char* c = ((Class_00104FC0*)this)->sub_00104FD0();
    c[0x572] = 1;
}

// ============================================================================
// [VERIFIED] AITask_ReactToStaggeredStimInStationaryVehicle::vfunc_00 (0x00109DE0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns AITask_ReactToStaggeredStimInStationaryVehicle's static class record (its ConcreteClassRep), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_ReactToStaggeredStimInStationaryVehicle::vfunc_00 (0x00109DE0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00429554[];

class AITask_ReactToStaggeredStimInStationaryVehicle
{
public:
    virtual void* vfunc_00();
};

void* AITask_ReactToStaggeredStimInStationaryVehicle::vfunc_00()
{
    return DAT_00429554;
}

