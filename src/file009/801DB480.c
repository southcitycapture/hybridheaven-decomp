#include "common.h"

#undef motionSeqStep
#define motionPlay motionPlay__motionSeqStep
#define motionBlendToAll motionBlendToAll__motionSeqStep
#define motionScaleFrames motionScaleFrames__motionSeqStep
#define humanoidSetNodesMotion humanoidSetNodesMotion__motionSeqStep

typedef struct motionSeqStep_StructV {
    s32 a;
    u16 b;
    u16 c;
    f32 d;
} motionSeqStep_StructV;
typedef struct motionSeqStep_StructI {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    struct motionSeqStep_StructI *unk8;
    u16 unkC;
} motionSeqStep_StructI;
typedef struct motionSeqStep_StructS {
    u8 pad[0x1C];
    motionSeqStep_StructV v;
    u8 pad2[0x7C - 0x28];
    motionSeqStep_StructI *unk7C;
    u16 unk80;
    u16 unk82;
} motionSeqStep_StructS;
typedef struct motionSeqStep_StructO {
    u8 pad[0x5C];
    motionSeqStep_StructS *unk5C;
} motionSeqStep_StructO;
extern s32 motionPlay(s32, void *);
extern s32 motionBlendToAll(s32, void *, motionSeqStep_StructV, s32);
extern s16 motionScaleFrames(u16);
extern void humanoidSetNodesMotion(s32, motionSeqStep_StructV, s32);

s32 motionSeqStep(s32 arg0, s32 arg1, f32 arg2, u8 arg3) {
    motionSeqStep_StructS *s0;
    motionSeqStep_StructI *s1;
    motionSeqStep_StructV loc;
    u16 st;
    motionSeqStep_StructI *t0;
    motionSeqStep_StructV *v;

    s0 = ((motionSeqStep_StructO *)arg0)->unk5C;
    st = s0->unk80;
    s1 = s0->unk7C;
    t0 = s1->unk8;
    v = &s0->v;
#define ARG3 (*(u8 *)&arg3)
    if (st == 2) {
        v->a = s1->unk0;
        v->b = motionScaleFrames(s1->unkC);
        v->c = s1->unk4;
        if (ARG3 != 0) {
            v->c ^= 0x10;
        }
        v->d = arg2;
        humanoidSetNodesMotion(arg1, *v, 0xE3FFFF);
        st = s0->unk80 = 0;
    }
    if (st == 0) {
        if (motionPlay(arg1, s0) != 0) {
            if (t0 == 0) {
                return 1;
            }
            if (s1->unk6 != 0) {
                s0->unk80 = 1;
            } else {
                s0->unk7C = t0;
                s0->unk80 = 2;
            }
        }
    } else if (st == 3) {
        loc.a = s1->unk0;
        loc.b = motionScaleFrames(s1->unkC);
        loc.c = s1->unk4;
        if (ARG3 != 0) {
            loc.c ^= 0x10;
        }
        loc.d = arg2;
        if (motionBlendToAll(arg1, s0, loc, s0->unk82) != 0) {
            s0->unk7C = s1;
            s0->unk80 = 0;
        }
    } else {
        loc.a = t0->unk0;
        loc.b = motionScaleFrames(t0->unkC);
        loc.c = t0->unk4;
        if (ARG3 != 0) {
            loc.c ^= 0x10;
        }
        loc.d = arg2;
        if (motionBlendToAll(arg1, s0, loc, s1->unk6) != 0) {
            s0->unk7C = t0;
            s0->unk80 = 0;
        }
    }
    return 0;
}
#undef ARG3
#undef motionPlay
#undef motionBlendToAll
#undef motionScaleFrames
#undef humanoidSetNodesMotion
#define motionSeqStep motionSeqStep__decl


typedef struct motionSeqStepFighter_StructA {
    u8 pad[0x10];
    f32 unk10;
    u8 pad2[0x1C];
    u32 unk30;
} motionSeqStepFighter_StructA;

#define motionSeqStep motionSeqStep__decl
extern s32 motionSeqStep(s32, s32, f32, s32);
extern s32 D_801BBCCC;
extern motionSeqStepFighter_StructA D_801BC03C;
extern motionSeqStepFighter_StructA D_801BC3D8;

s32 motionSeqStepFighter(s32 arg0, s32 arg1, u8 arg2) {
    motionSeqStepFighter_StructA *var_v0;
    s32 var_a3;
    f32 var_fv0;

    if (arg0 == D_801BBCCC) {
        var_v0 = &D_801BC03C;
    } else {
        var_v0 = &D_801BC3D8;
    }
    var_fv0 = arg2 ? var_v0->unk10 : 1.0;
    if (((u32) (var_v0->unk30 << 9) >> 0x1E) == 3) {
        var_a3 = 1;
    } else {
        var_a3 = 0;
    }
    return motionSeqStep(arg0, arg1, var_fv0, var_a3);
}


void boundsExtend(f32 arg0, f32 *arg1, f32 *arg2) {
    if (*arg1 < arg0) {
        *arg1 = arg0;
        return;
    }
    if (arg0 < *arg2) {
        *arg2 = arg0;
    }
}

#define humanoidCalcBounds_StructObj humanoidCalcBounds_StructObj__humanoidBoundsAddPoint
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

void humanoidBoundsAddPoint(Vec3f arg0, humanoidCalcBounds_StructObj *arg1, f32 arg2, f32 arg3, s32 arg4)
{
  f32 sp2C;
  f32 sp28;
  f32 sp24;
  f32 sp20;
  u8 *p = (u8 *) arg1;
  sp2C = arg0.x - (*((f32 *) (p + 0xA4)));
  sp28 = arg0.z - (*((f32 *) (p + 0xAC)));
  sp24 = (sp2C * arg3) + (sp28 * arg2);
  boundsExtend(sp24, (f32 *) (p + 0xB0), (f32 *) (p + 0xBC));
  sp20 = ((-sp2C) * arg2) + (sp28 * arg3);
  sp2C = sp24;
  boundsExtend(sp20, (f32 *) (p + 0xB8), (f32 *) (p + 0xC4));
  if (((u8) arg4) != 0)
  {
    boundsExtend(arg0.y, (f32 *) (p + 0xCC), (f32 *) (p + 0xD8));
    boundsExtend(sp2C, (f32 *) (p + 0xC8), (f32 *) (p + 0xD4));
    boundsExtend(sp20, (f32 *) (p + 0xD0), (f32 *) (p + 0xDC));
  }
}
#undef humanoidCalcBounds_StructObj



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

typedef struct humanoidCalcBounds_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 pad2[0x1031 - 0xE0];
    u8 unk1031;
} humanoidCalcBounds_StructGlobal;

f32 mathSinTbl13(s16);
f32 mathCosTbl13(s16);
s32 battleIsActive(void);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
#define humanoidBoundsAddPoint humanoidBoundsAddPoint__decl102
void humanoidBoundsAddPoint(Vec3f, humanoidCalcBounds_StructObj *, f32, f32, s32);
extern s32 battleFighterFitHitWidths(void *, void *);
extern humanoidCalcBounds_StructGlobal gGameWork;

#undef humanoidBoundsAddPoint
#define gGameWork gGameWork__humanoidCalcBounds
#define D_801BC03C D_801BC03C__humanoidCalcBounds
#define D_801BC3D8 D_801BC3D8__humanoidCalcBounds
#define humanoidGetNodePos humanoidGetNodePos__humanoidCalcBounds
#define motionSeqStepFighter_StructA motionSeqStepFighter_StructA__humanoidCalcBounds
#define humanoidBoundsAddPoint humanoidBoundsAddPoint__humanoidCalcBounds
#define humanoidCalcBounds_StructElem humanoidCalcBounds_StructElem__humanoidCalcBounds
#define humanoidCalcBounds_StructGlobal humanoidCalcBounds_StructGlobal__humanoidCalcBounds
#define humanoidCalcBounds_StructModel humanoidCalcBounds_StructModel__humanoidCalcBounds
#define humanoidCalcBounds_StructObj humanoidCalcBounds_StructObj__humanoidCalcBounds
#define battleFighterFitHitWidths battleFighterFitHitWidths__humanoidCalcBounds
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

extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 battleFighterFitHitWidths(void *, void *);

#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef humanoidGetNodePos
#undef motionSeqStepFighter_StructA
#undef humanoidBoundsAddPoint
#undef humanoidCalcBounds_StructElem
#undef humanoidCalcBounds_StructGlobal
#undef humanoidCalcBounds_StructModel
#undef humanoidCalcBounds_StructObj
#undef battleFighterFitHitWidths
#define gGameWork gGameWork__humanoidCalcBounds_43f99332
#define D_801BC03C D_801BC03C__humanoidCalcBounds_43f99332
#define D_801BC3D8 D_801BC3D8__humanoidCalcBounds_43f99332
#define humanoidGetNodePos humanoidGetNodePos__humanoidCalcBounds_43f99332
#define motionSeqStepFighter_StructA motionSeqStepFighter_StructA__humanoidCalcBounds_43f99332
#define humanoidBoundsAddPoint humanoidBoundsAddPoint__humanoidCalcBounds_43f99332
#define humanoidCalcBounds_StructElem humanoidCalcBounds_StructElem__humanoidCalcBounds_43f99332
#define humanoidCalcBounds_StructGlobal humanoidCalcBounds_StructGlobal__humanoidCalcBounds_43f99332
#define humanoidCalcBounds_StructModel humanoidCalcBounds_StructModel__humanoidCalcBounds_43f99332
#define humanoidCalcBounds_StructObj humanoidCalcBounds_StructObj__humanoidCalcBounds_43f99332
#define battleFighterFitHitWidths battleFighterFitHitWidths__humanoidCalcBounds_43f99332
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
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef humanoidGetNodePos
#undef motionSeqStepFighter_StructA
#undef humanoidBoundsAddPoint
#undef humanoidCalcBounds_StructElem
#undef humanoidCalcBounds_StructGlobal
#undef humanoidCalcBounds_StructModel
#undef humanoidCalcBounds_StructObj
#undef battleFighterFitHitWidths
#define gGameWork gGameWork__humanoidCalcBounds
#define D_801BC03C D_801BC03C__humanoidCalcBounds
#define D_801BC3D8 D_801BC3D8__humanoidCalcBounds
#define humanoidGetNodePos humanoidGetNodePos__humanoidCalcBounds
#define motionSeqStepFighter_StructA motionSeqStepFighter_StructA__humanoidCalcBounds
#define humanoidBoundsAddPoint humanoidBoundsAddPoint__humanoidCalcBounds
#define humanoidCalcBounds_StructElem humanoidCalcBounds_StructElem__humanoidCalcBounds
#define humanoidCalcBounds_StructGlobal humanoidCalcBounds_StructGlobal__humanoidCalcBounds
#define humanoidCalcBounds_StructModel humanoidCalcBounds_StructModel__humanoidCalcBounds
#define humanoidCalcBounds_StructObj humanoidCalcBounds_StructObj__humanoidCalcBounds
#define battleFighterFitHitWidths battleFighterFitHitWidths__humanoidCalcBounds
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef humanoidGetNodePos
#undef motionSeqStepFighter_StructA
#undef humanoidBoundsAddPoint
#undef humanoidCalcBounds_StructElem
#undef humanoidCalcBounds_StructGlobal
#undef humanoidCalcBounds_StructModel
#undef humanoidCalcBounds_StructObj
#undef battleFighterFitHitWidths
#define humanoidBoundsAddPoint humanoidBoundsAddPoint__decl102
#undef humanoidBoundsAddPoint


extern void *D_801E15B8[];

struct humanoidMotionByStyle_Inner {
    u8 pad[0x75];
    u8 unk75;
};

struct humanoidMotionByStyle_Struct {
    u8 pad[0x5C];
    struct humanoidMotionByStyle_Inner *unk5C;
};

s32 humanoidMotionByStyle(struct humanoidMotionByStyle_Struct *arg0, u8 arg1) {
    struct humanoidMotionByStyle_Inner *temp_v0;
    u8 var_v1;

    arg1 &= 0xFF;
    temp_v0 = arg0->unk5C;
    if (arg1 >= 3) {
        arg1 = 0;
    }
    var_v1 = temp_v0->unk75;
    if (var_v1 >= 0xA) {
        temp_v0->unk75 = 0;
        var_v1 = temp_v0->unk75;
    }
    return ((s32 *) D_801E15B8[var_v1])[arg1];
}

/* Readonly diagnostics, formerly D_801E3BD0.s. */
const u8 D_801E3BD0[0x140] =
    "posi  x %f z %f\n\000\000\000\000"
    "d[%d]->gmtx is  NULL\n\000\000\000"
    "md->xyz_max x:%f y:%f z:%f\n\000"
    "md->xyz_min x:%f y:%f z:%f\n\000"
    "md->xyz_max_bt_at x:%f y:%f z:%f\n\000\000\000"
    "md->xyz_min_bt_at x:%f y:%f z:%f\n\000\000\000"
    "kind = %d  Error  \263\272\305\366\244\271\244\353 kind \244\254\244\242\244\352\244\336\244\273\244\363\241\243\271\275\244\250\244\313\244\267\244\306\244\252\244\255\244\336\244\271\n\000\000\000"
    "mot_type = %d  Error  \263\272\305\366\244\271\244\353 type \244\254\244\242\244\352\244\336\244\273\244\363\241\243\245\316\241\274\245\336\245\353\245\277\245\244\245\327\244\313\244\267\244\306\244\252\244\255\244\336\244\271\n";

#define gGameWork gGameWork__humanoidPushOutOfWalls
#define D_801E3D10 D_801E3D10__humanoidPushOutOfWalls
#define D_801E3D18 D_801E3D18__humanoidPushOutOfWalls
#define func_8002FC20 func_8002FC20__humanoidPushOutOfWalls
#define colLineTestBattle colLineTestBattle__humanoidPushOutOfWalls
#define humanoidCalcBounds_StructGlobal humanoidCalcBounds_StructGlobal__humanoidPushOutOfWalls
typedef struct humanoidCalcBounds_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 pad2[0x1031 - 0xE0];
    u8 unk1031;
} humanoidCalcBounds_StructGlobal;
extern humanoidCalcBounds_StructGlobal gGameWork;


typedef struct humanoidPushOutOfWalls_StructObj {
    u8 pad[0xA4];
    Vec3f pos;
    f32 b0, b4, b8, bc, c0, c4;
} humanoidPushOutOfWalls_StructObj;
typedef struct humanoidPushOutOfWalls_StructArg {
    u8 pad[0x5C];
    humanoidPushOutOfWalls_StructObj *obj;
} humanoidPushOutOfWalls_StructArg;
typedef struct humanoidPushOutOfWalls_StructModel {
    u8 pad[4];
    f32 x, y, z;
    u8 pad2[2];
    s16 angle;
} humanoidPushOutOfWalls_StructModel;
typedef struct humanoidPushOutOfWalls_StructElem {
    u8 pad[0x2C];
    humanoidPushOutOfWalls_StructModel *model;
} humanoidPushOutOfWalls_StructElem;
extern f32 func_8002FC20(f32);
extern s32 colLineTestBattle(f32, f32, f32, f32, f32, f32);
extern f32 D_801E3D10;
extern f64 D_801E3D18;

s32 humanoidPushOutOfWalls(humanoidPushOutOfWalls_StructArg *arg0, humanoidPushOutOfWalls_StructElem **arg1) {
    s32 i;
    u8 hit;
    Vec3f pos;
    s32 test;
    humanoidPushOutOfWalls_StructObj *obj;
    humanoidPushOutOfWalls_StructModel *model;
    Vec3f best;
    Vec3f delta;
    f32 maxdist;
    f32 dist;
    f32 cosine;
    f32 sine;
    f32 x, y, z;
    f32 dx, dz;
    f32 a, b;
    f32 len = 2.0f, factor;
#define ex dx
#define ey b

    obj = arg0->obj;
    model = (*arg1)->model;
    pos = obj->pos;
    sine = mathSinTbl13(model->angle);
    cosine = mathCosTbl13(model->angle);
    hit = 0;
    i = 0;
    if (gGameWork.unk1031 < 5) return 0;
    maxdist = 0.0f;
    do {
        pos = obj->pos;
        x = model->x;
        y = model->y;
        z = model->z;
        switch (i) {
        case 0:
            b = (obj->c4 + obj->b8) / len;
            a = obj->b0;
            break;
        case 1:
            b = (obj->c4 + obj->b8) / len;
            a = obj->bc;
            break;
        case 2:
            a = (obj->bc + obj->b0) / len;
            b = obj->b8;
            break;
        case 3:
        default:
            a = (obj->bc + obj->b0) / len;
            b = obj->c4;
            break;
        }
        dx = a * cosine + b * sine;
        dz = -a * sine + b * cosine;
        pos.x += dx;
        x += dx;
        pos.z += dz;
        z += dz;
        pos.y += 5.0;
        y += 5.0;
        test = colLineTestBattle(pos.x, pos.y, pos.z, x, y, z);
        i++;
        if (test) {
            ex = *(f32 *)((u8 *)&gGameWork + 0x380) - pos.x;
            ey = *(f32 *)((u8 *)&gGameWork + 0x384) - pos.y;
            hit = 1;
            delta.z = *(f32 *)((u8 *)&gGameWork + 0x388) - pos.z;
            delta.y = ey;
            delta.x = ex;
            dist = ex*ex + ey*ey + delta.z*delta.z;
            if (maxdist < dist) {
                maxdist = dist;
                best = delta;
            }
        }
    } while (i != 4);
    if (hit == 0) return 0;
    len = func_8002FC20(dist);
    if ((f64)len <= 1.0) len = D_801E3D10;
    factor = 1.0 - D_801E3D18 / (f64)len;
    model->x = obj->pos.x + delta.x * factor;
    model->y = obj->pos.y + delta.y * factor;
    model->z = obj->pos.z + delta.z * factor;
    return 1;
}
#undef ex
#undef ey
#undef gGameWork
#undef D_801E3D10
#undef D_801E3D18
#undef func_8002FC20
#undef colLineTestBattle
#undef humanoidCalcBounds_StructGlobal

/* Readonly constants retained after the last ASM donor became C. */
static const f32 D_801E3D10__rodata[] = {10000.0f};
static const f64 D_801E3D18__rodata[] = {0.1};
