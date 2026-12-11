#include "context.h"

extern void footstepSoundPlayer(s32, s32, s32);
extern void footstepSoundOther(s32, s32, s32);
extern s32 D_801BBCCC;

void footstepSoundBySide(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == D_801BBCCC) {
        footstepSoundPlayer(arg1, arg2, arg3);
        return;
    }
    footstepSoundOther(arg1, arg2, arg3);
}
