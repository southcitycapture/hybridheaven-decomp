#include "context.h"

struct demo01Cut0Task3Thread1Act11_StructOuter {
    u8 pad0[4];
    demo01Cut0Task3Thread0Act10_Struct2 *unk4;
};

extern f32 D_801F3BD4;

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread1Act11(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (demo01FallIsActive() != 0) {
        demo01FallGetOffset(&sp1C);
        ((struct demo01Cut0Task3Thread1Act11_StructOuter *)D_8038D8D0)->unk4->unk30->unk8 = sp1C + D_801F3BD4;
        return 0xB;
    }
    return 0xC;
}
