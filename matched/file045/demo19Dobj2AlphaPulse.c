#include "context.h"

struct demo19Dobj2AlphaPulse_StructLeaf {
    u8 pad[0x4B];
    u8 unk4B;
};
struct demo19Dobj2AlphaPulse_StructMid {
    u8 pad[0x30];
    struct demo19Dobj2AlphaPulse_StructLeaf *unk30;
};
struct demo19Dobj2AlphaPulse_StructRoot {
    u8 pad[8];
    struct demo19Dobj2AlphaPulse_StructMid *unk8;
};

s32 demo19Dobj2AlphaPulse() {
    s32 temp_v1;
    s32 var_v0;
    f32 scale;

    if (D_801E8150 != 0) {
        var_v0 = D_801E8154;
    } else {
        var_v0 = 29 - D_801E8154;
    }
    scale = 255.0f;
    scale *= (f32)var_v0 / 30.0f;
    ((struct demo19Dobj2AlphaPulse_StructRoot *)(void *)gDemoMeshDobjs)->unk8->unk30->unk4B = (u32)scale;
    temp_v1 = ++D_801E8154;
    if (temp_v1 >= 30) {
        if (D_801E8150 != 0) {
            D_801E8150 = 0;
        } else {
            D_801E8150 = 1;
        }
    }
    D_801E8154 = temp_v1 % 30;
}
