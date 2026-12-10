#include "common.h"

extern u8 *D_801DAB14;
typedef struct demo01Cut0Task4Thread4Act8Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
} demo01Cut0Task4Thread4Act8Wait_StructC;
typedef struct demo01Cut0Task4Thread4Act8Wait_StructB {
    u8 pad0[0x2C];
    demo01Cut0Task4Thread4Act8Wait_StructC *unk2C;
} demo01Cut0Task4Thread4Act8Wait_StructB;
typedef struct demo01Cut0Task4Thread4Act8Wait_StructA {
    u8 pad0[8];
    struct demo01Cut0Task4Thread4Act8Wait_StructA *unk8;
    u8 pad1[0x18];
    demo01Cut0Task4Thread4Act8Wait_StructB *unk24;
} demo01Cut0Task4Thread4Act8Wait_StructA;
#define FUNC_801E7FA8_ROOT (*(demo01Cut0Task4Thread4Act8Wait_StructA **)&D_801DAB14)
extern s32 demoTimeElapsed(u64);
extern s32 func_801CC470(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
s32 demo01Cut0Task4Thread4Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        FUNC_801E7FA8_ROOT->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = 18.3999996f;
        FUNC_801E7FA8_ROOT->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        FUNC_801E7FA8_ROOT->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 23.6000004f;
        FUNC_801E7FA8_ROOT->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1582;
        func_801CC470(4, 0x01B8000B, 0, 0x1000, 1.0f);
        return 9;
    }
    return 8;
}
