#include "context.h"

typedef struct objMotionStep_Arg {
    s32 w0;
    s32 w1;
    s32 w2;
} objMotionStep_Arg;

typedef struct objMotionStep_Struct {
    u8 pad[0x78];
    u16 unk78;
} objMotionStep_Struct;

extern s32 motionBlendToAll(void *, void *, objMotionStep_Arg, u16);

s32 objMotionStep(void *arg0, objMotionStep_Struct *arg1, objMotionStep_Arg arg2, u16 arg3) {
    if (arg1->unk78 != 0) {
        if (motionBlendToAll(arg0, arg1, arg2, arg3) == 0) {
            return 1;
        }
        arg1->unk78 = 0;
    }
    return 0;
}
