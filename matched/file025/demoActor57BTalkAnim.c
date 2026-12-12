#include "common.h"
extern s32 D_801DAFC0;
extern s32 D_801E1300;
extern void objSetSeg9FromKind(void *a0, s32 a1, s32 a2);

extern u64 demoTimeGetMicros(void);
extern s32 D_801DAFE0;
u8 demoActor57BTalkAnimStep_bss_prefix[8];
u64 D_801E1318;
extern s32 D_801E1320;

void demoActor57BTalkAnim(s32 arg0) {
    D_801DAFC0 = arg0;
    if (D_801DAFC0 != 0) {
        D_801DAFE0 = 0;
        D_801E1318 = demoTimeGetMicros();
        D_801E1320 = 0;
    } else {
        objSetSeg9FromKind((void *) D_801E1300, 0x57, 0);
    }
}
