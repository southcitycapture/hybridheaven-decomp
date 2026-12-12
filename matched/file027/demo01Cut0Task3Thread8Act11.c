#include "context.h"

struct demo01Cut0Task3Thread8Act11_StructOuter {
    u8 pad0[0x20];
    demo01Cut0Task3Thread0Act10_Struct2 *unk20;
};

extern f32 D_801F3D44;

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread8Act11(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (demo01FallIsActive() != 0) {
        demo01FallGetOffset(&sp1C);
        ((struct demo01Cut0Task3Thread8Act11_StructOuter *)gDemoMeshDobjs)->unk20->unk30->unk8 = sp1C + D_801F3D44;
        return 0xB;
    }
    return 0xC;
}
