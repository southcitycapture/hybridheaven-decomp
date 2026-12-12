#include "context.h"
struct obj035SetFlag4D_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct obj035SetFlag4D_Mid {
    u8 pad0[0x2C];
    struct obj035SetFlag4D_Sub *unk2C;
};
struct obj035SetFlag4D_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj035SetFlag4D_Obj {
    u8 pad0[0x24];
    struct obj035SetFlag4D_Mid *unk24;
    u8 pad1[0x8];
    s32 unk30;
    u8 pad34[0xA];
    u8 unk3E;
    u8 pad2[0x1D];
    struct obj035SetFlag4D_Child *unk5C;
    u8 pad3[0x42];
    u16 unkA2;
};
void obj035SetFlag4D(struct obj035SetFlag4D_Obj *arg0, s32 arg1);

void obj035EventToSetFlag4D(struct obj035SetFlag4D_Obj *arg0, s32 arg1) {
    arg0->unkA2 = 0x20;
    gobjSetMidProc(arg0, obj035SetFlag4D);
}
