#include "context.h"

extern s32 motionModelIsValid();

typedef struct motionModelPlay_Vec {
    s32 x;
    s32 y;
    s32 z;
} motionModelPlay_Vec;

typedef struct motionModelPlay_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 unk91;
    u8 pad1[0x6];
    motionModelPlay_Vec unk98;
} motionModelPlay_Struct;

s32 motionModelPlay(motionModelPlay_Struct *arg0, motionModelPlay_Vec *arg1) {
    if (motionModelIsValid() != 0) {
        arg0->unk90 = arg0->unk90 | 2;
        arg0->unk91 = 1;
        arg0->unk98 = *arg1;
        return 1;
    }
    return 0;
}
