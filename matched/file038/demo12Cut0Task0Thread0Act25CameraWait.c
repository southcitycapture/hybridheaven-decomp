#include "context.h"
extern struct demo12Cut0Task4Thread1Act1_A *gDemoTask4Obj;
struct demo12Cut0Task4Thread1Act1_E {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo12Cut0Task4Thread1Act1_D {
    u8 pad0[0x2C];
    struct demo12Cut0Task4Thread1Act1_E *unk2C;
};
struct demo12Cut0Task4Thread1Act1_C {
    u8 pad0[0x24];
    struct demo12Cut0Task4Thread1Act1_D *unk24;
};
struct demo12Cut0Task4Thread1Act1_B {
    u8 pad0[8];
    struct demo12Cut0Task4Thread1Act1_C *unk8;
};
struct demo12Cut0Task4Thread1Act1_A {
    u8 pad0[8];
    struct demo12Cut0Task4Thread1Act1_B *unk8;
};
struct demo12Cut0Task0Thread0Act25CameraWait_Q { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; };
struct demo12Cut0Task0Thread0Act25CameraWait_S { u8 pad0[8]; struct demo12Cut0Task0Thread0Act25CameraWait_S *unk8; u8 pad1[0x18]; struct demo12Cut0Task0Thread0Act25CameraWait_S *unk24; u8 pad2[4]; struct demo12Cut0Task0Thread0Act25CameraWait_Q *unk2C; };
extern f32 D_801E7150;
extern f32 D_801E7154;
extern f32 D_801E7158;
extern f32 D_801E715C;
#define P ((struct demo12Cut0Task0Thread0Act25CameraWait_S *)gDemoTask4Obj)

s32 demo12Cut0Task0Thread0Act25CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x53EC60) != 0) {
        P->unk8->unk24->unk2C->unk4 = (-60.400001525878906f);
        P->unk8->unk24->unk2C->unk8 = 0.0f;
        P->unk8->unk24->unk2C->unkC = (48.79999923706055f);
        P->unk8->unk24->unk2C->unk12 = 0x8CC;
        P->unk8->unk8->unk8->unk24->unk2C->unk4 = -38.5f;
        P->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        P->unk8->unk8->unk8->unk24->unk2C->unkC = (40.29999923706055f);
        P->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x185B;
        demoCamSetEye(-43.5f, 5.5f, 53.4f);
        D_8038BD88(-47.0f, (7.800000190734863f), 52.4f);
        D_8038C158();
        return 0x1A;
    }
    return 0x19;
}
