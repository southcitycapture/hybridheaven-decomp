#include "context.h"

extern s32 func_80126944(void);
extern void func_800208C4(s32 arg0);
extern void obj171Idle(s32 arg0, s32 arg1);

void obj171WaitBattleEnd(s32 arg0, s32 arg1) {
    extern void gobjSetMidProc();

    if (func_80126944() == 0) {
        func_800208C4(0x26);
        func_800208C4(0x27);
        func_800208C4(0x28);
        func_800208C4(0x29);
        gobjSetMidProc(arg0, obj171Idle);
    }
}
