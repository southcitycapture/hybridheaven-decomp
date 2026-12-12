#include "common.h"
extern s32 D_801DB590;
extern s32 D_801E1600;
extern void objSetSeg9FromKind(void *, s32, s32);
extern u64 demoTimeGetMicros();
extern s32 D_801DB5B0;
u8 demo02Actor30FaceAnimStep_bss_prefix[8];
u64 D_801E1618;
extern s32 D_801E1620;

void demo02Actor30SetFaceAnim(s32 arg0) {
    if ((D_801DB590 = arg0) != 0) {
        D_801DB5B0 = 0;
        D_801E1618 = demoTimeGetMicros();
        D_801E1620 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801E1600, 0x30, 0);
}
