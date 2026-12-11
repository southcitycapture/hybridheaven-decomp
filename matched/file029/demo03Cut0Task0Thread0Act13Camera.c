#include "common.h"

extern void demoCamMoveStart(void);
extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo03Cut0Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 4.0f, -9.2f, 38.2f,
                      8.19999981f, 16.3999996f, 34.2000008f, 10.1999998f,
                      2.20000005f, (-3.5999999f), (-0.100000001f), 1.70000005f,
                      (-3.70000005f), 3.4000001f) != 0) {
        demoCamMoveStart();
        return 0xE;
    }
    return 0xD;
}
