#include "context.h"

struct cpuBrosChooseDefense_Struct0 {
    u8 pad[0xA5];
    u8 unkA5;
};
struct cpuBrosChooseDefense_Struct1 {
    u8 pad[6];
    s16 unk6;
    u8 pad2[0x32B];
    u8 unk333;
};
extern s32 battleRand();
extern void battleCpuPickEvadeDir(void *, void *);

void cpuBrosChooseDefense(struct cpuBrosChooseDefense_Struct0 *arg0, struct cpuBrosChooseDefense_Struct1 *arg1) {
    s32 result;
    s32 two;

    result = battleRand(3) & 0xFF;
    if (result == 0) goto zero;
    if (result == 1) goto one;
    two = 2;
    if (result != two) goto other;
    goto other;
zero:
    arg0->unkA5 = 0;
    arg1->unk333++;
    return;
one:
    battleCpuPickEvadeDir(arg0, arg1);
    arg1->unk333++;
    return;
other:
        if (arg1->unk6 >= 100) {
            arg0->unkA5 = two;
        } else {
            arg0->unkA5 = 0;
        }
        arg1->unk333 = 0;
}
