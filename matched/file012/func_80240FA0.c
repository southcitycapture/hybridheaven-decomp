#include "context.h"
void func_80240FE4(s32 arg0, s32 arg1);

s32 battleMotionCamApplyFrame();
extern u8 *D_801BCD08;

void func_80240FA0(s32 arg0, s32 arg1) {
    if (battleMotionCamApplyFrame() != 0) {
        *(s16 *)(D_801BCD08 + 0x5E) = 0;
        gobjSetMidProc((void *)arg0, &func_80240FE4);
    }
}
