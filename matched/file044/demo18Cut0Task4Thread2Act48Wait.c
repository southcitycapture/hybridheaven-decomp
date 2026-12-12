#include "context.h"

extern void demo02Actor2F148SetBob(s32);

#define FUNC_801EA8E0_CHAIN(p) (*(u8**)(*(u8**)(*(u8**)(*(u8**)(*(u8**)((p) + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C))

s32 demo18Cut0Task4Thread2Act48Wait(s32 arg0, s32 arg1) {
    u8 **pp;

    if (demoTimeElapsed(0xC96A8) != 0) {
        demo02Actor2F148SetBob(0);
        pp = (u8**)gDemoTask4Obj;
        *(f32*)(FUNC_801EA8E0_CHAIN(*pp) + 0x4) = 0.0f;
        *(f32*)(FUNC_801EA8E0_CHAIN(*pp) + 0x8) = 0.0f;
        *(f32*)(FUNC_801EA8E0_CHAIN(*pp) + 0xC) = 0.0f;
        *(u16*)(FUNC_801EA8E0_CHAIN(*pp) + 0x12) = 0xEC8;
        demoMotionSet(2, 0x03200069, 0, 1, 1.0f);
        return 0x31;
    }
    demoSoundMoveUpdate();
    return 0x30;
}
