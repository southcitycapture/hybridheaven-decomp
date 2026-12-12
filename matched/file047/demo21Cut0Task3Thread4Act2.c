#include "common.h"
extern s32 D_801E3D38;
extern s32 D_801E3D3C;
extern u8 *gDemoMeshDobjs;
typedef struct demo21Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo21Cut0Task3Thread0Act1_Struct2;
typedef struct demo21Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    demo21Cut0Task3Thread0Act1_Struct2 *unk30;
} demo21Cut0Task3Thread0Act1_Struct1;
#define OBJ ((demo21Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)

extern s32 demoFrameTimerElapsed();
extern void demoFrameTimerStop(s32, s32);
extern s32 demoFrameTimerGet();
s32 demo21Cut0Task3Thread4Act2(s32 arg0, s32 arg1) {
    static s32 D_801E3E50;
    u32 v;
    u32 n;
    f32 f;

    if (demoFrameTimerElapsed(3, 9, 0x96) != 0) {
        demoFrameTimerStop(3, 9);
        return 3;
    }
    v = demoFrameTimerGet(3, 9);
    switch (D_801E3D38) {
    case 0:
        if (v >= 0x3D) {
            D_801E3D38 = 1;
            break;
        } else {
            f = (f32)v / 60.0f;
            OBJ[4]->unk30->unk4B = 255.0f * f;
        }
        break;
    case 1:
        break;
    }
    switch (D_801E3D3C) {
    case 0:
        if (demoFrameTimerElapsed(3, 9, 0xF, v) != 0) {
            D_801E3E50 = 1;
            D_801E3D3C = 1;
        } else {
            f = (f32)v / 15.0f;
            OBJ[4]->unk30->unk1C = (0.9f) * f + (0.1f);
        }
        break;
    case 1:
        if (D_801E3E50 != 0) {
            n = (v - 0xF) % 10;
        } else {
            n = 9 - (v - 0xF) % 10;
        }
        if ((v - 0xF) % 10 >= 9) {
            if (D_801E3E50 != 0) {
                D_801E3E50 = 0;
            } else {
                D_801E3E50 = 1;
            }
        }
        f = (f32)n / 9.0f;
        OBJ[4]->unk30->unk1C = -0.25f * f + 1.0f;
        break;
    }
    OBJ[4]->unk30->unk12 += 0x88;
    return 2;
}
