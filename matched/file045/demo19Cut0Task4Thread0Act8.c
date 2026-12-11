#include "common.h"

extern s32 D_801CC470(s32, s32, s32, s32, f32);
struct demo19Cut1Task4Thread0Act1_Node {
    u8 pad0[0x8];
    struct demo19Cut1Task4Thread0Act1_Node *unk8;
};
struct demo19Cut1Task4Thread0Act1_Root {
    u8 pad0[0x24];
    struct demo19Cut1Task4Thread0Act1_Node *unk24;
};
extern struct demo19Cut1Task4Thread0Act1_Root func_801DAAF0;
struct demo19Cut0Task4Thread0Act8_StructData {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo19Cut0Task4Thread0Act8_StructObj {
    u8 pad0[0x2C];
    struct demo19Cut0Task4Thread0Act8_StructData *unk2C;
};
struct demo19Cut0Task4Thread0Act8_StructMid {
    u8 pad0[0x24];
    struct demo19Cut0Task4Thread0Act8_StructObj *unk24;
};
struct demo19Cut0Task4Thread0Act8_StructHead {
    u8 pad0[8];
    struct demo19Cut0Task4Thread0Act8_StructMid *unk8;
};
#define H ((struct demo19Cut0Task4Thread0Act8_StructHead *)func_801DAAF0.unk24)
extern s32 demoActor29IsBlending();
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);
s32 demo19Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        H->unk8->unk24->unk2C->unk12 = 0x1800;
        D_801CC470(0, 0x0168003F, 0, 0x100, 1.0f);
        demoSoundPlayAt(H->unk8->unk24->unk2C->unk4, H->unk8->unk24->unk2C->unk8, H->unk8->unk24->unk2C->unkC, 0x677, 1.20000005f, 1.0f);
        return 9;
    }
    return 8;
}
