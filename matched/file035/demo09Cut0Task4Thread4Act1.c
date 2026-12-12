#include "context.h"

extern void demoActor57AHideNode19();

#ifndef FN_GET
#define FN_GET(p, off) (*(u8 **)((u8 *)(p) + (off)))
#endif
#ifndef FN_CHAIN5
#define FN_CHAIN5(p) FN_GET(FN_GET(FN_GET(FN_GET(FN_GET(p, 8), 8), 8), 8), 8)
#endif
#define FN_OBJ_BASE FN_GET(FN_GET(FN_CHAIN5(gDemoTask4Obj), 0x24), 0x2C)

s32 demo09Cut0Task4Thread4Act1(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = FN_GET(FN_CHAIN5(gDemoTask4Obj), 0x24);
    if (temp_v0 != NULL) {
        *(f32 *)(FN_GET(temp_v0, 0x2C) + 4) = 5120.0f;
        *(f32 *)(FN_OBJ_BASE + 8) = 0.0f;
        *(f32 *)(FN_OBJ_BASE + 0xC) = -45.0f;
        *(s16 *)(FN_OBJ_BASE + 0x12) = 0;
        demoActor57AHideNode19();
        demoMotionSet(4, 0x03480090, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
