#include "common.h"
extern void gobjSetMidProc(void *, s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
void obj053Idle(s32 arg0, s32 arg1);


typedef struct obj053PlayerAct1_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
} obj053PlayerAct1_StructB;
typedef struct obj053PlayerAct1_StructA {
    u8 pad[0x2C];
    obj053PlayerAct1_StructB *p;
} obj053PlayerAct1_StructA;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_801C3DC8(s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void func_801FBB20(void);
extern void func_800208C4(s32);
extern obj053PlayerAct1_StructA *D_801BBCD0[];
extern const u8 D_802589C0[];
extern f32 D_80258B90;

void obj053PlayerAct1(s32 arg0, s32 arg1) {
    s32 status;
    f32 sinAngle;

    sinAngle = func_8001EAD0(D_801BBCD0[0]->p->s12);
    status = func_801C3DC8(arg0, (f32)((f64)D_801BBCD0[0]->p->f4 - (f64)sinAngle * 40.0), D_801BBCD0[0]->p->f8 + 20.0f,
                      (f32)((f64)D_801BBCD0[0]->p->fC - (f64)func_8001EB64(D_801BBCD0[0]->p->s12) * 40.0),
                      D_801BBCD0[0]->p->f4, D_801BBCD0[0]->p->f8 + 17.0f, D_801BBCD0[0]->p->fC, D_80258B90, 35.0f);
    if (status == 0) {
        func_8011AAF4(D_802589C0, 0x3A7, (void *)arg0, 2, 1, 0.0f, D_801BBCD0[2]->p->f30, D_801BBCD0[2]->p->f34, D_801BBCD0[2]->p->f38, 0.0f, D_801BBCD0[2]->p->f3C, D_801BBCD0[2]->p->f40, D_801BBCD0[2]->p->f44, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        func_801FBB20();
        func_800208C4(0x26);
        func_800208C4(0x31);
        gobjSetMidProc((void *)arg0, (void *)obj053Idle);
    }
}
