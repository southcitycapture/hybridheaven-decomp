#include "context.h"

extern void gobjSetMidProc(s32, void (*)(void));
extern void sndPlay(s32);
extern s32 func_8011AAF4(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_801FBB30(void);
extern const u8 D_80389854[];
extern f32 D_803898E8;
extern f32 D_803898EC;
extern f32 D_803898F0;
extern f32 D_803898F4;
extern f32 D_803898F8;
extern f32 D_803898FC;
extern void playerDemoPlace();

void playerDemoCamLine21C(s32 arg0, s32 arg1) {
    if (func_8011AAF4(D_80389854, 0x21C, arg0, 0, 1, 1.0f, 32.9000015f, 1.20000005f, 333.5f, 1.0f, 49.0999985f, 13.3999996f, 260.299988f, 0.0f, 35.0f, -1, -1) == 0) {
        sndPlay(8);
        func_801FBB30();
        gobjSetMidProc(arg0, playerDemoPlace);
    }
}
