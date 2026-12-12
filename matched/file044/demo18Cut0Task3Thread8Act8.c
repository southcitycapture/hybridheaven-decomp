#include "common.h"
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
struct demo18Cut0Task3Thread8Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x18 - 0x14];
    f32 unk18;
    f32 unk1C;
    u8 pad3[0x4B - 0x20];
    u8 unk4B;
};
struct demo18Cut0Task3Thread8Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread8Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread8Act5_Obj {
    u8 pad0[0x20];
    struct demo18Cut0Task3Thread8Act5_Mid *unk20;
};


s32 demo18Cut0Task3Thread8Act8(s32 arg0, s32 arg1) {
    f32 ratio;
    f32 scale;

    if (demoFrameTimerElapsed(3, 8, 10) != 0) {
        demoFrameTimerStop(3, 8);
        ((struct demo18Cut0Task3Thread8Act5_Obj *)gDemoMeshDobjs)->unk20->unk22 = 0;
        return 9;
    }
    ratio = (f32)(u32)demoFrameTimerGet(3, 8) / 10.0f;
    scale = 19.0f * ratio + 1.0f;
    ((struct demo18Cut0Task3Thread8Act5_Obj *)gDemoMeshDobjs)->unk20->unk30->unk18 = scale;
    ((struct demo18Cut0Task3Thread8Act5_Obj *)gDemoMeshDobjs)->unk20->unk30->unk1C = scale;
    ((struct demo18Cut0Task3Thread8Act5_Obj *)gDemoMeshDobjs)->unk20->unk30->unk4B = (u32)(-255.0f * ratio + 255.0f);
    return 8;
}
