#include "context.h"
extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern u8 *D_801DAB14;
extern void func_801C53E0(f32, f32, f32);

typedef struct demo07Cut0Task0Thread0Act55CameraWait_Z {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo07Cut0Task0Thread0Act55CameraWait_Z;

typedef struct demo07Cut0Task0Thread0Act55CameraWait_Y {
    u8 pad0[0x2C];
    demo07Cut0Task0Thread0Act55CameraWait_Z *unk2C;
} demo07Cut0Task0Thread0Act55CameraWait_Y;

typedef struct demo07Cut0Task0Thread0Act55CameraWait_X {
    u8 pad0[0x24];
    demo07Cut0Task0Thread0Act55CameraWait_Y *unk24;
} demo07Cut0Task0Thread0Act55CameraWait_X;

typedef struct demo07Cut0Task0Thread0Act55CameraWait_W {
    u8 pad0[8];
    demo07Cut0Task0Thread0Act55CameraWait_X *unk8;
} demo07Cut0Task0Thread0Act55CameraWait_W;

s32 demo07Cut0Task0Thread0Act55CameraWait(s32 arg0, s32 arg1) {
    demo07Cut0Task0Thread0Act55CameraWait_Z *z;

    if (demoTimeElapsed(0xB71B00) != 0) {
        ((demo07Cut0Task0Thread0Act55CameraWait_W *)D_801DAB14)->unk8->unk24->unk2C->unk4 = (-3.2f);
        ((demo07Cut0Task0Thread0Act55CameraWait_W *)D_801DAB14)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo07Cut0Task0Thread0Act55CameraWait_W *)D_801DAB14)->unk8->unk24->unk2C->unkC = (-42.7f);
        func_801CC470(0, 0x03480031, 0, 1, 1.0f);
        demoCamSetEye((29.9f), (-6.2f), -14.5f);
        D_8038BD88(-4.5f, (15.7f), -52.5f);
        z = ((demo07Cut0Task0Thread0Act55CameraWait_W *)D_801DAB14)->unk8->unk24->unk2C;
        func_801C53E0(z->unk4 + (2.7f), z->unkC, 0.8f);
        func_8038BED4();
        return 0x38;
    }
    return 0x37;
}
