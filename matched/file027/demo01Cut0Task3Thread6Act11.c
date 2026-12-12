#include "context.h"

struct demo01Cut0Task3Thread6Act11_StructInner {
    u8 pad0[8];
    f32 unk8;
};

struct demo01Cut0Task3Thread6Act11_StructMid {
    u8 pad0[0x30];
    struct demo01Cut0Task3Thread6Act11_StructInner *unk30;
};

struct demo01Cut0Task3Thread6Act11_StructOuter {
    u8 pad0[0x18];
    struct demo01Cut0Task3Thread6Act11_StructMid *unk18;
};

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread6Act11(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (demo01FallIsActive() != 0) {
        demo01FallGetOffset(&sp1C);
        ((struct demo01Cut0Task3Thread6Act11_StructOuter *)gDemoMeshDobjs)->unk18->unk30->unk8 = sp1C + D_801F3CD4;
        return 0xB;
    }
    return 0xC;
}
