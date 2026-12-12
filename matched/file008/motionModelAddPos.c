#include "context.h"

s32 motionModelAddPos(motionModelSetPos_Struct *arg0, f32 arg1, f32 arg2, f32 arg3) {
    motionModelSetPos_Vec *temp_v1;

    if (motionModelIsValid() != 0) {
        temp_v1 = arg0->unk24->unk2C;
        temp_v1->unk4 = temp_v1->unk4 + arg1;
        temp_v1 = arg0->unk24->unk2C;
        temp_v1->unk8 = temp_v1->unk8 + arg2;
        temp_v1 = arg0->unk24->unk2C;
        temp_v1->unkC = temp_v1->unkC + arg3;
        return 1;
    }
    return 0;
}
