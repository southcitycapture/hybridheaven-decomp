#include "context.h"

typedef struct battleCpuPickDefenseEntry1_Struct {
    u8 pad[0xA5];
    u8 unkA5;
} battleCpuPickDefenseEntry1_Struct;

void battleCpuPickDefenseEntry1(battleCpuPickDefenseEntry1_Struct *arg0, s32 arg1) {
    arg0->unkA5 = 1;
}
