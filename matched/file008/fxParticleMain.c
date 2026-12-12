/* starting point: func_801E0198 (file009), whose assembly is 91% the same as this function's */
#include "context.h"

typedef struct {
    u8 pad0[0x4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x3B];
    u8 b;
} fxParticleMain_Sub;

typedef struct {
    u8 pad0[0x30];
    fxParticleMain_Sub *sub;
} fxParticleMain_Outer;

typedef struct {
    u8 pad0[0x30];
    s32 flags;
    u8 pad34[0xC];
    f32 f40;
    f32 f44;
    f32 f48;
    u8 pad4C[0x46];
    s16 s92;
    f32 f94;
} fxParticleMain_Obj;

extern u16 D_801BCAE0;
void gobjSetPausable();
void gobjClearPausable();
void gobjDestroy();

void fxParticleMain(fxParticleMain_Obj *arg0, fxParticleMain_Outer **arg1) {
    s32 var_v1;

    if (D_801BCAE0 & 0x10) {
        gobjSetPausable();
    } else {
        gobjClearPausable();
    }
    (*arg1)->sub->x = (*arg1)->sub->x + arg0->f40;
    (*arg1)->sub->y = (*arg1)->sub->y + arg0->f44;
    (*arg1)->sub->z = (*arg1)->sub->z + arg0->f48;
    arg0->f44 = arg0->f44 + arg0->f94;
    var_v1 = (*arg1)->sub->b;
    var_v1 += arg0->s92;
    if (var_v1 < 0x18) {
        var_v1 = 0;
    }
    if (var_v1 >= 0x100) {
        var_v1 = 0xFF;
    }
    (*arg1)->sub->b = (u8) var_v1;
    if ((arg0->flags & 0x20) || (var_v1 == 0)) {
        gobjDestroy(arg0, arg1);
    }
}
