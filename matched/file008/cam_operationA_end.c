#include "context.h"

extern u8 gCamDanjonSlowRise;
extern u8 gCamDanjonEyeYPending;
extern u8 gCamDanjonAtYPending;
extern void cam_danjon_main();

void cam_operationA_end(s32 arg0, s32 arg1) {
    if (gGameWork.unk1DC == 1) {
        *(u16 *)((u8 *)&gGameWork + 0x1DA) = 2;
        gCamDanjonSlowRise = gCamDanjonEyeYPending = gCamDanjonAtYPending = 0;
        gobjSetMidProc(arg0, cam_danjon_main, &gGameWork);
    }
}
