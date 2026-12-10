#include "context.h"

typedef struct cam_rail_main_StructF {
    u8 pad0[0x4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad10[0x14];
    f32 f24;
    f32 f28;
    u8 pad2C[0x4];
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
} cam_rail_main_StructF;

typedef struct cam_rail_main_StructO {
    u8 pad0[0x24];
    struct cam_rail_main_StructO *o24;
    u8 pad28[0x4];
    cam_rail_main_StructF *p2C;
} cam_rail_main_StructO;

typedef struct cam_rail_main_StructG {
    u8 pad0[0xE0];
    cam_rail_main_StructO *oE0;
    u8 padE4[4];
    cam_rail_main_StructO *oE8;
    u8 padEC[0x29C - 0xEC];
    f32 f29C;
    f32 f2A0;
    u8 pad2A4[0x2AD - 0x2A4];
    u8 u2AD;
    u8 pad2AE[0x2B5 - 0x2AE];
    u8 u2B5;
    u8 pad2B6[0x1048 - 0x2B6];
    cam_rail_main_StructO *o1048;
} cam_rail_main_StructG;

#define G_80115734 ((cam_rail_main_StructG *)D_801BBBF0)

extern u8 D_80115734[];
extern f32 D_80163B9C;
extern f32 D_80163BA0;
extern f32 D_80163BA4;

extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s16 func_8001EF38(f32, f32);
extern f32 func_8002FC20(f32, s32, s32);
extern void camGetViewAngles(s16 *, s16 *);
extern void camGetRoll(s16 *);
extern void camUpFromRoll(s16, s16, s16, f32 *, f32 *, f32 *);
extern void camUpdateControlYaw(f32, f32);

void cam_rail_main(s32 arg0, s32 arg1) {
    s16 sp56;
    s16 sp54;
    s16 sp52;
    f32 var_ft5;
    f32 var_ft4;
    s16 sp46;
    s16 d;
    s16 a1;
    f32 sp3C;
    cam_rail_main_StructF *pv1;
#define sa0 arg0
#define var_a0 arg0
#define a0b arg0

    G_80115734->oE8->p2C->f24 = G_80115734->f29C;
    G_80115734->oE8->p2C->f28 = G_80115734->f2A0;
    if (G_80115734->u2AD != 0) {
        if (G_80115734->u2B5 == 1) {
            camSetSlotInstant(1);
            camChangeFinishInstant();
        } else if (G_80115734->u2B5 == 2) {
            camMoveSmoothOrFinish(arg0, camRailSmoothSwitch, D_80115734);
            return;
        } else {
            G_80115734->u2AD = 0;
            G_80115734->u2B5 = 0;
        }
    }
    camGetRoll(&sp52);
    if (G_80115734->o1048 != NULL) {
        var_ft5 = G_80115734->o1048->o24->p2C->f4;
    } else {
        var_ft5 = G_80115734->oE0->p2C->f4;
    }
    if (G_80115734->o1048 != NULL) {
        var_ft4 = G_80115734->o1048->o24->p2C->fC;
    } else {
        var_ft4 = G_80115734->oE0->p2C->fC;
    }
    G_80115734->oE8->p2C->f30 = 125.0f;
    G_80115734->oE8->p2C->f34 = G_80115734->oE0->p2C->f8 + 3.0f;
    if (G_80115734->oE0->p2C->fC < var_ft4) {
        var_a0 = -1;
    } else {
        var_a0 = 1;
    }
    G_80115734->oE8->p2C->f38 = (f32)(var_a0 * 30) + G_80115734->oE0->p2C->fC;
    G_80115734->oE8->p2C->f3C = (G_80115734->oE0->p2C->f4 + var_ft5) * 0.5;
    G_80115734->oE8->p2C->f40 = G_80115734->oE0->p2C->f8 + 17.0f;
    G_80115734->oE8->p2C->f44 = (G_80115734->oE0->p2C->fC + var_ft4) * 0.5;
    sp46 = func_8001EF38(G_80115734->oE0->p2C->fC - G_80115734->oE8->p2C->f38, G_80115734->oE0->p2C->f4 - G_80115734->oE8->p2C->f30);
#define v1 G_80115734->oE8->p2C
    d = sp46 - func_8001EF38(v1->f44 - v1->f38, v1->f3C - v1->f30);
    if (d & 0x1000) {
        a1 = (d & 0x1FFF) - 0x2000;
    } else {
        a1 = d & 0x1FFF;
    }
    if (a1 < 0) {
        a0b = -a1;
    } else {
        a0b = a1;
    }
    if (a0b > 0x180) {
        sp3C = func_8002FC20((v1->f30 - v1->f3C) * (v1->f30 - v1->f3C) + (v1->f38 - v1->f44) * (v1->f38 - v1->f44), a1, sp46);
        if (a1 < 0) {
            G_80115734->oE8->p2C->f3C = func_8001EB64(sp46 + 0x180) * sp3C + G_80115734->oE8->p2C->f30;
            G_80115734->oE8->p2C->f44 = func_8001EAD0(sp46 + 0x180) * sp3C + G_80115734->oE8->p2C->f38;
        } else {
            G_80115734->oE8->p2C->f3C = func_8001EB64(sp46 - 0x180) * sp3C + G_80115734->oE8->p2C->f30;
            G_80115734->oE8->p2C->f44 = func_8001EAD0(sp46 - 0x180) * sp3C + G_80115734->oE8->p2C->f38;
        }
    }
    camUpdateControlYaw(D_80163B9C, D_80163BA4);
    pv1 = G_80115734->oE0->p2C;
    D_80163B9C = pv1->f4;
    D_80163BA0 = pv1->f8;
    D_80163BA4 = pv1->fC;
    camGetViewAngles(&sp56, &sp54);
    camUpFromRoll(sp56, sp54, sp52, &v1->f48, &v1->f4C, &v1->f50);
}
