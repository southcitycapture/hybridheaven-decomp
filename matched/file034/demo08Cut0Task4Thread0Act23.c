#include "context.h"

struct demo08Cut0Task4Thread0Act23_C { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct demo08Cut0Task4Thread0Act23_B { u8 pad0[0x2C]; struct demo08Cut0Task4Thread0Act23_C *unk2C; };
struct demo08Cut0Task4Thread0Act23_A {
    u8 pad0[8];
    struct demo08Cut0Task4Thread0Act23_A *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread0Act23_B *unk24;
};
struct demo08Cut0Task4Thread0Act23_R { u8 pad0[8]; struct demo08Cut0Task4Thread0Act23_A *unk8; };

extern s32 func_801C1088(s32, s32, s32);
extern void func_801C10D8(s32, s32);
extern u32 func_801C1134(s32, s32);
extern void func_8038D33C(f32 arg0, f32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5);
#define ROOT ((struct demo08Cut0Task4Thread0Act23_R *)D_801DAB14)

extern s32 func_801CE2D0();
s32 demo08Cut0Task4Thread0Act23(s32 arg0, s32 arg1) {
    f32 t;
    struct demo08Cut0Task4Thread0Act23_C *c;

    if ((func_801C1088(4, 0, 0x37) != 0) && (func_801CE284() != 0)) {
        func_801C10D8(4, 0);
        return 0x18;
    }
    t = (f32)func_801C1134(4, 0) / 55.0f;
    ROOT->unk8->unk24->unk2C->unk4 = -2.25f * t + (-56.45f);
    ROOT->unk8->unk24->unk2C->unkC = (1.6499939f) * t + (299.85f);
    if ((func_801CE2D0(0x02A80023, 0x1E) != 0) || (func_801CE2D0(0x02A80023, 0x32) != 0)) {
        c = ROOT->unk8->unk24->unk2C;
        func_8038D33C(c->unk4, c->unk8, *(s32 *)&c->unkC, 0x665, (1.2f), 1.0f);
    }
    return 0x17;
}
