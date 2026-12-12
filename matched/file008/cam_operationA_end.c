#include "context.h"

extern u8 D_80163870;
extern u8 D_80163874;
extern u8 D_80163878;
extern void cam_danjon_main();

void cam_operationA_end(s32 arg0, s32 arg1) {
    if (gGameWork.unk1DC == 1) {
        *(u16 *)((u8 *)&gGameWork + 0x1DA) = 2;
        D_80163870 = D_80163874 = D_80163878 = 0;
        gobjSetMidProc(arg0, cam_danjon_main, &gGameWork);
    }
}
