#include "common.h"
extern s32 D_801DB718;
extern s32 D_801DB710;
extern void objSetSeg9FromKind(void *, s32, s32);
extern u64 demoTimeGetMicros();
extern s32 D_801DB758;
u64 D_801E16C0;
u8 demo07Actor34FaceAnimStep_bss_suffix[0x8];
extern s32 D_801E16C8;

void demo07Actor34SetFaceAnim(s32 arg0) {
    if ((D_801DB718 = arg0) != 0) {
        D_801DB758 = 0;
        D_801E16C0 = demoTimeGetMicros();
        D_801E16C8 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801DB710, 0x34, 0);
}
