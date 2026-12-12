#include "context.h"

typedef struct motionModelBlend_V { s32 x, y, z; } motionModelBlend_V;

typedef struct motionModelBlend_Struct {
    u8 pad0[0x91];
    u8 unk91;
    u8 pad1[2];
    u16 unk94;
    u8 pad2[2];
    motionModelBlend_V v;
} motionModelBlend_Struct;

s32 motionModelBlend(motionModelBlend_Struct *arg0, motionModelBlend_V *arg1, u16 arg2) {
    if (motionModelIsValid(arg0) != 0) {
        arg0->unk91 = 2;
        arg0->v = *arg1;
        arg0->unk94 = arg2;
        return 1;
    }
    return 0;
}
