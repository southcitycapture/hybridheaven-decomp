#include "common.h"

struct demo09Cut0Task3Thread3Act2Wait_Struct2 {
    u8 pad[0x22];
    u8 unk22;
};

struct demo09Cut0Task3Thread3Act2Wait_Struct1 {
    u8 pad[0xC];
    struct demo09Cut0Task3Thread3Act2Wait_Struct2 *unkC;
};

extern struct demo09Cut0Task3Thread3Act2Wait_Struct1 *gDemoMeshDobjs;

s32 demo09Cut0Task3Thread3Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0279BF94) != 0) {
        gDemoMeshDobjs->unkC->unk22 = 0;
        return 3;
    }
    return 2;
}
