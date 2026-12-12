#include "common.h"

struct a05DemoPlayerAct4_StructB {
    u8 pad[0x12];
    s16 unk12;
};
struct a05DemoPlayerAct4_StructA {
    u8 pad[0x2C];
    struct a05DemoPlayerAct4_StructB *unk2C;
};
extern struct a05DemoPlayerAct4_StructA *D_801BBCD0;
typedef struct a05DemoPlayerAct1_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
} a05DemoPlayerAct1_StructB;
typedef struct a05DemoPlayerAct1_StructA {
    u8 pad[0x2C];
    a05DemoPlayerAct1_StructB *p;
} a05DemoPlayerAct1_StructA;
extern a05DemoPlayerAct1_StructA *D_801BBCD8;
extern u8 D_8025C1C0[];
extern void gobjSetMidProc(void *, void *);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
typedef struct a05DemoCamLineEE_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
} a05DemoCamLineEE_Struct;
void a05DemoCamLineEE(a05DemoCamLineEE_Struct *arg0, s32 arg1);
void a05DemoPlayerAct1(s32 arg0, s32 arg1) {
    s32 collision;
    f32 sp50;

    sp50 = mathSinTbl13(((a05DemoPlayerAct1_StructA *)D_801BBCD0)->p->s12);
    collision = func_801C3DC8((void *)arg0, (f32)((f64)((a05DemoPlayerAct1_StructA *)D_801BBCD0)->p->f4 - (f64)sp50 * 40.0), ((a05DemoPlayerAct1_StructA *)D_801BBCD0)->p->f8 + 20.0f,
                      (f32)((f64)((a05DemoPlayerAct1_StructA *)D_801BBCD0)->p->fC - (f64)mathCosTbl13(((a05DemoPlayerAct1_StructA *)D_801BBCD0)->p->s12) * 40.0),
                      ((a05DemoPlayerAct1_StructA *)D_801BBCD0)->p->f4, ((a05DemoPlayerAct1_StructA *)D_801BBCD0)->p->f8 + 17.0f, ((a05DemoPlayerAct1_StructA *)D_801BBCD0)->p->fC, 0.200000003f, 35.0f);
    if (collision == 0) {
        camera_changeEX(D_8025C1C0, 0xD8, (void *)arg0, 2, 1, 0.0f, D_801BBCD8->p->f30, D_801BBCD8->p->f34, D_801BBCD8->p->f38, 0.0f, D_801BBCD8->p->f3C, D_801BBCD8->p->f40, D_801BBCD8->p->f44, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        gobjSetMidProc((void *)arg0, (void *)a05DemoCamLineEE);
    }
}
