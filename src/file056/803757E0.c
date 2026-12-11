#include "common.h"

/* Readonly diagnostics, formerly D_803890E0.s. */
const u8 D_803890E0[0xC] =
    "\245\277\244\316\305\270\263\253\303\346\n";

#define D_803885D8 D_803885D8__messengerMotionStep
#define D_80388698 D_80388698__messengerMotionStep
#define D_80388728 D_80388728__messengerMotionStep
#define func_80010550 func_80010550__messengerMotionStep
#define func_8012CE9C func_8012CE9C__messengerMotionStep
#define messengerCanTalk_Arg messengerCanTalk_Arg__messengerMotionStep
#define messengerCanTalk_Mid messengerCanTalk_Mid__messengerMotionStep
#define messengerCanTalk_Obj messengerCanTalk_Obj__messengerMotionStep
#define messengerCanTalk_Pos messengerCanTalk_Pos__messengerMotionStep
typedef struct messengerCanTalk_Pos {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} messengerCanTalk_Pos;
typedef struct messengerCanTalk_Mid {
    u8 pad0[0x2C];
    messengerCanTalk_Pos *unk2C;
} messengerCanTalk_Mid;
typedef struct messengerCanTalk_Obj {
    u8 pad0[0xE];
    u16 unkE;
} messengerCanTalk_Obj;
typedef struct messengerCanTalk_Arg {
    u8 pad0[0x24];
    messengerCanTalk_Mid *unk24;
    u8 pad28[0x34];
    messengerCanTalk_Obj *unk5C;
} messengerCanTalk_Arg;


typedef struct messengerMotionStep_StructArg {
    s32 w0;
    s32 w1;
    s32 w2;
} messengerMotionStep_Arg;

extern messengerMotionStep_Arg *D_80388728[][6];
extern messengerMotionStep_Arg *D_80388698[][3];
extern messengerMotionStep_Arg *D_803885D8[][8];
extern s32 func_8012CE9C(s32, messengerCanTalk_Obj *, messengerMotionStep_Arg, s32);
extern s32 func_80010550();

s32 messengerMotionStep(messengerCanTalk_Arg *arg0, s32 arg1, u8 arg2, u8 arg3) {
    messengerCanTalk_Obj *obj;
    s32 var_v1;
    s32 var_t0;
    s32 adjusted;

    obj = arg0->unk5C;
    arg2 = arg2 & 0xFF;
    switch (arg2) {
    case 1:
        adjusted = arg3 & 0xF;
        var_v1 = 1;
        var_t0 = 0xA;
        arg3 = adjusted;
        break;
    case 3:
        adjusted = arg3 & 0xF;
        var_v1 = 2;
        var_t0 = 0xA;
        arg3 = adjusted;
        break;
    case 2:
        arg3 = arg3 & 0xF0;
        adjusted = arg3 >> 4;
        var_v1 = 2;
        var_t0 = 0xA;
        arg3 = adjusted;
        break;
    case 4:
        arg3 = arg3 & 0xF0;
        adjusted = arg3 >> 4;
        var_v1 = 0;
        var_t0 = 1;
        arg3 = adjusted;
        break;
    case 0:
    default:
        arg3 = arg3 & 0xF0;
        adjusted = arg3 >> 4;
        var_v1 = 0;
        var_t0 = 0xA;
        arg3 = adjusted;
        break;
    }
    switch (obj->unkE) {
    case 45:
        if (func_8012CE9C(arg1, obj, *D_80388728[var_v1][arg3], var_t0) != 0) {
            return 1;
        }
        break;
    case 47:
        if (func_8012CE9C(arg1, obj, *D_80388698[var_v1][arg3], var_t0) != 0) {
            return 1;
        }
        break;
    case 88:
    case 89:
    default:
        if (func_8012CE9C(arg1, obj, *D_803885D8[var_v1][arg3], var_t0) != 0) {
            return 1;
        }
        break;
    }
    func_80010550(arg1, obj);
    return 0;
}
#undef D_803885D8
#undef D_80388698
#undef D_80388728
#undef func_80010550
#undef func_8012CE9C
#undef messengerCanTalk_Arg
#undef messengerCanTalk_Mid
#undef messengerCanTalk_Obj
#undef messengerCanTalk_Pos

#define D_8012A630 D_8012A630__messengerCanTalk
#define func_8001EF38 func_8001EF38__messengerCanTalk
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
typedef struct savePointSaveMenuInit_Struct {
    u8 pad[6];
    u16 unk6;
    u16 unk8;
} savePointSaveMenuInit_Struct;


typedef struct messengerCanTalk_Pos {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} messengerCanTalk_Pos;

typedef struct messengerCanTalk_Mid {
    u8 pad0[0x2C];
    messengerCanTalk_Pos *unk2C;
} messengerCanTalk_Mid;

typedef struct messengerCanTalk_Glob {
    u8 pad0[0xE0];
    messengerCanTalk_Mid *unkE0;
    u8 padE4[0xE10];
    u8 unkEF4;
} messengerCanTalk_Glob;

typedef struct messengerCanTalk_Obj {
    u8 pad0[0xE];
    u16 unkE;
} messengerCanTalk_Obj;

typedef struct messengerCanTalk_Arg {
    u8 pad0[0x24];
    messengerCanTalk_Mid *unk24;
    u8 pad28[0x34];
    messengerCanTalk_Obj *unk5C;
} messengerCanTalk_Arg;

extern messengerCanTalk_Glob D_801BBBF0__messengerCanTalk;
extern struct savePointSaveMenuInit_Struct CAT(D_801BBBF, 0);
#define messengerCanTalk_GG D_801BBBF0__messengerCanTalk
#define messengerCanTalk_GC ((messengerCanTalk_Glob *)&CAT(D_801BBBF, 0))
extern s16 func_8001EF38(f32, f32);

#undef D_8012A630
#undef func_8001EF38
#undef messengerCanTalk_GC
#undef messengerCanTalk_GG
#define D_8012A630 D_8012A630__messengerCanTalk_5eb7a373
#define D_801BBBF0 D_801BBBF0__messengerCanTalk_5eb7a373
#define D_801BBBF0__messengerCanTalk D_801BBBF0__messengerCanTalk__messengerCanTalk_5eb7a373
#define func_8001EF38 func_8001EF38__messengerCanTalk_5eb7a373
#define messengerCanTalk_Arg messengerCanTalk_Arg__messengerCanTalk_5eb7a373
#define messengerCanTalk_Glob messengerCanTalk_Glob__messengerCanTalk_5eb7a373
#define messengerCanTalk_Mid messengerCanTalk_Mid__messengerCanTalk_5eb7a373
#define messengerCanTalk_Obj messengerCanTalk_Obj__messengerCanTalk_5eb7a373
#define messengerCanTalk_Pos messengerCanTalk_Pos__messengerCanTalk_5eb7a373
extern u8 D_801BBBF0[];
typedef struct messengerCanTalk_Pos {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} messengerCanTalk_Pos;
typedef struct messengerCanTalk_Mid {
    u8 pad0[0x2C];
    messengerCanTalk_Pos *unk2C;
} messengerCanTalk_Mid;
typedef struct messengerCanTalk_Obj {
    u8 pad0[0xE];
    u16 unkE;
} messengerCanTalk_Obj;
typedef struct messengerCanTalk_Arg {
    u8 pad0[0x24];
    messengerCanTalk_Mid *unk24;
    u8 pad28[0x34];
    messengerCanTalk_Obj *unk5C;
} messengerCanTalk_Arg;

typedef struct messengerCanTalk_Glob {
    u8 pad0[0xE0];
    messengerCanTalk_Mid *unkE0;
    u8 padE4[0xE10];
    u8 unkEF4;
} messengerCanTalk_Glob;

extern messengerCanTalk_Glob D_801BBBF0__messengerCanTalk;
#define messengerCanTalk_GG D_801BBBF0__messengerCanTalk
#define messengerCanTalk_GC ((messengerCanTalk_Glob *)D_801BBBF0)
extern s32 func_8001EF38(f32, f32, void *);
extern s32 D_8012A630(void *, f32, void *, s16);

s32 messengerCanTalk(void *arg0) {
    messengerCanTalk_Obj *obj;
    s32 diff;
    s16 angle;

    obj = ((messengerCanTalk_Arg *)arg0)->unk5C;
    diff = func_8001EF38(messengerCanTalk_GC->unkE0->unk2C->unk4 - ((messengerCanTalk_Arg *)arg0)->unk24->unk2C->unk4, messengerCanTalk_GC->unkE0->unk2C->unkC - ((messengerCanTalk_Arg *)arg0)->unk24->unk2C->unkC, messengerCanTalk_GC);
    angle = (s16)(messengerCanTalk_GG.unkE0->unk2C->unk12 - diff) & 0x1FFF;
    if (obj->unkE == 0x2D) {
        if (D_8012A630(arg0, 12.0f, &messengerCanTalk_GG, angle) != 0) {
            messengerCanTalk_GG.unkEF4 |= 0x10;
            if (messengerCanTalk_GG.unkEF4 & 1) {
                if (angle > 0x800 && angle < 0x1800) {
                    messengerCanTalk_GG.unkEF4 &= ~1;
                    return 1;
                }
                messengerCanTalk_GG.unkEF4 &= ~1;
            }
        }
    } else {
        if (D_8012A630(arg0, 12.0f, &messengerCanTalk_GG, angle) != 0) {
            messengerCanTalk_GG.unkEF4 |= 0x10;
            if (messengerCanTalk_GG.unkEF4 & 1) {
                if (angle > 0x800 && angle < 0x1800) {
                    messengerCanTalk_GG.unkEF4 &= ~1;
                    return 1;
                }
                messengerCanTalk_GG.unkEF4 &= ~1;
            }
        } else {
            messengerCanTalk_GG.unkEF4 &= ~0x10;
        }
    }
    return 0;
}
#undef messengerCanTalk_GG
#undef messengerCanTalk_GC
#undef D_8012A630
#undef D_801BBBF0
#undef D_801BBBF0__messengerCanTalk
#undef func_8001EF38
#undef messengerCanTalk_Arg
#undef messengerCanTalk_Glob
#undef messengerCanTalk_Mid
#undef messengerCanTalk_Obj
#undef messengerCanTalk_Pos
#define D_8012A630 D_8012A630__messengerCanTalk
#define func_8001EF38 func_8001EF38__messengerCanTalk
#define messengerCanTalk_GC ((messengerCanTalk_Glob *)&CAT(D_801BBBF, 0))
#define messengerCanTalk_GG D_801BBBF0__messengerCanTalk
#undef CAT2
#undef CAT
#undef messengerCanTalk_GG
#undef messengerCanTalk_GC
#undef D_8012A630
#undef func_8001EF38

#define D_801BBBF0 D_801BBBF0__messengerTalkCamera
#define D_80388F60 D_80388F60__messengerTalkCamera
#define D_80388FA0 D_80388FA0__messengerTalkCamera
#define func_8001EAD0 func_8001EAD0__messengerTalkCamera
#define func_8001EB64 func_8001EB64__messengerTalkCamera
#define func_8002FC20 func_8002FC20__messengerTalkCamera
#define func_8010843C func_8010843C__messengerTalkCamera
#define func_8011AAF4 func_8011AAF4__messengerTalkCamera
#define randInt randInt__messengerTalkCamera
extern u8 D_801BBBF0[];


typedef struct messengerTalkCamera_StructPos {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[2];
    s16 angle;
} messengerTalkCamera_StructPos;

typedef struct messengerTalkCamera_StructMid {
    u8 pad0[0x2C];
    messengerTalkCamera_StructPos *pos;
} messengerTalkCamera_StructMid;

typedef struct messengerTalkCamera_StructArg {
    u8 pad0[0x24];
    messengerTalkCamera_StructMid *mid;
} messengerTalkCamera_StructArg;

typedef struct messengerTalkCamera_StructGlobal {
    u8 pad0[0xE0];
    messengerTalkCamera_StructMid *mid;
} messengerTalkCamera_StructGlobal;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f32 func_8002FC20(f32);
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 randInt(s32);
extern u8 D_80388F60[];
extern u8 D_80388FA0[];

#undef D_801BBBF0
#undef D_80388F60
#undef D_80388FA0
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8002FC20
#undef func_8010843C
#undef func_8011AAF4
#undef randInt
#define D_801BBBF0 D_801BBBF0__messengerTalkCamera_d7dbaf1b
#define D_80388F60 D_80388F60__messengerTalkCamera_d7dbaf1b
#define D_80388FA0 D_80388FA0__messengerTalkCamera_d7dbaf1b
#define func_8001EAD0 func_8001EAD0__messengerTalkCamera_d7dbaf1b
#define func_8001EB64 func_8001EB64__messengerTalkCamera_d7dbaf1b
#define func_8002FC20 func_8002FC20__messengerTalkCamera_d7dbaf1b
#define func_8010843C func_8010843C__messengerTalkCamera_d7dbaf1b
#define func_8011AAF4 func_8011AAF4__messengerTalkCamera_d7dbaf1b
#define randInt randInt__messengerTalkCamera_d7dbaf1b
#define messengerTalkCamera_StructArg messengerTalkCamera_StructArg__messengerTalkCamera_d7dbaf1b
#define messengerTalkCamera_StructGlobal messengerTalkCamera_StructGlobal__messengerTalkCamera_d7dbaf1b
#define messengerTalkCamera_StructMid messengerTalkCamera_StructMid__messengerTalkCamera_d7dbaf1b
#define messengerTalkCamera_StructPos messengerTalkCamera_StructPos__messengerTalkCamera_d7dbaf1b
#define ZP2(a, b) a##_##b
#define ZP(a, b) ZP2(a, b)
#define zB_77 D_801BBBF0_ctx77
#define ZP(a, b) ZP2(a, b)
#define ZP2(a, b) a##_##b
#define zB_77 D_801BBBF0_ctx77
#define zB_92 D_801BBBF0
extern u8 D_801BBBF0[];
#define ZP2(a, b) a##_##b
#define ZP(a, b) ZP2(a, b)
#define zB_77 D_801BBBF0_ctx77



typedef struct messengerTalkCamera_StructPos {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[2];
    s16 angle;
} messengerTalkCamera_StructPos;

typedef struct messengerTalkCamera_StructMid {
    u8 pad0[0x2C];
    messengerTalkCamera_StructPos *pos;
} messengerTalkCamera_StructMid;

typedef struct messengerTalkCamera_StructArg {
    u8 pad0[0x24];
    messengerTalkCamera_StructMid *mid;
} messengerTalkCamera_StructArg;

typedef struct messengerTalkCamera_StructGlobal {
    u8 pad0[0xE0];
    messengerTalkCamera_StructMid *mid;
} messengerTalkCamera_StructGlobal;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f32 func_8002FC20(f32);
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern s32 func_8011AAF4(u8 *, s32, s32, u8, u8, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 randInt(s32);
extern u8 D_80388F60[];
extern u8 D_80388FA0[];

s32 messengerTalkCamera(messengerTalkCamera_StructArg *arg0, u8 arg1) {
    f32 v[7];
    f32 dx;
    f32 dy;
    f32 dz;
    f32 distance;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_fs3;
    f32 var_fs4;
    f32 var_fv1;
    f32 *distancePtr;
    f32 *destZ;
    s16 angle;
    u8 count;
    s32 mode = arg1;
    messengerTalkCamera_StructPos *player;
    messengerTalkCamera_StructPos *other;
    messengerTalkCamera_StructArg *actor = arg0;

    count = 0;
    angle = randInt(0x20) << 8;
    dx = (player = actor->mid->pos,
          other = ((messengerTalkCamera_StructGlobal *)&D_801BBBF0)->mid->pos,
          player->x - other->x);
    dy = player->y - other->y;
    dz = player->z - other->z;
    distance = func_8002FC20((dx * dx) + (dy * dy) + (dz * dz));
    distancePtr = &v[0];
    var_fv1 = distance;
    if ((f64)distance < 20.0) {
        var_fv1 = 20.0f;
    }
    *distancePtr = var_fv1;
    *distancePtr += (f32)randInt(0xA);
    destZ = &v[4];
loop_3:
    switch (mode) {
    case 0:
        goto generic;
    case 1:
        player = actor->mid->pos;
        var_fs0 = player->x;
        var_fs1 = (f32)((f64)player->y + 15.0);
        var_fs2 = player->z;
        var_fs3 = (f32)((f64)var_fs1 - 5.0);
        var_fs4 = (f32)(((f64)func_8001EAD0((s16)(player->angle - 0x400)) * 20.0) + (f64)var_fs0);
        v[5] = var_fs3;
        *destZ = (f32)(((f64)func_8001EB64((s16)(actor->mid->pos->angle - 0x400)) * 20.0) + (f64)var_fs2);
        func_8011AAF4(D_80388F60, 0x170, actor, NULL, 1, 10.0f, var_fs4, var_fs3, *destZ, 10.0f, var_fs0, var_fs1, var_fs2, 0.0f, 35.0f, -1, -1);
        break;
    default:
generic:
        other = ((messengerTalkCamera_StructGlobal *)&D_801BBBF0)->mid->pos;
        player = actor->mid->pos;
        var_fs0 = (f32)((f64)(other->x + player->x) * 0.5);
        var_fs1 = (f32)(((f64)(other->y + player->y) * 0.5) + 15.0);
        var_fs2 = (f32)((f64)(other->z + player->z) * 0.5);
        var_fs4 = (*distancePtr * func_8001EAD0(angle)) + var_fs0;
        v[5] = (f32)((f64)((f32)randInt(0xA) + var_fs1) - 5.0);
        *destZ = (*distancePtr * func_8001EB64(angle)) + var_fs2;
        break;
    }
    if (func_8010843C(var_fs0, var_fs1, var_fs2, var_fs4, v[5], *destZ) == 0) {
        f32 radius = 10.0f;
        func_8011AAF4(D_80388FA0, 0x181, actor, NULL, 1, radius, var_fs4, v[5], *destZ, radius, var_fs0, var_fs1, var_fs2, 0.0f, 35.0f, -1, -1);
        return 1;
    }
    if ((angle += 0x200, ++count) < 0xA) {
        goto loop_3;
    }
    return 0;
}
#undef ZP2
#undef ZP
#undef zB_77
#undef zB_92
#undef D_801BBBF0
#undef D_80388F60
#undef D_80388FA0
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8002FC20
#undef func_8010843C
#undef func_8011AAF4
#undef randInt
#undef messengerTalkCamera_StructArg
#undef messengerTalkCamera_StructGlobal
#undef messengerTalkCamera_StructMid
#undef messengerTalkCamera_StructPos
#define D_801BBBF0 D_801BBBF0__messengerTalkCamera
#define D_80388F60 D_80388F60__messengerTalkCamera
#define D_80388FA0 D_80388FA0__messengerTalkCamera
#define func_8001EAD0 func_8001EAD0__messengerTalkCamera
#define func_8001EB64 func_8001EB64__messengerTalkCamera
#define func_8002FC20 func_8002FC20__messengerTalkCamera
#define func_8010843C func_8010843C__messengerTalkCamera
#define func_8011AAF4 func_8011AAF4__messengerTalkCamera
#define randInt randInt__messengerTalkCamera
#undef D_801BBBF0
#undef D_80388F60
#undef D_80388FA0
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8002FC20
#undef func_8010843C
#undef func_8011AAF4
#undef randInt

#define D_801BBBF0 D_801BBBF0__messengerCamReturn
#define D_801BBCD0 D_801BBCD0__messengerCamReturn
#define D_80388FE0 D_80388FE0__messengerCamReturn
#define func_8002FC20 func_8002FC20__messengerCamReturn
#define func_8011AAF4 func_8011AAF4__messengerCamReturn
#define ZP(a, b) ZP2(a, b)
#define ZP2(a, b) a##_##b
#define zB_77 D_801BBBF0_ctx77
#define zB_79 D_801BBBF0_ctx77
#define zB_87 D_801BBBF0
extern u8 D_801BBBF0[];
extern f32 func_8002FC20(f32);
extern void func_8011AAF4(u8 *, s32, void *, void *, u8, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);


typedef struct messengerCamReturn_Pos {
    u8 pad0[0x4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x20];
    f32 unk30;
    u8 pad34[4];
    f32 unk38;
    f32 unk3C;
    u8 pad40[4];
    f32 unk44;
} messengerCamReturn_Pos;

typedef struct messengerCamReturn_Mid {
    u8 pad0[0x2C];
    messengerCamReturn_Pos *pos;
} messengerCamReturn_Mid;

typedef struct messengerCamReturn_Arg {
    u8 pad0[0x24];
    messengerCamReturn_Mid *mid;
} messengerCamReturn_Arg;

typedef struct messengerCamReturn_Glob {
    u8 pad0[0xE0];
    messengerCamReturn_Mid *unkE0;
    u8 padE4[4];
    messengerCamReturn_Mid *unkE8;
} messengerCamReturn_Glob;

extern messengerCamReturn_Mid *D_801BBCD0;
extern u8 D_80388FE0[];
#define GL ((messengerCamReturn_Glob *)D_801BBBF0)

void messengerCamReturn(messengerCamReturn_Arg *arg0, s32 arg1) {
    f32 x1, y1, z1;
    f32 x2, y2, z2;

#define DX (arg0->mid->pos->x - D_801BBCD0->pos->x)
#define DY (arg0->mid->pos->y - D_801BBCD0->pos->y)
#define DZ (arg0->mid->pos->z - D_801BBCD0->pos->z)
    func_8002FC20(DX * DX + DY * DY + DZ * DZ);
    x1 = GL->unkE8->pos->unk30;
    y1 = GL->unkE0->pos->y + 25.0;
    z1 = GL->unkE8->pos->unk38;
    x2 = GL->unkE8->pos->unk3C;
    y2 = GL->unkE0->pos->y + 15.0;
    z2 = GL->unkE8->pos->unk44;
    func_8011AAF4(D_80388FE0, 0x1A2, arg0, (void *)2, 1, 1.0f, x1, y1, z1, 1.0f, x2, y2, z2, 0.0f, 35.0f, -1, -1);
}
#undef ZP
#undef ZP2
#undef zB_77
#undef zB_79
#undef zB_87
#undef GL
#undef DX
#undef DY
#undef DZ
#undef D_801BBBF0
#undef D_801BBCD0
#undef D_80388FE0
#undef func_8002FC20
#undef func_8011AAF4


struct obj055Init_Sub {
    u8 pad[0x18];
    s32 unk18;
};

struct obj055Init_Struct {
    u8 pad[0x38];
    struct obj055Init_Sub *unk38;
};

extern void gobjDestroy(void *);
extern void gobjSetMidProc(void *, void *);
extern void func_8001F74C(void *);
extern s32 func_80126CC0(void *, void *);
extern s32 func_80133A24(s32);
extern void func_80127014();
extern void obj055Main();

#define obj055Init_Struct obj055Init_Struct__obj055Init


struct obj055Init_StructSub {
    u8 pad[0x18];
    s32 unk18;
};

struct obj055Init_Struct {
    u8 pad[0x38];
    struct obj055Init_StructSub *unk38;
};

void obj055Init(struct obj055Init_Struct *arg0, s32 arg1)
{
    u16 id = arg0->unk38->unk18 & 0xFFFF;

    if (id != 0 && func_80133A24(id) != 0) {
        gobjDestroy((s32)arg0);
        return;
    }
    func_8001F74C(arg0);
    if (func_80126CC0(arg0, func_80127014) != 0) {
        gobjSetMidProc(arg0, obj055Main);
    }
}
#undef obj055Init_Struct

