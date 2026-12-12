#include "context.h"

extern s32 objTurnToPoint(s32, s32, s32, s16);

s32 objTurnToPlayer(s32 arg0, s16 arg1) {
    struct objAngleToPlayer_Vec *temp_v0;

    temp_v0 = D_801BBCD0->vec;
    return objTurnToPoint(arg0, *(s32 *)&temp_v0->x, *(s32 *)&temp_v0->y, arg1);
}
