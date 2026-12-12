#include "common.h"
extern void (*gObj022KindSetupProcs[])(void *, s32);
void gobjSetMidProc(void *, s32);                    /* extern */
extern s32 motionPlay();


extern u8 obj022Kind0LandMotion[];

void obj022Kind0Land(u8 *arg0, s32 arg1) {
    u8 *temp_a3;

    temp_a3 = *(u8 **)(arg0 + 0x5C);
    motionPlay(arg1, temp_a3, arg0);
    if (*(s32 *)(arg0 + 0x30) & 4) {
        *(s16 *)(temp_a3 + 0x78) = 1;
        *(s16 *)(arg0 + 0x3C) = 0;
        *(f32 *)(arg0 + 0x40) = 0.0f;
        *(f32 *)(arg0 + 0x48) = 0.0f;
        gobjSetMidProc(arg0, (s32)obj022Kind0LandMotion);
    }
}
