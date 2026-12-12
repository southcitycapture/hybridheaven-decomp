#include "common.h"

struct cpuBoneSkinManChooseDefense_Arg0 {
    u8 pad[0xA5];
    u8 unkA5;
};

struct cpuBoneSkinManChooseDefense_Arg1 {
    u8 pad[6];
    s16 unk6;
};

void battleCpuPickEvadeDir();

void cpuBoneSkinManChooseDefense(struct cpuBoneSkinManChooseDefense_Arg0 *arg0, struct cpuBoneSkinManChooseDefense_Arg1 *arg1) {
    if (arg1->unk6 >= 0x64) {
        arg0->unkA5 = 1;
        return;
    }
    battleCpuPickEvadeDir();
}
