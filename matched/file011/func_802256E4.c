#include "common.h"
s32 battleFighterMotionId(void *arg0, u8 arg1);
void *func_80225664(void *arg0, s32 arg1, s32 arg2);


void *func_802256E4(void *arg0, s32 arg1, u8 arg2)
{
    return func_80225664(arg0, arg1, battleFighterMotionId((void *)arg1, arg2));
}
