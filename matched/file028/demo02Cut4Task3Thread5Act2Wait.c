#include "context.h"
extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;

struct demo02Cut4Task3Thread5Act2Wait_StructA {
    u8 pad[0x14];
    u8 *unk14;
};

struct demo02Cut4Task3Thread5Act2Wait_StructB {
    u8 pad[0x22];
    u8 unk22;
};

s32 demo02Cut4Task3Thread5Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        ((struct demo02Cut4Task3Thread5Act2Wait_StructB *)((struct demo02Cut4Task3Thread5Act2Wait_StructA *)gDemoMeshDobjs)->unk14)->unk22 = 0;
        return 3;
    }
    return 2;
}
