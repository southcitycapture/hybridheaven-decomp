#include "context.h"

extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;
extern f32 D_801FD30C;

struct demo00Cut3Task3Thread1Act3Wait_Struct1 {
    u8 pad0[0x4];
    void *unk4;
};

struct demo00Cut3Task3Thread1Act3Wait_Struct2 {
    u8 pad0[0x30];
    f32 *unk30;
};

s32 demo00Cut3Task3Thread1Act3Wait(s32 arg0, s32 arg1) {
    f32 *temp_v0;

    temp_v0 = ((struct demo00Cut3Task3Thread1Act3Wait_Struct2 *) ((struct demo00Cut3Task3Thread1Act3Wait_Struct1 *) gDemoMeshDobjs)->unk4)->unk30;
    temp_v0[2] = temp_v0[2] + 0.183333337f;
    if (demoTimeElapsed(0x01DA8C5F) != 0) {
        ((struct demo00Cut3Task3Thread1Act3Wait_Struct2 *) ((struct demo00Cut3Task3Thread1Act3Wait_Struct1 *) gDemoMeshDobjs)->unk4)->unk30[2] = 80.0f;
        return 4;
    }
    return 3;
}
