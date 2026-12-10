#include "context.h"

extern u16 modelPlayVoice(s32, volatile u16);
extern void humanoidSetNode19Motion(s32 arg0, s32 arg1, u8 arg2);

void modelPlayVoiceResetExtra(s32 arg0, s32 arg1, u16 arg2) {
    humanoidSetNode19Motion(arg0, arg1, 1);
    modelPlayVoice(arg0, arg2);
}
