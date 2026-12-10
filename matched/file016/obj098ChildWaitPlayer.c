#include "common.h"

extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern void func_801FBB30(void);
extern void obj098ChildPlayerAct6();

void obj098ChildWaitPlayer(s32 arg0, s32 arg1) {
    if (func_801C3D20(18.0f, -18.0f, 10.0f) != 0) {
        func_801FBB30();
        func_801C3B2C(2);
        func_801C3B10(1);
        gobjSetMidProc(arg0, obj098ChildPlayerAct6);
    }
}
