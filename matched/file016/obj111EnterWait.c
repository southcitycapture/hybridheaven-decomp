#include "context.h"

extern s32 func_801C3D20(f32, f32, f32);
extern s32 func_80133A24(s32);
extern void gobjSetMidProc(void *, void *);
extern void obj111CamFollowFlagBE();
extern void obj111CamFollow();

void obj111EnterWait(s32 arg0, s32 arg1) {
    if (func_801C3D20(196.0f, 68.0f, 17.0f) != 0) {
        if (func_80133A24(0xBE) != 0) {
            gobjSetMidProc((void *) arg0, obj111CamFollowFlagBE);
            return;
        }
        gobjSetMidProc((void *) arg0, obj111CamFollow);
    }
}
