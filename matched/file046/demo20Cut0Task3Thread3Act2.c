#include "common.h"



extern struct demo20Cut0Task3Thread3Act2_StructOuter *D_8038D8D0;
extern void func_801E4BCC(void);

s32 demo20Cut0Task3Thread3Act2(s32 arg0, s32 arg1) {
    D_8038D8D0->unkC->flag = 1;
    func_801E4BCC();
    return 3;
}
