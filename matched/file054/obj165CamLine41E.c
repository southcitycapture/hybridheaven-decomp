#include "common.h"
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 D_80248800;
extern s32 D_80248804;
extern void gobjSetMidProc(void *, void (*)(void));
extern void sndPlay(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_8015115C(void *, void *);
extern s32 func_8015122C(void *, void *, u16);
extern s32 func_801512CC(void *, f32, f32, f32);
extern s32 func_80151790(s32);
void obj165CamLine435(void *arg0, s32 arg1);


/* context.h declares obj165CamLine41E as an array, conflicting with this definition. */
extern u8 D_80247820[];
extern u8 D_8024785C[];
extern u8 D_8024684C[];
extern u8 D_8024693C[];
void obj165CamLine41E(void *arg0, s32 arg1) {
    if (func_80151790(D_80248800) == 0) {
        func_8015122C(D_80248800, D_8024684C, 0xF);
    }
    if (D_8011AAF4(D_80247820, 0x41E, arg0, 0, 2, (0.07043333f), (-4.9f), (9.7f), -25.8f, 4294967296.0f, -0.7f, 15.8f, -31.8f, 0.0f, 35.0f, -1, -1) == 0) {
        func_8011AAF4(D_8024785C, 0x423, arg0, 0, 1, 0.0f, -9.1f, 12.2f, 7.2f, 0.0f, 0.4f, 16.0f, 12.2f, 0.0f, 35.0f, -1, -1);
        func_801512CC(D_80248804, 1.0f, 0.0f, 12.0f);
        func_8015115C(D_80248804, D_8024693C);
        sndPlay(0x215);
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine435);
    }
}
