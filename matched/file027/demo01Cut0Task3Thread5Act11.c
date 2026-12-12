#include "context.h"

struct demo01Cut0Task3Thread5Act11_StructOuter {
    u8 pad0[0x14];
    demo01Cut0Task3Thread0Act10_Struct2 *unk14;
};

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread5Act11(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (demo01FallIsActive() != 0) {
        demo01FallGetOffset(&sp1C);
        ((struct demo01Cut0Task3Thread5Act11_StructOuter *)gDemoMeshDobjs)->unk14->unk30->unk8 = sp1C + D_801F3C9C;
        return 0xB;
    }
    return 0xC;
}
