#include "common.h"

typedef struct camBattleGetPlayerStart_Struct {
    u8 pad0[0x32];
    s16 unk32;
    u8 pad1[0x198 - 0x34];
    f32 unk198;
    f32 unk19C;
    f32 unk1A0;
} camBattleGetPlayerStart_Struct;

extern camBattleGetPlayerStart_Struct D_801BBBF0;

void camBattleGetPlayerStart(f32 *arg0, f32 *arg1, f32 *arg2, s16 *arg3) {
    *arg0 = D_801BBBF0.unk198;
    *arg1 = D_801BBBF0.unk19C;
    *arg2 = D_801BBBF0.unk1A0;
    *arg3 = D_801BBBF0.unk32;
}
