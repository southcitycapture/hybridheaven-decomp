#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 D_801E73AC;

s32 demo25Cut0Task4Thread1Act4(s32 arg0, s32 arg1) {
    s32 temp;

    temp = D_801E73AC;
    if (temp >= 6) {
        demoMotionBlend(1, 0x04100034, 0, 0, 5.0f);
        return 5;
    }
    D_801E73AC = temp + 1;
    return 4;
}
