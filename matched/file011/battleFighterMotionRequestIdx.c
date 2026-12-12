#include "common.h"
s32 battleFighterMotionId(void *arg0, u8 arg1);
void *battleFighterMotionRequest(void *arg0, s32 arg1, s32 arg2);


void *battleFighterMotionRequestIdx(void *arg0, s32 arg1, u8 arg2)
{
    return battleFighterMotionRequest(arg0, arg1, battleFighterMotionId((void *)arg1, arg2));
}
