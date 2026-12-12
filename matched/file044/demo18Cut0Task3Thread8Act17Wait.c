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
extern void demoFrameTimerStart(s32, s32);                       /* extern */
typedef struct demo18Cut0Task3Thread8Act17Wait_Leaf {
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
} demo18Cut0Task3Thread8Act17Wait_Leaf;
typedef struct demo18Cut0Task3Thread8Act17Wait_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    demo18Cut0Task3Thread8Act17Wait_Leaf *unk30;
} demo18Cut0Task3Thread8Act17Wait_Mid;
typedef struct demo18Cut0Task3Thread8Act17Wait_Obj {
    u8 pad0[0x20];
    demo18Cut0Task3Thread8Act17Wait_Mid *unk20;
} demo18Cut0Task3Thread8Act17Wait_Obj;
s32 demo18Cut0Task3Thread8Act17Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x118C2F) != 0) {
        ((demo18Cut0Task3Thread8Act17Wait_Obj *) gDemoMeshDobjs)->unk20->unk30->unk4 = 42.7999992f;
        ((demo18Cut0Task3Thread8Act17Wait_Obj *) gDemoMeshDobjs)->unk20->unk30->unk8 = 11.6999998f;
        ((demo18Cut0Task3Thread8Act17Wait_Obj *) gDemoMeshDobjs)->unk20->unk30->unkC = 1.70000005f;
        ((demo18Cut0Task3Thread8Act17Wait_Obj *) gDemoMeshDobjs)->unk20->unk30->unk12 = 0x878;
        ((demo18Cut0Task3Thread8Act17Wait_Obj *) gDemoMeshDobjs)->unk20->unk30->unk18 = 1.0f;
        ((demo18Cut0Task3Thread8Act17Wait_Obj *) gDemoMeshDobjs)->unk20->unk30->unk1C = 1.0f;
        ((demo18Cut0Task3Thread8Act17Wait_Obj *) gDemoMeshDobjs)->unk20->unk30->unk4B = 0xFF;
        ((demo18Cut0Task3Thread8Act17Wait_Obj *) gDemoMeshDobjs)->unk20->unk22 = 1;
        demoFrameTimerStart(3, 8);
        return 0x12;
    }
    return 0x11;
}
