#include "common.h"
extern s32 D_801DADE0;
extern s32 D_801E1230;
extern void objSetSeg9FromKind(void *, s32, s32);

extern u64 demoTimeGetMicros(void);
extern s32 D_801DAE04;
u8 demoActor30TalkAnimStep_bss_prefix[0x28];
u64 D_801E1258;
extern s32 D_801E1260;

void demoActor30TalkAnim(s32 arg0) {
    D_801DADE0 = arg0;
    if (D_801DADE0 != 0) {
        D_801DAE04 = 0;
        D_801E1258 = demoTimeGetMicros();
        D_801E1260 = 0;
    } else {
        objSetSeg9FromKind((void *) D_801E1230, 0x30, 0);
    }
}
