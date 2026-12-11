#include "common.h"

extern void demoCamMoveStart(void);
extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo03Cut0Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 4.0f, -65.1f, 64.9f, 10.5f, (-51.4000015f), 90.0999985f,
                      9.30000019f, (-41.4000015f), 68.4000015f, 1.29999995f, -40.5f,
                      68.6999969f, 3.9000001f) != 0) {
        demoCamMoveStart();
        return 3;
    }
    return 2;
}
