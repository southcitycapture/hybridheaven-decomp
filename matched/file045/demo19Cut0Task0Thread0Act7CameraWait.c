#include "common.h"

extern struct demo19Cut0Task4Thread0Act2_Node *gDemoTask4Obj;
extern void D_8038BD88(f32, f32, f32);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
struct demo19Cut0Task0Thread0Act7CameraWait_Struct4 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    u16 unk12;
};
struct demo19Cut0Task0Thread0Act7CameraWait_Struct3 {
    u8 pad0[0x2C];
    struct demo19Cut0Task0Thread0Act7CameraWait_Struct4 *unk2C;
};
struct demo19Cut0Task0Thread0Act7CameraWait_Struct2 {
    u8 pad0[0x24];
    struct demo19Cut0Task0Thread0Act7CameraWait_Struct3 *unk24;
};
struct demo19Cut0Task0Thread0Act7CameraWait_Struct1 {
    u8 pad0[0x8];
    struct demo19Cut0Task0Thread0Act7CameraWait_Struct2 *unk8;
};
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo19Cut0Task0Thread0Act7CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        (*(struct demo19Cut0Task0Thread0Act7CameraWait_Struct1 **)&gDemoTask4Obj)->unk8->unk24->unk2C->unk4 = -113.0f;
        (*(struct demo19Cut0Task0Thread0Act7CameraWait_Struct1 **)&gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 10.5f;
        (*(struct demo19Cut0Task0Thread0Act7CameraWait_Struct1 **)&gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 30.0f;
        (*(struct demo19Cut0Task0Thread0Act7CameraWait_Struct1 **)&gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1800;
        demoCamSetFov(33.2999992f);
        demoCamSetEye((-127.199997f), -2.5f, 42.0f);
        D_8038BD88((-121.699997f), 9.10000038f, 31.6f);
        demoMotionSet(0, 0x02A80037, 0, 1, 1.0f);
        return 8;
    }
    return 7;
}
