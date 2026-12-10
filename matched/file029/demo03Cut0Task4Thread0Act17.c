#include "common.h"

extern s32 func_801C0DE4(s32, s32, f32);
void func_801C0EB0(s32, s32);
s32 func_801CE2D0(s32, s32);
extern u8 func_801DAAF0[];
struct demo03Cut0Task4Thread0Act17_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo03Cut0Task4Thread0Act17_Struct {
    u8 pad0[8];
    struct demo03Cut0Task4Thread0Act17_Struct *unk8;
    u8 pad1[0x18];
    struct demo03Cut0Task4Thread0Act17_Struct *unk24;
    u8 pad2[4];
    struct demo03Cut0Task4Thread0Act17_Vec *unk2C;
};
void func_8038D33C(f32, f32, s32, s32, f32, f32);
s32 demo03Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    struct demo03Cut0Task4Thread0Act17_Vec *v0;

    if (func_801C0DE4(4, 0, 4.000001f) != 0) {
        func_801C0EB0(4, 0);
        return 0x12;
    }
    if ((func_801CE2D0(0x0168001F, 0) != 0) || (func_801CE2D0(0x0168001F, 0x10) != 0)) {
        v0 = (*(struct demo03Cut0Task4Thread0Act17_Struct **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        func_8038D33C(v0->unk4, v0->unk8, v0->unkC, 0x6A7, 1.20000005f, 1.0f);
    }
    return 0x11;
}
