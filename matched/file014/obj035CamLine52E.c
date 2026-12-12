#include "context.h"

struct obj035CamLine52E_StructChild {
    u8 pad[0x78];
    s16 unk78;
};
struct obj035CamLine52E_StructObj {
    u8 pad[0x3E];
    u8 unk3E;
    u8 pad2[0x1D];
    struct obj035CamLine52E_StructChild *unk5C;
};
extern s16 D_801BBD84;
extern const u8 D_8024A914[];
extern f32 D_8024AB30;
extern f32 D_8024AB34;

void obj035CamLine52E(struct obj035CamLine52E_StructObj *arg0, s32 arg1) {
    struct obj035CamLine52E_StructChild *sp5C;
    f32 sp50[3];

    sp5C = arg0->unk5C;
    humanoidGetNodePos(sp50, arg1, sp5C, 6);
    camera_changeEX(D_8024A914, 0x52E, arg0, 0, 1,
        4294967296.0f, 144.0f, (-146.5f), (-334.5f), 4.0f,
        sp50[0], sp50[1], sp50[2], 0.0f, 35.0f, -1, -1);
    if (D_80010550(arg1, sp5C) != 0) {
        sp5C->unk78 = 1;
        arg0->unk3E = 0x19;
        gobjSetMidProc(arg0, obj035CamLine496);
        D_801BBD84 = 2;
    }
}
