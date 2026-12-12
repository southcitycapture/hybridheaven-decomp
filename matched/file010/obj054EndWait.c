#include "context.h"

struct obj054EndWait_Struct {
    u8 pad0[0x18];
    s32 unk18;
    u8 pad1[4];
    s32 unk20;
    u8 pad2[0x3C - 0x24];
    u16 unk3C;
};

extern u8 D_801BBD6E[];

void obj054EndWait(struct obj054EndWait_Struct *arg0, s32 arg1) {
    if ((arg0->unk3C++ >= 0x1E) && (D_801BBD6E[3] == 0)) {
        arg0->unk18 = 0;
        arg0->unk20 = 0;
        gobjSetMidProc(arg0, objCommonDestruct);
    }
}
