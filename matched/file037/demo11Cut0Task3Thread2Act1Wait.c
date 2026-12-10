#include "common.h"

void func_801C0D04(s32 a, s32 b);
void func_8038D28C(s32 a);
extern void *D_8038D8D0;
extern f32 D_801E69B0;

s32 demo11Cut0Task3Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x11EDD81) != 0) {
        func_8038D28C(0x24B);
        func_801C0D04(3, 2);
        D_801E69B0 = ((DObj **)D_8038D8D0)[2]->sdata->y;
        return 2;
    }
    return 1;
}
