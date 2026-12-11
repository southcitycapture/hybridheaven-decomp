#include "common.h"
typedef struct obj060PlayerAct1_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
} obj060PlayerAct1_StructB;
typedef struct obj060PlayerAct1_StructA {
    u8 pad[0x2C];
    obj060PlayerAct1_StructB *p;
} obj060PlayerAct1_StructA;
extern void obj060Idle(s32 arg0, s32 arg1);


struct obj060PlayerAct1_StructCamera {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
};
struct obj060PlayerAct1_StructCameraObj {
    u8 pad[0x2C];
    struct obj060PlayerAct1_StructCamera *p;
};
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern void func_801FBB20(void);
extern void func_800208C4(s32);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern struct obj060PlayerAct1_StructA *D_801BBCD0;
extern struct obj060PlayerAct1_StructA *D_801BBCD8;
#define SUBJECT (((struct obj060PlayerAct1_StructCameraObj *)D_801BBCD0)->p)
#define CAMERA (((struct obj060PlayerAct1_StructCameraObj *)D_801BBCD8)->p)
extern f32 D_802592F8;
extern u8 D_8025922C__load_obj060PlayerAct1[];

void obj060PlayerAct1(void *arg0, s32 arg1) {
    s32 status;
    f32 sine;

    sine = func_8001EAD0(SUBJECT->s12);
    status = func_801C3DC8(arg0, (f32)((f64)SUBJECT->f4 - (f64)sine * 30.0), SUBJECT->f8 + 20.0f,
                      (f32)((f64)SUBJECT->fC - (f64)func_8001EB64(SUBJECT->s12) * 30.0),
                      SUBJECT->f4, SUBJECT->f8 + 17.0f, SUBJECT->fC, D_802592F8, 35.0f);
    if (status == 0) {
        func_8011AAF4(D_8025922C__load_obj060PlayerAct1, 0x15E, arg0, 2, 1, 0.0f, CAMERA->f30, CAMERA->f34, CAMERA->f38, 0.0f, CAMERA->f3C, CAMERA->f40, CAMERA->f44, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        func_801FBB20();
        func_800208C4(0x26);
        func_800208C4(0x27);
        func_800208C4(0x28);
        func_800208C4(0x29);
        gobjSetMidProc(arg0, obj060Idle);
    }
}
