#include "context.h"
extern struct demo04Cut0Task3Thread3Act13_StructC *gDemoMeshDobjs;

struct demo04Cut0Task3Thread0Act11_Struct3 {
    u8 pad0[0x12];
    s16 unk12;
};

struct demo04Cut0Task3Thread0Act11_Struct2 {
    u8 pad0[0x30];
    struct demo04Cut0Task3Thread0Act11_Struct3 *unk30;
};

extern u32 D_801EB778;

s32 demo04Cut0Task3Thread0Act11(s32 arg0, s32 arg1) {
    u32 *temp_v0;
    struct demo04Cut0Task3Thread0Act11_Struct3 *temp_v1;

    temp_v0 = &D_801EB778;
    if (++(*temp_v0) >= 0x78U) {
        return 0xC;
    }
    temp_v1 = ((struct demo04Cut0Task3Thread0Act11_Struct2 *)*(struct demo04Cut0Task3Thread0Act11_Struct2 **)gDemoMeshDobjs)->unk30;
    temp_v1->unk12 = (s16) (temp_v1->unk12 + 0x88);
    return 0xB;
}
