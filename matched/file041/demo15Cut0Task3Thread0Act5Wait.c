#include "context.h"
extern struct demo15Cut0Task3Thread1Act7_Struct0 *gDemoMeshDobjs;

extern f32 D_801E883C;
extern f32 D_801E8840;
extern f32 D_801E8844;

struct demo15Cut0Task3Thread0Act5Wait_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo15Cut0Task3Thread0Act5Wait_Mid {
    u8 pad[0x30];
    struct demo15Cut0Task3Thread0Act5Wait_Obj *unk30;
};

s32 demo15Cut0Task3Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xE4E1C0) != 0) {
        ((struct demo15Cut0Task3Thread0Act5Wait_Mid *) *(void **) gDemoMeshDobjs)->unk30->unk4 = 451.0f;
        ((struct demo15Cut0Task3Thread0Act5Wait_Mid *) *(void **) gDemoMeshDobjs)->unk30->unk8 = 707.0f;
        ((struct demo15Cut0Task3Thread0Act5Wait_Mid *) *(void **) gDemoMeshDobjs)->unk30->unkC = 549.0f;
        ((struct demo15Cut0Task3Thread0Act5Wait_Mid *) *(void **) gDemoMeshDobjs)->unk30->unk12 = 0x1000;
        return 6;
    }
    return 5;
}
