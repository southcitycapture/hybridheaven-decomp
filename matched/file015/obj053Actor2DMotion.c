#include "common.h"

extern s32 motionPlay(s32, s32);
extern void motionResetBlend(void *, void *);
extern void gobjSetMidProc(void *, s32);
extern void obj053Actor2DBlendMotion();

typedef struct obj053Actor2DMotion_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj053Actor2DMotion_Arg0;

void obj053Actor2DMotion(void *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = ((obj053Actor2DMotion_Arg0 *)arg0)->unk5C;
    if (motionPlay(arg1, temp_a1) != 0) {
        motionResetBlend(arg1, temp_a1);
        gobjSetMidProc(arg0, obj053Actor2DBlendMotion);
    }
}
