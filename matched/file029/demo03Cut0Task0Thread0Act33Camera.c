#include "common.h"

extern void demoCamMoveStart(void);
extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo03Cut0Task0Thread0Act33Camera(s32 arg0, s32 arg1) {
    f32 temp = 4.19999981f;
    if (demoCamMove(0.0f, 2.0f, 5.3f, 3.3f, (-55.2000008f), 5.0f,
            3.20000005f, -41.0f, temp, 16.3999996f,
            0.800000012f, temp, 14.1000004f, 1.5f) != 0) {
        demoCamMoveStart();
        return 0x22;
    }
    return 0x21;
}
