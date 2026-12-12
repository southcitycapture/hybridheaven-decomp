#include "context.h"

extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 D_801DB354;
extern s32 D_801DB358;
extern s32 D_801DB35C;
extern void demo02Actor2FCopy3WaitBuilt();

void demo02Actor2FCopy3Init(s32 arg0, s32 arg1) {
    D_801DB354 = 0;
    D_801DB358 = 0;
    D_801DB35C = 1;
    modelCreate(arg0, 0x2F, 0, 4, &demo02Actor2FCopy3WaitBuilt);
}
