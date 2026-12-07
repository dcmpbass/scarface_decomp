// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/MissionStage.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MissionStage::vfunc_00 (0x001C8240, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns MissionStage's static class record (ConcreteClassRep<MissionStage>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// MissionStage::vfunc_00 (0x001C8240, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00438B08[];

class MissionStage
{
public:
    virtual void* vfunc_00();
};

void* MissionStage::vfunc_00()
{
    return DAT_00438B08;
}

// ============================================================================
// [VERIFIED] MissionStage::vfunc_01 (0x001C8250, 76 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001C8250
// tool: GLM

extern "C" void OperatorDelete(void*);
extern "C" void sub_000290C0(void*);
extern "C" char DAT_003C372C[];

struct S2 { virtual ~S2(); };
struct Outer : S2 {
    char pad[0x7c - 4];
    void* volatile buf;
    char pad2[0x84 - 0x80];
    unsigned short w1, w2;
    char pad3[2];
    unsigned short w3;
    void* del(unsigned int flags);
};

void* Outer::del(unsigned int flags) {
    volatile void* v = (void*)DAT_003C372C;
    *(void* volatile*)this = (void*)v;
    OperatorDelete(buf);
    buf = 0;
    w1 = 0; w2 = 0; w3 = 0;
    ((void(__fastcall*)(S2*))sub_000290C0)(this);
    if (flags & 1)
        OperatorDelete(this);
    return this;
}

