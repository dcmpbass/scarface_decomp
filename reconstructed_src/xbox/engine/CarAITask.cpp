// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/CarAITask.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CarAITask::vfunc_00 (0x001460C0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns CarAITask's static class record (ConcreteClassRep<CarAITask>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// CarAITask::vfunc_00 (0x001460C0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0042E0AC[];

class CarAITask
{
public:
    virtual void* vfunc_00();
};

void* CarAITask::vfunc_00()
{
    return DAT_0042E0AC;
}

// ============================================================================
// [VERIFIED] CarAITask::vfunc_01 (0x001460D0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: CarAITask's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// CarAITask::vfunc_01 (0x001460D0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003B23CC[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_0014A5F0(void);

class CarAITask
{
public:
    virtual void vfunc_00();
    virtual CarAITask* vfunc_01(int a1);
};

CarAITask* CarAITask::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003B23CC;
    sub_0014A5F0();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] CarAITask::vfunc_29 (0x00146100, 59 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00146100
// tool: Claude Haiku

struct Base_0014A630 { void sub_0014A630(int a); };
struct Base_00098B90 { void sub_00098B90(int a); };

class Class_00146100 {
public:
    char m_pad00[0x28];
    void sub_00146100(int a1);
};

void Class_00146100::sub_00146100(int a1)
{
    ((Base_0014A630*)this)->sub_0014A630(a1);
    ((Base_00098B90*)((char*)this + 0x2C))->sub_00098B90(a1);
    if (a1 != 0) {
        ((Base_00098B90*)((char*)this + 0x28))->sub_00098B90(*(int*)(a1 + 0xCC));
    } else {
        ((Base_00098B90*)((char*)this + 0x28))->sub_00098B90(0);
    }
}

