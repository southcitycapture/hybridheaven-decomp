#include "common.h"
extern s32 D_801DB884;
extern s32 D_801E16F0;
extern void objSetSeg9FromKind(void *, s32, s32);
extern u64 demoTimeGetMicros(void);
extern s32 D_801DB8A4;
u8 demo09Actor36FaceAnimStep_bss_prefix[8];
u64 D_801E1708;
u8 demo09Actor36FaceAnimBStep_bss_prefix[8];
u64 D_801E1718;
extern s32 D_801E1720;

void demo09Actor36SetFaceAnimB(s32 arg0) {
    if ((D_801DB884 = arg0) != 0) {
        D_801DB8A4 = 1;
        D_801E1718 = demoTimeGetMicros();
        D_801E1720 = 0;
    } else {
        objSetSeg9FromKind((void *) D_801E16F0, 0x36, 0);
    }
}
