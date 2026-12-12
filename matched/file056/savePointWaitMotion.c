#include "context.h"

struct savePointWaitMotion_StructInner {
    u8 pad[0x1C];
    s32 unk1C;
};
struct savePointWaitMotion_Struct {
    u8 pad[0x5C];
    struct savePointWaitMotion_StructInner *unk5C;
};

void savePointSaveMenuInit(s32 arg0, s32 arg1);
extern s32 D_80011140(s32, void *, savePointStepOff_Glob, s32);

void savePointWaitMotion(struct savePointWaitMotion_Struct *arg0, s32 arg1) {
    struct savePointWaitMotion_StructInner *temp;

    temp = arg0->unk5C;
    if (temp->unk1C != 0x01680041) {
        if (motionPlay(arg1, temp) != 0 &&
            D_80011140(arg1, temp, gPlayerIdleMotionReq, 15) != 0) {
            gobjSetMidProc(arg0, savePointSaveMenuInit);
        }
    }
}
