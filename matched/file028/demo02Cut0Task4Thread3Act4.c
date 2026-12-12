#include "context.h"

extern s32 demoMotionSet(s32, s32, s32, s32, f32);

struct demo02Cut0Task4Thread3Act4_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

#define demo02Cut0Task4Thread3Act4_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))
#define demo02Cut0Task4Thread3Act4_BASE() demo02Cut0Task4Thread3Act4_NEXT(demo02Cut0Task4Thread3Act4_NEXT(demo02Cut0Task4Thread3Act4_NEXT(demo02Cut0Task4Thread3Act4_NEXT(gDemoTask4Obj))))
#define demo02Cut0Task4Thread3Act4_OBJ() (*(u8 **)((u8 *)demo02Cut0Task4Thread3Act4_BASE() + 0x24))
#define demo02Cut0Task4Thread3Act4_E() ((struct demo02Cut0Task4Thread3Act4_Target *)(*(u8 **)((u8 *)demo02Cut0Task4Thread3Act4_OBJ() + 0x2C)))

s32 demo02Cut0Task4Thread3Act4(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread3Act4_E()->unk4 = -58.0f;
    demo02Cut0Task4Thread3Act4_E()->unk8 = 0.0f;
    demo02Cut0Task4Thread3Act4_E()->unkC = -29.0f;
    demo02Cut0Task4Thread3Act4_E()->unk12 = 0;
    demoMotionSet(3, 0x03200031, 0, 0x1001, 1.0f);
    return 5;
}
