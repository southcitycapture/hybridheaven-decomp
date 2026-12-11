#include "context.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void demoCamShakeStart(s32, s32);

extern f32 D_801EB040;
extern f32 D_801EB044;
extern f32 D_801EB048;
extern f32 D_801EB04C;
extern f32 D_801EB050;
extern f32 D_801EB054;
extern f32 D_801EB058;
extern f32 D_801EB05C;

s32 demo13Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0, 0.900000036f, -31.1f, 14.8f, (-6.30000019f), (-35.4000015f), -44.0f, 2.5999999f, -50.5f, 24.3999996f, 48.0999985f, (-54.7999992f), (-34.4000015f), 57.0f, 22.0f, 22.0f) != 0) {
        demoCamShakeStart(2, 0);
        return 2;
    }
    return 1;
}
