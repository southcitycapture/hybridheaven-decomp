#include "common.h"
struct func_801E3750_Struct8 {
    u8 pad[8];
    f32 unk8;
};
struct func_801E3750_Struct4 {
    u8 pad[0x30];
    struct func_801E3750_Struct8 *unk30;
};
struct func_801E3750_Struct0 {
    u8 pad[4];
    struct func_801E3750_Struct4 *unk4;
};
extern struct func_801E3750_Struct0 *gDemoMeshDobjs;


extern f32 D_801E7298;

typedef struct demo12MeshPartsScrollDown_Obj {
    u8 pad0[8];
    f32 unk8;
} demo12MeshPartsScrollDown_Obj;

typedef struct demo12MeshPartsScrollDown_Mid {
    u8 pad0[0x30];
    demo12MeshPartsScrollDown_Obj *unk30;
} demo12MeshPartsScrollDown_Mid;

typedef struct demo12MeshPartsScrollDown_Base {
    u8 pad0[0x10];
    demo12MeshPartsScrollDown_Mid *unkC[12];
} demo12MeshPartsScrollDown_Base;

void demo12MeshPartsScrollDown(void) {
    s32 i;

    for (i = 0; i != 0xC; i += 2) {
        if ((s32)(*(demo12MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i]->unk30->unk8 < -0x491) {
            (*(demo12MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i]->unk30->unk8 = 1170.0f;
        }
        (*(demo12MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i]->unk30->unk8 =
            (*(demo12MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i]->unk30->unk8 - 1.0f;

        if ((s32)(*(demo12MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i + 1]->unk30->unk8 < -0x491) {
            (*(demo12MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i + 1]->unk30->unk8 = 1170.0f;
        }
        (*(demo12MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i + 1]->unk30->unk8 =
            (*(demo12MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i + 1]->unk30->unk8 - 1.0f;
    }
}
