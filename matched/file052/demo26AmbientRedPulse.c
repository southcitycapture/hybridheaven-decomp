#include "common.h"
extern s32 D_801E580C;
extern s32 D_801E5810;
extern void demoLightSetAmbient(s32 a0, s32 a1, s32 a2);


extern f32 D_801E5814;
extern f32 D_801E5818;
extern f32 D_801E581C;

s32 demo26AmbientRedPulse(void)
{
    f32 *red = &D_801E5814;
    f32 *green = &D_801E5818;
    f32 *blue = &D_801E581C;
    f32 t;

    t = D_801E580C / 30.0f;
    if (D_801E5810 != 0) {
        *red = (u8)(215.0f * t + 40.0f);
        *blue = *green = (u8)(-40.0f * t + 40.0f);
    } else {
        *red = (u8)(-215.0f * t + 255.0f);
        *blue = *green = (u8)(40 * t);
    }
    demoLightSetAmbient((u8)*red, (u8)*green, (u8)*blue);
    if (++D_801E580C >= 31) {
        if (D_801E5810 != 0) {
            D_801E5810 = 0;
        } else {
            D_801E5810 = 1;
        }
        D_801E580C = 0;
    }
}
