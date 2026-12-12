#include "context.h"

struct obj035BlendMotion14_StructObj {
    u8 pad0[0x5C];
    void *unk5C;
    u8 pad1[0x34];
    u16 unk94;
    u8 pad2[0xC];
    u16 unkA2;
    u16 unkA4;
};

void obj035BlendMotion14(struct obj035BlendMotion14_StructObj *arg0, s32 arg1)
{
    void *child;
    u16 old;

    child = arg0->unk5C;
    if (objMotionStep(arg1, child, *(struct obj035Think_Table *)&D_802484C4, 10) == 0) {
        motionPlay(arg1, child);
        old = arg0->unkA2;
        arg0->unkA2 = old - 1;
        if (old == 0) {
            arg0->unkA2++;
            camRequestOperation1(0);
            arg0->unk94 = arg0->unkA4;
            hudHpHide();
            gobjSetMidProc(arg0, obj035CamLine569);
        }
    }
}
