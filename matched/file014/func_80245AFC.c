#include "context.h"
struct func_80245B2C_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct func_80245B2C_Mid {
    u8 pad0[0x2C];
    struct func_80245B2C_Sub *unk2C;
};
struct func_80245B2C_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80245B2C_Obj {
    u8 pad0[0x24];
    struct func_80245B2C_Mid *unk24;
    u8 pad1[0x8];
    s32 unk30;
    u8 pad34[0xA];
    u8 unk3E;
    u8 pad2[0x1D];
    struct func_80245B2C_Child *unk5C;
    u8 pad3[0x42];
    u16 unkA2;
};
void func_80245B2C(struct func_80245B2C_Obj *arg0, s32 arg1);

void func_80245AFC(struct func_80245B2C_Obj *arg0, s32 arg1) {
    arg0->unkA2 = 0x20;
    gobjSetMidProc(arg0, func_80245B2C);
}
