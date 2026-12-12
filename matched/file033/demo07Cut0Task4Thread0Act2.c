#include "common.h"

void demoTimerStart(s32, s32);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern u8 *gDemoTask4Obj;

#define FIELD_P(p, off) (*(u8**)((u8*)(p) + (off)))

s32 demo07Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = FIELD_P(FIELD_P(gDemoTask4Obj, 0x8), 0x24);
    if (temp_v0 != NULL) {
        *(f32 *)(FIELD_P(temp_v0, 0x2C) + 0x4) = 2.0f;
        *(f32 *)(FIELD_P(FIELD_P(FIELD_P(gDemoTask4Obj, 0x8), 0x24), 0x2C) + 0x8) = 0.0f;
        *(f32 *)(FIELD_P(FIELD_P(FIELD_P(gDemoTask4Obj, 0x8), 0x24), 0x2C) + 0xC) = (38.9f);
        *(s16 *)(FIELD_P(FIELD_P(FIELD_P(gDemoTask4Obj, 0x8), 0x24), 0x2C) + 0x12) = 0x1000;
        demoMotionSet(0, 0x0168003E, 0, 0x1100, 1.0f);
        demoTimerStart(4, 0);
        return 3;
    }
    return 2;
}
