#include "context.h"

extern void obj076PartsAnimate();
extern s32 evtFlagTest(s32);
extern s32 battleIsActive(void);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern void hudHpHide(void);
extern void gobjSetMidProc(s32, void *);
extern void obj076CamReturn();

void obj076WaitBattle(s32 arg0) {
    obj076PartsAnimate();
    if (evtFlagTest(0x135) != 0) {
        if (battleIsActive() != 1) {
            func_801C3B2C(2);
            func_801C3B10(1);
            hudHpHide();
            gobjSetMidProc(arg0, obj076CamReturn);
        }
    }
}
