#include "context.h"

extern void obj077PartsAnimate();
extern s32 evtFlagTest(s32);
extern s32 battleIsActive(void);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern void hudHpHide(void);
extern void gobjSetMidProc(void *, void *);
extern void obj077CamReturn();

void obj077WaitBattle(s32 arg0) {
    obj077PartsAnimate();
    if (evtFlagTest(0x136) != 0) {
        if (battleIsActive() != 1) {
            func_801C3B2C(2);
            func_801C3B10(1);
            hudHpHide();
            gobjSetMidProc(arg0, obj077CamReturn);
        }
    }
}
