#include "context.h"
extern struct demo18Cut0Task3Thread7Act5_Obj *gDemoMeshDobjs;

typedef struct demo18Cut0Task3Thread4Act12_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo18Cut0Task3Thread4Act12_Leaf;

typedef struct demo18Cut0Task3Thread4Act12_Mid {
    u8 pad0[0x30];
    demo18Cut0Task3Thread4Act12_Leaf *unk30;
} demo18Cut0Task3Thread4Act12_Mid;

typedef struct demo18Cut0Task3Thread4Act12_Root {
    u8 pad0[0x10];
    demo18Cut0Task3Thread4Act12_Mid *unk10;
} demo18Cut0Task3Thread4Act12_Root;

s32 demo18Cut0Task3Thread4Act12(s32 arg0, s32 arg1) {
    ((demo18Cut0Task3Thread4Act12_Root *) gDemoMeshDobjs)->unk10->unk30->unk4 = -145.0f;
    ((demo18Cut0Task3Thread4Act12_Root *) gDemoMeshDobjs)->unk10->unk30->unk8 = 0.0f;
    ((demo18Cut0Task3Thread4Act12_Root *) gDemoMeshDobjs)->unk10->unk30->unkC = 0.0f;
    return 0xD;
}
