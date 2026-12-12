#include "context.h"

typedef struct demo22Cut0Task3Thread7Act2_StructC {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad1[0x4B - 0x34];
    u8 unk4B;
} demo22Cut0Task3Thread7Act2_StructC;

typedef struct demo22Cut0Task3Thread7Act2_StructB {
    u8 pad0[0x30];
    demo22Cut0Task3Thread7Act2_StructC *unk30;
} demo22Cut0Task3Thread7Act2_StructB;

typedef struct demo22Cut0Task3Thread7Act2_StructA {
    u8 pad0[0x28];
    demo22Cut0Task3Thread7Act2_StructB *unk28;
} demo22Cut0Task3Thread7Act2_StructA;

extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern u32 demoFrameTimerGet(s32 a0, s32 a1);
extern u8 gDemoTexPrimAlphaXluDl[];

s32 demo22Cut0Task3Thread7Act2(s32 arg0, s32 arg1) {
    f32 t;
    if (demoFrameTimerElapsed(3, 7, 0x3C) != 0) {
        demoFrameTimerStop(3, 7);
        ((demo22Cut0Task3Thread7Act2_StructA *) gDemoMeshDobjs)->unk28->unk30->unk30 = (s32) gDemoTexPrimAlphaXluDl | 0x40000000;
        return 3;
    }
    t = (f32) demoFrameTimerGet(3, 7) / 60.0f;
    ((demo22Cut0Task3Thread7Act2_StructA *) gDemoMeshDobjs)->unk28->unk30->unk4B = (s8) (u32) (255.0f * t);
    return 2;
}
