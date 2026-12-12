#include "common.h"
extern s32 D_801DB180;
extern s32 D_801E13C0;
extern void objSetSeg9FromKind(void *, s32, s32);
extern u64 demoTimeGetMicros();
extern s32 D_801DB1B0;
u8 demo01Actor31FaceAnimStep_bss_prefix[8];
u64 D_801E13E8;
u8 demo01Actor31FaceAnimStep_bss_suffix[0x10];
extern s32 D_801E13F0;

void demo01Actor31SetFaceAnim(s32 arg0) {
    if ((D_801DB180 = arg0) != 0) {
        D_801DB1B0 = 0;
        D_801E13E8 = demoTimeGetMicros();
        D_801E13F0 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801E13C0, 0x31, 0);
}
