#include "common.h"
extern s32 D_801DB648;
extern s32 D_801DB640;
extern void objSetSeg9FromKind(void *, s32, s32);
extern u64 demoTimeGetMicros();
extern s32 D_801DB68C;
u64 D_801E1670;
extern s32 D_801E1678;

void demo02Actor11BSetFaceAnim(s32 arg0) {
    if ((D_801DB648 = arg0) != 0) {
        D_801DB68C = 0;
        D_801E1670 = demoTimeGetMicros();
        D_801E1678 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801DB640, 0x118, 0);
}
