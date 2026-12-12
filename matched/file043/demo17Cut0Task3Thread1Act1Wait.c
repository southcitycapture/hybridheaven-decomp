#include "common.h"

struct demo17Cut0Task3Thread1Act1Wait_Struct1 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo17Cut0Task3Thread1Act1Wait_Struct2 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo17Cut0Task3Thread1Act1Wait_Struct1 *unk30;
};

struct demo17Cut0Task3Thread1Act1Wait_Struct3 {
    u8 pad0[4];
    struct demo17Cut0Task3Thread1Act1Wait_Struct2 *unk4;
};

extern struct demo17Cut0Task3Thread1Act1Wait_Struct3 *gDemoMeshDobjs;

s32 demo17Cut0Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x64B53F) != 0) {
        gDemoMeshDobjs->unk4->unk30->unk4 = 198.0f;
        gDemoMeshDobjs->unk4->unk30->unk8 = 23.0f;
        gDemoMeshDobjs->unk4->unk30->unkC = 167.0f;
        gDemoMeshDobjs->unk4->unk30->unk12 = 0x1000;
        gDemoMeshDobjs->unk4->unk22 = 1;
        return 2;
    }
    return 1;
}
