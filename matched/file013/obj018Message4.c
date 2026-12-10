#include "context.h"

extern void obj018Spin3();
extern u8 D_80245AD0[];

void obj018Message4(struct obj018Message3_Struct *arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        func_80017990(D_80245AD0);
        func_80020744(0x3DF);
        D_801BBBF0.unk194 = 1;
        D_801BBBF0.unkF10 = 0x02A80003;
        arg0->unk94 = 0xF;
        gobjSetMidProc(arg0, obj018Spin3);
    }
}
