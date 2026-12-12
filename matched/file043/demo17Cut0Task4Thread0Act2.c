#include "common.h"

typedef struct demo17Cut0Task4Thread0Act6Wait_StructFl {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo17Cut0Task4Thread0Act6Wait_StructFl;
typedef struct demo17Cut0Task4Thread0Act6Wait_StructLow {
    u8 pad0[0x2C];
    struct demo17Cut0Task4Thread0Act6Wait_StructFl *unk2C;
} demo17Cut0Task4Thread0Act6Wait_StructLow;
typedef struct demo17Cut0Task4Thread0Act6Wait_StructMid {
    u8 pad0[0x24];
    struct demo17Cut0Task4Thread0Act6Wait_StructLow *unk24;
} demo17Cut0Task4Thread0Act6Wait_StructMid;
typedef struct demo17Cut0Task4Thread0Act6Wait_StructTop {
    u8 pad0[0x8];
    struct demo17Cut0Task4Thread0Act6Wait_StructMid *unk8;
} demo17Cut0Task4Thread0Act6Wait_StructTop;
extern struct demo17Cut0Task4Thread0Act6Wait_StructTop *gDemoTask4Obj;
#define FUNC_801E42BC_NEXT(p, off) (*(u8 **)((u8 *)(p) + (off)))
#define FUNC_801E42BC_CHAIN() FUNC_801E42BC_NEXT(FUNC_801E42BC_NEXT((u8 *)gDemoTask4Obj, 0x8), 0x24)
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
s32 demo17Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = FUNC_801E42BC_CHAIN();
    if (temp_v0 != NULL) {
        *(f32 *)(FUNC_801E42BC_NEXT(temp_v0, 0x2C) + 0x4) = 7.19999981f;
        *(f32 *)(FUNC_801E42BC_NEXT(FUNC_801E42BC_CHAIN(), 0x2C) + 0x8) = 0.0f;
        *(f32 *)(FUNC_801E42BC_NEXT(FUNC_801E42BC_CHAIN(), 0x2C) + 0xC) = 164.0f;
        *(s16 *)(FUNC_801E42BC_NEXT(FUNC_801E42BC_CHAIN(), 0x2C) + 0x12) = 0x1127;
        demoMotionSet(0, 0x03480012, 0, 1, 1.0f);
        return 3;
    }
    return 2;
}
