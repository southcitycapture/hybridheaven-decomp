#include "context.h"

extern void D_801C1000(s32, s32);

s32 demo22Cut0Task3Thread4Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD29240)) {
        D_801C1000(3, 4);
        ((DObj **)D_8038D8D0)[5]->unk22 = 1;
        ((DObj **)D_8038D8D0)[22]->unk22 = 1;
        func_8038D28C(0x209);
        return 2;
    }
    return 1;
}
