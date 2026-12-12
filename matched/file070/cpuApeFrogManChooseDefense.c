#include "context.h"

extern void battleCpuPickDefenseEntry1();
extern void battleCpuPickEvadeDir();

void cpuApeFrogManChooseDefense(s32 arg0, s16 *arg1) {
    if (arg1[3] >= 0x64) {
        battleCpuPickDefenseEntry1(arg0);
        return;
    }
    battleCpuPickEvadeDir(arg0);
}
