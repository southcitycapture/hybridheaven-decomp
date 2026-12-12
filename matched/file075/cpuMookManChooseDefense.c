#include "context.h"

typedef struct cpuMookManChooseDefense_Struct { u8 pad[0xA5]; u8 unkA5; } cpuMookManChooseDefense_Struct;

void cpuMookManChooseDefense(cpuMookManChooseDefense_Struct *arg0, s32 arg1) {
    arg0->unkA5 = 0;
}
