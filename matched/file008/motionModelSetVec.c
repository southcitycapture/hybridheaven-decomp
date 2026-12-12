#include "context.h"

typedef struct motionModelSetVec_Struct {
    u8 pad[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
} motionModelSetVec_Struct;

s32 motionModelSetVec(motionModelSetVec_Struct *arg0, f32 arg1, f32 arg2, f32 arg3) {
    if (motionModelIsValid() != 0) {
        arg0->unk40 = arg1;
        arg0->unk44 = arg2;
        arg0->unk48 = arg3;
        return 1;
    }
    return 0;
}
