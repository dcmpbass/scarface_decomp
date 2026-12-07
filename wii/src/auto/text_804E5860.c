/* Functions from 0x804E5860 to 0x805645B8, found by decomp-toolkit. */
#include "common.h"

void fn_804E5960(void) {
    M2C_UNK fn_804DE94C();
    fn_804DE94C();
}

void fn_804E96B0(void) {
    M2C_UNK fn_804E5964();
    fn_804E5964();
}

void fn_804E96B4(void) {
    M2C_UNK fn_804E5C28();
    fn_804E5C28();
}

void fn_804E96B8(void) {
    M2C_UNK fn_804E5EC0();
    fn_804E5EC0();
}

void fn_804E96BC(void) {
    M2C_UNK fn_804E6130();
    fn_804E6130();
}

void fn_804E96C0(void) {
    M2C_UNK fn_804E6364();
    fn_804E6364();
}

void fn_804E96C4(void) {
    M2C_UNK fn_804E6694();
    fn_804E6694();
}

void fn_804E9910(void) {

}

void fn_804E9914(void) {
    M2C_UNK fn_804E96C8();
    fn_804E96C8();
}

void fn_804EB4FC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void fn_804EB590(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
}

s32 fn_804EB598(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

s32 OSGetMEM1ArenaHi(void) {
    extern s32 __OSArenaHi_80661B40;
    return __OSArenaHi_80661B40;
}

s32 OSGetMEM2ArenaHi(void) {
    extern s32 s_mem2ArenaHi_80661B44;
    return s_mem2ArenaHi_80661B44;
}

s32 OSGetArenaHi(void) {
    extern s32 __OSArenaHi_80661B40;
    return __OSArenaHi_80661B40;
}

s32 OSGetMEM1ArenaLo(void) {
    extern s32 __OSArenaLo_8065EC30;
    return __OSArenaLo_8065EC30;
}

s32 OSGetMEM2ArenaLo(void) {
    extern s32 s_mem2ArenaLo_8065EC34;
    return s_mem2ArenaLo_8065EC34;
}

s32 OSGetArenaLo(void) {
    extern s32 __OSArenaLo_8065EC30;
    return __OSArenaLo_8065EC30;
}

void OSSetMEM1ArenaHi(s32 arg0) {
    extern s32 __OSArenaHi_80661B40;
    __OSArenaHi_80661B40 = arg0;
}

void OSSetMEM2ArenaHi(s32 arg0) {
    extern s32 s_mem2ArenaHi_80661B44;
    s_mem2ArenaHi_80661B44 = arg0;
}

void fn_804ECB04(void) {
    M2C_UNK vprintf();
    vprintf();
}

void fn_804ED398(s32 arg0) {
    extern s32 lbl_80661B4C;
    lbl_80661B4C = arg0;
}

void fn_804F1224(s32 arg0, s32 arg1) {
    extern s32 lbl_80661B90;
    extern s32 lbl_80661B94;
    lbl_80661B90 = arg0;
    lbl_80661B94 = arg1;
}

void fn_804F2614(void) {

}

s32 fn_804F42D8(void) {
    extern s32 IpcBufferHi_80661BB8;
    return IpcBufferHi_80661BB8;
}

s32 fn_804F42E0(void) {
    extern s32 IpcBufferLo_8065EC68;
    return IpcBufferLo_8065EC68;
}

void __OSDefaultResetCallback(void) {

}

void __OSDefaultPowerCallback(void) {

}

void fn_804F9050(void) {
    M2C_UNK SISetSamplingRate(s32);
    extern s32 SamplingRate_80661C48;
    SISetSamplingRate(SamplingRate_80661C48);
}

s32 fn_804FB4D0(void) {
    extern s32 lbl_80661CC0;
    return lbl_80661CC0;
}

u8 fn_804FFB28(void) {
    extern u8 lbl_80661D51;
    return lbl_80661D51;
}

s32 fn_804FFBC4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

u8 fn_804FFBCC(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x20);
}

void fn_80502C8C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

s32 fn_80502C94(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 fn_80502CC4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

u16 fn_80502EDC(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 8);
}

void fn_80503A78(void) {

}

void fn_80505F28(void) {
    M2C_UNK fn_804F39D4(M2C_UNK *);
    extern M2C_UNK __DVDThreadQueue;
    fn_804F39D4(&__DVDThreadQueue);
}

void fn_80506098(void) {
    M2C_UNK fn_804F39D4(M2C_UNK *);
    extern M2C_UNK __DVDThreadQueue;
    fn_804F39D4(&__DVDThreadQueue);
}

s32 fn_805063C4(void) {
    return 1;
}

void fn_80506480(void) {

}

void fn_8050A5F0(void) {
    M2C_UNK fn_804F39D4(M2C_UNK *);
    extern M2C_UNK __DVDThreadQueue;
    fn_804F39D4(&__DVDThreadQueue);
}

s32 fn_8050AB88(void) {
    return 1;
}

void fn_8050AB90(void) {

}

s32 DVDLowMaskCoverInterrupt(void) {
    return 1;
}

s32 fn_8050CCF0(void) {
    return 0;
}

s32 fn_8050CDF0(void) {
    extern s32 lbl_80661E68;
    return lbl_80661E68;
}

s32 fn_8050D3D0(void) {
    extern s32 lbl_80661EA8;
    return lbl_80661EA8;
}

s32 fn_8050E16C(void) {
    extern s32 lbl_80661F0C;
    return lbl_80661F0C;
}

void fn_8050EBA0(void) {

}

void fn_8050EBA4(s32 arg0) {
    extern s32 lbl_80661F10;
    lbl_80661F10 = arg0;
}

void fn_8050EBC4(s16 arg0) {
    extern s16 lbl_80661F04;
    lbl_80661F04 = arg0;
}

void fn_8050EBCC(s16 arg0) {
    extern s16 lbl_80661F02;
    lbl_80661F02 = arg0;
}

void fn_8050EBD4(s16 arg0) {
    extern s16 lbl_80661F00;
    lbl_80661F00 = arg0;
}

void fn_8050EF50(void) {

}

void fn_8050F710(void) {

}

s32 fn_8050F880(void) {
    extern s32 lbl_80661FC0;
    return lbl_80661FC0;
}

s32 fn_805100E8(void) {
    extern s32 lbl_80661FB0;
    return lbl_80661FB0;
}

s32 fn_80510FE8(void) {
    extern s32 lbl_80661FBC;
    return lbl_80661FBC;
}

void fn_80511150(void) {
    M2C_UNK fn_80511344();
    fn_80511344();
}

void fn_80512008(void) {
    M2C_UNK fn_805122AC();
    fn_805122AC();
}

void fn_80512BF8(s32 arg0) {
    M2C_UNK fn_804EB64C(s32, s32);
    extern s32 lbl_8065EC28;
    fn_804EB64C(lbl_8065EC28, arg0);
}

void fn_80512C04(s32 arg0) {
    M2C_UNK fn_804EB744(s32, s32);
    extern s32 lbl_8065EC28;
    fn_804EB744(lbl_8065EC28, arg0);
}

void fn_80512C10(s32 arg0, s32 arg1) {
    extern s32 lbl_8065ED80;
    extern s32 lbl_8065ED84;
    lbl_8065ED80 = arg0;
    lbl_8065ED84 = arg1;
}

void fn_80513DAC(void *arg0) {
    M2C_UNK fn_8051370C(s32);
    fn_8051370C(M2C_FIELD(arg0, s32 *, 4));
}

void fn_80513DC4(void) {

}

s32 fn_80515D6C(void) {
    extern s32 lbl_80662000;
    return lbl_80662000;
}

void nandReportErrorCode(void) {

}

void fn_80519A50(void) {
    M2C_UNK fn_80519914();
    fn_80519914();
}

s32 IPCGetBufferHi(void) {
    extern s32 lbl_80662050;
    return lbl_80662050;
}

s32 IPCGetBufferLo(void) {
    extern s32 lbl_8066204C;
    return lbl_8066204C;
}

void iosAllocAligned(void) {
    M2C_UNK fn_8051CC20();
    fn_8051CC20();
}

void fn_8051E4D0(void) {
    M2C_UNK fn_8051C3BC();
    fn_8051C3BC();
}

void fn_8051E6E8(void) {
    M2C_UNK IOS_Close();
    IOS_Close();
}

void fn_8052205C(void) {
    M2C_UNK fn_80532F6C();
    fn_80532F6C();
}

void fn_80522060(void) {
    M2C_UNK fn_80532FF8();
    fn_80532FF8();
}

void fn_80522064(void) {
    M2C_UNK fn_80532DDC();
    fn_80532DDC();
}

void fn_80522068(void) {
    M2C_UNK fn_80532B14();
    fn_80532B14();
}

void fn_8052206C(void) {
    M2C_UNK fn_80532CEC();
    fn_80532CEC();
}

u8 fn_80525EB0(void) {
    extern u8 lbl_806620E5;
    return lbl_806620E5;
}

void fn_8052A4C8(void) {

}

void fn_8052AD48(void) {

}

void fn_8052B5B8(void) {

}

void fn_8052C1B4(void) {

}

s32 fn_8053024C(void) {
    return 0;
}

s32 fn_805358AC(void) {
    return 0;
}

s32 fn_8053686C(s32 *arg0) {
    return *arg0;
}

void fn_805373D8(void) {

}

void fn_805373DC(void) {

}

void fn_805373E0(void) {

}

void fn_805373E4(void) {

}

s32 fn_8053748C(void) {
    return 2;
}

void fn_805374FC(void) {

}

void fn_8053752C(void) {
    M2C_UNK fn_805310F0();
    fn_805310F0();
}

s32 fn_80538A28(void) {
    return 0;
}

void fn_80539DFC(s8 arg0) {
    extern s8 lbl_80662180;
    lbl_80662180 = arg0;
}

void fn_8053A2A4(s32 arg0) {
    M2C_UNK fn_805429F0(s32);
    fn_805429F0(arg0 + 8);
}

void fn_8053B52C(void) {
    M2C_UNK fn_80543FE8();
    fn_80543FE8();
}

void fn_8053C310(void) {

}

void fn_8054362C(void) {

}

void fn_8054457C(void) {

}

void fn_805467E8(void) {
    M2C_UNK fn_8053606C();
    fn_8053606C();
}

void fn_80552730(void) {

}

void fn_80559AD0(void) {

}

void fn_8055BBCC(void) {

}

void fn_80563E24(void) {

}

void fn_80563E28(void) {

}
