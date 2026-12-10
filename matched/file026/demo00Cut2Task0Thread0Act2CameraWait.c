#include "context.h"

extern f32 D_801FC09C;
extern f32 D_801FC0A0;
extern f32 D_801FC0A4;
extern f32 D_801FC0A8;
extern f32 D_801FC0AC;
extern f32 D_801FC0B0;
extern f32 D_801FC0B4;
extern f32 D_801FC0B8;

struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};

extern const f32 D_801FC09C__load_demo00Cut2Task0Thread0Act2CameraWait;
extern const f32 D_801FC0A0__load_demo00Cut2Task0Thread0Act2CameraWait;
extern const f32 D_801FC0A4__load_demo00Cut2Task0Thread0Act2CameraWait;
extern const f32 D_801FC0A8__load_demo00Cut2Task0Thread0Act2CameraWait;
extern const f32 D_801FC0AC__load_demo00Cut2Task0Thread0Act2CameraWait;
extern const f32 D_801FC0B0__load_demo00Cut2Task0Thread0Act2CameraWait;
extern const f32 D_801FC0B4__load_demo00Cut2Task0Thread0Act2CameraWait;
extern const f32 D_801FC0B8__load_demo00Cut2Task0Thread0Act2CameraWait;
s32 demo00Cut2Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *p;
    f32 delta;

    if (demoTimeElapsed(0x01406F40) != 0) {
        demoCamSetEye((-130.6f), 8.7f, -9.2f);
        D_8038BD88(-196.0f, 6.6f, -1.3f);
        return 3;
    }
    if (demoTimeElapsed(0x01298BE0) != 0) {
        return 2;
    }
    delta = 0.02f;
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)D_801BBBF0.unkE8->unk2C;
    p->unk30 += (-0.015833333f);
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)D_801BBBF0.unkE8->unk2C;
    p->unk34 += delta;
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)D_801BBBF0.unkE8->unk2C;
    p->unk38 += (-0.042916667f);
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)D_801BBBF0.unkE8->unk2C;
    p->unk3C += 0.0020833334f;
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)D_801BBBF0.unkE8->unk2C;
    p->unk40 += delta;
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)D_801BBBF0.unkE8->unk2C;
    p->unk44 += 0.004166667f;
    return 2;
}
