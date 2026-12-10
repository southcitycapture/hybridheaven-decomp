#include "common.h"
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern s32 func_801C3D20(f32, f32, f32);
extern void obj098ChildWaitPlayer(s32 arg0, s32 arg1);


void obj098ChildWaitLeave(s32 arg0, s32 arg1) {
    if (func_801C3D20(18.0f, -18.0f, 15.0f) != 0) {
        return;
    }
    gobjSetMidProc(arg0, obj098ChildWaitPlayer);
}
