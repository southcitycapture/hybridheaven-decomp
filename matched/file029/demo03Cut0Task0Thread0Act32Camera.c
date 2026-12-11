#include "common.h"

extern void demoCamMoveStart(void);
extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo03Cut0Task0Thread0Act32Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;
    f32 c;

    a = (-0.400000006f);
    b = 13.6000004f;
    c = 0.300000012f;
    if (demoCamMove(0.0f, 0.800000191f, 0.6f, 15.2f, (-16.8999996f), 0.5f, 13.0f, (-15.1999998f), a, b, c, a, b, c) != 0) {
        demoCamMoveStart();
        return 0x21;
    }
    return 0x20;
}
