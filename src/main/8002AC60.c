#include "common.h"


struct osCreatePiManager_Struct {
    s32 unk0;
    void *unk4;
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
};

extern struct osCreatePiManager_Struct D_8004AB10;
extern s32 D_8004AB40;
extern u8 D_800CC300[];
extern u8 D_800CD4B0[];
extern u8 D_800CD4C8[];
extern u8 D_800CD4D8[];
extern void __osDevMgrMain();
extern void __osPiRawStartDma();
extern void __osEPiRawStartDma();

extern void func_80028260(void *, s32, void *, void *, void *, s32);
extern void __osPiCreateAccessQueue();
extern void osSetEventMesg(s32, void *, s32);
extern void osCreateMesgQueue(void *, void *, s32);
extern void osSetThreadPri(s32, s32);
extern s32 osGetThreadPri(s32);
extern s32 func_80032660();
extern void func_800326D0(s32);
extern void func_80034C90(void *);

void osCreatePiManager(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    s32 sp2C;
    s32 sp28;
    s32 temp_v0;

    if (D_8004AB10.unk0 == 0) {
        osCreateMesgQueue(arg1, arg2, arg3);
        osCreateMesgQueue(D_800CD4B0, D_800CD4C8, 1);
        if (D_8004AB40 == 0) {
            __osPiCreateAccessQueue();
        }
        osSetEventMesg(8, D_800CD4B0, 0x22222222);
        sp28 = -1;
        temp_v0 = osGetThreadPri(0);
        if (temp_v0 < arg0) {
            sp28 = temp_v0;
            osSetThreadPri(0, arg0);
        }
        sp2C = func_80032660();
        D_8004AB10.unk0 = 1;
        D_8004AB10.unk8 = arg1;
        D_8004AB10.unk4 = D_800CC300;
        D_8004AB10.unkC = &D_800CD4B0[0];
        D_8004AB10.unk10 = D_800CD4D8;
        D_8004AB10.unk14 = __osPiRawStartDma;
        D_8004AB10.unk18 = __osEPiRawStartDma;
        func_80028260(D_800CC300, 0, __osDevMgrMain, &D_8004AB10, D_800CD4B0, arg0);
        func_80034C90(D_800CC300);
        func_800326D0(sp2C);
        if (sp28 != -1) {
            osSetThreadPri(0, sp28);
        }
    }
}


extern void func_80026300(void *, s32, s32);
extern u8 D_800CD4D0[];

void __osPiCreateAccessQueue(void) {
    D_8004AB40 = 1;
    osCreateMesgQueue(D_800CD4D8, D_800CD4D0, 1);
    func_80026300(D_800CD4D8, 0, 0);
}


extern void osRecvMesg(void *, void *, s32);

void __osPiGetAccess(void) {
    s32 sp1C;

    if (D_8004AB40 == 0) {
        __osPiCreateAccessQueue();
    }
    osRecvMesg(D_800CD4D8, &sp1C, 1);
}



void __osPiRelAccess(void) {
    func_80026300(D_800CD4D8, 0, 0);
}

/* The following 16 alignment bytes are supplied by the linker's pad subsegment. */
