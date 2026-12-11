#include "common.h"

extern s32 demo03Strip1122Create(s32 arg0, void *arg1, void *arg2, void *arg3, void *arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8);
extern s32 demo02Actor11BGetObj(void);
extern s32 demo02Actor11BGetDobjs(void);
extern u8 *demo02Actor11BGetNode15Pos(void);
extern u8 D_801D52AC[];

s32 demo03Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    demo03Strip1122Create(0, demo02Actor11BGetObj, demo02Actor11BGetDobjs, demo02Actor11BGetNode15Pos, D_801D52AC, 0.0f, 1.0f, 0.0f, 0.0f);
    return 2;
}
