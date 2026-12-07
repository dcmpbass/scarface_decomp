// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PS2 SLUS_211.11, engine/AirplaneObject.cpp (15 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 15 of 64 functions matched (23.44%). NOT COMPLETE YET.
// The 49 still to do are listed in their place in Original_Binary_Order_PS2.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Metrowerks CodeWarrior for PS2 (decomp.me: mwcps2-3.0.1b103-040528, or the build a block names: docs/PS2.md says why there are two).
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_50 (0x003A2700, 16 B)
// By: dcmpbass decomp fleet | Flags: -O3 -lang c++ -str readonly -Cpp_exceptions off
// ============================================================================
// bin: ps2
// va: 0x003A2700
// tool: automatic pass: m2c machine draft

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef unsigned long long u64;

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u64 func_003A2700(void *arg0) {
    return (u64) ((s64) M2C_FIELD(arg0, u8 *, 0x101) << 0x3C) >> 0x3F;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_44 (0x003BB860, 8 B)
// By: RRutherfordd (Founder) | Flags: -O3 -lang c++ -str readonly
// ============================================================================
// Stores its argument as a float at +0xD0 of its object.
class Object
{
public:
    void Set(float value);
    char m_pad00[0xD0];
    float m_FieldD0; // +0xD0
};

void Object::Set(float value)
{
    m_FieldD0 = value;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_45 (0x003BB870, 8 B)
// By: RRutherfordd (Founder) | Flags: -O3 -lang c++ -str readonly
// ============================================================================
// Returns the float at +0xD0 of its object.
class Object
{
public:
    float Get();
    char m_pad00[0xD0];
    float m_FieldD0; // +0xD0
};

float Object::Get()
{
    return m_FieldD0;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_00 (0x003BB880, 12 B)
// By: RRutherrfordd (Founder) | Flags: -O3 -lang c++ -str readonly
// ============================================================================
// Returns the address of the global D_0080BC60.
extern char D_0080BC60[];

char* Get()
{
    return D_0080BC60;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_74 (0x003BCEC0, 8 B)
// By: RRutherfordd (Founder) | Flags: -O3 -lang c++ -str readonly
// ============================================================================
// Returns 0.
int Zero()
{
    return 0;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_36 (0x003BD290, 36 B)
// By: dcmpbass decomp fleet | Flags: -O3 -lang c++ -str readonly -Cpp_exceptions off
// ============================================================================
// bin: ps2
// va: 0x003BD290
// tool: automatic pass: same code as a matched function of another PS2 game on the fleet, addresses swapped; readability pass by Claude Haiku (same bytes)

typedef signed short s16;
typedef signed int s32;

extern "C" s32 func_003BE070(void);
extern "C" void func_003BFCD0(s32);

void func_003BD290(void) {
    func_003BFCD0(func_003BE070());
}

extern "C" s32 func_00137AB8(s32);
extern "C" void func_00134828(s32);

extern "C" void func_001B2080(void *);
extern "C" void func_001B2390(void *, s32);
extern "C" s32 *func_001B23C8(void *, s32);
extern "C" void func_001B2400(s32, void *);
extern "C" void func_001B1FC8(void *, s32);

extern "C" void func_00134870(void *);
extern "C" void func_00134A28(s32, s32, s32, s32);
extern "C" s32 func_00134CC0(void *, s16, s32, s32);
extern "C" void func_00134A40(void);
extern "C" void func_00134960(void *, s32);

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_09 (0x003BDD20, 20 B)
// By: RRutherrfordd (Founder) | Flags: -O3 -lang c++ -str readonly -Cpp_exceptions off
// ============================================================================
// Calls virtual method number 2 of the object its member at +0xDC points to, and lets it return to this function's caller.
class Inner
{
public:
    virtual void Method0();
    virtual void Method1();
    virtual void Method2();
};

class Object
{
public:
    void Forward();
    char m_pad00[0xDC];
    Inner* m_FieldDC; // +0xDC
};

void Object::Forward()
{
    m_FieldDC->Method2();
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_00 (0x003C1FA0, 12 B)
// By: RRutherrfordd (Founder) | Flags: -O3 -lang c++ -str readonly
// ============================================================================
// Returns the address of the global D_0080BE10.
extern char D_0080BE10[];

char* Get()
{
    return D_0080BE10;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_00 (0x003C2D50, 12 B)
// By: RRutherrfordd (Founder) | Flags: -O3 -lang c++ -str readonly
// ============================================================================
// Returns the address of the global D_0080BD80.
extern char D_0080BD80[];

char* Get()
{
    return D_0080BD80;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_00 (0x003C4450, 12 B)
// By: RRutherrfordd (Founder) | Flags: -O3 -lang c++ -str readonly
// ============================================================================
// Returns the address of the global D_0080BDD0.
extern char D_0080BDD0[];

char* Get()
{
    return D_0080BDD0;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_00 (0x00437E80, 12 B)
// By: RRutherrfordd (Founder) | Flags: -O3 -lang c++ -str readonly
// ============================================================================
// Returns the address of the global D_0080E350.
extern char D_0080E350[];

char* Get()
{
    return D_0080E350;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_00 (0x0047B9E0, 12 B)
// By: RRutherrfordd (Founder) | Flags: -O3 -lang c++ -str readonly
// ============================================================================
// Returns the address of the global D_0080F230.
extern char D_0080F230[];

char* Get()
{
    return D_0080F230;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_64 (0x0047BE00, 8 B)
// By: dcmpbass decomp fleet | Flags: -O3 -lang c++ -str readonly -Cpp_exceptions off
// ============================================================================
// bin: ps2
// va: 0x0047BE00
// tool: automatic pass: same code as a matched function of another PS2 game on the fleet, addresses swapped

typedef signed char s8;
typedef signed short s16;
typedef signed int s32;

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern "C" M2C_UNK func_003C2F40();                            /* extern */

void func_0047BE00(void) {
    func_003C2F40();
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_00 (0x0047BEB0, 12 B)
// By: RRutherrfordd (Founder) | Flags: -O3 -lang c++ -str readonly
// ============================================================================
// Returns the address of the global D_0080F1F0.
extern char D_0080F1F0[];

char* Get()
{
    return D_0080F1F0;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_00 (0x0047BEC0, 12 B)
// By: RRutherrfordd (Founder) | Flags: -O3 -lang c++ -str readonly
// ============================================================================
// Returns the address of the global D_0080F1B0.
extern char D_0080F1B0[];

char* Get()
{
    return D_0080F1B0;
}

