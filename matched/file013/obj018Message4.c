#include "context.h"

extern void obj018Spin3();
extern u8 D_80245AD0[];

void obj018Message4(struct obj018Message3_Struct *arg0, s32 arg1) {
    if (msgIsDone() != 0) {
        msgStartIfIdle(D_80245AD0);
        sndPlay2(0x3DF);
        gGameWork.unk194 = 1;
        gGameWork.unkF10 = 0x02A80003;
        arg0->unk94 = 0xF;
        gobjSetMidProc(arg0, obj018Spin3);
    }
}
