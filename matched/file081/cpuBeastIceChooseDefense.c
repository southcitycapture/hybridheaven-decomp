#include "common.h"

struct cpuBeastIceChooseDefense_Arg0 {
    u8 pad[0xA5];
    u8 unkA5;
};

struct cpuBeastIceChooseDefense_Arg1 {
    u8 pad[6];
    s16 unk6;
};

void battleCpuPickEvadeDir();

void cpuBeastIceChooseDefense(struct cpuBeastIceChooseDefense_Arg0 *arg0, struct cpuBeastIceChooseDefense_Arg1 *arg1) {
    if (arg1->unk6 >= 0x64) {
        arg0->unkA5 = 2;
        return;
    }
    battleCpuPickEvadeDir();
}
