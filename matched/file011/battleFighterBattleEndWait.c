#include "context.h"

extern s32 func_801DB6B8(s32, s32, s32);
extern void battleFighterSetCamFollow(s32, s32);
extern void gobjSetMidProc(s32, void *);
extern void battleFighterBattleEndPose();

void battleFighterBattleEndWait(s32 arg0, s32 arg1) {
    if (func_801DB6B8(arg0, arg1, 0) != 0) {
        battleFighterSetCamFollow(arg0, 0);
        gobjSetMidProc(arg0, battleFighterBattleEndPose);
    }
}
