#include "context.h"
extern s32 D_801ECB90;
extern s32 D_801ECB94;
extern struct demo18Cut0Task3Thread7Act5_Obj *gDemoMeshDobjs;
struct demo18Cut0Task3Thread7Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
};
struct demo18Cut0Task3Thread7Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread7Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread7Act5_Obj {
    u8 pad0[0x10];
    u8 *unk10;
    u8 pad14[0x8];
    struct demo18Cut0Task3Thread7Act5_Mid *unk1C;
};

struct demo18MeshPart2AlphaPulse_StructLeaf {
    u8 pad[0x4B];
    u8 unk4B;
};
struct demo18MeshPart2AlphaPulse_StructMid {
    u8 pad[0x30];
    struct demo18MeshPart2AlphaPulse_StructLeaf *unk30;
};
struct demo18MeshPart2AlphaPulse_StructRoot {
    u8 pad[8];
    struct demo18MeshPart2AlphaPulse_StructMid *unk8;
};

s32 demo18MeshPart2AlphaPulse(void) {
    s32 temp_v1;
    s32 var_v0;
    f32 scale;

    if (D_801ECB90 != 0) {
        var_v0 = D_801ECB94;
    } else {
        var_v0 = 29 - D_801ECB94;
    }
    scale = 255.0f;
    scale *= (f32)var_v0 / 30.0f;
    ((struct demo18MeshPart2AlphaPulse_StructRoot *)gDemoMeshDobjs)->unk8->unk30->unk4B = (u32)scale;
    temp_v1 = ++D_801ECB94;
    if (temp_v1 >= 30) {
        if (D_801ECB90 != 0) {
            D_801ECB90 = 0;
        } else {
            D_801ECB90 = 1;
        }
    }
    D_801ECB94 = temp_v1 % 30;
}
