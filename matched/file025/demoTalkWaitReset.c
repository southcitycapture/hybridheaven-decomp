#include "common.h"
extern s32 D_801D8DD0;
extern s32 D_801D8DD4;
extern s32 D_801D8DD8;
extern s32 D_801D8DDC;
extern u64 D_801D8DE0;


u64 D_801D8DE0 = 0;

void demoTalkWaitReset(void) {
    D_801D8DD0 = 0;
    D_801D8DD4 = 0;
    D_801D8DD8 = D_801D8DDC = 0;
    D_801D8DE0 = 0;
}
