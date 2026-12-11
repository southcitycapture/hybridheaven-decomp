#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
void gobjSetMidProc(void *arg0, void *arg1);
void sndPlay(s32 arg0);
struct battleShotHitFxFlame_S3 { u8 pad[4]; s32 f4; s32 f8; f32 fC; };
struct battleShotHitFxFlame_S2 { u8 pad[0x2C]; struct battleShotHitFxFlame_S3 *f2C; };
struct battleShotHitFxFlame_S1 { u8 pad[0x24]; struct battleShotHitFxFlame_S2 *f24; };
struct battleShotHitFxFlame_S0 { u8 pad[0xC]; struct battleShotHitFxFlame_S1 *fC; u8 pad2[0x2E]; u16 f3E; };
void battleShotHitFxFlame(struct battleShotHitFxFlame_S0 *arg0, s32 arg1);
typedef struct battleShotHitFxIce_StructC {
    u8 pad[4];
    s32 unk4;
    s32 unk8;
    f32 unkC;
} battleShotHitFxIce_StructC;
typedef struct battleShotHitFxIce_StructB {
    u8 pad[0x2C];
    battleShotHitFxIce_StructC *unk2C;
} battleShotHitFxIce_StructB;
typedef struct battleShotHitFxIce_StructM {
    u8 pad[0x24];
    battleShotHitFxIce_StructB *unk24;
} battleShotHitFxIce_StructM;
typedef struct battleShotHitFxIce_Struct {
    u8 pad[0xC];
    battleShotHitFxIce_StructM *unkC;
    u8 pad2[0x3E - 0x10];
    u16 unk3E;
} battleShotHitFxIce_Struct;
void battleShotHitFxIce(battleShotHitFxIce_Struct *arg0, s32 arg1);
typedef struct battleShotHitFxPoison_S2 {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    f32 unkC;
} battleShotHitFxPoison_S2;
typedef struct battleShotHitFxPoison_S1 {
    u8 pad0[0x2C];
    battleShotHitFxPoison_S2 *unk2C;
} battleShotHitFxPoison_S1;
typedef struct battleShotHitFxPoison_S0 {
    u8 pad0[0x24];
    battleShotHitFxPoison_S1 *unk24;
} battleShotHitFxPoison_S0;
typedef struct battleShotHitFxPoison_Arg {
    u8 pad0[0xC];
    battleShotHitFxPoison_S0 *unkC;
    u8 pad1[0x3E - 0x10];
    u16 unk3E;
} battleShotHitFxPoison_Arg;
void battleShotHitFxPoison(battleShotHitFxPoison_Arg *arg0, s32 arg1);
typedef struct battleShotHitFxHurricane_Vec { s32 w[3]; } battleShotHitFxHurricane_Vec;
typedef struct battleShotHitFxHurricane_Obj {
    u8 pad[0xB0];
    battleShotHitFxHurricane_Vec a;
    battleShotHitFxHurricane_Vec b;
} battleShotHitFxHurricane_Obj;
typedef struct battleShotHitFxHurricane_Pos { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } battleShotHitFxHurricane_Pos;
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
void battleShotHitFxHurricane(battleShotHitFxHurricane_Arg *arg0, s32 arg1);
typedef struct battleShotHitFxIon_S0 { u8 pad0[4]; s32 f4; s32 f8; f32 fC; } battleShotHitFxIon_S0;
typedef struct battleShotHitFxIon_S3 { u8 pad0[0x2C]; battleShotHitFxIon_S0 *p; } battleShotHitFxIon_S3;
typedef struct battleShotHitFxIon_S2 { u8 pad0[0x24]; battleShotHitFxIon_S3 *p; } battleShotHitFxIon_S2;
typedef struct battleShotHitFxIon_O { u8 pad0[0xC]; battleShotHitFxIon_S2 *p; u8 pad1[0x2C]; u16 f3C; u16 f3E; } battleShotHitFxIon_O;
void battleShotHitFxIon(battleShotHitFxIon_O *arg0, s32 arg1);


typedef struct battleShotHitFxWait_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x3C - 0x10];
    s16 unk3C;
    u8 pad2[0x40 - 0x3E];
    u8 unk40;
    u8 pad3[0x46 - 0x41];
    u16 unk46;
} battleShotHitFxWait_Struct;

typedef struct battleShotHitFxWait_StructState {
    u8 pad[0x2F8];
    u8 unk2F8;
} battleShotHitFxWait_StructState;

void battleShotHitFxWait(battleShotHitFxWait_Struct *arg0, s32 arg1) {
    battleShotHitFxWait_StructState *state;

    if (D_801BBCCC == arg0->unkC) {
        state = (battleShotHitFxWait_StructState *)D_801BC03C;
    } else {
        state = (battleShotHitFxWait_StructState *)D_801BC3D8;
    }
    if (state->unk2F8 != 0 && ++arg0->unk46 >= 10 && state->unk2F8 != 6) {
        switch (arg0->unk40) {
        case 1:
            sndPlay(0x105);
            gobjSetMidProc(arg0, battleShotHitFxFlame);
            return;
        case 2:
            sndPlay(0x106);
            gobjSetMidProc(arg0, battleShotHitFxIce);
            return;
        case 3:
            sndPlay(0x108);
            gobjSetMidProc(arg0, battleShotHitFxHurricane);
            return;
        case 4:
            arg0->unk40 = 4;
            sndPlay(0x109);
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, battleShotHitFxIon);
            return;
        case 0:
            break;
        }
        sndPlay(0x107);
        gobjSetMidProc(arg0, battleShotHitFxPoison);
    }
}
