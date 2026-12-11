#include "common.h"

extern u8 D_801BBBF0[];

struct demoCamMove_Struct {
    u8 pad[0x30];
    f32 f[6];
};
struct demoCamMove_StructO {
    u8 pad[0x2C];
    struct demoCamMove_Struct *p;
};
struct demoCamMove_StructG {
    u8 pad[0xE8];
    struct demoCamMove_StructO *o;
};

extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32 a, s32 b, f32 c);
extern void demoTimerStop(s32 a, s32 b);
extern u64 demoTimerGetMicros(s32 a, s32 b);

s32 demoCamMove(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13) {
    f64 new_var;

    if (demoTimerElapsed(0, 0x1F40, arg1) != 0) {
        demoTimerStop(0, 0x1F40);
        return 1;
    }
    if (demoTimerElapsed(0, 0x1F40, arg0) != 0) {
        new_var = func_80034C24(demoTimerGetMicros(0, 0x1F40)) / 1000000.0;
        ((struct demoCamMove_StructG *)&D_801BBBF0)->o->p->f[0] = (arg5 - arg2) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg2;
        ((struct demoCamMove_StructG *)&D_801BBBF0)->o->p->f[1] = (arg6 - arg3) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg3;
        ((struct demoCamMove_StructG *)&D_801BBBF0)->o->p->f[2] = (arg7 - arg4) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg4;
        ((struct demoCamMove_StructG *)&D_801BBBF0)->o->p->f[3] = (arg11 - arg8) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg8;
        ((struct demoCamMove_StructG *)&D_801BBBF0)->o->p->f[4] = (arg12 - arg9) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg9;
        ((struct demoCamMove_StructG *)&D_801BBBF0)->o->p->f[5] = (arg13 - arg10) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg10;
    }
    return 0;
}
