#include "common.h"

f32 mathSinTbl13(s16);
extern u8 gGameWork[];
extern f32 D_8023FA28;
extern f32 D_8023FA2C;

s32 battleFighterSineInit(s32 arg0) {
    s32 var_v0;
    s16 var_a0;

    var_v0 = (s32) gGameWork;
    if (arg0 == var_v0 + 0x44C) {
        var_a0 = *(u16 *) (var_v0 + 0x30) << 7;
        return (s16) (s32) (mathSinTbl13(var_a0) * 32767.0f);
    } else {
        var_a0 = (*(u16 *) (var_v0 + 0x30) << 7) + 0x1000;
        return (s16) (s32) (mathSinTbl13(var_a0) * 32767.0f);
    }
}
