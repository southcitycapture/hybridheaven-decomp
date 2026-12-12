#include "context.h"

extern s32 mathAtan2Tbl13(f32, f32);
extern void battleFighterControlIdle(void *, s32);
extern void battleFighterControlWalk(void *, s32, s16, f32);
extern void battleFighterSetCamFollow(s32, s32);

void battleFighterControlMove(s32 arg0, s32 arg1) {
    battleFighterControl_Struct68 *t = ((battleFighterControl_Actor *)arg0)->unk68;
    struct battleFighterQuickStep_Struct *sp38;
    f32 a;
    f32 b;
    s32 pad;
    s16 sp2A;

    if (arg0 == ((battleFighterControl_Dev *)&gGameWork)->unkDC) {
        sp38 = &D_801BC03C;
    } else {
        sp38 = &D_801BC3D8;
    }
    sp2A = (s16)(0x2800 - *(s16 *)((u8 *)&gGameWork + 0x232)) & 0x1FFF;
    a = -t->unk6 / 20.0;
    b = t->unk8 / 20.0;
    if (a * a + b * b > 1.0) {
        battleFighterSetCamFollow(arg0, 1);
        pad = mathAtan2Tbl13(a, b) + sp2A;
        battleFighterControlWalk((void *)arg0, arg1, pad, a * a + b * b);
        battleFighterRotateToOpponent(arg0, 0);
    } else {
        battleFighterSetCamFollow(arg0, 0);
        battleFighterControlIdle((void *)arg0, arg1);
    }
    sp38->unk392 = 0;
}
