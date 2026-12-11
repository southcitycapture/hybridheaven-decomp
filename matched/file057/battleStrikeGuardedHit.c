#include "context.h"

typedef struct battleStrikeGuardedHit_StructVec {
    s32 x, y, z;
} battleStrikeGuardedHit_StructVec;

typedef struct battleStrikeGuardedHit_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeGuardedHit_StructGlobal;

extern battleStrikeGuardedHit_StructGlobal D_801BBBF0;
extern void battleGetStrikeLimbPos(battleStrikeGuardedHit_StructVec *, s32, s32);
extern void battleHitPatternEffect();
extern void sndPlay(s32);
extern s32 func_802254F8(s32, u16, u8);
extern void battleStrikeKnockback(s32, s32, u8);

void battleStrikeGuardedHit(s32 arg0, s32 arg1, u8 arg2) {
    s32 sp34;
    battleStrikeGuardedHit_StructVec sp28;

    if (arg0 != D_801BBBF0.unkDC) {
        sp34 = D_801BBBF0.unkDC;
    } else {
        sp34 = D_801BBBF0.unkEC;
    }
    battleGetStrikeLimbPos(&sp28, arg0, arg1);
    battleHitPatternEffect(sp34, sp28, 0);
    sndPlay(0x3AC);
    func_802254F8(sp34, arg2, 2);
    battleStrikeKnockback(arg0, arg1, arg2);
}
