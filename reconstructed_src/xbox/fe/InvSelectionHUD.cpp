// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/InvSelectionHUD.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 9 functions matched (44.44%). NOT COMPLETE YET.
// The 5 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] InvSelectionHUD::vfunc_00 (0x001A5030, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns InvSelectionHUD's static class record (ConcreteClassRep<InvSelectionHUD>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// InvSelectionHUD::vfunc_00 (0x001A5030, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0043768C[];

class InvSelectionHUD
{
public:
    virtual void* vfunc_00();
};

void* InvSelectionHUD::vfunc_00()
{
    return DAT_0043768C;
}

// ============================================================================
// [VERIFIED] InvSelectionHUD::vfunc_29 (0x001A5050, 61 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001A5050
// tool: x86-msvc71-r001 (our fine-tuned local model)

// sub_001A5050 (Proto 0x001A5050, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003BE3C0[];
extern "C" char DAT_003BE3D4[];
extern "C" char DAT_003BE3E8[];
extern "C" int __cdecl FindObjectByName(int);
extern "C" void __cdecl sub_00193150(void);

class Class_001A5050
{
public:
    void sub_001A5050();
    char m_pad00[0x1A8];
    int m_Field1A8; // +0x1A8
    int m_Field1AC; // +0x1AC
    int m_Field1B0; // +0x1B0
};

void Class_001A5050::sub_001A5050()
{
    sub_00193150();
    m_Field1A8 = FindObjectByName((int)DAT_003BE3E8);
    m_Field1AC = FindObjectByName((int)DAT_003BE3D4);
    m_Field1B0 = FindObjectByName((int)DAT_003BE3C0);
}

// ============================================================================
// [VERIFIED] InvSelectionHUD::vfunc_01 (0x001A5560, 81 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// InvSelectionHUD::vfunc_01 (0x001A5560, 81 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
};

extern "C" char DAT_003BE2B8[];
extern "C" char DAT_003BE2D4[];
extern "C" int DAT_0048C894;
extern "C" void __cdecl sub_00027600(int);

class InvSelectionHUD
{
public:
    virtual void vfunc_00();
    virtual InvSelectionHUD* vfunc_01(int a1);
    void sub_00193F80();
    char m_pad04[0x60];
    int m_Field64; // +0x64
    char m_pad68[0x160];
    int m_Field1C8; // +0x1C8
};

InvSelectionHUD* InvSelectionHUD::vfunc_01(int a1)
{
    int t1;

    t1 = m_Field1C8;
    *(int*)this = (int)DAT_003BE2D4;
    m_Field64 = (int)DAT_003BE2B8;
    if (m_Field1C8) {
        ((Object*)t1)->vfunc_00(1);
        m_Field1C8 = 0;
    }
    DAT_0048C894 = 0;
    sub_00193F80();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] InvSelectionHUD::vfunc_00 (0x001A55C0, 36 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001A55C0
// tool: GLM

struct Object_001A55C0
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void vfunc_03(int a, char* b);
};

extern "C" char DAT_003BE2A4[];
extern "C" char DAT_003BE420[];
extern "C" void __cdecl sub_000802E0(char* a);

class Class_001A55C0
{
public:
    void sub_001A55C0();
    char m_pad00[0x160];
    Object_001A55C0* m_Field160;
};

void Class_001A55C0::sub_001A55C0()
{
    if (m_Field160) {
        m_Field160->vfunc_03(0, DAT_003BE2A4);
        sub_000802E0(DAT_003BE420);
    }
}

