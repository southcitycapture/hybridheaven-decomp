#include "common.h"

extern f32 battleStrikeHitTiming();
extern f32 battleDownAttackHitTiming(void *);
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

f32 battleGetHitTiming(s32 arg0) {
    u8 *var_v0;

    if (arg0 == D_801BBCCC) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    if (var_v0[0x2D8] == 8) {
        return battleDownAttackHitTiming((void *)arg0);
    }
    return battleStrikeHitTiming();
}
