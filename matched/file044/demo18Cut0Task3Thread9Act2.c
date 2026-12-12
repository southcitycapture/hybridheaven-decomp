#include "common.h"
extern s32 D_801ECD58;
extern s32 D_801ECD5C;
extern s32 D_801ECD60;
extern s32 D_801ECEF0;
extern f32 D_801ECEF4;
struct demo18Cut0Task3Thread7Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
};
struct demo18Cut0Task3Thread7Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread7Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread7Act5_Obj {
    u8 pad0[0x10];
    u8 *unk10;
    u8 pad14[0x8];
    struct demo18Cut0Task3Thread7Act5_Mid *unk1C;
};
extern struct demo18Cut0Task3Thread7Act5_Obj *gDemoMeshDobjs;
extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern s32 demoFrameTimerGet(s32, s32);


typedef struct demo18Cut0Task3Thread9Act2_StructLeaf {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    u8 pad24[0x27];
    u8 unk4B;
} demo18Cut0Task3Thread9Act2_StructLeaf;
typedef struct demo18Cut0Task3Thread9Act2_StructMid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo18Cut0Task3Thread9Act2_StructLeaf *unk30;
} demo18Cut0Task3Thread9Act2_StructMid;
typedef struct demo18Cut0Task3Thread9Act2_StructRoot {
    u8 pad0[0x24];
    demo18Cut0Task3Thread9Act2_StructMid *unk24;
} demo18Cut0Task3Thread9Act2_StructRoot;
extern s32 D_801EDEF0;
#define OBJECT_5D2C (*(demo18Cut0Task3Thread9Act2_StructRoot **) &gDemoMeshDobjs)

s32 demo18Cut0Task3Thread9Act2(s32 arg0, s32 arg1) {
    s32 time;
    u32 amount;
    u32 elapsed;
    s32 flag;
    f32 fraction;
    f32 scale;
    f32 one = 1.0f;
    demo18Cut0Task3Thread9Act2_StructLeaf *leaf;
    s32 state;

    if (demoFrameTimerElapsed(3, 9, 0x96) != 0) {
        demoFrameTimerStop(3, 9);
        return 3;
    }
    time = demoFrameTimerGet(3, 9);
    state = D_801ECD58;
    switch (state) {
    case 0:
        if ((u32) time >= 0x3D) {
            D_801ECD58 = 1;
            break;
        }
        fraction = (f32) (u32) time / 60.0f;
        OBJECT_5D2C->unk24->unk30->unk4B = (u32) (255.0f * fraction);
        break;
    case 1:
        if ((u32) time >= 0x97) {
            D_801ECD58 = 2;
            break;
        }
        fraction = (f32) ((u32) time - 0x3C) / 90.0f;
        OBJECT_5D2C->unk24->unk30->unk4B = (u32) ((-255.0f * fraction) + 255.0f);
        break;
    case 2:
        OBJECT_5D2C->unk24->unk22 = 0;
        break;
    }
    switch (D_801ECD5C) {
    case 0:
        if (demoFrameTimerElapsed(3, 9, 0x4B) != 0) {
            D_801ECD5C = 1;
            D_801EDEF0 = 1;
            break;
        }
        fraction = (f32) (u32) time / 75.0f;
        scale = one * fraction;
        OBJECT_5D2C->unk24->unk30->unk18 = scale;
        OBJECT_5D2C->unk24->unk30->unk1C = -2.25f * fraction + 3.0f;
        OBJECT_5D2C->unk24->unk30->unk20 = scale;
        break;
    case 1:
        flag = D_801EDEF0;
        if (flag != 0) {
            elapsed = ((u32) time - 0x4B) % 10U;
            amount = elapsed;
        } else {
            elapsed = ((u32) time - 0x4B) % 10U;
            amount = 9 - elapsed;
        }
        if (amount < 0) {
            amount = 0;
        }
        if (elapsed >= 9U) {
            if (flag != 0) {
                *(s32 *) ((u8 *) &D_801ECEF4 + 0xFFC) = 0;
            } else {
                *(s32 *) ((u8 *) &D_801ECEF0 + 0x1000) = 1;
            }
        }
        fraction = (f32) amount / 9.0f;
        OBJECT_5D2C->unk24->unk30->unk1C = 2.25f * fraction + 0.75f;
        break;
    }
    switch (D_801ECD60) {
    case 0:
        if (demoFrameTimerElapsed(3, 9, 10) != 0) {
            D_801ECD60 = 1;
            break;
        }
        leaf = OBJECT_5D2C->unk24->unk30;
        fraction = (f32) (u32) time / 10.0f;
        leaf->unk12 = (s16) (leaf->unk12 + (s16) (s32) ((2048.0f * ((-9.8f * fraction) + 15.8f)) / 90.0f));
        break;
    case 1:
        OBJECT_5D2C->unk24->unk30->unk12 += 0x88;
        break;
    }
    return 2;
}
