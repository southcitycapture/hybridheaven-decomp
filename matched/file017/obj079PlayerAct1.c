#include "common.h"
typedef struct obj079PlayerAct1_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
    u8 pad14[0x1C];
    f32 a, b, c, d, e, f;
} obj079PlayerAct1_StructInner;
typedef struct obj079PlayerAct1_StructOuter {
    u8 pad0[0x2C];
    obj079PlayerAct1_StructInner *inner;
} obj079PlayerAct1_StructOuter;
extern obj079PlayerAct1_StructOuter *D_801BBCD0;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
void obj079CamLine186(s32 arg0, s32 arg1);


extern obj079PlayerAct1_StructOuter *D_801BBCD8;
extern const u8 D_8025DD18[];
extern f32 D_8025DD98;
extern s32 func_801C2F0C(u16, void *);
extern void gobjSetMidProc(void *, void *);
extern s32 D_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);

void obj079PlayerAct1(void *arg0, s32 arg1) {
    s32 blocked;
    f32 sine;

    sine = func_8001EAD0(D_801BBCD0->inner->angle);
    blocked = D_801C3DC8(arg0, (f32)(D_801BBCD0->inner->x - sine * 40.0), D_801BBCD0->inner->y + 20.0f,
            (f32)(D_801BBCD0->inner->z - func_8001EB64(D_801BBCD0->inner->angle) * 40.0),
            D_801BBCD0->inner->x, D_801BBCD0->inner->y + 17.0f, D_801BBCD0->inner->z, 0.200000003f, 35.0f);
    if (blocked == 0) {
        func_8011AAF4(D_8025DD18, 0x172, arg0, 2, 1, 0.0f,
            D_801BBCD8->inner->a, D_801BBCD8->inner->b, D_801BBCD8->inner->c, 0.0f,
            D_801BBCD8->inner->d, D_801BBCD8->inner->e, D_801BBCD8->inner->f, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, NULL);
        gobjSetMidProc(arg0, obj079CamLine186);
    }
}
