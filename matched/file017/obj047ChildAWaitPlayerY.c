#include "context.h"



extern obj047ChildAWaitPlayerY_Outer *D_801BBCD0;
extern void obj047ChildACamLine2CA(s32 arg0, s32 arg1);

void obj047ChildAWaitPlayerY(void *arg0, s32 arg1) {
    if (D_801BBCD0->unk2C->unk8 <= -600.0f) {
        gobjSetMidProc(arg0, (void *) obj047ChildACamLine2CA);
    }
}
