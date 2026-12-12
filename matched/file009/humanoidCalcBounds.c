#include "common.h"
typedef struct humanoidCalcBounds_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 pad2[0x1031 - 0xE0];
    u8 unk1031;
} humanoidCalcBounds_StructGlobal;
extern humanoidCalcBounds_StructGlobal gGameWork;
typedef struct motionSeqStepFighter_StructA {
    u8 pad[0x10];
    f32 unk10;
    u8 pad2[0x1C];
    u32 unk30;
} motionSeqStepFighter_StructA;
extern motionSeqStepFighter_StructA D_801BC03C;
extern motionSeqStepFighter_StructA D_801BC3D8;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
typedef struct humanoidCalcBounds_StructObj {
    u8 pad[0xC];
    u16 unkC;
    u8 pad2[0x74 - 0xE];
    u8 unk74;
    u8 pad3[0xB0 - 0x75];
    Vec3f unkB0;
    Vec3f unkBC;
    Vec3f unkC8;
    Vec3f unkD4;
} humanoidCalcBounds_StructObj;
void humanoidBoundsAddPoint(Vec3f arg0, humanoidCalcBounds_StructObj *arg1, f32 arg2, f32 arg3, s32 arg4);


typedef struct humanoidCalcBounds_StructModel {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0xA4 - 0x14];
    Vec3f unkA4;
} humanoidCalcBounds_StructModel;

typedef struct humanoidCalcBounds_StructElem {
    u8 pad[0x18];
    s32 unk18;
    s32 unk1C;
    u8 pad2[2];
    u8 unk22;
    u8 pad3[0x2C - 0x23];
    humanoidCalcBounds_StructModel *unk2C;
} humanoidCalcBounds_StructElem;

typedef struct humanoidCalcBounds_StructUnit {
    u8 pad[0x392];
    u8 unk392;
} humanoidCalcBounds_StructUnit;

s32 battleIsActive(void);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 battleFighterFitHitWidths(void *, void *);

void humanoidCalcBounds(humanoidCalcBounds_StructElem **arg0, humanoidCalcBounds_StructObj *arg1) {
    Vec3f v;
    f32 c;
    f32 s;
    s16 angle;
    s32 i;
    s32 flag;
    humanoidCalcBounds_StructUnit *unit;
    s32 id;
    s16 raw;
    s32 state;

    raw = arg0[0]->unk2C->unk12;
    angle = -raw;
    c = mathSinTbl13(angle);
    s = mathCosTbl13(angle);
    arg1->unkB0.x = arg1->unkB0.y = arg1->unkB0.z = 0.0f;
    arg1->unkD4 = arg1->unkC8 = arg1->unkBC = arg1->unkB0;
    for (i = 7; i < arg1->unkC; i++) {
        if (arg0[i]->unk22 != 0) {
            if (arg0[i]->unk1C == 0) {
                arg1->unkB0.x = arg1->unkB0.y = arg1->unkB0.z = 0.0f;
                arg1->unkD4 = arg1->unkC8 = arg1->unkBC = arg1->unkB0;
                return;
            }
            humanoidGetNodePos(&v, arg0, arg1, i);
            if (i == 9 || i == 12 || i == 15 || i == 18 || i == 19 || i == 20 || i == 21) {
                flag = 0;
            } else {
                flag = 1;
            }
            humanoidBoundsAddPoint(v, arg1, c, s, flag);
        }
    }
    humanoidGetNodePos(&v, arg0, arg1, 26);
    humanoidBoundsAddPoint(v, arg1, c, s, 1);
    humanoidGetNodePos(&v, arg0, arg1, 27);
    humanoidBoundsAddPoint(v, arg1, c, s, 1);
    v = arg0[9]->unk2C->unkA4;
    humanoidBoundsAddPoint(v, arg1, c, s, 0);
    v = arg0[12]->unk2C->unkA4;
    humanoidBoundsAddPoint(v, arg1, c, s, 0);
    v = arg0[15]->unk2C->unkA4;
    humanoidBoundsAddPoint(v, arg1, c, s, 0);
    v = arg0[18]->unk2C->unkA4;
    humanoidBoundsAddPoint(v, arg1, c, s, 0);
    v = arg0[6]->unk2C->unkA4;
    humanoidBoundsAddPoint(v, arg1, c, s, 1);
    v = arg0[1]->unk2C->unkA4;
    humanoidBoundsAddPoint(v, arg1, c, s, 1);
    if (arg1->unkC >= 24) {
        v = arg0[24]->unk2C->unkA4;
        humanoidBoundsAddPoint(v, arg1, c, s, 0);
    }
    state = battleIsActive();
    if (state == 1 && arg1->unk74 != 4 && gGameWork.unk1031 > 0 && gGameWork.unk1031 < 14) {
        id = arg0[0]->unk18;
        if (id == gGameWork.unkDC) {
            unit = (humanoidCalcBounds_StructUnit *)&D_801BC03C;
        } else {
            unit = (humanoidCalcBounds_StructUnit *)&D_801BC3D8;
        }
        unit->unk392 = 6;
        battleFighterFitHitWidths(id, arg0);
    }
}
