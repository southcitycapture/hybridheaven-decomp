#include "context.h"

s32 battleFighterStretchHitX(struct battleFighterStretchHitZ_A *arg0, f32 arg1) {
    s32 sp2C;
    u8 sp2B;

    sp2C = arg0->unk24->unk2C;
    sp2B = arg0->unk4C;
    arg0->unk4C = battleFighterLerpHitWidth(arg0, arg1);
    arg0->unk4E = battleFighterBaseWidth((battleFighterBaseWidth_Struct *)arg0);
    if (battleWallCheckWidthX(sp2C, (s16)sp2B, arg0->unk4C) != 0) {
        return 1;
    }
    if (battleWallCheckWidthX(sp2C, (s16)-sp2B, (s16)-arg0->unk4C) != 0) {
        return 2;
    }
    return 0;
}
