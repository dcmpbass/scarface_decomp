// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/HUDPresentationState.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 9 functions matched (33.33%). NOT COMPLETE YET.
// The 6 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDPresentationState::vfunc_05 (0x0022E2E0, 48 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// HUDPresentationState::vfunc_05 (0x0022E2E0, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003D29A0[];
extern "C" int DAT_0049201C;
extern "C" int __cdecl sub_000702E0(int, int, int, int, int);

class HUDPresentationState
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int HUDPresentationState::vfunc_05()
{
    int r_eax;

    r_eax = DAT_0049201C;
    if (*(int*)(r_eax + 20) == *(int*)(r_eax + 24)) {
        r_eax = sub_000702E0((int)DAT_003D29A0, 0, 0, 0, -1);
        m_Field08 = 3;
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] HUDPresentationState::vfunc_07 (0x0022E470, 65 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x0022E470
// tool: x86-msvc71-r001 (our fine-tuned local model)

// sub_0022E470 (0x0022E470, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0049201C;
extern "C" char DAT_003D29D4[];
extern "C" void __cdecl sub_00063CD0(int);
extern "C" void __cdecl sub_000702E0(int, int, int, int, int);
extern "C" void __cdecl sub_001AA5D0(int);

class Class_0022E470
{
public:
    void sub_0022E470();
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

void Class_0022E470::sub_0022E470()
{
    int t1;

    t1 = DAT_0049201C;
    if (*(int*)(t1 + 20) == *(int*)(t1 + 24)) {
        sub_00063CD0(0x40A00000);
        sub_000702E0((int)DAT_003D29D4, 0, 0, 0, -1);
        m_Field08 = 5;
        sub_001AA5D0(1);
    }
}

// ============================================================================
// [VERIFIED] HUDPresentationState::vfunc_09 (0x0022E510, 21 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HUDPresentationState::vfunc_09 (Proto 0x001ED680), which was matched first;
// its addresses and names were swapped for this function's.
// HUDPresentationState::vfunc_09 (Proto 0x0022E510, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0049201C;

class HUDPresentationState
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual int vfunc_09();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int HUDPresentationState::vfunc_09()
{
    int r_eax;

    r_eax = DAT_0049201C;
    if (*(int*)(r_eax + 20) == *(int*)(r_eax + 24)) {
        m_Field08 = 7;
    }
    return r_eax;
}

