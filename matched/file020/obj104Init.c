#include "context.h"
struct obj104Init_Inner {
    u8 pad0[0x4];
    f32 u4;
    f32 u8;
    f32 uC;
    u8 pad10[0x14];
    s32 u24;
    u8 pad28[0x8];
    s32 u30;
    u8 pad34[0x18];
    u8 u4C;
    u8 u4D;
    u8 u4E;
    u8 u4F;
};
struct obj104Init_Outer {
    u8 pad[0x30];
    struct obj104Init_Inner *unk30;
};
void obj104WaitPlayer(void *arg0, s32 arg1);
void obj104Idle(s32 arg0, s32 arg1);
extern s32 objStructStart(s32, void *);
struct obj104Init_Buf {
    s32 w0;
    s32 w4;
    s32 w8;
    s32 wC;
};
extern s32 evtFlagTest(s32);
extern u8 objCommonDestruct[];
extern u8 gRenderFogOpaDl[];
extern u8 gGameWork[];

void obj104Init(s32 arg0, struct obj104Init_Outer **arg1) {
    struct obj104Init_Buf sp20;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp20 = *(struct obj104Init_Buf *)&gSdataModelDobjDesc;
        sp20.w4 = 0x80000600;
        dobjCreate(arg0, &sp20);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel((void *)arg0, 0, 0x292, 2);
        (*arg1)->unk30->u24 |= 0x400;
        (*arg1)->unk30->u30 = (s32)gRenderFogOpaDl | 0x40000000;
        (*arg1)->unk30->u4 = 0.0f;
        (*arg1)->unk30->u8 = 0.0f;
        (*arg1)->unk30->uC = 0.0f;
        (*arg1)->unk30->u4C = gGameWork[0xF32];
        (*arg1)->unk30->u4D = gGameWork[0xF33];
        (*arg1)->unk30->u4E = gGameWork[0xF34];
        (*arg1)->unk30->u4F = gGameWork[0xF35];
        if (evtFlagTest(0x171) != 0) {
            objSetDobjKindModel((void *)arg0, 0, 0x292, 3);
            gobjSetMidProc((void *)arg0, (void *)obj104Idle);
            return;
        }
        gobjSetMidProc((void *)arg0, (void *)obj104WaitPlayer);
    }
}
