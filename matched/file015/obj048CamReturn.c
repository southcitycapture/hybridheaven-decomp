#include "common.h"

extern s32 D_801BBCD0;
extern u8 D_802581B8[];
typedef struct obj048CamReturn_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
} obj048CamReturn_StructB;
typedef struct obj048CamReturn_StructA {
    u8 pad[0x2C];
    obj048CamReturn_StructB *p;
} obj048CamReturn_StructA;
#define PLAYER ((obj048CamReturn_StructA *)D_801BBCD0)
extern void gobjSetMidProc(void *, void *);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801C3DC8(s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void obj048WaitPlayer();
void obj048CamReturn(s32 arg0, s32 arg1) {
    s32 hit;
    f32 sp50;

    sp50 = func_8001EAD0(PLAYER->p->s12);
    hit = func_801C3DC8(arg0, (f32)((f64)PLAYER->p->f4 - (f64)sp50 * 40.0), PLAYER->p->f8 + 20.0f,
                      (f32)((f64)PLAYER->p->fC - (f64)func_8001EB64(PLAYER->p->s12) * 40.0),
                      PLAYER->p->f4, PLAYER->p->f8 + 17.0f, PLAYER->p->fC, 0.200000003f, 35.0f);
    if (hit == 0) {
        func_8011AAF4(D_802581B8, 0x171, (void *)arg0, 2, 1, 0.0f, (*(obj048CamReturn_StructA **)((u8 *)&D_801BBCD0 + 8))->p->f30, (*(obj048CamReturn_StructA **)((u8 *)&D_801BBCD0 + 8))->p->f34, (*(obj048CamReturn_StructA **)((u8 *)&D_801BBCD0 + 8))->p->f38, 0.0f, (*(obj048CamReturn_StructA **)((u8 *)&D_801BBCD0 + 8))->p->f3C, (*(obj048CamReturn_StructA **)((u8 *)&D_801BBCD0 + 8))->p->f40, (*(obj048CamReturn_StructA **)((u8 *)&D_801BBCD0 + 8))->p->f44, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        gobjSetMidProc((void *)arg0, (void *)obj048WaitPlayer);
    }
}
