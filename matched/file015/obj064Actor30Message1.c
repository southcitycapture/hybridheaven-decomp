#include "context.h"

typedef struct obj064Actor30Message1_Struct { u8 pad[0x5C]; s32 unk5C; } obj064Actor30Message1_Struct;
typedef struct obj064Actor30Message1_Glob { u8 pad[0x1E8]; f32 f[6]; } obj064Actor30Message1_Glob;
typedef struct obj064Actor30Message1_Vec { s32 a; s32 b; s32 c; } obj064Actor30Message1_Vec;
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void gobjSetMidProc(void *, void *);
extern void func_800179B0(void *);
extern void func_801339D0(s32);
extern s32 func_80133A24(s32);
extern const u8 D_80259BFC[];
extern obj064Actor30Message1_Vec D_80254AC4;
extern u8 D_80254CE0[];
extern f32 D_8025A090;
extern f32 D_8025A094;
extern f32 D_8025A098;
extern f32 D_8025A09C;
extern f32 D_8025A0A0;
extern u8 obj064Actor30WaitMessage[];

extern const f32 D_8025A090__load_obj064Actor30Message1;
extern const f32 D_8025A094__load_obj064Actor30Message1;
extern const f32 D_8025A098__load_obj064Actor30Message1;
extern const f32 D_8025A09C__load_obj064Actor30Message1;
extern const f32 D_8025A0A0__load_obj064Actor30Message1;
void obj064Actor30Message1(obj064Actor30Message1_Struct *arg0, s32 arg1) {
    extern s32 func_80010550();
    obj064Actor30Message1_Glob *g;
    s32 t = arg0->unk5C;

    func_80010550(arg1, t);
    if (func_80133A24(0x73) != 0) {
        func_801339D0(0x73);
        g = (obj064Actor30Message1_Glob *)&D_801BBBF0;
        g->f[0] = 43.9f;
        g->f[1] = (-120.3f);
        g->f[2] = 401.9f;
        g->f[3] = 27.5f;
        g->f[4] = (-115.6f);
        g->f[5] = 405.4f;
        func_8011AAF4(D_80259BFC, 0x3B0, arg0, 0, 1, 0.0f, g->f[0], g->f[1], g->f[2], 0.0f, g->f[3], g->f[4], g->f[5], 0.0f, 35.0f, -1, -1);
        func_8013A1B4(arg1, D_80254AC4, 0xFFFFFF);
        func_800179B0(D_80254CE0);
        gobjSetMidProc(arg0, obj064Actor30WaitMessage);
    }
}
