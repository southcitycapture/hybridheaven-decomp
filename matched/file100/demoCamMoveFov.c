#include "common.h"
struct demoCamAddEye_Inner {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demoCamAddEye_Outer {
    u8 pad[0x2C];
    struct demoCamAddEye_Inner *unk2C;
};
struct demoCamAddEye_Glob {
    u8 pad[0xE8];
    struct demoCamAddEye_Outer *unkE8;
};
extern struct demoCamAddEye_Glob D_801BBBF0;
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32 a, s32 b, f32 c);
extern void demoTimerStop(s32 a, s32 b);
extern u64 demoTimerGetMicros(s32 a, s32 b);


struct demoCamMoveFov_Struct { u8 pad[0x1C]; f32 unk1C; u8 pad2[0x10]; f32 unk30; f32 unk34; f32 unk38; f32 unk3C; f32 unk40; f32 unk44; };
struct demoCamMoveFov_Outer { u8 pad[0x2C]; struct demoCamMoveFov_Struct *unk2C; };
extern const f64 D_8038DD08;

s32 demoCamMoveFov(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13, f32 arg14, f32 arg15) {
    f64 new_var;

    if (demoTimerElapsed(0, 0x1F40, arg1) != 0) {
        demoTimerStop(0, 0x1F40);
        return 1;
    }
    if (demoTimerElapsed(0, 0x1F40, arg0) != 0) {
        new_var = func_80034C24(demoTimerGetMicros(0, 0x1F40)) / 1000000.0;
        ((struct demoCamMoveFov_Outer *)D_801BBBF0.unkE8)->unk2C->unk30 = (arg5 - arg2) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg2;
        ((struct demoCamMoveFov_Outer *)D_801BBBF0.unkE8)->unk2C->unk34 = (arg6 - arg3) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg3;
        ((struct demoCamMoveFov_Outer *)D_801BBBF0.unkE8)->unk2C->unk38 = (arg7 - arg4) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg4;
        ((struct demoCamMoveFov_Outer *)D_801BBBF0.unkE8)->unk2C->unk3C = (arg11 - arg8) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg8;
        ((struct demoCamMoveFov_Outer *)D_801BBBF0.unkE8)->unk2C->unk40 = (arg12 - arg9) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg9;
        ((struct demoCamMoveFov_Outer *)D_801BBBF0.unkE8)->unk2C->unk44 = (arg13 - arg10) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg10;
        ((struct demoCamMoveFov_Outer *)D_801BBBF0.unkE8)->unk2C->unk1C = (arg15 - arg14) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg14;
    }
    return 0;
}
