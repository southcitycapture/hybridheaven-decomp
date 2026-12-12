#include "context.h"

struct obj105SetModel_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};

extern s32 func_801C3044();
extern void objSetDobjKindModel(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void fadeStart(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void sndPlay(s32 arg0);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj105CutCamera(void *, s32);
extern s16 D_80089354;

void obj105SetModel(struct obj105SetModel_Struct *arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        objSetDobjKindModel(arg0, 0, 0x292, 5);
        D_80089354 = 0;
        fadeStart(arg0, 0, 0, 0, 0x14, 0, 1, 0);
        arg0->unk3C = 0;
        sndPlay(0x153);
        gobjSetMidProc(arg0, obj105CutCamera);
    }
}
