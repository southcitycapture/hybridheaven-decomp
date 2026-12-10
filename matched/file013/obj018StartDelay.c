#include "context.h"

struct obj018StartDelay_Struct {
    u8 pad[0x94];
    s16 unk94;
};

extern void obj018PlayerAct4();

void obj018StartDelay(struct obj018StartDelay_Struct *arg0, s32 arg1) {
    arg0->unk94 = 0xA;
    gobjSetMidProc(arg0, obj018PlayerAct4);
}
