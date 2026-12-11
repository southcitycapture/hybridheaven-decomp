#include "context.h"

typedef struct battleStatResultNext_Struct {
    u8 pad0[0xA9];
    u8 unkA9;
    u8 padAA[6];
    s16 unkB0;
} battleStatResultNext_Struct;

void battleStatResultNext(battleStatResultNext_Struct *arg0, s32 arg1) {
    arg0->unkB0 = arg0->unkB0 - 1;
    if ((arg0->unkB0 < 0) || (D_80089474[2] & 0x8000) || (D_80089474[2] & 0x2000)) {
        arg0->unkA9 = arg0->unkA9 + 1;
        if (arg0->unkA9 >= 6) {
            arg0->unkB0 = 0xC8;
            gobjSetMidProc(arg0, battleStatResultClose);
            return;
        }
        gobjSetMidProc(arg0, battleStatResultShowRow);
    }
}
