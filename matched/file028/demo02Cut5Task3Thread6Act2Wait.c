#include "common.h"

typedef struct demo02Cut5Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
} demo02Cut5Task3Thread6Act2Wait_Struct;

extern demo02Cut5Task3Thread6Act2Wait_Struct *D_8038D8D0;

s32 demo02Cut5Task3Thread6Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x419CE0) != 0) {
        D_8038D8D0->unk18[0x22] = 0;
        return 3;
    }
    return 2;
}
