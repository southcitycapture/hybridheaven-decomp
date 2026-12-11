#include "context.h"

extern u8 D_80389B78[];
extern const u8 D_8038CB10[];

struct battleStatResultClose_Struct {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0xA0];
    s16 unkB0;
};

void battleStatResultClose(struct battleStatResultClose_Struct *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s0;
    extern void gobjCreateChild();

    temp_v0 = arg0->unkB0-- == 0;
    var_s0 = 0;
    if (!temp_v0 && !(D_80089474[2] & 0x8000)) {
        if (D_80089474[2] & 0x2000) {
            goto block_5;
        }
        return;
    }
block_5:
    do {
        func_8001B204(var_s0 & 0xFF, 0, 0, D_8038CB10);
        var_s0 = (var_s0 + 1) & 0xFF;
    } while (var_s0 < 6);
    gobjCreateChild(arg0->unkC, D_80389B78);
    gobjDestroy(arg0);
}
