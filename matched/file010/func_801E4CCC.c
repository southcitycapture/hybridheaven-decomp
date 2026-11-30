#include "common.h"
typedef struct { u16 *p0; s32 *p4; } func_801E4AA0_T;
extern func_801E4AA0_T *D_80171CEC[];
typedef struct { u8 pad[0xF32]; u8 b[4]; } func_801E4AA0_G;
extern func_801E4AA0_G D_801BBBF0;
extern s32 func_8000522C();
typedef struct { u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[2]; s16 s12; } func_801E4AA0_F;
typedef struct { u8 pad0[0x30]; func_801E4AA0_F *p30; } func_801E4AA0_B;
typedef struct { u8 pad0[0x10]; u32 w10; u32 w14; } func_801E4AA0_C;
typedef struct { u8 pad0[0x24]; func_801E4AA0_B *p24; u8 pad28[4]; u32 w2C; u8 pad30[6]; u16 h36; func_801E4AA0_C *p38; u8 pad3C[0x38]; s32 w74; f32 f78; f32 f7C; f32 f80; s16 s84; s16 s86; s16 s88; } func_801E4AA0_A;
typedef struct { u8 pad0[0x18]; f32 f18; f32 f1C; f32 f20; s32 w24; u8 pad28[8]; void *p30; u8 pad34[0x18]; u8 b4C; u8 b4D; u8 b4E; u8 b4F; } func_801E4AA0_E;
typedef struct { u8 pad0[0x22]; u8 b22; u8 pad23[0xD]; func_801E4AA0_E *p30; } func_801E4AA0_D;

extern f32 func_8001518C(f32);
extern f32 func_80029280(f32);
extern f32 func_8002FC20(f32);
extern f32 func_80032720(f32);
extern s32 func_80126944();
extern u8 D_801BCAE0[];
extern u8 D_801BCC21;
typedef struct { func_801E4AA0_A base; u8 pad[4]; f32 f90; } func_801E4CCC_StructA;
typedef struct { func_801E4AA0_D **out; } func_801E4CCC_StructOut;

void func_801E4CCC(func_801E4CCC_StructA *arg0, func_801E4CCC_StructOut arg1) {
    f32 sp44;
    f32 sp40;
    f32 sp28;
    f32 norm;
    s32 flags;
    s32 result;

    if (((func_80126944() == 1) && (D_801BCC21 == 0xE)) || (func_80126944() != 1) || ((flags = (arg0->base.p38->w14 >> 16) & 0xFF) == 0)) {
        result = func_8000522C(*D_80171CEC[arg0->base.h36]->p0, D_80171CEC[arg0->base.h36]->p4[arg0->base.p38->w14 >> 24]);
        arg0->base.w74 = result;
    } else {
        result = func_8000522C(*D_80171CEC[arg0->base.h36]->p0, D_80171CEC[arg0->base.h36]->p4[flags]);
    }
    arg0->base.w74 = result;
    flags = arg0->base.p38->w10;
    if (flags & 0x200) {
        arg0->f90 = (f32) ((f64) arg0->f90 + (0.03));
        sp44 = (func_80029280(func_8001518C(arg0->f90)) * 40.0f) + 40.0f;
        sp28 = 40.0f;
        sp40 = (func_80032720(func_8001518C(arg0->f90)) * 40.0f) + 40.0f;
        norm = func_8002FC20(sp44 * sp44 + sp40 * sp40 + sp28 * sp28);
        D_801BCAE0[0x36] = (s32) ((sp44 / norm) * 100.0f);
        D_801BCAE0[0x37] = (s32) ((sp40 / func_8002FC20(sp44 * sp44 + sp40 * sp40 + sp28 * sp28)) * 100.0f);
        D_801BCAE0[0x38] = (s32) ((sp28 / func_8002FC20(sp44 * sp44 + sp40 * sp40 + sp28 * sp28)) * 100.0f);
        flags = arg0->base.p38->w10;
    }
    if (flags & 1) {
        (*arg1.out)->p30->b4C = D_801BBBF0.b[0];
        (*arg1.out)->p30->b4D = D_801BBBF0.b[1];
        (*arg1.out)->p30->b4E = D_801BBBF0.b[2];
        (*arg1.out)->p30->b4F = D_801BBBF0.b[3];
    }
}
