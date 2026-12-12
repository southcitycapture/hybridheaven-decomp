#include "common.h"
extern s32 D_801DB240;
extern s32 D_801E1400;
extern void objSetSeg9FromKind(void *, s32, s32);

extern u64 demoTimeGetMicros();
extern s32 D_801DB270;
u8 demo01Actor32FaceAnimStep_bss_prefix[0x28];
u64 D_801E1428;
extern s32 D_801E1430;

void demo01Actor32SetFaceAnim(s32 arg0) {
    if ((D_801DB240 = arg0) != 0) {
        D_801DB270 = 0;
        D_801E1428 = demoTimeGetMicros();
        D_801E1430 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801E1400, 0x32, 0);
}
