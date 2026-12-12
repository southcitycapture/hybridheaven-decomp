#include "context.h"

extern struct obj035BlendMotion15_Triple D_802484C4;
extern s32 objMotionStep(s32, s32, struct obj035BlendMotion15_Triple, s32);
extern s32 camRequestOperation1(s32);
extern void hudHpHide();
extern void obj035CamLine569();

void obj035BlendMotion15(struct obj035BlendMotion15_Obj *arg0, s32 arg1) {
    s32 temp_a1;
    extern void motionPlay();

    temp_a1 = arg0->unk5C;
    if (objMotionStep(arg1, temp_a1, D_802484C4, 0xA) == 0) {
        motionPlay(arg1, temp_a1);
        camRequestOperation1(0);
        arg0->unk94 = arg0->unkA4;
        hudHpHide();
        gobjSetMidProc(arg0, obj035CamLine569);
    }
}
