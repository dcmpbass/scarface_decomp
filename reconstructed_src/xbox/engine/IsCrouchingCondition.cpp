// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/IsCrouchingCondition.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] IsCrouchingCondition::vfunc_03 (0x000DDD10, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: IsCrouchingCondition's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// IsCrouchingCondition::vfunc_03 (0x000DDD10, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003A6BB4[];
extern "C" void __cdecl sub_0023F7A0(int);
extern "C" void __cdecl sub_00021870(void);

class IsCrouchingCondition
{
public:
    virtual void vfunc_00();
    virtual IsCrouchingCondition* vfunc_03(int a1);
};

IsCrouchingCondition* IsCrouchingCondition::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_003A6BB4;
    sub_00021870();
    if (a1 & 1) {
        sub_0023F7A0((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] IsCrouchingCondition::vfunc_15 (0x000DDD40, 44 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x000DDD40
// tool: GLM

extern "C" int LookUpHandle(int h);
struct Obj { char pad[0x1c]; int f1c; };
struct H { char sub_00164150(void); };

extern "C" char __stdcall sub_000DDD40(Obj* a, int b)
{
    char r = 0;
    if (a) {
        int h = LookUpHandle(a->f1c);
        if (h)
            r = ((H*)h)->sub_00164150();
    }
    return r;
}

