#include "common.h"

extern void D_8038BD88(f32, f32, f32);
struct demo27Cut0Task4Thread1Act1_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo27Cut0Task4Thread1Act1_Struct3 {
    u8 pad0[0x2C];
    struct demo27Cut0Task4Thread1Act1_Struct4 *unk2C;
};
struct demo27Cut0Task4Thread1Act1_Struct2 {
    u8 pad0[0x24];
    struct demo27Cut0Task4Thread1Act1_Struct3 *unk24;
};
struct demo27Cut0Task4Thread1Act1_Struct1 {
    u8 pad0[8];
    struct demo27Cut0Task4Thread1Act1_Struct2 *unk8;
};
struct demo27Cut0Task4Thread1Act1_Struct0 {
    u8 pad0[8];
    struct demo27Cut0Task4Thread1Act1_Struct1 *unk8;
};
extern struct demo27Cut0Task4Thread1Act1_Struct0 *gDemoTask4Obj;
struct demo27Cut0Task0Thread0Act4Camera_S4 { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; };
struct demo27Cut0Task0Thread0Act4Camera_S3 { u8 pad0[0x2C]; struct demo27Cut0Task0Thread0Act4Camera_S4 *unk2C; };
struct demo27Cut0Task0Thread0Act4Camera_S2 { u8 pad0[8]; struct demo27Cut0Task0Thread0Act4Camera_S2 *unk8; u8 pad0c[0x18]; struct demo27Cut0Task0Thread0Act4Camera_S3 *unk24; };
struct demo27Cut0Task0Thread0Act4Camera_S1 { u8 pad0[8]; struct demo27Cut0Task0Thread0Act4Camera_S2 *unk8; };
#define G ((struct demo27Cut0Task0Thread0Act4Camera_S1 *)gDemoTask4Obj)
typedef struct demo27Cut0Task4Thread0Act10_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo27Cut0Task4Thread0Act10_Struct;
extern struct demo27Cut0Task4Thread0Act10_Struct *demoGetTask(s32 arg0);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
struct demo27Cut0Task0Thread0Act4Camera_R { u8 pad[0x24]; s32 unk24; };
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo27Cut0Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    if (((struct demo27Cut0Task0Thread0Act4Camera_R *)demoGetTask(4))->unk24 >= 0xA) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(1.89999998f, 13.8000002f, -435.4f);
        D_8038BD88((-2.0999999f), 13.6999998f, -464.8f);
        G->unk8->unk24->unk2C->unk4 = (-4.9000001f);
        G->unk8->unk24->unk2C->unk8 = 0.0f;
        G->unk8->unk24->unk2C->unkC = (-434.799988f);
        G->unk8->unk24->unk2C->unk12 = 0x1000;
        G->unk8->unk8->unk24->unk2C->unk4 = 5.5999999f;
        G->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        G->unk8->unk8->unk24->unk2C->unkC = (-472.799988f);
        G->unk8->unk8->unk24->unk2C->unk12 = 0x1E38;
        demoMotionSet(1, 0x02A80045, 0, 0, 3.0f);
        return 5;
    }
    return 4;
}
