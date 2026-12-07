// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/Path.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 5 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] Path::vfunc_04 (0x000336C0, 14 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Path::vfunc_04 (0x000336C0, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Path
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04(bool a1);
    char m_pad04[0x10];
    unsigned char m_Field14; // +0x14
    char m_pad15[0x3];
    bool m_Field18; // +0x18
};

bool Path::vfunc_04(bool a1)
{
    m_Field14 = 2;
    m_Field18 = a1;
    return a1;
}

// ============================================================================
// [VERIFIED] Path::vfunc_02 (0x00033700, 38 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00033700
// tool: Claude Haiku

extern "C" void __cdecl OperatorDelete(int);

class Class_00033700
{
public:
    int sub_00033700();
    char m_pad00[0x4];
    volatile int m_Field04;
    char m_pad08[0x4];
    volatile unsigned short m_Field0C;
    volatile unsigned short m_Field0E;
    char m_pad10[0x2];
    volatile unsigned short m_Field12;
    volatile bool m_Field14;
};

int Class_00033700::sub_00033700()
{
    OperatorDelete(m_Field04);
    m_Field04 = 0;
    m_Field0C = 0;
    m_Field0E = 0;
    m_Field12 = 0;
    m_Field14 = true;
    return 0;
}

// ============================================================================
// [VERIFIED] Path::vfunc_01 (0x00033940, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as Path::vfunc_01 (PC 0x0044CE30), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00033940.cpp --va 0x00033940 --bin pc --match 'vfunc_01@Path@'
// bin: pc
// va: 0x00033940
// what: Returns 1 when the kind byte at +0x14 is neither 0 nor 3 and the 16-bit count at +0x0C is at least 1; otherwise 0.
// how: twin
// unit: byte twin of xb 0x00033940 (xb_00033940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Path
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x08];
    short m_Field0C;             // +0x0C
    char m_pad0E[0x06];
    unsigned char m_Field14;     // +0x14
};

int Path::vfunc_01()
{
    if (m_Field14 != 0 && m_Field14 != 3 && m_Field0C >= 1) {
        return 1;
    }
    return 0;
}

// ============================================================================
// [VERIFIED] Path::vfunc_00 (0x00034710, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Path's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// Path::vfunc_00 (0x00034710, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_000343C0(void);
extern "C" void __cdecl sub_00027600(int);

class Path
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual Path* vfunc_00(int a1);
};

Path* Path::vfunc_00(int a1)
{
    sub_000343C0();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] Path::vfunc_03 (0x00034A30, 39 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Path::vfunc_03 (0x00034A30, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Path
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1, int a2, int a3);
    void sub_00034730(int, int, int, int);
    char m_pad04[0x8];
    short m_Field0C; // +0x0C
};

void Path::vfunc_03(int a1, int a2, int a3)
{
    vfunc_02();
    sub_00034730(a1, m_Field0C, a2, a3);
}

