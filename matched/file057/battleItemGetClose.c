#include "context.h"

extern void gobjDestroy(void *);
extern void func_80126E88(s32, void *);

void battleItemGetClose(struct battlePartResultWait_Struct *arg0, s32 arg1) {
    s16 temp_v0;

    temp_v0 = arg0->unkB0;
    arg0->unkB0 = temp_v0 - 1;
    if (temp_v0 < 0) {
        ((u8 *) arg0->unkC)[0xB3] = 1;
        func_80126E88(0xC1, arg0);
        gobjDestroy(arg0);
    }
}
