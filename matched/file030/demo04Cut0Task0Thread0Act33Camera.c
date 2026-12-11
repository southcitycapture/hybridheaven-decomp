#include "common.h"

extern void demoCamMoveStart(void);
extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo04Cut0Task0Thread0Act33Camera(s32 arg0, s32 arg1) {
    f32 height = 30.0f;
    f32 depth = (-39.9000015f);




    if (demoCamMove(0.0f, 7.0f, -8.9f, 30.2f, 5.0f,
                      (-13.6999998f), 10.6999998f, (-0.699999988f),
                      0.0f, height, depth,
                      0.0f, height, depth) != 0) {
        demoCamMoveStart();
        return 0x22;
    }
    return 0x21;
}
