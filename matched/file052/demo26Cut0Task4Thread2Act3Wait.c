#include "common.h"
#include "known.h"

extern u8 *gDemoTask4Obj[];
extern f32 D_801E5A74;

s32 demo26Cut0Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9D2A60) != 0) {
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj[0] + 8) + 8) + 8) + 0x24) + 0x2C) + 4) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj[0] + 8) + 8) + 8) + 0x24) + 0x2C) + 8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj[0] + 8) + 8) + 8) + 0x24) + 0x2C) + 0xC) = 45.2000008f;
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj[0] + 8) + 8) + 8) + 0x24) + 0x2C) + 0x12) = 0x1000;
        return 4;
    }
    return 3;
}
