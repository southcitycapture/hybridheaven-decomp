#include "context.h"

typedef struct motionModelStateBlend_StructVec {
    s32 x;
    s32 y;
    s32 z;
} motionModelStateBlend_StructVec;

typedef struct motionModelStateBlend_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x91 - 0x60];
    u8 unk91;
    u8 pad2[2];
    u16 unk94;
    u8 pad3[2];
    motionModelStateBlend_StructVec unk98;
} motionModelStateBlend_Struct;

extern s32 motionBlendToAll();

s32 motionModelStateBlend(motionModelStateBlend_Struct *arg0, s32 arg1) {
    if (motionBlendToAll(arg1, arg0->unk5C, arg0->unk98, arg0->unk94) != 0) {
        arg0->unk91 = 0;
        return 0;
    }
    return 1;
}
