// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/CameraObject.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CameraObject::vfunc_01 (0x00152550, 73 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00152550
// tool: Claude Haiku

extern "C" char DAT_003B308C[];
extern "C" char DAT_003B3080[];
extern "C" void __cdecl OperatorDelete(void* p);

class Obj_00152550 {
public:
    virtual void vf0();
    virtual void vf1();
};

class Class_00152550 {
public:
    volatile unsigned int m_Field00;
    char m_pad04[0x80];
    Obj_00152550* m_Field84;
    Class_00152550* sub_00152550(unsigned char a1);
    void sub_00029F90();
};

Class_00152550* Class_00152550::sub_00152550(unsigned char a1)
{
    Obj_00152550* o = m_Field84;
    m_Field00 = (unsigned int)DAT_003B308C;
    o->vf1();
    char* base = (char*)this + 0xac;
    for (int n = 2; n != 0; n--) {
        base -= 0x10;
        *(volatile unsigned int*)base = (unsigned int)DAT_003B3080;
    }
    sub_00029F90();
    if (a1 & 1) {
        OperatorDelete(this);
    }
    return this;
}

