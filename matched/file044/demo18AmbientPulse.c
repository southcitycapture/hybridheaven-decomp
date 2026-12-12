#include "common.h"
extern s32 D_801EC9D4;
extern s32 D_801EC9D8;
extern void demoLightSetAmbient(s32, s32, s32);


s32 demo18AmbientPulse(void)
{
    f32 t;
    s32 v;
    s32 n;
    s32 green;

    if (D_801EC9D4 != 0) {
        v = D_801EC9D8;
    } else {
        v = 0x1D - D_801EC9D8;
    }
    t = (f32)v / 30.0f;
    green = (u32)(215.0f * t + 40.0f) & 0xFF;
    demoLightSetAmbient((u32)(87.0f * t + 40.0f) & 0xFF,
                  green, (u8)green);
    n = (D_801EC9D8 = D_801EC9D8 + 1);
    if (n >= 0x1E) {
        if (D_801EC9D4 != 0) {
            D_801EC9D4 = 0;
        } else {
            D_801EC9D4 = 1;
        }
    }
    D_801EC9D8 = n % 30;
}
