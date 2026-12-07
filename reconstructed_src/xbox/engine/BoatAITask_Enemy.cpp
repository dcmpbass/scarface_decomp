// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/BoatAITask_Enemy.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 5 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] BoatAITask_Enemy::vfunc_34 (0x0013CAD0, 35 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4 /arch:SSE
// ============================================================================
// Same machine code as BoatAITask_Enemy::vfunc_32 (Proto 0x00121720), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0013CAD0
// what: 
// tool: the portal's starter code (no AI)

// BoatAITask_Enemy::vfunc_34 (Proto 0x0013CAD0, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_003B21AC;

class BoatAITask_Enemy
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
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    char m_pad04[0x40];
    int m_Field44; // +0x44
    char m_pad48[0xC];
    int m_Field54; // +0x54
    float m_Field58; // +0x58
    int m_Field5C; // +0x5C
};

void BoatAITask_Enemy::vfunc_34()
{
    float t1;

    t1 = DAT_003B21AC;
    m_Field54 = -1;
    m_Field58 = t1;
    m_Field5C = 1;
    m_Field44 = 0;
}

// ============================================================================
// [VERIFIED] BoatAITask_Enemy::vfunc_00 (0x0013CB90, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns BoatAITask_Enemy's static class record (ConcreteClassRep<BoatAITask_Enemy>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// BoatAITask_Enemy::vfunc_00 (0x0013CB90, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0042DE0C[];

class BoatAITask_Enemy
{
public:
    virtual void* vfunc_00();
};

void* BoatAITask_Enemy::vfunc_00()
{
    return DAT_0042DE0C;
}

// ============================================================================
// [VERIFIED] BoatAITask_Enemy::vfunc_31 (0x0013CBA0, 60 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x0013CBA0
// tool: Claude Haiku

extern "C" int __cdecl LookUpHandle(int h);

struct Handle_0013CBA0 { char m_pad00[0x140]; int m_Field140; };

class Class_0013CBA0 {
public:
    char m_pad00[0x2c];
    int m_Field2C;
    int m_Field30;
    int m_Field34;
    int m_Field38;
    int m_Field3C;
    int m_Field40;
    int m_Field44;
    int m_Field48;
    void sub_0013CBA0();
    void sub_0013BFC0();
};

void Class_0013CBA0::sub_0013CBA0()
{
    Handle_0013CBA0* a = (Handle_0013CBA0*)LookUpHandle(m_Field2C);
    Handle_0013CBA0* b = (Handle_0013CBA0*)LookUpHandle(m_Field38);
    if (b != 0) {
        if (a != 0) {
            m_Field40 = a->m_Field140;
        }
    }
    m_Field48 = 7;
    sub_0013BFC0();
}

// ============================================================================
// [VERIFIED] BoatAITask_Enemy::vfunc_30 (0x0013CE10, 41 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// BoatAITask_Enemy::vfunc_30 (0x0013CE10, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0002AC90(int);
extern "C" void __cdecl sub_002A9290(void);

class BoatAITask_Enemy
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
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    void sub_0013CBE0();
    char m_pad04[0x28];
    int m_Field2C; // +0x2C
    int m_Field30; // +0x30
};

void BoatAITask_Enemy::vfunc_30()
{
    int t3;

    sub_002A9290();
    t3 = sub_0002AC90(m_Field2C);
    *(int*)(t3 + 36) = m_Field30;
    *(int*)(t3 + 76) = 2;
    sub_0013CBE0();
}

// ============================================================================
// [VERIFIED] BoatAITask_Enemy::vfunc_33 (0x0013CE40, 24 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// BoatAITask_Enemy::vfunc_33 (0x0013CE40, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_00022710(int);

class BoatAITask_Enemy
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
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33(int a1);
    void sub_0013CBE0();
};

void BoatAITask_Enemy::vfunc_33(int a1)
{
    sub_00022710(a1);
    sub_0013CBE0();
}

