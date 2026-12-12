#include "common.h"

typedef struct motionModelSetPos_Vec {
    s32 pad0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} motionModelSetPos_Vec;

typedef struct motionModelSetPos_Mid {
    u8 pad0[0x2C];
    motionModelSetPos_Vec *unk2C;
} motionModelSetPos_Mid;

typedef struct motionModelSetPos_Struct {
    u8 pad0[0x24];
    motionModelSetPos_Mid *unk24;
} motionModelSetPos_Struct;

extern s32 motionModelIsValid();

s32 motionModelSetPos(motionModelSetPos_Struct *arg0, f32 arg1, f32 arg2, f32 arg3) {
    if (motionModelIsValid() != 0) {
        arg0->unk24->unk2C->unk4 = arg1;
        arg0->unk24->unk2C->unk8 = arg2;
        arg0->unk24->unk2C->unkC = arg3;
        return 1;
    }
    return 0;
}
