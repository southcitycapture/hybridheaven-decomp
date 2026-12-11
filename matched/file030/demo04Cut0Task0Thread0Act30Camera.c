#include "common.h"

extern void demoCamMoveStart(void);
extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo04Cut0Task0Thread0Act30Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 2.5f, 48.0f, 0.9f, 21.1000004f, 50.7999992f, 21.3999996f, 25.5f, 30.2000008f, 11.6000004f, (-5.80000019f), 31.0f, 22.3999996f, -2.0f) != 0) {
        demoCamMoveStart();
        return 0x1F;
    }
    return 0x1E;
}
