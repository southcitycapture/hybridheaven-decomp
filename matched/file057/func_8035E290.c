#include "common.h"
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void func_802237B0(void *arg0, s32 arg1);
extern void func_8035E438();


typedef struct func_8035E290_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} func_8035E290_Leaf;

typedef struct func_8035E290_Mid {
    u8 pad0[0x2C];
    func_8035E290_Leaf *unk2C;
} func_8035E290_Mid;

typedef struct func_8035E290_Top {
    func_8035E290_Mid *unk0;
} func_8035E290_Top;

typedef struct func_8035E290_V {
    u8 pad0[0x38];
    u32 b0 : 3;
    u32 b3 : 1;
    u32 b4 : 2;
    u32 b6 : 26;
} func_8035E290_V;

typedef struct func_8035E290_T {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
} func_8035E290_T;

typedef struct func_8035E290_O {
    u8 pad0[0x68];
    func_8035E290_T *unk68;
} func_8035E290_O;

typedef struct func_8035E290_G {
    u8 pad0[0xDC];
    func_8035E290_O *unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB98 - 0x234];
    s16 unkB98;
} func_8035E290_G;

#define GS ((func_8035E290_G *)D_801BBBF0)
/* compiled-out debug print */
#ifndef DPRINT
#define DPRINT(args) ((void)(args))
#endif
extern void func_8035E89C();
/* atan2-like: two float arguments only (the file's earlier 3-argument prototype passes a stray pointer) */
extern s32 func_8001EF38(f32, f32);

void func_8035E290(func_8035E290_O *arg0, func_8035E290_Top *arg1) {
    func_8035E290_V *ent;
    func_8035E290_V *opp;
    func_8035E290_T *in;
    func_8035E290_Leaf *leaf;
    f32 sqx;
    f32 sqy;
    f32 fx;
    f32 fy;
    f64 dist;
    s16 cam;
    s16 ang;

    leaf = arg1->unk0->unk2C;
    in = arg0->unk68;
    ent = (GS->unkDC == arg0) ? (func_8035E290_V *) D_801BC03C : (func_8035E290_V *) D_801BC3D8;
    opp = (GS->unkDC != arg0) ? (func_8035E290_V *) D_801BC03C : (func_8035E290_V *) D_801BC3D8;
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
        func_802237B0(arg0, 1);
        func_8035E89C(arg0, arg1, (s16)(func_8001EF38(fx, fy) + cam));
        return;
    }
    func_8035E438(arg0, arg1);
}
#undef GS
