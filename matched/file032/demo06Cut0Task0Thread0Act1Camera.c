#include "context.h"
s32 demoCamMove(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);
extern s32 demoCamMoveStart();
s32 demo06Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 6.0f, -11.5f, 104.3f, (-64.6f), (-6.4f), (40.9f), (-106.9f), (-3.7f), 48.0f, (-8.8f), 0.5f, (14.8f), (-37.8f)) != 0) {
        demoCamMoveStart();
        return 2;
    }
    return 1;
}
