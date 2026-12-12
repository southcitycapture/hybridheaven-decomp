#include "context.h"

extern void obj077PartsAnimate();
extern s32 func_80133A24(s32);
extern s32 func_80126944(void);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern void func_801FBB30(void);
extern void gobjSetMidProc(void *, void *);
extern void obj077CamReturn();

void obj077WaitBattle(s32 arg0) {
    obj077PartsAnimate();
    if (func_80133A24(0x136) != 0) {
        if (func_80126944() != 1) {
            func_801C3B2C(2);
            func_801C3B10(1);
            func_801FBB30();
            gobjSetMidProc(arg0, obj077CamReturn);
        }
    }
}
