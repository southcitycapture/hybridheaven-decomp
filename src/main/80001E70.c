#include "common.h"


extern s32 dmaSramInit();
extern s32 osCartRomInit();
extern s32 gCartHandle;
extern s32 D_8005CD9C;

/* GGA: dmaInitHandles */
void dmaInitHandles(void) {
    gCartHandle = osCartRomInit();
    D_8005CD9C = dmaSramInit();
}


struct dmaSramInit_Struct {
    u8 pad0[4];
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u32 unkC;
    u32 unk10;
};

extern void func_800279F0(void *, s32, void *);
extern s32 osEPiLinkHandle(void *);
extern struct dmaSramInit_Struct D_8005CDA0;
extern u8 D_8005CDB4[];

/* GGA: dmaSramInit */
s32 dmaSramInit(void) {
    if (D_8005CDA0.unkC == 0xA8000000) {
        return (s32)&D_8005CDA0;
    }
    D_8005CDA0.unk4 = 3;
    D_8005CDA0.unkC = 0xA8000000;
    D_8005CDA0.unk5 = 5;
    D_8005CDA0.unk8 = 0xC;
    D_8005CDA0.unk6 = 0xD;
    D_8005CDA0.unk7 = 2;
    D_8005CDA0.unk9 = 1;
    D_8005CDA0.unk10 = 0;
    func_800279F0(D_8005CDB4, 0x60, &D_8005CDA0);
    osEPiLinkHandle(&D_8005CDA0);
    return (s32)&D_8005CDA0;
}


extern s32 osRecvMesg(void *, s32, s32);
extern void osWritebackDCache(s32, s32);
extern void osEPiStartDma(s32, void *, s32);
extern void osInvalICache(s32, s32);
extern void osInvalDCache(s32, s32);
extern u8 D_8005C268[];
extern u8 D_8005CD80[];

/* GGA: dmaTransfer */
void dmaTransfer(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg1 == 0) {
        osWritebackDCache(arg2, arg4);
        osInvalDCache(arg2, arg4);
        osInvalICache(arg2, arg4);
    } else {
        osWritebackDCache(arg2, arg4);
    }
    *(D_8005CD80 + 2) = 0;
    *(void **)(D_8005CD80 + 4) = D_8005C268;
    *(s32 *)(D_8005CD80 + 8) = arg2;
    *(s32 *)(D_8005CD80 + 12) = arg3;
    *(s32 *)(D_8005CD80 + 16) = arg4;
    osEPiStartDma(arg0, D_8005CD80, arg1);
    osRecvMesg(D_8005C268, 0, 1);
}



void dmaReadRom(s32 arg0, s32 arg1, s32 arg2) {
    dmaTransfer(gCartHandle, 0, arg1, arg0, arg2);
}



/* GGA: dmaReadSram */
void dmaReadSram(s32 arg0, s32 arg1, s32 arg2) {
    dmaTransfer(D_8005CD9C, 0, arg1, arg0, arg2);
}



/* GGA: dmaWriteSram */
void dmaWriteSram(s32 arg0, s32 arg1, s32 arg2) {
    dmaTransfer(D_8005CD9C, 1, arg0, arg1, arg2);
}

