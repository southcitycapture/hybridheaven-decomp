#include "context.h"

struct obj053Actor2DPlace_Arg0 {
    u8 pad0[0x92];
    s16 unk92;
};

extern struct obj053Actor30Place_Vec D_802529AC;
extern void obj053Actor2DWaitCue(void *arg0, s32 arg1);

void obj053Actor2DPlace(void *arg0, struct obj053Actor30Place_Obj **arg1) {
    (*arg1)->unk2C->unk4 = -300.0f;
    (*arg1)->unk2C->unk8 = -114.0f;
    (*arg1)->unk2C->unkC = 378.0f;
    (*arg1)->unk2C->unk12 = 0;
    humanoidSetNodesMotion((void **)arg1, D_802529AC, 0xFFFFFF);
    ((struct obj053Actor2DPlace_Arg0 *)arg0)->unk92 = 0;
    gobjSetMidProc(arg0, (void *)obj053Actor2DWaitCue);
}
