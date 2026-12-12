#include "context.h"
extern s32 battleRand();

void battleCpuPickCommand8Tech(BattleFighter *arg0) {
    s32 idx;

    arg0->command = 8;
    idx = battleRand(arg0->techGroupCount[10], arg0);
    arg0->tech = arg0->enemyData[idx + 0x7F];
}
