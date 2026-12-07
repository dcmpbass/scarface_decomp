// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/AnimationStateCondition.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AnimationStateCondition::vfunc_08 (0x000DD390, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as UpperBodyAnimStateCondition::vfunc_08 (0x000DD100), which was matched first;
// its addresses and names were swapped for this function's.
// AnimationStateCondition::vfunc_08 (0x000DD390, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_004250DC[];

class AnimationStateCondition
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
    virtual int vfunc_08(int a1);
};

int AnimationStateCondition::vfunc_08(int a1)
{
    int r_eax;

    r_eax = 0;
    if (a1 >= 0) {
        if ((unsigned int)a1 >= (unsigned int)1) goto L_16;
        r_eax = DAT_004250DC[a1];
    }
L_16:
    return r_eax;
}

// ============================================================================
// [VERIFIED] AnimationStateCondition::vfunc_15 (0x000DD3B0, 35 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x000DD3B0
// tool: Claude Haiku

class Inner_00242D30
{
public:
    bool sub_00242D30(int a1);
};

class Class_000DD3B0
{
public:
    bool sub_000DD3B0(int a1, int a2);
};

bool Class_000DD3B0::sub_000DD3B0(int a1, int a2)
{
    bool r = false;
    if (a1) {
        int t1 = *(int*)(a1 + 0x10);
        if (t1) {
            r = ((Inner_00242D30*)(t1 + 0x148))->sub_00242D30((int)this + 0x10);
        }
    }
    return r;
}

// ============================================================================
// [VERIFIED] AnimationStateCondition::vfunc_03 (0x000DDA70, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: AnimationStateCondition's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as UpperBodyAnimStateCondition::vfunc_03 (0x000DD650), which was matched first;
// its addresses and names were swapped for this function's.
// AnimationStateCondition::vfunc_03 (0x000DDA70, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    void sub_002A9290();
};

extern "C" char DAT_003A6974[];
extern "C" void __cdecl sub_0023F7A0(int);

class AnimationStateCondition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual AnimationStateCondition* vfunc_03(int a1);
    void sub_00021870();
    char m_pad04[0xC];
    Field10 m_Field10; // +0x10
};

AnimationStateCondition* AnimationStateCondition::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_003A6974;
    m_Field10.sub_002A9290();
    sub_00021870();
    if (a1 & 1) {
        sub_0023F7A0((int)this);
    }
    return this;
}

