#include "common.h"

struct func_80232278_Struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad1[0x48 - 0x10];
    u16 unk48;
};

extern struct func_80232278_Struct gPlayerParams;

void func_80232278(void) {
    if ((s32) gPlayerParams.unk48 < 8) {
        gPlayerParams.unkE = 1;
        return;
    }
    if ((s32) gPlayerParams.unk48 < 0x10) {
        gPlayerParams.unkE = 2;
        return;
    }
    if ((s32) gPlayerParams.unk48 < 0x18) {
        gPlayerParams.unkE = 3;
        return;
    }
    if ((s32) gPlayerParams.unk48 < 0x20) {
        gPlayerParams.unkE = 4;
        return;
    }
    gPlayerParams.unkE = 5;
}
