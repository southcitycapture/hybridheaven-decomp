#include "context.h"

extern void gobjSetMidProc(void *, s32);
extern s16 battleAngleToOpponent(void *);
extern void func_80229500();
extern void cpuPoisonSacManMove();

typedef struct cpuPoisonSacManMoveInit_Arg0 {
    u8 pad0[0x96];
    s16 unk96;
} cpuPoisonSacManMoveInit_Arg0;

void cpuPoisonSacManMoveInit(cpuPoisonSacManMoveInit_Arg0 *arg0, void *arg1) {
    func_80229500();
    arg0->unk96 = battleAngleToOpponent(arg0);
    gobjSetMidProc(arg0, cpuPoisonSacManMove);
}
