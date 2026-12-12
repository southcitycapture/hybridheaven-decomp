#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
extern void battleGrappleIdle();


typedef struct battleGrappleStick_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} battleGrappleStick_Leaf;

typedef struct battleGrappleStick_Mid {
    u8 pad0[0x2C];
    battleGrappleStick_Leaf *unk2C;
} battleGrappleStick_Mid;

typedef struct battleGrappleStick_Top {
    battleGrappleStick_Mid *unk0;
} battleGrappleStick_Top;

typedef struct battleGrappleStick_V {
    u8 pad0[0x38];
    u32 b0 : 3;
    u32 b3 : 1;
    u32 b4 : 2;
    u32 b6 : 26;
} battleGrappleStick_V;

typedef struct battleGrappleStick_T {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
} battleGrappleStick_T;

typedef struct battleGrappleStick_O {
    u8 pad0[0x68];
    battleGrappleStick_T *unk68;
} battleGrappleStick_O;

typedef struct battleGrappleStick_G {
    u8 pad0[0xDC];
    battleGrappleStick_O *unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB98 - 0x234];
    s16 unkB98;
} battleGrappleStick_G;

#define GS ((battleGrappleStick_G *)gGameWork)
/* compiled-out debug print */
#ifndef DPRINT
#define DPRINT(args) ((void)(args))
#endif
extern void battleGrappleStep();
/* atan2-like: two float arguments only (the file's earlier 3-argument prototype passes a stray pointer) */
extern s32 mathAtan2Tbl13(f32, f32);

void battleGrappleStick(battleGrappleStick_O *arg0, battleGrappleStick_Top *arg1) {
    battleGrappleStick_V *ent;
    battleGrappleStick_V *opp;
    battleGrappleStick_T *in;
    battleGrappleStick_Leaf *leaf;
    f32 sqx;
    f32 sqy;
    f32 fx;
    f32 fy;
    f64 dist;
    s16 cam;
    s16 ang;

    leaf = arg1->unk0->unk2C;
    in = arg0->unk68;
    ent = (GS->unkDC == arg0) ? (battleGrappleStick_V *) D_801BC03C : (battleGrappleStick_V *) D_801BC3D8;
    opp = (GS->unkDC != arg0) ? (battleGrappleStick_V *) D_801BC03C : (battleGrappleStick_V *) D_801BC3D8;
    cam = (s16)(0x2800 - GS->unk232) & 0x1FFF;
    ang = ((GS->unkDC == arg0) ? 0 : 0x1000) + GS->unkB98;
    if (ang < 0) {
        DPRINT((ang, opp));
    }
    ang &= 0xFFFF;
    leaf->unk12 = ang & 0x1FFF;
    if (ent->b3 == 1 && ent->b4 == 2) {
        leaf->unk12 = leaf->unk12 + 0x1000;
        leaf->unk12 = leaf->unk12 & 0x1FFF;
    }
    fx = -in->unk6 / 20.0;
    fy = in->unk8 / 20.0;
    sqx = fx * fx;
    sqy = fy * fy;
    dist = sqx + sqy;
    if (dist > 1.0 && (ent->b3 == 0 || (ent->b3 == 1 && ent->b4 == 1))) {
        battleFighterSetCamFollow(arg0, 1);
        battleGrappleStep(arg0, arg1, (s16)(mathAtan2Tbl13(fx, fy) + cam));
        return;
    }
    battleGrappleIdle(arg0, arg1);
}
#undef GS
