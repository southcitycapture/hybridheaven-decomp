#include "context.h"

typedef struct demo22Cut0Task3Thread2Act11Wait_Flags {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} demo22Cut0Task3Thread2Act11Wait_Flags;

typedef struct demo22Cut0Task3Thread2Act11Wait_Mid {
    u8 pad0[0x30];
    demo22Cut0Task3Thread2Act11Wait_Flags *unk30;
} demo22Cut0Task3Thread2Act11Wait_Mid;

typedef struct demo22Cut0Task3Thread2Act11Wait_Top {
    u8 pad0[0xC];
    demo22Cut0Task3Thread2Act11Wait_Mid *unkC;
} demo22Cut0Task3Thread2Act11Wait_Top;

s32 demo22Cut0Task3Thread2Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02191BFC) != 0) {
        ((demo22Cut0Task3Thread2Act11Wait_Top *) gDemoMeshDobjs)->unkC->unk30->unk48 = 0xFF;
        ((demo22Cut0Task3Thread2Act11Wait_Top *) gDemoMeshDobjs)->unkC->unk30->unk49 = 0xFF;
        ((demo22Cut0Task3Thread2Act11Wait_Top *) gDemoMeshDobjs)->unkC->unk30->unk4A = 0xFF;
        return 0xC;
    }
    return 0xB;
}
