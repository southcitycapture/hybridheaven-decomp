#include "common.h"

extern void D_8038BD88(f32, f32, f32);
struct demo06Cut0Task4Thread3Act6Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo06Cut0Task4Thread3Act6Wait_StructB {
    u8 pad0[0x2C];
    struct demo06Cut0Task4Thread3Act6Wait_StructC *unk2C;
};
struct demo06Cut0Task4Thread3Act6Wait_StructA {
    u8 pad0[8];
    struct demo06Cut0Task4Thread3Act6Wait_StructA *unk8;
    u8 pad1[0x18];
    struct demo06Cut0Task4Thread3Act6Wait_StructB *unk24;
};
struct demo06Cut0Task4Thread3Act6Wait_StructRoot {
    u8 pad0[0x24];
    struct demo06Cut0Task4Thread3Act6Wait_StructA *unk24;
};
extern struct demo06Cut0Task4Thread3Act6Wait_StructRoot func_801DAAF0;
extern void demoCamSetEye(f32, f32, f32);
s32 demo06Cut0Task0Thread0Act65Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((16.200000762939453f), (6.099999904632568f), -24.9f);
    D_8038BD88((-6.199999809265137f), (15.300000190734863f), -31.4f);
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *) &func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = (-38.79999923706055f);
    return 0x42;
}
