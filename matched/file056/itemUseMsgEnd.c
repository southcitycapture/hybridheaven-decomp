#include "common.h"

typedef struct itemUseMsgEnd_Struct {
    u8 pad[0xB0];
    s32 unkB0;
} itemUseMsgEnd_Struct;

extern void gobjDestroy(void *);
extern s32 func_80126E88();

void itemUseMsgEnd(itemUseMsgEnd_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unkB0;
    arg0->unkB0 = temp_v0 - 1;
    if (temp_v0 < 0) {
        func_80126E88(0x12F, arg0);
        gobjDestroy(arg0);
    }
}
