#include "context.h"
extern void gobjSetMidProc(void *arg0, void *arg1);
extern s32 func_80133A24(s32);

extern void obj075PartsAnimate();
extern s32 func_80126944(void);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern void func_801FBB30(void);
extern void obj075CamReturn();

void obj075WaitBattle(s32 arg0) {
    obj075PartsAnimate();
    if (func_80133A24(0x134) != 0) {
        if (func_80126944() != 1) {
            func_801C3B2C(2);
            func_801C3B10(1);
            func_801FBB30();
            gobjSetMidProc(arg0, obj075CamReturn);
        }
    }
}
