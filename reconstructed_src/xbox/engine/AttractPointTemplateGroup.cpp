// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/AttractPointTemplateGroup.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AttractPointTemplateGroup::vfunc_00 (0x0010F010, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns AttractPointTemplateGroup's static class record (ConcreteClassRep<AttractPointTemplateGroup>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AttractPointTemplateGroup::vfunc_00 (0x0010F010, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00429160[];

class AttractPointTemplateGroup
{
public:
    virtual void* vfunc_00();
};

void* AttractPointTemplateGroup::vfunc_00()
{
    return DAT_00429160;
}

// ============================================================================
// [VERIFIED] AttractPointTemplateGroup::vfunc_13 (0x001100C0, 84 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001100C0
// tool: Claude Haiku

extern "C" int DAT_004897E4;
extern "C" char DAT_00489700[];
extern "C" char DAT_00489780[];
extern "C" char DAT_003233B0[];
extern "C" int __cdecl atexit(void (*fn)(void));
extern "C" void* __cdecl sub_0010EA10();

class O1100C0 { public: void sub_0010F930(); };

class VG1100C0 {
public:
  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
  virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
  virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
  virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28();
  virtual void d29(void* a);
};

class C1100C0 {
public:
  void sub_001100C0();
};

void C1100C0::sub_001100C0() {
  if ((DAT_004897E4 & 1) == 0) {
    DAT_004897E4 = DAT_004897E4 | 1;
    ((O1100C0*)(unsigned)DAT_00489700)->sub_0010F930();
    atexit((void (*)(void))(unsigned)DAT_003233B0);
  }
  ((VG1100C0*)(unsigned)DAT_00489780)->d29(this);
  ((VG1100C0*)sub_0010EA10())->d29(this);
}

