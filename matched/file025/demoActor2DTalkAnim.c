#include "common.h"
extern s32 D_801DAD10;
extern s32 D_801E11F0;
extern void objSetSeg9FromKind(void *, s32, s32);

extern u64 demoTimeGetMicros();
extern s32 D_801DAD30;
u8 demoActor2DTalkAnimStep_bss_prefix[0x8];
u64 D_801E1218;
u8 demoActor2DTalkAnimStep_bss_suffix[0x10];
extern s32 D_801E1220;

void demoActor2DTalkAnim(s32 arg0) {
    if ((D_801DAD10 = arg0) != 0) {
        D_801DAD30 = 0;
        D_801E1218 = demoTimeGetMicros();
        D_801E1220 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801E11F0, 0x2D, 0);
}
