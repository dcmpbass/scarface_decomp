// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, audio/DecodeBuffer.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::WmaDecoderStream::DecodeBuffer::vfunc_02 (0x002D7A00, 5 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::frontend::Menu::vfunc_10 (Proto 0x00249620), which was matched first;
// its addresses and names were swapped for this function's.
// audio::WmaDecoderStream::DecodeBuffer::vfunc_02 (Proto 0x002D7A00, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00026DA0(void);

namespace audio { namespace WmaDecoderStream {

class DecodeBuffer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

void DecodeBuffer::vfunc_02()
{
    sub_00026DA0();
}

} }

// ============================================================================
// [VERIFIED] audio::WmaDecoderStream::DecodeBuffer::vfunc_00 (0x002D7DD0, 77 B)
// By: dcmpbass decomp fleet | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x002D7DD0
// tool: x86-msvc71-r001 (our fine-tuned local model)

// Same machine code as sub_002A37E0 (Proto 0x002A37E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_002D7DD0 (Proto 0x002D7DD0, 77 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0039F08C[];
extern "C" char DAT_003E04B8[];
extern "C" int DAT_0045894C;
extern "C" void __cdecl sub_002444F0(int, int);
extern "C" void __cdecl sub_002D2CE0(int);

class Class_002D7DD0
{
public:
    Class_002D7DD0* sub_002D7DD0(bool a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    char m_pad08[0x4];
    int m_Field0C; // +0x0C
    char m_pad10[0x24];
    int m_Field34; // +0x34
    char m_pad38[0x8];
    int m_Field40; // +0x40
};

Class_002D7DD0* Class_002D7DD0::sub_002D7DD0(bool a1)
{
    int t2;

    m_Field00 = (int)DAT_003E04B8;
    sub_002D2CE0(m_Field34);
    t2 = m_Field04;
    m_Field34 = 0;
    m_Field0C = 0;
    m_Field40 = 0;
    DAT_0045894C = t2;
    m_Field00 = (int)DAT_0039F08C;
    if (a1 & 1) {
        sub_002444F0(DAT_0045894C, (int)this);
    }
    return this;
}

