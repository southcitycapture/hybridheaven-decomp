#include "context.h"
extern void D_8038BD88(f32, f32, f32);
extern void D_8038C158();
extern void demoCamSetEye(f32, f32, f32);
extern s32 demoSoundPlay(s32);

extern const f32 D_801E7808;
extern const f32 D_801E780C;
extern void demo25CamEyeYSwayStart();
extern void demoCamSetNear(f32);

extern const f32 D_801E7808__load_demo25Cut0Task0Thread0Act0CameraWait;
extern const f32 D_801E780C__load_demo25Cut0Task0Thread0Act0CameraWait;
s32 demo25Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x8C);
        demoCamSetEye(-111.5f, D_801E7808__load_demo25Cut0Task0Thread0Act0CameraWait, 335.0f);
        D_8038BD88((D_801E780C__load_demo25Cut0Task0Thread0Act0CameraWait), 13.0f, 335.0f);
        demo25CamEyeYSwayStart();
        D_8038C158();
        return 1;
    }
    return 0;
}
