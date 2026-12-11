#include "common.h"

s32 demoActor2DMotionDone(void);
s32 demoActor2DIsMotion(s32 a0, s32 a1);
extern u8 func_801DAAF0[];
void demoSoundPlayAt(f32 fa0, f32 fa1, s32 a2, s32 a3, f32 f14, f32 f16);
s32 demo27Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    if (demoActor2DMotionDone() != 0) {
        return 0xA;
    }
    if ((demoActor2DIsMotion(0x02A80057, 0x12) != 0) || (demoActor2DIsMotion(0x02A80057, 0x33) != 0) || (demoActor2DIsMotion(0x02A80057, 0x3F) != 0) || (demoActor2DIsMotion(0x02A80057, 0x48) != 0)) {
        temp_v0 = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C);
        demoSoundPlayAt(*(f32 *)(temp_v0 + 0x4), *(f32 *)(temp_v0 + 0x8), *(s32 *)(temp_v0 + 0xC), 0x67A, 1.20000005f, 1.0f);
    }
    return 9;
}
