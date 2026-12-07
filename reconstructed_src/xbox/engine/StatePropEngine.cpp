// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/StatePropEngine.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 6 functions matched (33.33%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] StatePropEngine::vfunc_00 (0x00088770, 67 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00088770
// tool: GLM

extern "C" void* __cdecl LookUpHandle(int);
extern "C" int __cdecl sub_0009A220(int);
extern "C" void __cdecl sub_00070470(void*, int, const char*, int);
extern "C" char DAT_003A3FA4[];

struct C88770 {
    char pad[0xa4];
    int handle;
    void m(int a1);
};

void C88770::m(int a1) {
    if (LookUpHandle(handle)) {
        void* h = LookUpHandle(handle);
        sub_00070470(h, 2, DAT_003A3FA4, sub_0009A220(a1));
    }
}

// ============================================================================
// [VERIFIED] StatePropEngine::vfunc_00 (0x000895D0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: StatePropEngine: calls a routine on the object 0x0C bytes before this interface (its owner).
// ============================================================================
// StatePropEngine::vfunc_00 (0x000895D0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00088840();
};

class StatePropEngine
{
public:
    virtual void vfunc_00();
};

void StatePropEngine::vfunc_00()
{
    ((Object*)(int)this + -12)->sub_00088840();
}

