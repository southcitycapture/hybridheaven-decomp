#include "common.h"
extern void demoCamMoveStart(void);
extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);


s32 demo04Cut0Task0Thread0Act31Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 4.0f, 13.6f, 10.7f, -0.6f, -13.7f,
                      10.7f, -0.7f, 0.0f, 30.0f, -39.9f, 0.0f,
                      30.0f, -39.9f) != 0) {
        demoCamMoveStart();
        return 0x20;
    }
    return 0x1F;
}
