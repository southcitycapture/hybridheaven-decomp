#include "context.h"

s32 motionModelGetPos(motionModelSetPos_Struct *arg0, f32 *arg1) {
    if (motionModelIsValid() != 0) {
        arg1[0] = arg0->unk24->unk2C->unk4;
        arg1[1] = arg0->unk24->unk2C->unk8;
        arg1[2] = arg0->unk24->unk2C->unkC;
        return 1;
    }
    return 0;
}
