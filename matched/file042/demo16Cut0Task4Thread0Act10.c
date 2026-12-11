#include "common.h"
extern s32 D_801E4E9C;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct2C {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo16Cut0Task4Thread0Act8Wait_Struct2C;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct24 {
    u8 pad0[0x2C];
    demo16Cut0Task4Thread0Act8Wait_Struct2C *unk2C;
} demo16Cut0Task4Thread0Act8Wait_Struct24;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct8 {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act8Wait_Struct24 *unk24;
} demo16Cut0Task4Thread0Act8Wait_Struct8;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct0 {
    u8 pad0[0x8];
    demo16Cut0Task4Thread0Act8Wait_Struct8 *unk8;
} demo16Cut0Task4Thread0Act8Wait_Struct0;
typedef struct demo16Cut0Task4Thread0Act8Wait_Global {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act8Wait_Struct0 *unk24;
} demo16Cut0Task4Thread0Act8Wait_Global;
extern struct demo16Cut0Task4Thread0Act8Wait_Global func_801DAAF0;
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);

extern s32 demoActor29MotionDone(void);
extern s32 demoActor29IsMotion(s32, s32);

typedef struct demo16Cut0Task4Thread0Act10_StructFl {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo16Cut0Task4Thread0Act10_StructFl;

typedef struct demo16Cut0Task4Thread0Act10_StructLow {
    u8 pad0[0x2C];
    demo16Cut0Task4Thread0Act10_StructFl *unk2C;
} demo16Cut0Task4Thread0Act10_StructLow;

typedef struct demo16Cut0Task4Thread0Act10_StructMid {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act10_StructLow *unk24;
} demo16Cut0Task4Thread0Act10_StructMid;

typedef struct demo16Cut0Task4Thread0Act10_StructTop {
    u8 pad0[0x8];
    demo16Cut0Task4Thread0Act10_StructMid *unk8;
} demo16Cut0Task4Thread0Act10_StructTop;

s32 demo16Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    demo16Cut0Task4Thread0Act10_StructFl *temp;

    switch (D_801E4E9C) {
    case 0:
        demoMotionSet(0, 0x1680040, 0, 0, 1.0f);
        D_801E4E9C = 1;
        break;
    case 1:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x1680040, 0, 0, 1.0f);
            D_801E4E9C = 2;
        }
        if ((demoActor29IsMotion(0x1680040, 9) != 0) || (demoActor29IsMotion(0x1680040, 0x12) != 0)) {
            temp = ((demo16Cut0Task4Thread0Act10_StructTop *)func_801DAAF0.unk24)->unk8->unk24->unk2C;
            demoSoundPlayAt(temp->unk4, temp->unk8, temp->unkC, 0x677, 1.2f, 1.0f);
        }
        break;
    case 2:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x1680040, 0, 0, 1.0f);
            D_801E4E9C = 3;
        }
        if ((demoActor29IsMotion(0x1680040, 9) != 0) || (demoActor29IsMotion(0x1680040, 0x12) != 0)) {
            temp = ((demo16Cut0Task4Thread0Act10_StructTop *)func_801DAAF0.unk24)->unk8->unk24->unk2C;
            demoSoundPlayAt(temp->unk4, temp->unk8, temp->unkC, 0x677, 1.2f, 1.0f);
        }
        break;
    case 3:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x348004C, 0, 0, 3.0f);
            D_801E4E9C = 4;
        }
        if ((demoActor29IsMotion(0x1680040, 9) != 0) || (demoActor29IsMotion(0x1680040, 0x12) != 0)) {
            temp = ((demo16Cut0Task4Thread0Act10_StructTop *)func_801DAAF0.unk24)->unk8->unk24->unk2C;
            demoSoundPlayAt(temp->unk4, temp->unk8, temp->unkC, 0x677, 1.2f, 1.0f);
        }
        break;
    case 4:
        if (demoActor29MotionDone() != 0) {
            return 0xB;
        }
        break;
    default:
        break;
    }
    return 0xA;
}
