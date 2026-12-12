#include "context.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *gDemoTask4Obj;

extern f32 D_801FBFD4;
extern f32 D_801FBFD8;

#define FUNC_801E4D24_Z ((u8 *) *(u8 **) ((u8 *) *(u8 **) ((u8 *) *(u8 **) ((u8 *) gDemoTask4Obj + 0x8) + 0x24) + 0x2C))

extern const f32 D_801FBFD4__load_demo00Cut1Task4Thread0Act6Wait;
extern const f32 D_801FBFD8__load_demo00Cut1Task4Thread0Act6Wait;
s32 demo00Cut1Task4Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03F3A860) != 0) {
        *(f32 *) (FUNC_801E4D24_Z + 0x4) = 57.996f;
        *(f32 *) (FUNC_801E4D24_Z + 0x8) = 0.0f;
        *(f32 *) (FUNC_801E4D24_Z + 0xC) = 4.082f;
        *(s16 *) (FUNC_801E4D24_Z + 0x12) = 0x1800;
        demoMotionSet(0, 0x01B80014, 0, 0x1100, 1.0f);
        return 7;
    }
    return 6;
}
