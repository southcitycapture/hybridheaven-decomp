#include "common.h"
extern s32 D_801DADE4;
extern s32 D_801E1230;
extern void objSetSeg9FromKind(void *, s32, s32);

extern s64 demoTimeGetMicros();
extern s32 D_801DAE04;
u8 demoActor30TalkAnimStep_bss_prefix[0x28];
u64 D_801E1258;
u8 demoActor30TalkAnim2Step_bss_prefix[0x8];
u64 D_801E1268;
extern s32 D_801E1270;

void demoActor30TalkAnim2(s32 arg0) {
    D_801DADE4 = arg0;
    if (D_801DADE4 != 0) {
        D_801DAE04 = 1;
        D_801E1268 = demoTimeGetMicros();
        D_801E1270 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801E1230, 0x30, 0);
}
