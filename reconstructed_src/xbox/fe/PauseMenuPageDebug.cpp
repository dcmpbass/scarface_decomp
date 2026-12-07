// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/PauseMenuPageDebug.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PauseMenuPageDebug::vfunc_00 (0x001CB460, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns PauseMenuPageDebug's static class record (ConcreteClassRep<PauseMenuPageDebug>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPageDebug::vfunc_00 (0x001CB460, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00439EAC[];

class PauseMenuPageDebug
{
public:
    virtual void* vfunc_00();
};

void* PauseMenuPageDebug::vfunc_00()
{
    return DAT_00439EAC;
}

// ============================================================================
// [VERIFIED] PauseMenuPageDebug::vfunc_63 (0x001CB470, 51 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001CB470
// tool: x86-msvc71-r001 (our fine-tuned local model)

// sub_001CB470 (Proto 0x001CB470, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field68
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int, int);
    virtual int vfunc_07();
};

extern "C" char DAT_003C4370[];
extern "C" char DAT_003C44A0[];
extern "C" void __cdecl sub_0006FB50(int, int);

class Class_001CB470
{
public:
    void sub_001CB470();
    char m_pad00[0x68];
    Field68* m_Field68; // +0x68
};

void Class_001CB470::sub_001CB470()
{
    if (m_Field68) {
        m_Field68->vfunc_06(0, (int)DAT_003C4370);
        sub_0006FB50((int)DAT_003C44A0, *(int*)(m_Field68->vfunc_07() + 8));
    }
}

// ============================================================================
// [VERIFIED] PauseMenuPageDebug::vfunc_62 (0x001CB4F0, 60 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001CB4F0
// tool: GLM

extern "C" char DAT_003C4368[];
extern "C" char DAT_003C44DC[];
extern "C" void __cdecl sub_0006FB50(char*, void*);
extern "C" void __fastcall sub_00197B90(void*);

struct R {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    int f4;
    int f8;
};

struct Obj {
    virtual void d0();
    virtual void d4();
    virtual void d8();
    virtual void dc();
    virtual void d10();
    virtual void v14(int, char*);
    virtual void d18();
    virtual R* v1c();
};

struct S1CB4F0 {
    char pad[0x68];
    Obj* o68;

    void m();
};

void S1CB4F0::m() {
    if (o68) {
        o68->v14(0, DAT_003C4368);
        R* r = o68->v1c();
        sub_0006FB50(DAT_003C44DC, (void*)r->f8);
        sub_00197B90(o68);
    }
}

