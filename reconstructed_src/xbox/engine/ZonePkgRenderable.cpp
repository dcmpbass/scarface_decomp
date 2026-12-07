// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ZonePkgRenderable.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::ZonePkgRenderable::vfunc_08 (0x00056040, 73 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00056040
// tool: x86-msvc71-r001 (our fine-tuned local model)

// sub_00056040 (0x00056040, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(int);
};

class Class_00056040
{
public:
    void sub_00056040(int a1);
    char m_pad00[0x84];
    int m_Field84; // +0x84
    int m_Field88; // +0x88
};

void Class_00056040::sub_00056040(int a1)
{
    int r_ebx, r_edi, t2;

    r_edi = 0;
    if ((unsigned int)((m_Field88 - m_Field84) >> 2) > (unsigned int)0) {
        r_ebx = a1;
        do {
            ((Object*)*(int*)(m_Field84 + (r_edi * 4)))->vfunc_08(r_ebx);
            t2 = (m_Field88 - m_Field84) >> 2;
            r_edi += 1;
        } while ((unsigned int)r_edi < (unsigned int)t2);
    }
}

// ============================================================================
// [VERIFIED] renderer::ZonePkgRenderable::vfunc_03 (0x000566D0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: renderer::ZonePkgRenderable's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::ZonePkgRenderable::vfunc_03 (0x000566D0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00056640(void);
extern "C" void __cdecl sub_0023F7A0(int);

namespace renderer {

class ZonePkgRenderable
{
public:
    virtual ZonePkgRenderable* vfunc_03(int a1);
};

ZonePkgRenderable* ZonePkgRenderable::vfunc_03(int a1)
{
    sub_00056640();
    if (a1 & 1) {
        sub_0023F7A0((int)this);
    }
    return this;
}

}

