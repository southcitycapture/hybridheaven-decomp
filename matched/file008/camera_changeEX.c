#include "common.h"
extern f32 D_80163EE0;
typedef struct camChangeFinishInstant_StructInner {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[0x4];
    f32 unk44;
} camChangeFinishInstant_StructInner;
typedef struct camChangeFinishInstant_StructOuter {
    u8 pad0[0x2C];
    camChangeFinishInstant_StructInner *unk2C;
} camChangeFinishInstant_StructOuter;
typedef struct camChangeFinishInstant_Struct {
    u8 pad0[0xE8];
    camChangeFinishInstant_StructOuter *unkE8;
    u8 pad1[0x232 - 0xEC];
    s16 unk232;
    u8 pad2[0x254 - 0x234];
    u8 unk254;
    u8 unk255;
    u8 unk256;
    u8 pad3[0x2AD - 0x257];
    u8 unk2AD;
    u8 pad4[0x2B0 - 0x2AE];
    s32 unk2B0;
    u8 unk2B4;
    u8 unk2B5;
} camChangeFinishInstant_Struct;
extern camChangeFinishInstant_Struct gGameWork;
extern f32 func_8002FC20(f32, f32);

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

typedef struct camera_changeEX_Struct {
    u8 pad0[0x248]; s32 unk0x248; u8 pad1[8];
    u8 unk0x254, unk0x255, unk0x256; u8 pad2[0x2AD-0x257];
    u8 unk0x2AD, unk0x2AE; u8 pad3[1]; s32 unk0x2B0;
    s8 unk0x2B4; u8 unk0x2B5; u8 pad4[2]; f32 unk0x2B8;
    u8 pad5[4]; f32 unk0x2C0; u8 pad6[8]; f32 unk0x2CC;
    u8 pad7[8]; f32 unk0x2D8; u8 pad8[4]; f32 unk0x2E0;
    u8 pad9[4]; f32 unk0x2E8; u8 pad10[8]; f32 unk0x2F4;
    u8 pad11[8]; f32 unk0x300; u8 pad12[4]; f32 unk0x308;
    u8 pad13[4]; f32 unk0x310; u8 pad14[4]; s16 unk0x318;
    u8 pad15[2]; s16 unk0x31C;
} camera_changeEX_Struct;
#define F(o) (((camera_changeEX_Struct *)&gGameWork)->unk##o)
#define A4 (*((u8 *)&arg4 + 3))
#define IN(o) (*(f32 *)((u8 *)gGameWork.unkE8->unk2C + (o)))
extern f32 D_80163EF4;
extern f32 D_80163EF8;

s32 camera_changeEX(void *arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13, f32 arg14, s16 arg15, s16 arg16)
{
    f32 var_ft4_2, var_ft4, x, y;
    s32 sp1C;
    f32 z, var_fv0;
    extern f32 D_80163EEC;
    extern f32 D_80163EF0;
    extern f32 D_80163EE8[];
#define ARG_FROM_HOME(i) (((f32 *)&arg4)[(i)-4])
    do {
        if (gGameWork.unk2B0 != 0 && arg2 != gGameWork.unk2B0) return 2;
    } while (0);
    F(0x2AE) = arg3;
    sp1C = A4;
    if (sp1C == 1) F(0x2B4) = 0;
    if (F(0x2B4) == 0) F(0x2B5) = A4;
    if (F(0x2B5) == 2) {
        if ((arg5 == 4294967296.0f) && (arg9 == 4294967296.0f)) {
            F(0x2E0) = 0.0f;
            F(0x2B8) = F(0x2E0);
        } else if ((arg5 == 4294967296.0f) && (arg9 != 4294967296.0f)) {
            if (arg9 != F(0x2E0) || arg10 != F(0x2E8) || arg11 != F(0x2F4) || arg12 != F(0x300)) goto compute_first;
#define CHANGED5 (D_80163EF4 != ARG_FROM_HOME(5) || arg6 != F(0x2C0) || arg7 != F(0x2CC) || arg8 != F(0x2D8))
            if (CHANGED5) {
compute_first:
                if (!((f64)ABSF(arg9) < 1e-6)) {
                    x = IN(0x3C) - arg10;
                    y = IN(0x40) - arg11;
                    z = IN(0x44) - arg12;
                    var_ft4 = func_8002FC20(x*x + y*y + z*z, z) / arg9;
                } else var_ft4 = 0.0f;
            } else var_ft4 = D_80163EE8[2];
            if (var_ft4 != D_80163EF0 || CHANGED5) {
                if (var_ft4 < 0.0f) var_fv0 = -var_ft4; else var_fv0 = var_ft4;
                if (!((f64)var_fv0 < 1e-6)) {
                    x = IN(0x30) - arg6;
                    y = IN(0x34) - arg7;
                    z = IN(0x38) - arg8;
                    F(0x2B8) = func_8002FC20(x*x + y*y + z*z, z) / var_ft4;
                } else F(0x2B8) = 0.0f;
                D_80163EF0 = var_ft4;
            }
            F(0x2E0) = arg9;
        } else if (arg5 != 4294967296.0f && arg9 == 4294967296.0f) {
#define CHANGED9 (D_80163EF8 != ARG_FROM_HOME(9) || arg10 != F(0x2E8) || arg11 != F(0x2F4) || arg12 != F(0x300))
            if (arg5 != F(0x2B8) || arg6 != F(0x2C0) || arg7 != F(0x2CC) || arg8 != F(0x2D8) || CHANGED9) {
                if (arg5 < 0.0f) var_fv0 = -arg5; else var_fv0 = arg5;
                if (!((f64)var_fv0 < 1e-6)) {
                    x = IN(0x30) - arg6;
                    y = IN(0x34) - arg7;
                    z = IN(0x38) - arg8;
                    var_ft4_2 = func_8002FC20(x*x + y*y + z*z, z) / arg5;
                } else var_ft4_2 = 0.0f;
            } else var_ft4_2 = D_80163EE8[1];
            if (var_ft4_2 != D_80163EEC || CHANGED9) {
                if (var_ft4_2 < 0.0f) var_fv0 = -var_ft4_2; else var_fv0 = var_ft4_2;
                if (!((f64)var_fv0 < 1e-6)) {
                    x = IN(0x3C) - arg10;
                    y = IN(0x40) - arg11;
                    z = IN(0x44) - arg12;
                    F(0x2E0) = func_8002FC20(x*x + y*y + z*z, z) / var_ft4_2;
                } else F(0x2E0) = 0.0f;
                D_80163EEC = var_ft4_2;
            }
            F(0x2B8) = arg5;
        } else {
            F(0x2B8) = arg5;
            F(0x2E0) = arg9;
        }
        D_80163EF4 = arg5;
        D_80163EF8 = arg9;
    }
    F(0x2C0) = arg6;
    F(0x2CC) = arg7;
    F(0x2D8) = arg8;
    F(0x2E8) = arg10;
    F(0x2F4) = arg11;
    F(0x300) = arg12;
    F(0x308) = arg13;
    F(0x310) = arg14;
    F(0x318) = arg15;
    F(0x31C) = arg16;
    if (F(0x2B4) == 0) {
        F(0x2AD) = 1; F(0x2B5) = A4; F(0x2B0) = arg2;
        if (arg2 != F(0x248)) { F(0x254) = 0; F(0x255) = 0; F(0x256) = 0; }
        if (sp1C == 1) return 0;
        F(0x2B4) = 1; D_80163EE0 = 0.0f;
    } else if (arg2 == F(0x2B0)) {
        if (F(0x2AD) == 0) { F(0x2B4) = 0; F(0x2B0) = 0; }
    } else return 2;
    return F(0x2B4);
}
