#include "context.h"

extern s32 func_801C80CC(f32, f32, f32, f32);
extern void playerDamageRequestAngle(s16, f32, f32, s16);

s32 obj054HitPlayer(f32 arg0, f32 arg1, f32 arg2, f32 arg3, s16 arg4, f32 arg5, f32 arg6, s16 arg7) {
    if (func_801C80CC(arg0, arg1, arg2, arg3) != 0) {
        playerDamageRequestAngle(arg4, arg5, arg6, arg7);
        return 1;
    }
    return 0;
}
