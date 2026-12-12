#include "context.h"
void obj167WaitFadeIn(s32 arg0, s32 arg1);

extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void pakBattleLoadInit();
extern u8 D_801CC9F8[];
extern const u8 D_801CF190[];
extern s32 D_801CC8B4;

void obj167Main(s32 arg0, s32 arg1) {
    if (gTitleFadeState == 2) {
        camera_changeEX(&D_801CF190, 0x833, arg0, 0, 1, 3.0f, 0.0f, 120.0f, -22.0f, 3.0f, 0.0f, 42.5f, 0.0f, 0.0f, 30.0f, -1, -1);
        pakBattleLoadInit();
        D_801CC8B4 = gobjCreateChild(arg0, D_801CC9F8);
        titleFadeInStart(-0x14);
        gobjSetMidProc(arg0, (void *)obj167WaitFadeIn);
    }
}
