#include "context.h"

typedef struct motionModelBlendThenPlay_V { s32 x, y, z; } motionModelBlendThenPlay_V;

typedef struct motionModelBlendThenPlay_Struct {
    u8 pad0[0x91];
    u8 unk91;
    u8 pad1[2];
    u16 unk94;
    u8 pad2[2];
    motionModelBlendThenPlay_V v;
} motionModelBlendThenPlay_Struct;

s32 motionModelBlendThenPlay(motionModelBlendThenPlay_Struct *arg0, motionModelBlendThenPlay_V *arg1, u16 arg2) {
    if (motionModelIsValid(arg0) != 0) {
        arg0->unk91 = 3;
        arg0->v = *arg1;
        arg0->unk94 = arg2;
        return 1;
    }
    return 0;
}
