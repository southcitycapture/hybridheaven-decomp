#include "context.h"

extern s32 func_8001EF38(f32, f32);
extern void battleFighterControlIdle(void *, s32);
extern void battleFighterControlWalk(void *, s32, s16, f32);
extern void func_802237B0(s32, s32);

void battleFighterControlMove(s32 arg0, s32 arg1) {
    battleFighterControl_Struct68 *t = ((battleFighterControl_Actor *)arg0)->unk68;
    struct battleFighterQuickStep_Struct *sp38;
    f32 a;
    f32 b;
    s32 pad;
    s16 sp2A;

    if (arg0 == ((battleFighterControl_Dev *)&D_801BBBF0)->unkDC) {
        sp38 = &D_801BC03C;
    } else {
        sp38 = &D_801BC3D8;
    }
    sp2A = (s16)(0x2800 - *(s16 *)((u8 *)&D_801BBBF0 + 0x232)) & 0x1FFF;
    a = -t->unk6 / 20.0;
    b = t->unk8 / 20.0;
    if (a * a + b * b > 1.0) {
        func_802237B0(arg0, 1);
        pad = func_8001EF38(a, b) + sp2A;
        battleFighterControlWalk((void *)arg0, arg1, pad, a * a + b * b);
        func_80224AC4(arg0, 0);
    } else {
        func_802237B0(arg0, 0);
        battleFighterControlIdle((void *)arg0, arg1);
    }
    sp38->unk392 = 0;
}
