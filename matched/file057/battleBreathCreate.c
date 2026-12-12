#include "common.h"
extern void *D_80005670(void *, void *);
typedef struct battleHitPatternEffect_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0x1038 - 0xE0];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} battleHitPatternEffect_StructGlobal;
extern battleHitPatternEffect_StructGlobal gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 gBattleFxObj;



typedef struct battleBreathCreate_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} battleBreathCreate_StructArg;

typedef struct battleBreathCreate_StructPos {
    u8 pad[8];
    f32 unk8;
    u8 padC[6];
    s16 unk12;
} battleBreathCreate_StructPos;

typedef struct battleBreathCreate_StructSource {
    u8 pad[0x2C];
    battleBreathCreate_StructPos *unk2C;
} battleBreathCreate_StructSource;

typedef struct battleBreathCreate_StructGlobal {
    u8 pad[0xEC];
    s32 unkEC;
} battleBreathCreate_StructGlobal;

typedef struct battleBreathCreate_StructData {
    u8 pad[0x2D9];
    u8 unk2D9;
    u8 pad2DA[0x20];
    u8 unk2FA;
} battleBreathCreate_StructData;

typedef struct battleBreathCreate_StructResult {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    u8 unk40;
    u8 pad41[0x2B];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[4];
    u8 unk7C;
    u8 pad7D[3];
    f32 unk80;
    f32 unk84;
    f32 unk88;
    battleBreathCreate_StructArg *unk8C;
    s32 unk90;
} battleBreathCreate_StructResult;
extern f32 mathSinTbl13(s32);
extern f32 mathCosTbl13(s32);
extern s32 battleSpecialShotElement();
extern s32 D_8013A334(f32 *, s32, s32, s32);
extern u8 D_80387C3C[];

void *battleBreathCreate(battleBreathCreate_StructArg *arg0, void **arg1) {
    s32 sp6C;
    s32 sp68;
    void *ret;
    battleBreathCreate_StructData *sp60;
    battleBreathCreate_StructPos *sp5C;
    f32 sp58;
    f32 sp54;
    f32 sp50;
    Vec3f sp44;
    Vec3f sp38;
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    u8 idx;
    u8 sp26;

    sp6C = ((s32)arg0 != gGameWork.unkDC) ? gGameWork.unkDC : ((battleBreathCreate_StructGlobal *)&gGameWork)->unkEC;
    sp68 = arg0->unk5C;
    sp60 = (battleBreathCreate_StructData *)(((s32)arg0 == gGameWork.unkDC) ? D_801BC03C : D_801BC3D8);
    sp5C = ((battleBreathCreate_StructSource *)*arg1)->unk2C;
    D_8013A334(&sp44.x, (s32)arg1, sp68, 6);
    D_8013A334(&sp38.x, (s32)arg1, sp68, 0x20);
    sp2C = (sp44.x + sp38.x) / 2;
    sp30 = (sp44.y + sp38.y) / 2;
    sp34 = (sp44.z + sp38.z) / 2;
    sp54 = 3.5 + sp5C->unk8;
    if (sp54 > sp30) {
        sp54 = sp30 - 1.0;
    }
    sp28 = (sp30 - sp54) * 1.5;
    if (sp28 < 20.0) {
        sp28 = 20.0f;
    }
    sp50 = mathSinTbl13((s16)sp5C->unk12) * sp28 + sp2C;
    sp58 = mathCosTbl13((s16)sp5C->unk12) * sp28 + sp34;
    idx = sp60->unk2D9;
    sp26 = (u8)battleSpecialShotElement(idx);
    gBattleFxObj = (s32)D_80005670(arg0, D_80387C3C);
    if (gBattleFxObj != 0) {
        ((battleBreathCreate_StructResult *)gBattleFxObj)->unk40 = sp26;
        ((battleBreathCreate_StructResult *)gBattleFxObj)->unk6C = sp2C;
        ((battleBreathCreate_StructResult *)gBattleFxObj)->unk70 = sp30;
        ((battleBreathCreate_StructResult *)gBattleFxObj)->unk74 = sp34;
        ((battleBreathCreate_StructResult *)gBattleFxObj)->unk80 = sp50;
        ((battleBreathCreate_StructResult *)gBattleFxObj)->unk84 = sp54;
        ((battleBreathCreate_StructResult *)gBattleFxObj)->unk88 = sp58;
        ((battleBreathCreate_StructResult *)gBattleFxObj)->unk8C = arg0;
        ((battleBreathCreate_StructResult *)gBattleFxObj)->unk90 = sp6C;
        ((battleBreathCreate_StructResult *)gBattleFxObj)->unk3C = 0;
        ((battleBreathCreate_StructResult *)gBattleFxObj)->unk7C = 0;
        sp60->unk2FA = 0;
    }
    ret = (void *)gBattleFxObj;
    return ret;
}
