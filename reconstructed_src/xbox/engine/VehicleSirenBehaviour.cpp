// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/VehicleSirenBehaviour.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleSirenBehaviour::vfunc_01 (0x000B5EE0, 66 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x000B5EE0
// tool: Claude Haiku

extern "C" char DAT_003A3FF0[];
extern "C" int sprintf(char* buf, const char* fmt, ...);
extern "C" void sub_000824D0(void* a, char* b);

struct Base_00088420 { void sub_00088420(int a); };

class Class_000B5EE0 {
public:
    char m_pad00[0x1C];
    char m_1C[0xC];
    void* m_28;
    unsigned char m_2C;
    void sub_000B5EE0();
};

void Class_000B5EE0::sub_000B5EE0()
{
    char buf[16];
    m_2C = 1;
    ((Base_00088420*)m_1C)->sub_00088420(2);
    if (m_28 != 0) {
        sprintf(buf, (const char*)DAT_003A3FF0, 3);
        sub_000824D0(m_28, buf);
    }
}

// ============================================================================
// [VERIFIED] VehicleSirenBehaviour::vfunc_00 (0x000B69A0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: VehicleSirenBehaviour's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleSirenBehaviour::vfunc_00 (0x000B69A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_000B5E30(void);
extern "C" void __cdecl sub_00027600(int);

class VehicleSirenBehaviour
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual VehicleSirenBehaviour* vfunc_00(int a1);
};

VehicleSirenBehaviour* VehicleSirenBehaviour::vfunc_00(int a1)
{
    sub_000B5E30();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] VehicleSirenBehaviour::vfunc_03 (0x000B72E0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_04 (0x0002B700), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleSirenBehaviour::vfunc_03 (0x000B72E0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_000B69C0(void);

class VehicleSirenBehaviour
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_03(int a1);
};

void VehicleSirenBehaviour::vfunc_03(int a1)
{
    sub_000B69C0();
}

