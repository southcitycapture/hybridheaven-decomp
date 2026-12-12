#include "common.h"

extern s32 demoBlinkAdd(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern void demo10Actor142WaitBuilt();
extern s32 gDemo10Actor142MotionSetReq;
extern s32 gDemo10Actor142MotionBlendReq;
extern s32 D_801DBA2C;
extern s32 D_801DBA34;
extern s32 D_801E1770;
extern s32 D_801E1774;

void demo10Actor142Init(s32 arg0, s32 arg1) {
    D_801E1770 = arg0;
    gDemo10Actor142MotionSetReq = 0;
    gDemo10Actor142MotionBlendReq = 0;
    D_801DBA2C = 1;
    D_801E1774 = 0;
    D_801DBA34 = demoBlinkAdd(arg0, 0x140, 0, 0x140, 1, 0x140, 2, 0x140, 1, 1, 1, 0);
    modelCreate(arg0, 0x142, 0, 4, (void *) demo10Actor142WaitBuilt);
}
