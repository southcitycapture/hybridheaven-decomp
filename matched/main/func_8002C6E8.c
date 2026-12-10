#include "context.h"

extern void func_80026890(s32);
extern void func_800268C0(s32, void *);

typedef struct func_8002C6E8_Arg0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0xC];
    s32 unk14;
} func_8002C6E8_Arg0;

void func_8002C6E8(func_8002C6E8_Arg0 *arg0) {
    s32 var_s0;

    var_s0 = arg0->unk14;
    if (var_s0 != 0) {
        do {
            func_80026890(var_s0);
            func_800268C0(var_s0, &arg0->unk4);
            var_s0 = arg0->unk14;
        } while (var_s0 != 0);
    }
}
