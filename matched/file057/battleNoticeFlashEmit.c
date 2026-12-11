#include "common.h"

typedef struct battleNoticeFlashEmit_Struct {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} battleNoticeFlashEmit_Struct;

extern s32 func_801CE330(void *a0, s32 a1, f32 a2, f32 a3, f32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11, s32 a12, s32 a13, s32 a14, f32 a15, s32 a16);
extern void gobjSetMidProc(void *a0, void *a1);
extern void battleEffectWaitEnd(struct battleEffectWaitEnd_Struct *arg0, s32 arg1);

void battleNoticeFlashEmit(battleNoticeFlashEmit_Struct *arg0, s32 arg1) {
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fa0;

    temp_fv0 = arg0->unk6C;
    temp_fv1 = arg0->unk70;
    temp_fa0 = arg0->unk74;
    func_801CE330(arg0, 0x33, temp_fv0, temp_fv1, temp_fa0, 0xFF, 0xFF, 0, 0xFF, 0x1E, 0x90, 0, 0x80, 1, 0x14, (0.05f), 2);
    gobjSetMidProc(arg0, battleEffectWaitEnd);
}
