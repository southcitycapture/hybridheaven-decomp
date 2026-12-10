#include "context.h"

extern s32 func_801D03F8(void);
s32 demo01Cut2Task4Thread3Act5(s32 arg0, s32 arg1) {
    struct demo01Cut0Task0Thread0Act4Camera_StructA *a;

    if (func_801D03F8() == 0) {
        a = demoGetTask(7);
        if (a->unkC >= 0x26) {
            func_8038D28C(0x15E);
            func_801CC470(3, 0x02A80004, 0, 0x1100, 1.0f);
            return 6;
        }
    }
    return 5;
}
