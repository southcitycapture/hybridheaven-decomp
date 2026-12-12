#include "context.h"

extern s32 objMotionStep(s32, s32, struct playerEvent1Stand_Global, s32);
extern s32 motionPlay();
extern u8 D_801BBDA0[];
extern void playerEvent7Wait();

void playerEvent7Run(struct playerEvent1Stand_Obj *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = (s32) arg0->unk5C;
    if (objMotionStep(arg1, temp_a1, D_801E0B20, 0xA) == 0) {
        motionPlay(arg1, temp_a1);
        *(s16 *) (D_801BBDA0 + 0x2C) = 1;
        gobjSetMidProc(arg0, playerEvent7Wait);
    }
}
