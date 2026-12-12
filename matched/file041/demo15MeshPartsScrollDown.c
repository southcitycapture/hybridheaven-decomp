#include "common.h"
struct demo15Cut0Task3Thread1Act7_Struct8 {
    u8 pad[8];
    f32 unk8;
};
struct demo15Cut0Task3Thread1Act7_Struct4 {
    u8 pad[0x30];
    struct demo15Cut0Task3Thread1Act7_Struct8 *unk30;
};
struct demo15Cut0Task3Thread1Act7_Struct0 {
    u8 pad[4];
    struct demo15Cut0Task3Thread1Act7_Struct4 *unk4;
};
extern struct demo15Cut0Task3Thread1Act7_Struct0 *gDemoMeshDobjs;


extern f32 D_801E8870;

typedef struct demo15MeshPartsScrollDown_Obj {
    u8 pad0[8];
    f32 unk8;
} demo15MeshPartsScrollDown_Obj;

typedef struct demo15MeshPartsScrollDown_Mid {
    u8 pad0[0x30];
    demo15MeshPartsScrollDown_Obj *unk30;
} demo15MeshPartsScrollDown_Mid;

typedef struct demo15MeshPartsScrollDown_Base {
    u8 pad0[0xC];
    demo15MeshPartsScrollDown_Mid *unkC[12];
} demo15MeshPartsScrollDown_Base;

void demo15MeshPartsScrollDown(void) {
    s32 i;

    for (i = 0; i != 0xC; i += 2) {
        if ((s32)(*(demo15MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i]->unk30->unk8 < -0x491) {
            (*(demo15MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i]->unk30->unk8 = 1170.0f;
        }
        (*(demo15MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i]->unk30->unk8 =
            (*(demo15MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i]->unk30->unk8 - 1.0f;

        if ((s32)(*(demo15MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i + 1]->unk30->unk8 < -0x491) {
            (*(demo15MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i + 1]->unk30->unk8 = 1170.0f;
        }
        (*(demo15MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i + 1]->unk30->unk8 =
            (*(demo15MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i + 1]->unk30->unk8 - 1.0f;
    }
}
