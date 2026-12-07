// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/HUDDebugInfo.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDDebugInfo::vfunc_00 (0x00192910, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns HUDDebugInfo's static class record (ConcreteClassRep<HUDDebugInfo>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDDebugInfo::vfunc_00 (0x00192910, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00436594[];

class HUDDebugInfo
{
public:
    virtual void* vfunc_00();
};

void* HUDDebugInfo::vfunc_00()
{
    return DAT_00436594;
}

// ============================================================================
// [VERIFIED] HUDDebugInfo::vfunc_29 (0x00192920, 93 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00192920
// tool: Claude Haiku

struct Base_00193150 { void sub_00193150(); };
extern "C" void* FindObjectByName(const char* name);
extern "C" char DAT_003BA9F8[];
extern "C" char DAT_003BA9EC[];
extern "C" char DAT_003BA9E0[];
extern "C" char DAT_003BA9D0[];
extern "C" char DAT_003BA9C0[];

struct Class_00192920 {
    char m_pad00[0x80];
    void* m_80;
    void* m_84;
    void* m_88;
    void* m_8C;
    void* m_90;
    void sub_00192920();
};

void Class_00192920::sub_00192920() {
    ((Base_00193150*)this)->sub_00193150();
    m_80 = FindObjectByName(DAT_003BA9F8);
    m_88 = FindObjectByName(DAT_003BA9EC);
    m_84 = FindObjectByName(DAT_003BA9E0);
    m_8C = FindObjectByName(DAT_003BA9D0);
    m_90 = FindObjectByName(DAT_003BA9C0);
}

// ============================================================================
// [VERIFIED] HUDDebugInfo::vfunc_04 (0x00192980, 71 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00192980
// tool: Claude Haiku

extern "C" void __stdcall sub_00193190(int);
extern "C" int sprintf(char*, const char*, ...);
extern "C" char DAT_003BAA08[];
extern "C" int DAT_004716B0;

struct IFace {
    virtual void v0(void) {} virtual void v1(void) {} virtual void v2(void) {} virtual void v3(void) {}
    virtual void v4(void) {} virtual void v5(void) {} virtual void v6(void) {} virtual void v7(void) {}
    virtual void v8(void) {} virtual void v9(void) {} virtual void v10(void) {} virtual void v11(void) {}
    virtual void v12(void) {} virtual void v13(void) {} virtual void v14(void) {} virtual void v15(void) {}
    virtual void v16(void) {} virtual void v17(void) {} virtual void v18(void) {} virtual void v19(void) {}
    virtual void v20(void) {} virtual void v21(void) {} virtual void v22(void) {} virtual void v23(void) {}
    virtual void v24(void) {} virtual void v25(void) {} virtual void v26(void) {} virtual void v27(void) {}
    virtual void v28(void) {} virtual void v29(void) {} virtual void v30(void) {} virtual void v31(void) {}
    virtual void v32(void) {} virtual void v33(void) {} virtual void v34(void) {} virtual void v35(void) {}
    virtual void v36(void) {} virtual void v37(void) {} virtual void v38(void) {}
    virtual void target(char*, int, int) {}
};

struct Owner {
    char pad[0x80];
    IFace* p80;
};

extern "C" void __fastcall sub_00192980(Owner* self, int junk, int a1) {
    char buf[0x20];
    sub_00193190(a1);
    sprintf(buf, (const char*)DAT_003BAA08, DAT_004716B0);
    self->p80->target(buf, 0, 1);
}

// ============================================================================
// [VERIFIED] HUDDebugInfo::vfunc_54 (0x00192CE0, 84 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Debug info HUD: when visible and enabled, measures the time since the last frame and refreshes its debug readouts.
// ============================================================================
// bin: xb
// va: 0x00192CE0
// what: Debug info HUD: when visible and enabled, measures the time since the last frame and refreshes its debug readouts.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001929d0 { void sub_001929D0(); };
struct C_00192a70 { void sub_00192A70(); };
struct C_00192ad0 { void sub_00192AD0(); };
struct C_00192b30 { void sub_00192B30(); };
struct C_00192c60 { void sub_00192C60(unsigned int); };
extern "C" int __cdecl sub_00242A10(...);
extern "C" int __cdecl sub_002A9290(...);

extern "C" void __fastcall sub_00192CE0(char* value, int unused, int unused2)
{
    int value2;
    int value3;
    sub_002A9290((unsigned int)17);
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0x60);
    if ((flag & 1) != 0) {
        if ((flag & 16) != 0) {
            value2 = (int)sub_00242A10();
            value3 = value2 - *(int*)((char*)(int)value + 0x64);
            *(int*)((char*)(int)value + 0x64) = value2;
            ((C_00192c60*)(int)value)->sub_00192C60((unsigned int)value3);
            ((C_001929d0*)(int)value)->sub_001929D0();
            ((C_00192b30*)(int)value)->sub_00192B30();
            ((C_00192ad0*)(int)value)->sub_00192AD0();
            ((C_00192a70*)(int)value)->sub_00192A70();
        }
    }
    sub_002A9290();
    return;
}

