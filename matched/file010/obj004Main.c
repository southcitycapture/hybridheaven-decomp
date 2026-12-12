#include "common.h"
typedef struct { u16 *p0; s32 *p4; } obj004Init_T;
extern obj004Init_T *gKindTable[];
typedef struct { u8 pad[0xF32]; u8 b[4]; } obj004Init_G;
extern obj004Init_G gGameWork;
extern s32 resSegToAddr();
typedef struct { u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[2]; s16 s12; } obj004Init_F;
typedef struct { u8 pad0[0x30]; obj004Init_F *p30; } obj004Init_B;
typedef struct { u8 pad0[0x10]; u32 w10; u32 w14; } obj004Init_C;
typedef struct { u8 pad0[0x24]; obj004Init_B *p24; u8 pad28[4]; u32 w2C; u8 pad30[6]; u16 h36; obj004Init_C *p38; u8 pad3C[0x38]; s32 w74; f32 f78; f32 f7C; f32 f80; s16 s84; s16 s86; s16 s88; } obj004Init_A;
typedef struct { u8 pad0[0x18]; f32 f18; f32 f1C; f32 f20; s32 w24; u8 pad28[8]; void *p30; u8 pad34[0x18]; u8 b4C; u8 b4D; u8 b4E; u8 b4F; } obj004Init_E;
typedef struct { u8 pad0[0x22]; u8 b22; u8 pad23[0xD]; obj004Init_E *p30; } obj004Init_D;

extern f32 mathWrapDeg360(f32);
extern f32 func_80029280(f32);
extern f32 func_8002FC20(f32);
extern f32 func_80032720(f32);
extern s32 battleIsActive();
extern u8 D_801BCAE0[];
extern u8 D_801BCC21;
typedef struct { obj004Init_A base; u8 pad[4]; f32 f90; } obj004Main_StructA;
typedef struct { obj004Init_D **out; } obj004Main_StructOut;

void obj004Main(obj004Main_StructA *arg0, obj004Main_StructOut arg1) {
    f32 sp44;
    f32 sp40;
    f32 sp28;
    f32 norm;
    s32 flags;
    s32 result;

    if (((battleIsActive() == 1) && (D_801BCC21 == 0xE)) || (battleIsActive() != 1) || ((flags = (arg0->base.p38->w14 >> 16) & 0xFF) == 0)) {
        result = resSegToAddr(*gKindTable[arg0->base.h36]->p0, gKindTable[arg0->base.h36]->p4[arg0->base.p38->w14 >> 24]);
        arg0->base.w74 = result;
    } else {
        result = resSegToAddr(*gKindTable[arg0->base.h36]->p0, gKindTable[arg0->base.h36]->p4[flags]);
    }
    arg0->base.w74 = result;
    flags = arg0->base.p38->w10;
    if (flags & 0x200) {
        arg0->f90 = (f32) ((f64) arg0->f90 + (0.03));
        sp44 = (func_80029280(mathWrapDeg360(arg0->f90)) * 40.0f) + 40.0f;
        sp28 = 40.0f;
        sp40 = (func_80032720(mathWrapDeg360(arg0->f90)) * 40.0f) + 40.0f;
        norm = func_8002FC20(sp44 * sp44 + sp40 * sp40 + sp28 * sp28);
        D_801BCAE0[0x36] = (s32) ((sp44 / norm) * 100.0f);
        D_801BCAE0[0x37] = (s32) ((sp40 / func_8002FC20(sp44 * sp44 + sp40 * sp40 + sp28 * sp28)) * 100.0f);
        D_801BCAE0[0x38] = (s32) ((sp28 / func_8002FC20(sp44 * sp44 + sp40 * sp40 + sp28 * sp28)) * 100.0f);
        flags = arg0->base.p38->w10;
    }
    if (flags & 1) {
        (*arg1.out)->p30->b4C = gGameWork.b[0];
        (*arg1.out)->p30->b4D = gGameWork.b[1];
        (*arg1.out)->p30->b4E = gGameWork.b[2];
        (*arg1.out)->p30->b4F = gGameWork.b[3];
    }
}
