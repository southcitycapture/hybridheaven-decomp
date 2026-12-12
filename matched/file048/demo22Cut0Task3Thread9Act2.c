#include "common.h"
struct demo22Cut0Task3Thread5Act4_Q {
    u8 pad0[0x22];
    u8 unk22;
};
struct demo22Cut0Task3Thread5Act4_S {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0xC];
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
};
struct demo22Cut0Task3Thread5Act4_R {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread5Act4_S *unk30;
};
struct demo22Cut0Task3Thread5Act4_P {
    u8 pad0[0x18];
    struct demo22Cut0Task3Thread5Act4_Q *unk18;
    struct demo22Cut0Task3Thread5Act4_R *unk1C;
};
extern struct demo22Cut0Task3Thread5Act4_P *gDemoMeshDobjs;
extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern u32 demoFrameTimerGet(s32 a0, s32 a1);


typedef struct demo22Cut0Task3Thread9Act2_StructC {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[0x37];
    u8 unk4B;
    u8 pad4C[3];
    u8 unk4F;
} demo22Cut0Task3Thread9Act2_StructC;

typedef struct demo22Cut0Task3Thread9Act2_StructB {
    u8 pad0[0x30];
    demo22Cut0Task3Thread9Act2_StructC *unk30;
} demo22Cut0Task3Thread9Act2_StructB;

typedef struct demo22Cut0Task3Thread9Act2_StructA {
    u8 pad0[0x30];
    demo22Cut0Task3Thread9Act2_StructB *unk30;
} demo22Cut0Task3Thread9Act2_StructA;

s32 demo22Cut0Task3Thread9Act2(s32 arg0, s32 arg1) {
    f32 f;

    if (demoFrameTimerElapsed(3, 9, 0x1E) != 0) {
        demoFrameTimerStop(3, 9);
        return 3;
    }
    f = (f32)demoFrameTimerGet(3, 9) / 30.0f;
    arg0 = (u32)(127.0f * f);
    ((demo22Cut0Task3Thread9Act2_StructA *)gDemoMeshDobjs)->unk30->unk30->unk4B = arg0;
    ((demo22Cut0Task3Thread9Act2_StructA *)gDemoMeshDobjs)->unk30->unk30->unk4F = arg0;
    ((demo22Cut0Task3Thread9Act2_StructA *)gDemoMeshDobjs)->unk30->unk30->unk12 += 0x22;
    return 2;
}
