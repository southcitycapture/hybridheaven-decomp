#include "context.h"
extern s32 D_801E57B8;
extern struct demo26Cut0Task3Thread0Act4_Struct_A *gDemoMeshDobjs;
extern void demoFrameTimerStart(s32 arg0, s32 arg1);
extern s32 demoSoundPlay(s32);

struct demo26Cut0Task3Thread0Act3_Struct_C {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct demo26Cut0Task3Thread0Act3_Struct_B {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct demo26Cut0Task3Thread0Act3_Struct_C *unk30;
};

struct demo26Cut0Task3Thread0Act3_Struct_A {
    u8 pad[0x24];
    struct demo26Cut0Task3Thread0Act3_Struct_B *unk24;
};

extern f32 D_801E5998;

s32 demo26Cut0Task3Thread0Act3(s32 arg0, s32 arg1) {
    if (D_801E57B8 >= 0x10) {
        ((struct demo26Cut0Task3Thread0Act3_Struct_A *) gDemoMeshDobjs)->unk24->unk30->unk4 = 0.0f;
        ((struct demo26Cut0Task3Thread0Act3_Struct_A *) gDemoMeshDobjs)->unk24->unk30->unk8 = 0.0f;
        ((struct demo26Cut0Task3Thread0Act3_Struct_A *) gDemoMeshDobjs)->unk24->unk30->unkC = 45.2000008f;
        ((struct demo26Cut0Task3Thread0Act3_Struct_A *) gDemoMeshDobjs)->unk24->unk22 = 1;
        demoFrameTimerStart(3, 0);
        demoSoundPlay(0x210);
        return 4;
    }
    D_801E57B8 += 1;
    return 3;
}
