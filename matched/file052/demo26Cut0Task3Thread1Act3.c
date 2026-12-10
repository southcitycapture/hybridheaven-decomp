#include "context.h"

struct demo26Cut0Task3Thread1Act3_Struct {
    u8 pad[0x24];
    s32 unk24;
};

s32 demo26Cut0Task3Thread1Act3(s32 arg0, s32 arg1) {
    if (((struct demo26Cut0Task3Thread1Act3_Struct *) demoGetTask(4))->unk24 < 6) {
        D_801E57E8 = 0;
        return 2;
    }
    return 3;
}
