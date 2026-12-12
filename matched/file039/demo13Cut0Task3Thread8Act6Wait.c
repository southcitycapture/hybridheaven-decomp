#include "context.h"

typedef struct demo13Cut0Task3Thread8Act6Wait_Struct {
    u8 pad[0x20];
    demo13Cut0Task3Thread8Act1_StructNode *unk20[12];
} demo13Cut0Task3Thread8Act6Wait_Struct;

extern f32 D_801EB364;

s32 demo13Cut0Task3Thread8Act6Wait(s32 arg0, s32 arg1) {
    s32 i;
    f32 f;

    if (demoTimeElapsed(0xB8A19F) != 0) {
        f = (-1170.0f);
        for (i = 0; i < 12; i++) {
            ((demo13Cut0Task3Thread8Act6Wait_Struct *)gDemoMeshDobjs)->unk20[i]->unk30->unk4 = 0.0f;
            ((demo13Cut0Task3Thread8Act6Wait_Struct *)gDemoMeshDobjs)->unk20[i]->unk30->unk8 = f;
            f += 195.0f;
            ((demo13Cut0Task3Thread8Act6Wait_Struct *)gDemoMeshDobjs)->unk20[i]->unk30->unkC = 0.0f;
            ((demo13Cut0Task3Thread8Act6Wait_Struct *)gDemoMeshDobjs)->unk20[i]->unk30->unk12 = 0;
        }
        return 7;
    }
    demo13MeshPartsScrollUp();
    return 6;
}
