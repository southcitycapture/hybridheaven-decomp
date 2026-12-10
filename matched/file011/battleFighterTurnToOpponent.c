#include "context.h"


extern s32 func_80224F5C();
extern void *func_802256E4(s32, s32, s32);
extern void func_8013A28C(s32 arg0, struct battleFighterTurnToOpponent_Struct arg1);
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void battleFighterControl();

void battleFighterTurnToOpponent(s32 arg0, s32 arg1) {
    struct battleFighterTurnToOpponent_Struct sp1C;

    if (func_80224F5C() == 0) {
        func_802256E4(&sp1C, arg0, 0);
        func_8013A28C(arg1, sp1C);
        gobjSetMidProc(arg0, battleFighterControl);
    }
}
