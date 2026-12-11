#include "context.h"

typedef struct battleGetStrikeLimbPos_Struct {
    u8 pad[0x30];
    s32 unk30;
} battleGetStrikeLimbPos_Struct;

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void *battleGetStrikeEntry(void *arg0);

void battleGetStrikeLimbPos(struct battleStrikeHitQuadrant_Struct *arg0, s32 arg1, s32 arg2) {
    battleGetStrikeLimbPos_Struct *sp1C;
    u8 var_a3;

    if (arg1 == D_801BBCCC) {
        sp1C = (battleGetStrikeLimbPos_Struct *) D_801BC03C;
    } else {
        sp1C = (battleGetStrikeLimbPos_Struct *) D_801BC3D8;
    }
    var_a3 = ((u8 *) battleGetStrikeEntry(sp1C))[1];
    if ((((u32) sp1C->unk30 << 9) >> 0x1E) == 3 && (s32) var_a3 < 4) {
        var_a3 = (var_a3 ^ 1) & 0xFF;
    }
    battleGetLimbNodePos((void *) arg0, (battleGetLimbNodePos_Struct *) arg1, arg2, var_a3);
}
