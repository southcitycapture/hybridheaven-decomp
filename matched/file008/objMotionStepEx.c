#include "common.h"

struct objMotionStepEx_Arg {
    s32 w0;
    s32 w1;
    s32 w2;
};

extern s32 motionBlendTo(void *, void *, struct objMotionStepEx_Arg, u16, s32);

struct objMotionStepEx_Struct {
    u8 pad[0x78];
    u16 unk78;
};

s32 objMotionStepEx(void *arg1, struct objMotionStepEx_Struct *arg2, struct objMotionStepEx_Arg arg3, u16 arg4, s32 arg5) {
    if (arg2->unk78 != 0) {
        if (motionBlendTo(arg1, arg2, arg3, arg4, arg5) == 0) {
            return 1;
        }
        arg2->unk78 = 0;
    }
    return 0;
}
