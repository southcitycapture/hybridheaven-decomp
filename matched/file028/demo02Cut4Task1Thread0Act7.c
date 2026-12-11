#include "context.h"

extern s32 demoAmbientFade(f32, f32, f32, f32, f32, f32, f32);
extern f32 D_80208BFC;
extern f32 D_80208C00;
extern f32 D_80208C04;
extern f32 D_80208C08;
extern f32 D_80208C0C;

s32 demo02Cut4Task1Thread0Act7(s32 arg0, s32 arg1) {
    if (D_80208E2C == 0) {
        if (demoLightFade(0, 0, 3.0000002f, 255.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 100.0f, 0.0f, 0.0f, 100.0f) != 0) {
            D_80208E2C = 1;
        }
    }
    if (D_80208E30 == 0) {
        if (demoAmbientFade(3.00000024f, 37.0999985f, 27.3f, 7.7f, 135.149994f, 99.4499969f, 28.0499992f) != 0) {
            D_80208E30 = 1;
        }
    }
    if (D_80208E2C != 0 && D_80208E30 != 0) {
        return 8;
    }
    return 7;
}
