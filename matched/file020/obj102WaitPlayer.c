#include "context.h"

extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern u8 D_802468E0[];
extern f32 D_80246A38;
extern f32 D_80246A3C;
extern f32 D_80246A40;
extern f32 D_80246A44;
extern f32 D_80246A48;
extern f32 D_80246A4C;
extern f32 D_80246A50;
extern f32 D_80246A54;
s32 func_801C3D20(f32, f32, f32);
void func_801C3B10(s32);
void func_801C3B2C(s32);
void func_801FBB30(void);
void obj102PlayerAct6(void *arg0, void *arg1);

void obj102WaitPlayer(void *arg0, s32 arg1) {
    if (func_801C3D20(595.0f, (-691.0f), 5.0f) != 0) {
        func_801FBB30();
        func_801C3B2C(2);
        func_801C3B10(1);
        func_8011AAF4(D_802468E0, 0x1D1, arg0, 0, 1, 0.0f, 642.5f, 12.3999996f, (-637.0f), 0.0f, 621.099976f, 13.6999998f, (-649.400024f), 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, &obj102PlayerAct6);
    }
}
