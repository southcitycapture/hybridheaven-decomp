#include "common.h"

extern void demoCamMoveStart(void);
extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo04Cut0Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 4.0f, -2.3f, 53.8f, 135.899994f, 1.60000002f, 16.5f,
                      64.9000015f, (-2.79999995f), (-6.30000019f), (-24.2999992f), -2.5f,
                      19.3999996f, 28.2999992f) != 0) {
        demoCamMoveStart();
        return 3;
    }
    return 2;
}
