#include "common.h"
typedef struct { u8 pad[0x2C]; f32 *unk2C; } battleBreathHitCheck_StructA;
typedef struct { u8 pad[0xC8]; f32 unkC8; f32 unkCC; f32 unkD0; f32 unkD4; f32 unkD8; f32 unkDC; } battleBreathHitCheck_StructC;
typedef struct { u8 pad[0x24]; battleBreathHitCheck_StructA *unk24; u8 pad28[0x34]; battleBreathHitCheck_StructC *unk5C; } battleBreathHitCheck_StructB;
typedef s32 (*battleGrabEffectEmit_Emitter)(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x30];
    u8 unk40;
    u8 pad41[0x3B];
    u8 unk7C;
    u8 pad7D[0x13];
    battleBreathHitCheck_StructB *unk90;
} battleBreathHitCheck_Struct;
void battleBreathHitCheck(battleBreathHitCheck_Struct *arg0, f32 arg1, f32 arg2, f32 arg3);
typedef struct battleBreathSpread_StructB { u8 pad0[0xC8]; f32 unkC8; u8 padCC[4]; f32 unkD0; f32 unkD4; u8 padD8[4]; f32 unkDC; } battleBreathSpread_StructB;
typedef struct battleBreathSpread_StructC { u8 pad0[0x4]; f32 unk4; u8 pad8[4]; f32 unkC; } battleBreathSpread_StructC;
typedef struct battleBreathSpread_StructD { u8 pad0[0x2C]; battleBreathSpread_StructC *unk2C; } battleBreathSpread_StructD;
typedef struct battleBreathSpread_StructA { u8 pad0[0x24]; battleBreathSpread_StructD *unk24; u8 pad28[0x34]; battleBreathSpread_StructB *unk5C; } battleBreathSpread_StructA;
typedef struct battleBreathSpread_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x30];
    u8 unk40;
    u8 pad41[3];
    f32 unk44;
    u8 pad48[4];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x1C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[4];
    u8 unk7C;
    u8 pad7D[3];
    f32 unk80;
    u8 pad84[4];
    f32 unk88;
    u8 pad8C[4];
    battleBreathSpread_StructA *unk90;
} battleBreathSpread_Struct;

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjDestroy();
extern s16 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
extern s32 battleShotHitFxCreate(s32, u8);
extern void battleShotHitTarget();
extern s32 gBattleFxObj;

#define FABS(x) (((x) < 0.0f) ? -(x) : (x))
#define ANGD(a, b) ANG1((s16)((a) - (b)))
#define ANG1(a) (((a) & 0x1000) ? (((a) & 0x1FFF) - 0x2000) : ((a) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))

void battleBreathSpread(battleBreathSpread_Struct *arg0, s32 arg1) {
    u8 *spA4;
    battleBreathSpread_StructA *obj;
    battleBreathSpread_StructC *sp9C;
    battleBreathSpread_StructB *sp98;
    f32 sp94, sp90, sp8C, sp88;
    f32 fa;
    s32 hit;

    if (D_801BBCCC == arg0->unkC) {
        spA4 = D_801BC03C;
    } else {
        spA4 = D_801BC3D8;
    }
    obj = arg0->unk90;
    sp98 = obj->unk5C;
    sp9C = obj->unk24->unk2C;
    if ((s32) arg0->unk4C < (arg0->unk4E - 1)) {
        battleBreathHitCheck((battleBreathHitCheck_Struct *) arg0, arg0->unk80, arg0->unk88, arg0->unk44);
        if (arg0->unk7C == 0) {
            fa = FABS(sp98->unkC8);
            if (fa < FABS(sp98->unkD4)) {
                fa = FABS(sp98->unkD4);
            }
            if (fa < FABS(sp98->unkD0)) {
                fa = FABS(sp98->unkD0);
            }
            if (fa < FABS(sp98->unkDC)) {
                fa = FABS(sp98->unkDC);
            }
            sp8C = arg0->unk80 - arg0->unk6C;
            sp88 = arg0->unk88 - arg0->unk74;
            sp94 = sp9C->unk4 - arg0->unk6C;
            sp90 = sp9C->unkC - arg0->unk74;
            if ((((sp94 * sp94) + (sp90 * sp90)) < ((sp8C * sp8C) + (sp88 * sp88) + fa)))
            if ((ABS(ANGD(mathAtan2Tbl13(sp94, sp90), mathAtan2Tbl13(sp8C, sp88))) <
                    ABS(ANG1(mathAtan2Tbl13(arg0->unk44, func_8002FC20((sp8C * sp8C) + (sp88 * sp88))))))) {
                battleShotHitFxCreate(arg0->unkC, arg0->unk40);
                hit = 1;
                spA4[0x2FA] = hit;
                spA4[0x2DA] = hit;
                arg0->unk7C = hit;
                battleShotHitTarget(arg0, spA4);
            }
        }
    }
    if ((s32) arg0->unk4C >= (s32) arg0->unk4E) {
extern void gobjDestroy();
        gBattleFxObj = 0;
        gobjDestroy(arg0);
    }
}
