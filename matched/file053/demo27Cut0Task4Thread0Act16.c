#include "common.h"

s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
void demoFrameTimerStop(s32 a0, s32 a1);
s32 demoFrameTimerGet(s32 a0, s32 a1);
extern u8 func_801DAAF0[];
struct demo27Cut0Task4Thread0Act16_Struct3 {
    u8 pad0[0xC];
    f32 unkC;
};
struct demo27Cut0Task4Thread0Act16_Struct2 {
    u8 pad0[0x2C];
    struct demo27Cut0Task4Thread0Act16_Struct3 *unk2C;
};
struct demo27Cut0Task4Thread0Act16_Struct1 {
    u8 pad0[0x24];
    struct demo27Cut0Task4Thread0Act16_Struct2 *unk24;
};
struct demo27Cut0Task4Thread0Act16_Struct0 {
    u8 pad0[0x8];
    struct demo27Cut0Task4Thread0Act16_Struct1 *unk8;
};
s32 demo27Cut0Task4Thread0Act16(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 temp_ft0;
    s32 temp_v0;

    temp_v0 = demoFrameTimerGet(4, 0);
    var_ft1 = (f32) (u32) temp_v0;
    temp_ft0 = var_ft1 / 30.0f;
    ((struct demo27Cut0Task4Thread0Act16_Struct0 *) *(u8 **) (func_801DAAF0 + 0x24))->unk8->unk24->unk2C->unkC = ((-85.3000031f) * temp_ft0) + -113.0f;
    if (demoFrameTimerElapsed(4, 0, 0x1E) != 0) {
        demoFrameTimerStop(4, 0);
        return 0x11;
    }
    return 0x10;
}
