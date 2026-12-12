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
typedef struct demo18Cut0Task3Thread8Act7_Ret {
    u8 pad0[0xC];
    s32 unkC;
} demo18Cut0Task3Thread8Act7_Ret;
typedef struct demo18Cut0Task3Thread8Act7_Struct2 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
} demo18Cut0Task3Thread8Act7_Struct2;
typedef struct demo18Cut0Task3Thread8Act7_Struct1 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo18Cut0Task3Thread8Act7_Struct2 *unk30;
} demo18Cut0Task3Thread8Act7_Struct1;
typedef struct demo18Cut0Task3Thread8Act7_Struct0 {
    u8 pad0[0x20];
    demo18Cut0Task3Thread8Act7_Struct1 *unk20;
} demo18Cut0Task3Thread8Act7_Struct0;
s32 demo18Cut0Task3Thread8Act7(s32 arg0, s32 arg1) {
    if (((demo18Cut0Task3Thread8Act7_Ret *) demoGetTask(4))->unkC >= 0x1E) {
        ((demo18Cut0Task3Thread8Act7_Struct0 *) gDemoMeshDobjs)->unk20->unk30->unk4 = 120.400002f;
        ((demo18Cut0Task3Thread8Act7_Struct0 *) gDemoMeshDobjs)->unk20->unk30->unk8 = 30.6000004f;
        ((demo18Cut0Task3Thread8Act7_Struct0 *) gDemoMeshDobjs)->unk20->unk30->unkC = -78.5f;
        ((demo18Cut0Task3Thread8Act7_Struct0 *) gDemoMeshDobjs)->unk20->unk30->unk12 = 0x1BF9;
        ((demo18Cut0Task3Thread8Act7_Struct0 *) gDemoMeshDobjs)->unk20->unk30->unk18 = 1.0f;
        ((demo18Cut0Task3Thread8Act7_Struct0 *) gDemoMeshDobjs)->unk20->unk30->unk1C = 1.0f;
        ((demo18Cut0Task3Thread8Act7_Struct0 *) gDemoMeshDobjs)->unk20->unk30->unk4B = 0xFF;
        ((demo18Cut0Task3Thread8Act7_Struct0 *) gDemoMeshDobjs)->unk20->unk22 = 1;
        demoFrameTimerStart(3, 8);
        return 8;
    }
    return 7;
}
