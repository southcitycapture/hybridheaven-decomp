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
extern void *demoGetTask();
extern void demoFrameTimerStart(s32, s32);                       /* extern */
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
struct demo18Cut0Task3Thread8Act5_Ret {
    u8 pad0[0xC];
    s32 unkC;
};
s32 demo18Cut0Task3Thread8Act5(s32 arg0, s32 arg1) {
    if (((struct demo18Cut0Task3Thread8Act5_Ret *) demoGetTask(0))->unkC >= 0x11) {
        ((struct demo18Cut0Task3Thread8Act5_Obj *) gDemoMeshDobjs)->unk20->unk30->unk4 = 50.2000008f;
        ((struct demo18Cut0Task3Thread8Act5_Obj *) gDemoMeshDobjs)->unk20->unk30->unk8 = 10.5f;
        ((struct demo18Cut0Task3Thread8Act5_Obj *) gDemoMeshDobjs)->unk20->unk30->unkC = (-47.7000008f);
        ((struct demo18Cut0Task3Thread8Act5_Obj *) gDemoMeshDobjs)->unk20->unk30->unk12 = 0x1B57;
        ((struct demo18Cut0Task3Thread8Act5_Obj *) gDemoMeshDobjs)->unk20->unk30->unk18 = 1.0f;
        ((struct demo18Cut0Task3Thread8Act5_Obj *) gDemoMeshDobjs)->unk20->unk30->unk1C = 1.0f;
        ((struct demo18Cut0Task3Thread8Act5_Obj *) gDemoMeshDobjs)->unk20->unk30->unk4B = 0xFF;
        ((struct demo18Cut0Task3Thread8Act5_Obj *) gDemoMeshDobjs)->unk20->unk22 = 1;
        demoFrameTimerStart(3, 8);
        return 6;
    }
    return 5;
}
