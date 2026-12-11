#include "context.h"

extern void demoCamMoveStart();
extern void demoCamSetFov(f32);
extern f32 D_801F4880;
extern f32 D_801F4884;
extern f32 D_801F4888;
extern f32 D_801F488C;
extern f32 D_801F4890;
extern f32 D_801F4894;
extern f32 D_801F4898;

s32 demo07Cut1Task0Thread0Act17Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 1.5f, -1.5f, 57.6f, 19.0f, (-17.100000381469727f), 34.0f, (2.200000047683716f), 12.0f, (14.600000381469727f), (-13.800000190734863f), (10.300000190734863f), (16.100000381469727f), (-17.899999618530273f)) != 0) {
        demoCamMoveStart();
        demoCamSetFov(31.0f);
        return 0x12;
    }
    return 0x11;
}
