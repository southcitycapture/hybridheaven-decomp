#include "context.h"

struct demo01Cut0Task3Thread7Act11_StructOuter {
    u8 pad0[0x1C];
    demo01Cut0Task3Thread0Act10_Struct2 *unk1C;
};

struct demo01Cut0Task3Thread7Act11_StructMid {
    u8 pad0[8];
    f32 unk8;
};

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread7Act11(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (demo01FallIsActive() != 0) {
        demo01FallGetOffset(&sp1C);
        ((struct demo01Cut0Task3Thread7Act11_StructMid *)((struct demo01Cut0Task3Thread7Act11_StructOuter *)gDemoMeshDobjs)->unk1C->unk30)->unk8 = sp1C + D_801F3D0C;
        return 0xB;
    }
    return 0xC;
}
