#include "common.h"
extern s32 D_801E1330;
extern s32 D_801E1334;
extern void objSetSeg10FromKind(void *arg0, s32 arg1, s32 arg2);

extern u64 demoTimeGetMicros();
extern s32 D_801DB0AC;
u8 demoActor141TalkAnimStep_bss_prefix[8];
s64 D_801E1358;
extern s32 D_801E1360;

void demoActor141TalkAnim(s32 arg0) {
    D_801E1334 = arg0;
    if (D_801E1334 != 0) {
        D_801DB0AC = 0;
        D_801E1358 = demoTimeGetMicros();
        D_801E1360 = 0;
        return;
    }
    objSetSeg10FromKind((void *)D_801E1330, 0x140, 3);
}
