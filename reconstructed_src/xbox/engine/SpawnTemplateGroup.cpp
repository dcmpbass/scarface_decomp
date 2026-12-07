// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/SpawnTemplateGroup.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] SpawnTemplateGroup::vfunc_00 (0x001EA4E0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns SpawnTemplateGroup's static class record (ConcreteClassRep<SpawnTemplateGroup>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// SpawnTemplateGroup::vfunc_00 (0x001EA4E0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0043DBD4[];

class SpawnTemplateGroup
{
public:
    virtual void* vfunc_00();
};

void* SpawnTemplateGroup::vfunc_00()
{
    return DAT_0043DBD4;
}

// ============================================================================
// [VERIFIED] SpawnTemplateGroup::vfunc_01 (0x001EA530, 57 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001EA530
// tool: Claude Haiku

extern "C" char DAT_003C8BB4[];
extern "C" void __cdecl OperatorDelete(void* p);

class Obj
{
public:
    Obj* sub_001EA530(unsigned char flags);
    void sub_0002C720();
    volatile unsigned vp;
    char p0[0x1c];
    void* volatile m20;
    void* m24;
};

Obj* Obj::sub_001EA530(unsigned char flags)
{
    vp = (unsigned)DAT_003C8BB4;
    void* p = m20;
    m24 = p;
    if (p)
        OperatorDelete(p);
    sub_0002C720();
    if (flags & 1)
        OperatorDelete(this);
    return this;
}

