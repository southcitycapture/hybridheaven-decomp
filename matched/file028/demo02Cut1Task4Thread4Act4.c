#include "context.h"

extern void demo00Actor2BFadeStart(s32, s32, f32, u8, u8, s32);

#define FUNC_801EECA4_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))
#define FUNC_801EECA4_P5() FUNC_801EECA4_NEXT(FUNC_801EECA4_NEXT(FUNC_801EECA4_NEXT(FUNC_801EECA4_NEXT(FUNC_801EECA4_NEXT(gDemoTask4Obj)))))
#define FUNC_801EECA4_E() ((demo02Cut0Task4Thread1Act1_StructD *)(*(u8 **)((u8 *)FUNC_801EECA4_P5() + 0x24)))->unk2C

s32 demo02Cut1Task4Thread4Act4(s32 arg0, s32 arg1) {
    FUNC_801EECA4_E()->unk4 = -4.0f;
    FUNC_801EECA4_E()->unk8 = 3.0f;
    FUNC_801EECA4_E()->unkC = -33.0f;
    FUNC_801EECA4_E()->unk12 = 0;
    demoMotionSet(4, 0x0348007A, 0, 1, 10.0f);
    demo00Actor2BFadeStart(1, 4, 1.5f, 0, 0x7F, 1);
    return 5;
}
