#include "common.h"

extern void demoCamMoveStart(void);
extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo03Cut0Task0Thread0Act12Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 3.79999995f, -46.6f, 108.6f, -20.5f, (-12.3000002f), 37.0f, (-86.1999969f), (-6.30000019f), 9.30000019f, 14.0f, 0.800000012f, 8.80000019f, -0.5f) != 0) {
        demoCamMoveStart();
        return 0xD;
    }
    return 0xC;
}
