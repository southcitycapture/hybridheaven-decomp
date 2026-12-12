#include "context.h"

struct demo00Cut1Task4Thread0Act3Wait_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

extern f32 D_801FBFCC;
extern f32 D_801FBFD0;

#define FUNC_801E4AB4_PTR(p, off) (*(u8 **)((u8 *)(p) + (off)))
#define FUNC_801E4AB4_E ((struct demo00Cut1Task4Thread0Act3Wait_StructE *)FUNC_801E4AB4_PTR(FUNC_801E4AB4_PTR(FUNC_801E4AB4_PTR(*(u8 **)&gDemoTask4Obj, 8), 0x24), 0x2C))

extern const f32 D_801FBFCC__load_demo00Cut1Task4Thread0Act3Wait;
extern const f32 D_801FBFD0__load_demo00Cut1Task4Thread0Act3Wait;
s32 demo00Cut1Task4Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02CD29C0) != 0) {
        FUNC_801E4AB4_E->unk4 = -5.0f;
        FUNC_801E4AB4_E->unk8 = -1.0f;
        FUNC_801E4AB4_E->unkC = 0.0f;
        FUNC_801E4AB4_E->unk12 = 0x800;
        demoMotionSet(0, 0x01B8000F, 0, 0x100, 2.0f);
        D_801FB1DC = 0;
        return 4;
    }
    FUNC_801E4AB4_E->unk4 = (-17.464f);
    FUNC_801E4AB4_E->unk8 = 0.0f;
    FUNC_801E4AB4_E->unkC = 14.694f;
    FUNC_801E4AB4_E->unk12 = 0;
    return 3;
}
