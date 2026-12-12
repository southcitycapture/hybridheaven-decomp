#include "context.h"

extern f32 D_801E785C;
extern f32 D_801E7860;

s32 demo25Cut0Task0Thread0Act7CameraWait(s32 arg0, s32 arg1) {
    u8 **g;

    if (demoTimeElapsed(0x802C7F) != 0) {
        demoCamSetFov((33.29999923706055f));
        demoCamSetEye(0.0f, (10.199999809265137f), 60.3f);
        D_8038BD88(0.0f, 12.5f, 113.7f);
        g = (u8 **)gDemoTask4Obj;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*g + 8) + 8) + 8) + 0x24) + 0x2C) + 4) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*g + 8) + 8) + 8) + 0x24) + 0x2C) + 8) = 2.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*g + 8) + 8) + 8) + 0x24) + 0x2C) + 0xC) = 95.0f;
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*g + 8) + 8) + 8) + 0x24) + 0x2C) + 0x12) = 0x1000;
        return 8;
    }
    return 7;
}
