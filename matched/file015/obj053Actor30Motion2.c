#include "context.h"

extern void obj053Actor30BlendMotion4();


void obj053Actor30Motion2(struct obj053Actor30Motion2_Struct *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = arg0->unk5C;
    if (motionPlay(arg1, temp_a1) != 0) {
        arg0->unk90 = 0;
        motionResetBlend(arg1, temp_a1);
        gobjSetMidProc(arg0, obj053Actor30BlendMotion4);
    }
}
