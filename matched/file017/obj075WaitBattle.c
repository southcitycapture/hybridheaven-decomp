#include "context.h"
extern void gobjSetMidProc(void *arg0, void *arg1);
extern s32 evtFlagTest(s32);

extern void obj075PartsAnimate();
extern s32 battleIsActive(void);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern void hudHpHide(void);
extern void obj075CamReturn();

void obj075WaitBattle(s32 arg0) {
    obj075PartsAnimate();
    if (evtFlagTest(0x134) != 0) {
        if (battleIsActive() != 1) {
            func_801C3B2C(2);
            func_801C3B10(1);
            hudHpHide();
            gobjSetMidProc(arg0, obj075CamReturn);
        }
    }
}
