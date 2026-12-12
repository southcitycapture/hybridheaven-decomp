#include "common.h"
extern s32 D_801DB880;
extern s32 D_801E16F0;
extern void objSetSeg9FromKind(void *, s32, s32);
extern u64 demoTimeGetMicros();
extern s32 D_801DB8A4;
u8 demo09Actor36FaceAnimStep_bss_prefix[8];
u64 D_801E1708;
extern s32 D_801E1710;

void demo09Actor36SetFaceAnim(s32 arg0) {
    if ((D_801DB880 = arg0) != 0) {
        D_801DB8A4 = 0;
        D_801E1708 = demoTimeGetMicros();
        D_801E1710 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801E16F0, 0x36, 0);
}
