#include "context.h"
struct battleFighterFitHitWidths_V {
    s32 a, b, c;
};
struct battleFighterFitHitWidths_In {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0xB0 - 0xE];
    struct battleFighterFitHitWidths_V unkB0;
    struct battleFighterFitHitWidths_V unkBC;
};
struct battleFighterFitHitWidths_Arg {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x4C - 0x28];
    u8 unk4C;
    u8 pad4D;
    u8 unk4E;
    u8 pad4F[0x5C - 0x4F];
    struct battleFighterFitHitWidths_In *unk5C;
    u8 pad60[3];
    u8 unk63;
};
struct battleFighterFitHitWidths_Out {
    u8 pad0[8];
    f32 unk8;
    f32 unkC;
};
struct battleFighterFitHitWidths_G {
    u8 pad0[0x2C];
    s32 unk2C;
};
extern s32 battleIsActive();
extern void battleFighterCalcEllipse(struct battleFighterFitHitWidths_Arg *, struct battleFighterFitHitWidths_Out *, struct battleFighterFitHitWidths_V, struct battleFighterFitHitWidths_V);
extern f64 D_8023F008;
extern f64 D_8023F010;

s32 battleFighterFitHitWidths(struct battleFighterFitHitWidths_Arg *arg0, struct battleFighterFitHitWidths_G **arg1) {
    struct battleFighterFitHitWidths_In *in;
    s32 a0;
    struct battleFighterFitHitWidths_Out sp;
    u8 old;
    u8 s1;

    in = arg0->unk5C;
    s1 = 0;
    if (battleIsActive() != 1) return 0;
    if (in == NULL) return 0;
    if (arg0->unk63 == 0) return 0;
    if (arg0->unk24 == 0) return 0;
    if (*arg1 == NULL) return 0;
    if (((s32 *)arg1)[in->unkC - 1] == 0) return 0;
    battleFighterCalcEllipse(arg0, &sp, in->unkB0, in->unkBC);
    old = arg0->unk4C;
    a0 = (*arg1)->unk2C;
    arg0->unk4C = (u32)((f64)sp.unk8 + 0.9);
    if (battleWallCheckWidthX(a0, old, arg0->unk4C)) s1 = 2;
    if (battleWallCheckWidthX(a0, -old, -arg0->unk4C)) s1 |= 1;
    old = arg0->unk4E;
    arg0->unk4E = (u32)((f64)sp.unkC + 0.9);
    if (battleWallCheckWidthZ(a0, old, arg0->unk4E)) s1 |= 8;
    if (battleWallCheckWidthZ(a0, -old, -arg0->unk4E)) s1 |= 4;
    return s1;
}
