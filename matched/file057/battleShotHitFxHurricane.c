#include "context.h"
struct battleShotHitFxHurricaneWait_Struct {
    u8 pad0[0x3E];
    u16 unk3E;
    u8 pad1[0xC];
    u16 unk4C;
};
void battleShotHitFxHurricaneWait(struct battleShotHitFxHurricaneWait_Struct *arg0, s32 arg1);

typedef struct battleShotHitFxHurricane_Vec { s32 w[3]; } battleShotHitFxHurricane_Vec;
typedef struct battleShotHitFxHurricane_Out { f32 unk0; f32 unk4; f32 unk8; f32 unkC; } battleShotHitFxHurricane_Out;
typedef struct battleShotHitFxHurricane_Pos { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } battleShotHitFxHurricane_Pos;
typedef struct battleShotHitFxHurricane_Obj {
    u8 pad[0xB0];
    battleShotHitFxHurricane_Vec a;
    battleShotHitFxHurricane_Vec b;
} battleShotHitFxHurricane_Obj;
typedef struct battleShotHitFxHurricane_Holder {
    u8 pad0[0x24];
    struct { u8 pad[0x2C]; battleShotHitFxHurricane_Pos *p; } *unk24;
    u8 pad1[0x5C - 0x28];
    battleShotHitFxHurricane_Obj *unk5C;
} battleShotHitFxHurricane_Holder;
typedef struct battleShotHitFxHurricane_Arg {
    u8 pad0[0xC];
    battleShotHitFxHurricane_Holder *unkC;
    u8 pad1[0x3E - 0x10];
    u16 unk3E;
    u8 pad2[0x6C - 0x40];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} battleShotHitFxHurricane_Arg;
extern f64 D_8038A088;
extern f64 D_8038A090;
extern f32 D_8038A098;
extern f32 D_8038A09C;
extern f32 D_8038A0A0;
extern f32 D_8038A0A4;

extern void func_801CE1C8(void *, s32, s32, s32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32, s32);
extern void battleFighterCalcEllipse(s32, battleItemFxRingEraser_Out *, battleItemFxRingEraser_Vec6, battleItemFxRingEraser_Vec6);
void battleShotHitFxHurricane(battleShotHitFxHurricane_Arg *arg0, s32 arg1) {
    battleShotHitFxHurricane_Pos *sp9C;
    battleShotHitFxHurricane_Holder *h;
    battleShotHitFxHurricane_Out sp88;
    f32 big;

    h = arg0->unkC;
    sp9C = h->unk24->p;
    battleFighterCalcEllipse((s32)h, (battleItemFxRingEraser_Out *)&sp88, *(battleItemFxRingEraser_Vec6 *)&h->unk5C->a, *(battleItemFxRingEraser_Vec6 *)&h->unk5C->b);
    big = sp88.unkC < sp88.unk8 ? sp88.unk8 : sp88.unkC;
    big = (f32)((f64)big * 0.0018);
    if ((f64)big < 0.01) {
        big = 0.00999999978f;
    }
    arg0->unk6C = sp9C->unk4 + sp88.unk0;
    arg0->unk70 = sp9C->unk8;
    arg0->unk74 = sp9C->unkC + sp88.unk4;
    func_801CE1C8(arg0, 0x28, *(s32 *)&arg0->unk6C, *(s32 *)&arg0->unk70, arg0->unk74, 0xFF, 0xFF, 0xFF, 0xC0, 0xFF, 0xFF, 0xFF, 0, 0x4D, 0x73, 0xA5, 0xFF, 0x4D, 0x73, 0xA5, 0, 6, 0x3C, big, 0.00999999978f, big, 0.0f, 4);
    func_801CE4D4(arg0, 0x2A, *(s32 *)&arg0->unk6C, *(s32 *)&arg0->unk70, arg0->unk74, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0x4D, 0x73, 0xA5, 0xFF, 0, 3, 0x32, 0.00999999978f, 5);
    func_801CE1C8(arg0, 0x29, *(s32 *)&arg0->unk6C, *(s32 *)&arg0->unk70, arg0->unk74, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 2, 0x28, 0.0500000007f, 0.0500000007f, 0.0500000007f, 0.0f, 5);
    battleFighterRumblePlay(arg0, 0x3C, 4);
    arg0->unk3E = 0;
    gobjSetMidProc(arg0, battleShotHitFxHurricaneWait);
}
