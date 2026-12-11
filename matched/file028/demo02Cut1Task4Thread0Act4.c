#include "context.h"

struct demo02Cut1Task4Thread0Act4_ObjF {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct demo02Cut1Task4Thread0Act4_ObjI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};

struct demo02Cut1Task4Thread0Act4_NodeC {
    u8 pad0[0x2C];
    struct demo02Cut1Task4Thread0Act4_ObjF *unk2C;
};

struct demo02Cut1Task4Thread0Act4_NodeB {
    u8 pad0[0x24];
    struct demo02Cut1Task4Thread0Act4_NodeC *unk24;
};

struct demo02Cut1Task4Thread0Act4_NodeA {
    u8 pad0[8];
    struct demo02Cut1Task4Thread0Act4_NodeB *unk8;
};

#define OBJF (*(struct demo02Cut1Task4Thread0Act4_NodeA **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C

s32 demo02Cut1Task4Thread0Act4(s32 arg0, s32 arg1) {
    switch (D_80206298) {
    case 0:
        if (demoTimerElapsed(4, 0, 0.5f) != 0) {
            demoTimerStop(4, 0);
            demoMotionSet(0, 0x320002B, 0, 0, 1.0f);
            demoSoundPlay(0x167);
            D_80206298 = 1;
        } else {
            OBJF->unk8 = (f32)(((f64)((f32)(func_80034C24(demoTimerGetMicros(4, 0)) / 1000000.0) / 0.5f) * -21.0) + 21.0);
        }
        break;
    case 1:
        if (demo02Actor2FIsMotionEnded() != 0) {
            demoMotionBlend(0, 0x320001B, 0, 0, 15.0f);
            D_80206298 = 2;
        }
        break;
    case 2:
        if (demo02Actor2FIsBlending() == 0) {
            demoMotionSet(0, 0x320001B, 0, 0x100, 6.0f);
            D_80206298 = 3;
        }
        break;
    case 3:
        if ((f64)OBJF->unkC < 10.0) {
            demoMotionBlend(0, 0x320001A, 0, 0, 6.0f);
            D_80206298 = 4;
        } else if ((demo02Actor2FIsAtMotionFrame(0x320001B, 0) != 0) || (demo02Actor2FIsAtMotionFrame(0x320001B, 0x24) != 0)) {
            demoSoundPlayAt(((struct demo02Cut1Task4Thread0Act4_ObjI *)OBJF)->unk4, ((struct demo02Cut1Task4Thread0Act4_ObjI *)OBJF)->unk8, ((struct demo02Cut1Task4Thread0Act4_ObjI *)OBJF)->unkC, 0x4A1, 1.2f, 1.0f);
        }
        break;
    case 4:
        if (demo02Actor2FIsBlending() == 0) {
            return 5;
        }
        break;
    }
    return 4;
}
