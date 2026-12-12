#include "common.h"

struct demo06Cut0Task3Thread1Act4Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct demo06Cut0Task3Thread1Act4Wait_StructB {
    u8 pad0[0x30];
    struct demo06Cut0Task3Thread1Act4Wait_StructC *unk30;
};

struct demo06Cut0Task3Thread1Act4Wait_StructA {
    u8 pad0[4];
    struct demo06Cut0Task3Thread1Act4Wait_StructB *unk4;
};

extern struct demo06Cut0Task3Thread1Act4Wait_StructA *gDemoMeshDobjs;
extern s32 demoTimeElapsed(u64 time);

s32 demo06Cut0Task3Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        gDemoMeshDobjs->unk4->unk30->unk4 = -160.0f;
        gDemoMeshDobjs->unk4->unk30->unk8 = 33.0f;
        gDemoMeshDobjs->unk4->unk30->unkC = -6.0f;
        return 5;
    }
    return 4;
}
