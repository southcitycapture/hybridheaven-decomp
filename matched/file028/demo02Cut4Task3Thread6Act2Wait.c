#include "context.h"

extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;

struct demo02Cut4Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
};

s32 demo02Cut4Task3Thread6Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        ((struct demo02Cut4Task3Thread6Act2Wait_Struct *)gDemoMeshDobjs)->unk18[0x22] = 1;
        return 3;
    }
    return 2;
}
