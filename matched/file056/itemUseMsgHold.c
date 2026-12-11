#include "context.h"

void itemUseMsgEnd();

extern void dobjDestroy(s32);
extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern u8 D_801BCC25;

typedef struct itemUseMsgHold_Arg0 {
    u8 pad0[0xB0];
    s32 unkB0;
} itemUseMsgHold_Arg0;

void itemUseMsgHold(itemUseMsgHold_Arg0 *arg0, s32 *arg1) {
    s32 temp_v0;
    s8 var_s0;

    temp_v0 = arg0->unkB0;
    arg0->unkB0 = temp_v0 - 1;
    if ((temp_v0 < 0) || (D_801BCC25 == 0)) {
        func_8001B204(3, 0, 0, "");
        func_8001B204(4, 0, 0, "");
        var_s0 = 0xD;
        do {
            dobjDestroy(arg1[var_s0]);
            var_s0 -= 1;
        } while (var_s0 >= 0);
        arg0->unkB0 = 5;
        gobjSetMidProc((s32) arg0, (void *) itemUseMsgEnd);
    }
}
