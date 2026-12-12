#include "context.h"

extern u16 D_801BBFA8;

typedef struct doorGetSideLevel_Temp_v0 {
    u8 pad0[0xA0];
    u16 unkA0;
    u16 unkA2;
} doorGetSideLevel_Temp_v0;

s32 doorGetSideLevel(u16 arg0, u16 arg1) {
    doorGetSideLevel_Temp_v0 *temp_v0;

    arg0 &= 0xFFFF;
    if (arg0 < (s32) D_801BBFA8) {
        temp_v0 = (void *) doorGetByIndex(arg0);
        if (arg1 == 1) {
            return temp_v0->unkA0;
        }
        if (arg1 == 2) {
            return temp_v0->unkA2;
        }
        goto block_5;
    }
block_5:
    return 0xFFFF0000U;
}
