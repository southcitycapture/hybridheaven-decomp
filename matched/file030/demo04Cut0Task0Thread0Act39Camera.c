#include "common.h"

extern void demoCamMoveStart(void);
extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo04Cut0Task0Thread0Act39Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 2.0f, -13.7f, 10.7f, (-0.699999988f), 16.6000004f, 17.5f, 1.60000002f, 0.0f, 30.0f, (-39.9000015f), 1.0f, 37.0f, (-36.7999992f)) != 0) {
        demoCamMoveStart();
        return 0x28;
    }
    return 0x27;
}
