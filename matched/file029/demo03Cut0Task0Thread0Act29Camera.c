#include "common.h"

extern void demoCamMoveStart(void);
extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo03Cut0Task0Thread0Act29Camera(s32 arg0, s32 arg1) {
    f32 sp20;

    sp20 = 4.19999981f;
    if (demoCamMove(0.0f, 2.79999971f, 5.7f, 3.6f, (-78.4000015f), 5.5999999f, 3.5f, (-72.4000015f), sp20, 20.2999992f, (-0.300000012f), sp20, 19.2999992f, 0.0f) != 0) {
        demoCamMoveStart();
        return 0x1E;
    }
    return 0x1D;
}
