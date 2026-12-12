#include "context.h"

struct demo01Cut0Task3Thread1Act11_StructOuter {
    u8 pad0[4];
    demo01Cut0Task3Thread0Act10_Struct2 *unk4;
};

extern f32 gDemo01Cut0FallStartY;

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread1Act11(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (demo01FallIsActive() != 0) {
        demo01FallGetOffset(&sp1C);
        ((struct demo01Cut0Task3Thread1Act11_StructOuter *)gDemoMeshDobjs)->unk4->unk30->unk8 = sp1C + gDemo01Cut0FallStartY;
        return 0xB;
    }
    return 0xC;
}
