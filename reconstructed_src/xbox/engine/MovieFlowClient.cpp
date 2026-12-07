// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/MovieFlowClient.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MovieFlowClient::vfunc_03 (0x00028920, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// MovieFlowClient::vfunc_03 (0x00028920, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_000777D0(int);

class MovieFlowClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1, int a2);
};

int MovieFlowClient::vfunc_03(int a1, int a2)
{
    sub_000777D0(3);
    return 1;
}

// ============================================================================
// [VERIFIED] MovieFlowClient::vfunc_00 (0x00028AD0, 64 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00028AD0
// tool: GLM

struct S {
    unsigned vptr;
    char p1[0x68];
    void* volatile p6c;
    char p2[0x0c];
    int m7c;
    S* sub_00028AD0(int flag);
};
extern "C" {
void sub_00048680(int*);
void OperatorDelete(void*);
void sub_002E2920();
void __fastcall sub_000EA330(S*);
extern char DAT_0039F308[];
}
S* S::sub_00028AD0(int flag) {
    vptr = (unsigned)DAT_0039F308;
    sub_00048680(&m7c);
    OperatorDelete(p6c);
    sub_002E2920();
    sub_000EA330(this);
    if (flag & 1) OperatorDelete(this);
    return this;
}

