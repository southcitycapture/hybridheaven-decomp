#include "context.h"
extern struct demo20Cut0Task3Thread3Act2_StructOuter *gDemoMeshDobjs;
extern s32 D_801EA708;
extern s32 D_801EA70C;
struct demo20Cut0Task3Thread3Act2_StructInner {
    u8 pad[0x22];
    u8 flag;
};
struct demo20Cut0Task3Thread3Act2_StructOuter {
    u8 pad[0x8];
    u8 *unk8;
    struct demo20Cut0Task3Thread3Act2_StructInner *unkC;
};

struct demo20Dobj0AlphaPulse_StructLeaf {
    u8 pad[0x4B];
    u8 unk4B;
};
struct demo20Dobj0AlphaPulse_StructMid {
    u8 pad[0x30];
    struct demo20Dobj0AlphaPulse_StructLeaf *unk30;
};
struct demo20Dobj0AlphaPulse_StructRoot {
    struct demo20Dobj0AlphaPulse_StructMid *unk0;
};

s32 demo20Dobj0AlphaPulse(void) {
    s32 temp_v1;
    s32 var_v0;
    f32 scale;

    if (D_801EA708 != 0) {
        var_v0 = D_801EA70C;
    } else {
        var_v0 = 29 - D_801EA70C;
    }
    scale = 255.0f;
    scale *= (f32)var_v0 / 30.0f;
    ((struct demo20Dobj0AlphaPulse_StructRoot *)gDemoMeshDobjs)->unk0->unk30->unk4B = (u32)scale;
    temp_v1 = ++D_801EA70C;
    if (temp_v1 >= 30) {
        if (D_801EA708 != 0) {
            D_801EA708 = 0;
        } else {
            D_801EA708 = 1;
        }
    }
    D_801EA70C = temp_v1 % 30;
}
