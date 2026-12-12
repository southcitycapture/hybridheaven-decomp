#include "context.h"

extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;

struct demo00Cut3Task3Thread1Act4Wait_Node {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
};

struct demo00Cut3Task3Thread1Act4Wait_Mid {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread1Act4Wait_Node *unk30;
};

struct demo00Cut3Task3Thread1Act4Wait_Top {
    u8 pad0[4];
    struct demo00Cut3Task3Thread1Act4Wait_Mid *unk4;
};

extern f32 D_801FD310;

s32 demo00Cut3Task3Thread1Act4Wait(s32 arg0, s32 arg1) {
    struct demo00Cut3Task3Thread1Act4Wait_Node *temp_v0;

    temp_v0 = ((struct demo00Cut3Task3Thread1Act4Wait_Top *)gDemoMeshDobjs)->unk4->unk30;
    temp_v0->unk8 = temp_v0->unk8 + 1.22000003f;
    if (demoTimeElapsed(0x0208531F) != 0) {
        ((struct demo00Cut3Task3Thread1Act4Wait_Top *)gDemoMeshDobjs)->unk4->unk30->unk4 = 5120.0f;
        ((struct demo00Cut3Task3Thread1Act4Wait_Top *)gDemoMeshDobjs)->unk4->unk30->unk8 = 0.0f;
        return 5;
    }
    return 4;
}
