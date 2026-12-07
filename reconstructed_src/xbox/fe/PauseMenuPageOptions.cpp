// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/PauseMenuPageOptions.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 6 functions matched (66.67%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PauseMenuPageOptions::vfunc_00 (0x001CC240, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns PauseMenuPageOptions's static class record (ConcreteClassRep<PauseMenuPageOptions>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPageOptions::vfunc_00 (0x001CC240, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00439DFC[];

class PauseMenuPageOptions
{
public:
    virtual void* vfunc_00();
};

void* PauseMenuPageOptions::vfunc_00()
{
    return DAT_00439DFC;
}

// ============================================================================
// [VERIFIED] PauseMenuPageOptions::vfunc_63 (0x001CC2C0, 42 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001CC2C0
// tool: Claude Haiku

extern "C" char DAT_003B8E04[];
extern "C" char DAT_003C4AF8[];
extern "C" void __cdecl sub_0006FB50(int, int);
extern "C" void __cdecl sub_00080300(int);

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual char* vfunc_07();
};

class Class_001CC2C0
{
public:
    void sub_001CC2C0();
    char m_pad00[0x68];
    Object* m_Field68; // +0x68
};

void Class_001CC2C0::sub_001CC2C0()
{
    if (m_Field68) {
        char* q = m_Field68->vfunc_07();
        sub_0006FB50((int)DAT_003C4AF8, *(int*)(q + 8));
        sub_00080300((int)DAT_003B8E04);
    }
}

// ============================================================================
// [VERIFIED] PauseMenuPageOptions::vfunc_61 (0x001CC2F0, 72 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001CC2F0
// tool: Claude Haiku

extern "C" char DAT_003C4998[];
extern "C" char DAT_003C4B20[];
extern "C" char DAT_003B8E04[];
extern "C" void __cdecl sub_0006FB50(int a, int b);
extern "C" void __cdecl sub_00080300(int a);

class VA1CC2F0 {
public:
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(int a, int b);
  virtual void v5(); virtual void v6();
  virtual void* v7();
};

class XA1CC2F0 {
public:
  void sub_00197B90();
};

class C1CC2F0 {
public:
  char m_00[0x68];
  void* m_68;
  void sub_001CC2F0();
};

void C1CC2F0::sub_001CC2F0() {
  if (m_68 != 0) {
    ((VA1CC2F0*)m_68)->v4(0, (int)(unsigned)DAT_003C4998);
    void* q = ((VA1CC2F0*)m_68)->v7();
    int val = *(int*)((char*)q + 8);
    sub_0006FB50((int)(unsigned)DAT_003C4B20, val);
    ((XA1CC2F0*)m_68)->sub_00197B90();
    sub_00080300((int)(unsigned)DAT_003B8E04);
  }
}

// ============================================================================
// [VERIFIED] PauseMenuPageOptions::vfunc_62 (0x001CC340, 72 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001CC340
// tool: Claude Haiku

extern "C" char DAT_003C4998[];
extern "C" char DAT_003C4B44[];
extern "C" char DAT_003B8E04[];
extern "C" void __cdecl sub_0006FB50(int a, int b);
extern "C" void __cdecl sub_00080300(int a);

class VA1CC340 {
public:
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(int a, int b);
  virtual void v6();
  virtual void* v7();
};

class XA1CC340 {
public:
  void sub_00197B90();
};

class C1CC340 {
public:
  char m_00[0x68];
  void* m_68;
  void sub_001CC340();
};

void C1CC340::sub_001CC340() {
  if (m_68 != 0) {
    ((VA1CC340*)m_68)->v5(0, (int)(unsigned)DAT_003C4998);
    void* q = ((VA1CC340*)m_68)->v7();
    int val = *(int*)((char*)q + 8);
    sub_0006FB50((int)(unsigned)DAT_003C4B44, val);
    ((XA1CC340*)m_68)->sub_00197B90();
    sub_00080300((int)(unsigned)DAT_003B8E04);
  }
}

