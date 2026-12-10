#include "common.h"

typedef struct demo09Cut0Task3Thread3Act4Wait_StructInner {
    u8 pad[0x22];
    u8 unk22;
} demo09Cut0Task3Thread3Act4Wait_StructInner;

typedef struct demo09Cut0Task3Thread3Act4Wait_Struct {
    u8 pad[0xC];
    demo09Cut0Task3Thread3Act4Wait_StructInner *unkC;
} demo09Cut0Task3Thread3Act4Wait_Struct;

extern demo09Cut0Task3Thread3Act4Wait_Struct *D_8038D8D0;

s32 demo09Cut0Task3Thread3Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02CF3293) != 0) {
        D_8038D8D0->unkC->unk22 = 0;
        return 5;
    }
    return 4;
}
