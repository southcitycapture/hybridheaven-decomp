#include "context.h"
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern struct demo09Cut0Task4Thread1Act1_Struct1 *gDemoTask4Obj;
typedef struct demo09Cut0Task4Thread1Act1_Struct5 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo09Cut0Task4Thread1Act1_Struct5;
typedef struct demo09Cut0Task4Thread1Act1_Struct4 {
    u8 pad0[0x2C];
    demo09Cut0Task4Thread1Act1_Struct5 *unk2C;
} demo09Cut0Task4Thread1Act1_Struct4;
typedef struct demo09Cut0Task4Thread1Act1_Struct3 {
    u8 pad0[0x24];
    demo09Cut0Task4Thread1Act1_Struct4 *unk24;
} demo09Cut0Task4Thread1Act1_Struct3;
typedef struct demo09Cut0Task4Thread1Act1_Struct2 {
    u8 pad0[0x8];
    demo09Cut0Task4Thread1Act1_Struct3 *unk8;
} demo09Cut0Task4Thread1Act1_Struct2;
typedef struct demo09Cut0Task4Thread1Act1_Struct1 {
    u8 pad0[0x8];
    demo09Cut0Task4Thread1Act1_Struct2 *unk8;
} demo09Cut0Task4Thread1Act1_Struct1;

extern f32 D_801E8964;
extern f32 D_801E8968;
extern f32 D_801E896C;
extern f32 D_801E8970;
extern f32 D_801E8974;
extern f32 D_801E8978;
extern f32 D_801E897C;
extern f32 D_801E8980;

s32 demo09Cut0Task0Thread0Act6CameraWait(s32 arg0, s32 arg1) {
    u8 **v;

    if (demoTimeElapsed(0xE975A0) != 0) {
        demoCamSetEye((-0.30000001192092896f), (12.899999618530273f), 81.5f);
        D_8038BD88((3.799999952316284f), (12.100000381469727f), 0);
        demoCamSetFov((4.400000095367432f));
        demoCamMoveStart();
        v = (u8 **)&gDemoTask4Obj;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*v + 8) + 0x24) + 0x2C) + 4) = (-0.8999999761581421f);
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*v + 8) + 0x24) + 0x2C) + 8) = (-4.099999904632568f);
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*v + 8) + 0x24) + 0x2C) + 12) = (-9.100000381469727f);
        *(u16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*v + 8) + 0x24) + 0x2C) + 0x12) = 0;
        demoMotionSet(0, 0x03480055, 0, 1, 1.0f);
        return 7;
    }
    return 6;
}
