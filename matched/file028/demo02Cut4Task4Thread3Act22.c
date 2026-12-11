#include "context.h"
extern s32 D_802073A4;
struct demo02Cut0Task0Thread0Act7Camera_Struct *demoGetTask(s32);
s32 demoSyncDone(void);
extern s32 demoMotionBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern void demo01Actor32SetFaceAnim(s32);


s32 demo02Cut4Task4Thread3Act22(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x31) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    D_802073A4 = 0;
    demoMotionBlend(3, 0x03200012, 0, 0, 15.0f);
    demo01Actor32SetFaceAnim(1);
    return 0x17;
}
