#include "common.h"

extern void demo02Actor2F148BobStart();
extern s32 D_801DB38C;
extern s32 D_801E14A0;

void demo02Actor2F148SetBob(s32 arg0) {
    if (arg0 != 0) {
        demo02Actor2F148BobStart(D_801E14A0, arg0);
    }
    D_801DB38C = arg0;
}
