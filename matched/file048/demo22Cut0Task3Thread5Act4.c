#include "common.h"

struct demo22Cut0Task3Thread5Act4_Hdr {
    u8 pad0[0xC];
    s32 unkC;
};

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

extern void *demoGetTask();
extern void demo22Dobj6Kind46DFrameNext();
extern struct demo22Cut0Task3Thread5Act4_P *gDemoMeshDobjs;
extern f32 D_801EA53C;

s32 demo22Cut0Task3Thread5Act4(s32 arg0, s32 arg1) {
    if (((struct demo22Cut0Task3Thread5Act4_Hdr *) demoGetTask(0))->unkC >= 7) {
        gDemoMeshDobjs->unk18->unk22 = 0;
        gDemoMeshDobjs->unk1C->unk30->unk4B = 0x7F;
        gDemoMeshDobjs->unk1C->unk30->unk1C = 0.949999988f;
        gDemoMeshDobjs->unk1C->unk30->unk4 = 0.0f;
        gDemoMeshDobjs->unk1C->unk30->unk8 = 1.5f;
        gDemoMeshDobjs->unk1C->unk30->unkC = 0.0f;
        return 5;
    }
    demo22Dobj6Kind46DFrameNext();
    return 4;
}
