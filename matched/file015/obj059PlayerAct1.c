#include "common.h"
extern void func_800208C4(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
typedef struct obj059PlayerAct1_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
} obj059PlayerAct1_StructB;
typedef struct obj059PlayerAct1_StructA {
    u8 pad[0x2C];
    obj059PlayerAct1_StructB *p;
} obj059PlayerAct1_StructA;

extern void gobjDestroy(s32);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_801C3DC8(s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void func_801FBB20(void);
extern obj059PlayerAct1_StructA *D_801BBCD0;
extern obj059PlayerAct1_StructA *D_801BBCD8;
extern u8 D_80258CC0[];

void obj059PlayerAct1(s32 arg0, s32 arg1) {
    s32 result;
    f32 sinYaw;

    sinYaw = func_8001EAD0(D_801BBCD0->p->s12);
    result = func_801C3DC8(arg0, (f32)((f64)D_801BBCD0->p->f4 - (f64)sinYaw * 20.0), D_801BBCD0->p->f8 + 20.0f,
                      (f32)((f64)D_801BBCD0->p->fC - (f64)func_8001EB64(D_801BBCD0->p->s12) * 20.0),
                      D_801BBCD0->p->f4, D_801BBCD0->p->f8 + 17.0f, D_801BBCD0->p->fC, 0.200000003f, 35.0f);
    if (result == 0) {
        func_8011AAF4(D_80258CC0, 0x1CB, arg0, 2, 1, 0.0f, D_801BBCD8->p->f30, D_801BBCD8->p->f34, D_801BBCD8->p->f38, 0.0f, D_801BBCD8->p->f3C, D_801BBCD8->p->f40, D_801BBCD8->p->f44, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        func_801FBB20();
        func_800208C4(0x26);
        func_800208C4(0x33);
        gobjDestroy(arg0);
    }
}
