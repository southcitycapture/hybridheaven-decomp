#include "context.h"

typedef struct motionModelStatePlay_Vec {
    s32 x;
    s32 y;
    s32 z;
} motionModelStatePlay_Vec;

typedef struct motionModelStatePlay_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x90 - 0x60];
    u8 unk90;
    u8 unk91;
    u8 pad2[0x98 - 0x92];
    motionModelStatePlay_Vec unk98;
} motionModelStatePlay_Struct;

s32 motionPlay(s32, s32);
extern s32 humanoidSetNodesMotion();

s32 motionModelStatePlay(motionModelStatePlay_Struct *arg0, s32 arg1) {
    if (arg0->unk90 & 2) {
        humanoidSetNodesMotion(arg1, arg0->unk98, 0xFFFFFF);
        arg0->unk90 = (u8) (arg0->unk90 & 0xFFFD);
    }
    if (motionPlay(arg1, arg0->unk5C) != 0) {
        arg0->unk91 = 0;
        return 0;
    }
    return 1;
}
