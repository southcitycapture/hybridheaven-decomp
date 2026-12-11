#include "common.h"

extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct2C {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo16Cut0Task4Thread0Act8Wait_Struct2C;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct24 {
    u8 pad0[0x2C];
    demo16Cut0Task4Thread0Act8Wait_Struct2C *unk2C;
} demo16Cut0Task4Thread0Act8Wait_Struct24;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct8 {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act8Wait_Struct24 *unk24;
} demo16Cut0Task4Thread0Act8Wait_Struct8;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct0 {
    u8 pad0[0x8];
    demo16Cut0Task4Thread0Act8Wait_Struct8 *unk8;
} demo16Cut0Task4Thread0Act8Wait_Struct0;
typedef struct demo16Cut0Task4Thread0Act8Wait_Global {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act8Wait_Struct0 *unk24;
} demo16Cut0Task4Thread0Act8Wait_Global;
extern struct demo16Cut0Task4Thread0Act8Wait_Global func_801DAAF0;
s32 demo16Cut0Task4Thread1Act3(s32 arg0, s32 arg1) {
    if (demoTimerElapsed(4, 1, 2.5f) != 0) {
        demoTimerStop(4, 1);
        return 4;
    }
    ((GObj *)func_801DAAF0.unk24)->child->child->dobjs->ndata->y = (f32) ((((f32) (func_80034C24(demoTimerGetMicros(4, 1)) / 1000000.0) / 2.5f) * 13.0f) + -32.0f);
    return 3;
}
