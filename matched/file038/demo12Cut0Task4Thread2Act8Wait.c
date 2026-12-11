#include "context.h"

extern f32 D_801E72B8;

struct demo12Cut0Task4Thread2Act8Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo12Cut0Task4Thread2Act8Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo12Cut0Task4Thread2Act8Wait_Struct3 *unk2C;
};

struct demo12Cut0Task4Thread2Act8Wait_Struct1 {
    u8 pad0[8];
    struct demo12Cut0Task4Thread2Act8Wait_Struct1 *unk8;
    u8 pad1[0x18];
    struct demo12Cut0Task4Thread2Act8Wait_Struct2 *unk24;
};

s32 demo12Cut0Task4Thread2Act8Wait(s32 arg0, s32 arg1) {
    u8 *root;

    if (demoTimeElapsed(0xB61695) != 0) {
        root = (u8 *)&func_801DAAF0;
        root += 0x24;
        (*(struct demo12Cut0Task4Thread2Act8Wait_Struct1 **)root)->unk8->unk8->unk8->unk24->unk2C->unk4 = -38.0f;
        (*(struct demo12Cut0Task4Thread2Act8Wait_Struct1 **)root)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo12Cut0Task4Thread2Act8Wait_Struct1 **)root)->unk8->unk8->unk8->unk24->unk2C->unkC = (38.29999923706055f);
        (*(struct demo12Cut0Task4Thread2Act8Wait_Struct1 **)root)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1B8E;
        demoMotionSet(2, 0x03480066, 0, 1, 1.0f);
        return 9;
    }
    return 8;
}
