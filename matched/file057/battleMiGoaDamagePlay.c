#include "common.h"

typedef struct battleMiGoaDamagePlay_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u8 unk30;
    u8 pad31[0x392 - 0x31];
    u8 unk392;
} battleMiGoaDamagePlay_Struct;

extern void gobjSetMidProc(s32 arg0, void *arg1);
extern s32 func_801DB6B8(s32 arg0, s32 arg1, s32 arg2);
extern void battleFighterRumbleStop(s32 arg0);
extern void battleMiGoaKnockOut(s32 arg0, s32 arg1);
extern s32 D_801BBCCC;
extern battleMiGoaDamagePlay_Struct D_801BC03C;
extern battleMiGoaDamagePlay_Struct D_801BC3D8;
extern void battleStrikeReturn();

void battleMiGoaDamagePlay(s32 arg0, s32 arg1) {
    battleMiGoaDamagePlay_Struct *var_v1;

    if (arg0 == D_801BBCCC) {
        var_v1 = &D_801BC03C;
    } else {
        var_v1 = &D_801BC3D8;
    }
    var_v1->unk392 = 0;
    if (func_801DB6B8(arg0, arg1, 0) != 0) {
        battleFighterRumbleStop(arg0);
        var_v1->unk30 = var_v1->unk30 & 0xFFFE;
        if (var_v1->unk2 <= 0 || ((*(u32 *) &var_v1->unk30 << 1) >> 0x1E) != 0) {
            var_v1->unk30 = (var_v1->unk30 & 0xFF9F) | 0x20;
            battleMiGoaKnockOut(arg0, arg1);
            return;
        }
        gobjSetMidProc(arg0, battleStrikeReturn);
    }
}
