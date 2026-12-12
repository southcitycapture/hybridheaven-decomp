#include "common.h"
extern u8 *gDemoMeshDobjs;


typedef struct demo13MeshPartsScrollUp_StructValue {
    u8 pad[8];
    f32 unk8;
} demo13MeshPartsScrollUp_StructValue;

typedef struct demo13MeshPartsScrollUp_StructNode {
    u8 pad[0x30];
    demo13MeshPartsScrollUp_StructValue *unk30;
} demo13MeshPartsScrollUp_StructNode;

typedef struct demo13MeshPartsScrollUp_StructRoot {
    u8 pad[0x20];
    demo13MeshPartsScrollUp_StructNode *unk20[12];
} demo13MeshPartsScrollUp_StructRoot;

extern f32 D_801EB360;

void demo13MeshPartsScrollUp(void) {
    s32 i;

    for (i = 0; i < 12; i++) {
        if ((s32)((demo13MeshPartsScrollUp_StructRoot *)gDemoMeshDobjs)->unk20[i]->unk30->unk8 >= 0x492) {
            ((demo13MeshPartsScrollUp_StructRoot *)gDemoMeshDobjs)->unk20[i]->unk30->unk8 = (-1170.0f);
        }
        ((demo13MeshPartsScrollUp_StructRoot *)gDemoMeshDobjs)->unk20[i]->unk30->unk8 += 1.0f;
    }
}
