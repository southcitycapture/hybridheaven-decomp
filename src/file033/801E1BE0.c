#include "common.h"

extern void demoCamMoveStart();
extern void demoSoundPlay();
s32 demoTimeElapsed(u64 time);
extern void demoCamSetNear(f32);
extern void demoCamSetFov(f32);
s32 demoTimeElapsed(u64 time);


s32 demo07Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    demoCamSetFov((33.3f));
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x77);
        demoCamMoveStart();
        return 1;
    }
    return 0;
}

s32 demoCamMove(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);


s32 demo07Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 6.0f, 6.3f, 21.6f, 63.0f, (16.4f), (96.6f), (67.9f), 0.0f, (9.8f), (0.3f), (2.7f), (30.3f), (-15.1f)) != 0) {
        demoCamMoveStart();
        return 2;
    }
    return 1;
}



s32 demo07Cut0Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;
    f32 c;

    a = (-1.1f);
    b = (15.6f);
    c = (-57.6f);
    if (demoCamMove(0.0f, 2.5f, 7.4f, 57.0f, (-5.8f), (12.7f), (51.1f), (-27.7f), a, b, c, a, b, c) != 0) {
        demoCamMoveStart();
        return 3;
    }
    return 2;
}



s32 demo07Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    f32 temp = (3.1f);
    if (demoCamMove(0.0f, 3.5f, -12.4f, 50.7f,
            (-101.1f), (-16.4f), (46.9f), (-83.9f),
            temp, (9.7f), (-47.3f), temp,
            (8.4f), (-48.3f)) != 0) {
        demoCamMoveStart();
        return 4;
    }
    return 3;
}



s32 demo07Cut0Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 2.0f, -9.0f, 35.5f, (-75.4f), -9.5f, (28.2f), (-80.7f), (-3.9f), 19.0f, -59.0f, (-4.2f), 17.5f, (-60.2f)) != 0) {
        demoCamMoveStart();
        return 5;
    }
    return 4;
}





#ifndef DPRINT
#define DPRINT(args)
#endif


s32 demo07Cut0Task0Thread0Act5Camera(s32 arg0, s32 arg1)
{
  f32 middle;
  f32 high;
  f32 low;
  middle = 19.4f;
  high = (-54.8f);
  low = -2.0f;
  if (low != low)
  {
    DPRINT((middle, high, low));
  }
  if (demoCamMove(0.0f, 1.0f, 0.3f, 24.2f, (-74.9f), low, 24.0f, (-75.1f), low, middle, high, low, middle, high) != 0)
  {
    demoCamMoveStart();
    return 6;
  }
  return 5;
}
#undef DPRINT



s32 demo07Cut0Task0Thread0Act6Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 1.0f, -2.1f, 11.6f, (-47.7f), (-4.2f), 14.0f, -50.0f, -4.5f, (20.3f), -59.0f, -4.5f, 20.5f, (-58.9f)) != 0) {
        return 7;
    }
    return 6;
}


s32 demo07Cut0Task0Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo07Cut0Task0Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


extern struct demo07Cut0Task0Thread0Act35_Struct *demoGetTask(s32 arg0);

extern s32 demoSyncDone(void);
s32 demo07Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);


s32 demo07Cut0Task0Thread0Act10Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-5.1f), (-0.8f), -18.8f);
    D_8038BD88((0.3f), (18.1f), -54.0f);
    return 0xB;
}

extern s32 demoSyncDone(void);
typedef struct demo07Cut0Task0Thread0Act35_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut0Task0Thread0Act35_Struct;

s32 demo07Cut0Task0Thread0Act11(s32 arg0, s32 arg1) {
    struct demo07Cut0Task0Thread0Act35_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 8 || demoSyncDone() == 0) {
        return 0xB;
    }
    return 0xC;
}


typedef struct demo07Cut0Task0Thread0Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut0Task0Thread0Act12_Struct;

s32 demo07Cut0Task0Thread0Act12(s32 arg0, s32 arg1) {
    demo07Cut0Task0Thread0Act12_Struct *temp;

    temp = (demo07Cut0Task0Thread0Act12_Struct *) demoGetTask(7);
    if (temp->unkC < 0xB || demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}



s32 demo07Cut0Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-10.7f), (16.2f), -50.3f);
    D_8038BD88((-5.2f), (20.8f), -58.7f);
    return 0xE;
}


s32 demo07Cut0Task0Thread0Act14(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x10) || (demoSyncDone() == 0)) {
        return 14;
    }
    return 0xF;
}



s32 demo07Cut0Task0Thread0Act15(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x13) || (demoSyncDone() == 0)) {
        return 15;
    }
    return 16;
}



s32 demo07Cut0Task0Thread0Act16Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-15.8f), (32.9f), -93.3f);
    D_8038BD88((-0.4f), 17.0f, -55.4f);
    return 0x11;
}


s32 demo07Cut0Task0Thread0Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x18) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}


typedef struct demo07Cut0Task0Thread0Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut0Task0Thread0Act18_Struct;

s32 demo07Cut0Task0Thread0Act18(s32 arg0, s32 arg1) {
    if (((demo07Cut0Task0Thread0Act18_Struct *)demoGetTask(7))->unkC < 0x1B || demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}



s32 demo07Cut0Task0Thread0Act19Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(-3.0f, (11.7f), -12.3f);
    D_8038BD88((-1.9f), 18.5f, -57.2f);
    return 0x14;
}


s32 demo07Cut0Task0Thread0Act20(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x20) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}


typedef struct demo07Cut0Task0Thread0Act21_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut0Task0Thread0Act21_Struct;

s32 demo07Cut0Task0Thread0Act21(s32 arg0, s32 arg1) {
    demo07Cut0Task0Thread0Act21_Struct *obj;

    obj = (demo07Cut0Task0Thread0Act21_Struct *) demoGetTask(7);
    if (obj->unkC < 0x23 || demoSyncDone() == 0) {
        return 0x15;
    }
    return 0x16;
}



s32 demo07Cut0Task0Thread0Act22Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-22.9f), 30.5f, -80.9f);
    D_8038BD88((-2.9f), (17.3f), -56.0f);
    return 0x17;
}


s32 demo07Cut0Task0Thread0Act23(s32 arg0, s32 arg1) {
    if ((*(s32 *) ((u8 *) demoGetTask(7) + 0xC) < 0x28) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}


typedef struct demo07Cut0Task0Thread0Act24_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut0Task0Thread0Act24_Struct;

s32 demo07Cut0Task0Thread0Act24(s32 arg0, s32 arg1) {
    if ((((demo07Cut0Task0Thread0Act24_Struct *) demoGetTask(7))->unkC < 0x2B) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}



s32 demo07Cut0Task0Thread0Act25Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((16.8f), (31.6f), -31.5f);
    D_8038BD88(-3.5f, (17.2f), -55.4f);
    return 0x1A;
}


typedef struct demo07Cut0Task0Thread0Act26_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut0Task0Thread0Act26_Struct;

s32 demo07Cut0Task0Thread0Act26(s32 arg0, s32 arg1) {
    if ((((demo07Cut0Task0Thread0Act26_Struct *) demoGetTask(7))->unkC < 0x30) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}


s32 demo07Cut0Task0Thread0Act27Goto28(s32 arg0, s32 arg1) {
    return 28;
}


s32 demo07Cut0Task0Thread0Act28Goto29(s32 arg0, s32 arg1) {
    return 29;
}


s32 demo07Cut0Task0Thread0Act29Goto30(s32 arg0, s32 arg1) {
    return 30;
}


s32 demo07Cut0Task0Thread0Act30Goto31(s32 arg0, s32 arg1) {
    return 31;
}


s32 demo07Cut0Task0Thread0Act31Goto32(s32 arg0, s32 arg1) {
    return 32;
}


s32 demo07Cut0Task0Thread0Act32Goto33(s32 arg0, s32 arg1) {
    return 33;
}


extern s32 D_801F2A58;

s32 demo07Cut0Task0Thread0Act33Camera(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x37) || (demoSyncDone() == 0)) {
        return 0x21;
    }
    D_801F2A58 = 0;
    demoSoundPlay(0x217);
    demoCamMoveStart();
    return 0x22;
}



s32 demo07Cut0Task0Thread0Act34Camera(s32 arg0, s32 arg1) {
    if (D_801F2A58 == 0) goto state0;
    if (D_801F2A58 == 1) goto state1;
    return 0x22;
state0:
    {
        if (demoCamMove(0.0f, (0.45f), 17.8f, 47.5f, (-75.3f), (3.4f), (35.6f), -68.0f, 1.0f, (18.2f), -51.5f, (-1.3f), (17.6f), (-53.3f)) != 0) {
            demoCamMoveStart();
            D_801F2A58 = 1;
        }
    }
    goto done;
state1:
    {
        if (demoCamMove(0.0f, 1.0f, 5.0f, 25.5f, (-47.4f), (-7.8f), (14.6f), (-52.6f), (-2.6f), (21.6f), (-56.6f), (-5.9f), (18.6f), (-56.9f)) != 0) {
            return 0x23;
        }
    }
done:
    return 0x22;
}




s32 demo07Cut0Task0Thread0Act35(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3C) || (demoSyncDone() == 0)) {
        return 0x23;
    }
    return 0x24;
}


s32 demo07Cut0Task0Thread0Act36(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3F) || (demoSyncDone() == 0)) {
        return 0x24;
    }
    return 0x25;
}



s32 demo07Cut0Task0Thread0Act37Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(-1.5f, 18.5f, -68.7f);
    D_8038BD88((-2.9f), 15.5f, -56.0f);
    return 0x26;
}


s32 demo07Cut0Task0Thread0Act38(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x44) || (demoSyncDone() == 0)) {
        return 0x26;
    }
    return 0x27;
}


s32 demo07Cut0Task0Thread0Act39(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x47) || (demoSyncDone() == 0)) {
        return 0x27;
    }
    return 0x28;
}



s32 demo07Cut0Task0Thread0Act40Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((12.7f), (5.7f), -36.3f);
    D_8038BD88((-4.7f), (17.2f), -54.7f);
    return 0x29;
}


s32 demo07Cut0Task0Thread0Act41(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x4C) || (demoSyncDone() == 0)) {
        return 0x29;
    }
    return 0x2A;
}


s32 demo07Cut0Task0Thread0Act42Goto43(s32 arg0, s32 arg1) {
    return 43;
}



s32 demo07Cut0Task0Thread0Act43CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x78);
        demoCamMoveStart();
        return 0x2C;
    }
    return 0x2B;
}


s32 demo07Cut0Task0Thread0Act44Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 2.0f, -26.1f, 57.0f, (-92.2f), (-24.6f), (55.7f), (-82.7f), (-2.1f), (17.2f), -54.5f, (-2.3f), (17.8f), -53.5f) != 0) {
        demoCamMoveStart();
        return 0x2D;
    }
    return 0x2C;
}



s32 demo07Cut0Task0Thread0Act45Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 0.5f, -10.7f, 33.8f, -73.8f, -5.8f, 33.1f, -75.3f, -3.1f, 18.5f, -50.4f, -3.3f, 18.5f, -50.4f) != 0) {
        demoCamMoveStart();
        return 0x2E;
    }
    return 0x2D;
}



s32 demo07Cut0Task0Thread0Act46Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 1.0f, -24.8f, 55.8f, (-83.7f), (-23.1f), (54.4f), (-73.2f), (-2.3f), (17.7f), (-53.6f), -2.5f, (18.4f), (-52.4f)) != 0) {
        demoCamMoveStart();
        return 0x2F;
    }
    return 0x2E;
}



s32 demo07Cut0Task0Thread0Act47Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 0.5f, -7.0f, 6.9f, (-20.7f), (-14.7f), (8.4f), (-21.8f), (-4.4f), 17.5f, -53.5f, -5.5f, 18.5f, -53.5f) != 0) {
        demoCamMoveStart();
        return 0x30;
    }
    return 0x2F;
}

extern u8 *gDemoTask4Obj;
extern f32 D_801F46A8, D_801F46AC, D_801F46B0, D_801F46B4, D_801F46B8, D_801F46BC, D_801F46C0, D_801F46C4, D_801F46C8, D_801F46CC, D_801F46D0;

struct demo07Cut0Task0Thread0Act48Camera_Struct { u8 pad[8]; struct demo07Cut0Task0Thread0Act48Camera_Struct *n8; u8 pad2[0x18]; struct demo07Cut0Task0Thread0Act48Camera_Struct *n24; u8 pad3[4]; struct demo07Cut0Task0Thread0Act48Camera_Struct *n2C; };
struct demo07Cut0Task0Thread0Act48Camera_Leaf { u8 pad[8]; f32 f8; };

s32 demo07Cut0Task0Thread0Act48Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 1.0f, -23.3f, 54.5f, (-74.19999694824219f), (-21.799999237060547f), (53.20000076293945f), (-64.5999984741211f), -2.5f, (18.299999237060547f), -52.5f, (-2.700000047683716f), (18.899999618530273f), -51.5f) != 0) {
        demoCamMoveStart();
        demoCamSetEye((-4.599999904632568f), 10.0f, -10.9f);
        D_8038BD88((-0.8999999761581421f), (1.2999999523162842f), -51.1f);
        ((struct demo07Cut0Task0Thread0Act48Camera_Leaf *)((struct demo07Cut0Task0Thread0Act48Camera_Struct *)((struct demo07Cut0Task0Thread0Act48Camera_Struct *)((struct demo07Cut0Task0Thread0Act48Camera_Struct *)((struct demo07Cut0Task0Thread0Act48Camera_Struct *)gDemoTask4Obj)->n8)->n8)->n8->n24)->n2C)->f8 = (12.300000190734863f);
        return 0x31;
    }
    return 0x30;
}



s32 demo07Cut0Task0Thread0Act49Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 1.0f, -4.6f, 10.0f,
            (-10.9f), (-4.4f), (11.1f), (-11.1f),
            (-0.9f), (1.3f), (-51.1f), (-0.7f),
            2.5f, (-51.3f)) != 0) {
        return 0x32;
    }
    return 0x31;
}




s32 demo07Cut0Task0Thread0Act50CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        demoCamSetEye((-0.7f), 28.5f, -69.5f);
        D_8038BD88((-3.4f), (15.3f), -52.8f);
        return 0x33;
    }
    return 0x32;
}



s32 demo07Cut0Task0Thread0Act51CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x632EA0) != 0) {
        demoCamSetEye((6.8f), 4.0f, -34.8f);
        D_8038BD88((-4.9f), (15.4f), -51.9f);
        return 0x34;
    }
    return 0x33;
}


s32 demo07Cut0Task0Thread0Act52CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6ACFC0) != 0) {
        demoCamMoveStart();
        return 0x35;
    }
    return 0x34;
}



s32 demo07Cut0Task0Thread0Act53Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 4.0f, 0.0f, 8.9f, (-31.8f), (-0.8f), 16.5f,
                      (-32.9f), (-1.9f), 11.5f, -46.5f, -3.5f, (16.6f),
                      (-47.8f)) != 0) {
        return 0x36;
    }
    return 0x35;
}



#define D_8038BD88 D_8038BD88__demo07Cut0Task0Thread0Act54CameraWait
#define demoCamSetEye demoCamSetEye__demo07Cut0Task0Thread0Act54CameraWait
extern void demoCamSetEye(f32, f32, f32);
extern void D_8038BD88(f32, f32, f32);
s32 demo07Cut0Task0Thread0Act54CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA7D8C0) != 0) {
        demoCamSetEye(-7.5f, (26.9f), -57.4f);
        D_8038BD88(-4.5f, 20.5f, -60.2f);
        return 0x37;
    }
    return 0x36;
}
#undef D_8038BD88
#undef demoCamSetEye

extern s32 demoMotionSet(s32, s32, u16, u16, f32);


extern void demo07Sprite1084SetOrigin(f32, f32, f32);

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

#define demo07Cut0Task0Thread0Act55CameraWait_W demo07Cut0Task0Thread0Act55CameraWait_W__demo07Cut0Task0Thread0Act55CameraWait
#define demo07Cut0Task0Thread0Act55CameraWait_X demo07Cut0Task0Thread0Act55CameraWait_X__demo07Cut0Task0Thread0Act55CameraWait
#define demo07Cut0Task0Thread0Act55CameraWait_Y demo07Cut0Task0Thread0Act55CameraWait_Y__demo07Cut0Task0Thread0Act55CameraWait
#define demo07Cut0Task0Thread0Act55CameraWait_Z demo07Cut0Task0Thread0Act55CameraWait_Z__demo07Cut0Task0Thread0Act55CameraWait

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
        ((demo07Cut0Task0Thread0Act55CameraWait_W *)gDemoTask4Obj)->unk8->unk24->unk2C->unk4 = (-3.2f);
        ((demo07Cut0Task0Thread0Act55CameraWait_W *)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo07Cut0Task0Thread0Act55CameraWait_W *)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = (-42.7f);
        demoMotionSet(0, 0x03480031, 0, 1, 1.0f);
        demoCamSetEye((29.9f), (-6.2f), -14.5f);
        D_8038BD88(-4.5f, (15.7f), -52.5f);
        z = ((demo07Cut0Task0Thread0Act55CameraWait_W *)gDemoTask4Obj)->unk8->unk24->unk2C;
        demo07Sprite1084SetOrigin(z->unk4 + (2.7f), z->unkC, 0.8f);
        demoCamMoveStart();
        return 0x38;
    }
    return 0x37;
}
#undef demo07Cut0Task0Thread0Act55CameraWait_W
#undef demo07Cut0Task0Thread0Act55CameraWait_X
#undef demo07Cut0Task0Thread0Act55CameraWait_Y
#undef demo07Cut0Task0Thread0Act55CameraWait_Z



struct demo07Cut0Task0Thread0Act56Camera_StructC { u8 pad[4]; f32 u4; f32 u8; f32 uC; };
struct demo07Cut0Task0Thread0Act56Camera_StructB { u8 pad[0x2C]; struct demo07Cut0Task0Thread0Act56Camera_StructC *u2C; };
struct demo07Cut0Task0Thread0Act56Camera_StructA { u8 pad[0x24]; struct demo07Cut0Task0Thread0Act56Camera_StructB *u24; };
struct demo07Cut0Task0Thread0Act56Camera_Struct0 { u8 pad[8]; struct demo07Cut0Task0Thread0Act56Camera_StructA *u8; };
#define R34 ((struct demo07Cut0Task0Thread0Act56Camera_Struct0 *)gDemoTask4Obj)

#undef R34
#define demo07Cut0Task0Thread0Act56Camera_Struct0 demo07Cut0Task0Thread0Act56Camera_Struct0__demo07Cut0Task0Thread0Act56Camera
#define demo07Cut0Task0Thread0Act56Camera_StructA demo07Cut0Task0Thread0Act56Camera_StructA__demo07Cut0Task0Thread0Act56Camera
#define demo07Cut0Task0Thread0Act56Camera_StructB demo07Cut0Task0Thread0Act56Camera_StructB__demo07Cut0Task0Thread0Act56Camera
#define demo07Cut0Task0Thread0Act56Camera_StructC demo07Cut0Task0Thread0Act56Camera_StructC__demo07Cut0Task0Thread0Act56Camera
#define R34 ((struct demo07Cut0Task0Thread0Act56Camera_Struct0 *)gDemoTask4Obj)
struct demo07Cut0Task0Thread0Act56Camera_StructC { u8 pad[4]; f32 u4; f32 u8; f32 uC; };
struct demo07Cut0Task0Thread0Act56Camera_StructB { u8 pad[0x2C]; struct demo07Cut0Task0Thread0Act56Camera_StructC *u2C; };
struct demo07Cut0Task0Thread0Act56Camera_StructA { u8 pad[0x24]; struct demo07Cut0Task0Thread0Act56Camera_StructB *u24; };
struct demo07Cut0Task0Thread0Act56Camera_Struct0 { u8 pad[8]; struct demo07Cut0Task0Thread0Act56Camera_StructA *u8; };
#define R34 ((struct demo07Cut0Task0Thread0Act56Camera_Struct0 *)gDemoTask4Obj)

s32 demo07Cut0Task0Thread0Act56Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 0.5f, 29.9f, -6.2f, -14.5f, (30.6f), (0.9f), (-19.4f), -4.5f, (15.7f), -52.5f, (-4.2f), 17.0f, -52.0f) != 0) {
        demoCamSetFov((28.1f));
        demoCamMoveStart();
        return 0x39;
    }
    R34->u8->u24->u2C->u4 = 0.0f;
    R34->u8->u24->u2C->u8 = 0.0f;
    R34->u8->u24->u2C->uC = (-38.9f);
    return 0x38;
}
#undef R34
#undef demo07Cut0Task0Thread0Act56Camera_Struct0
#undef demo07Cut0Task0Thread0Act56Camera_StructA
#undef demo07Cut0Task0Thread0Act56Camera_StructB
#undef demo07Cut0Task0Thread0Act56Camera_StructC
#define R34 ((struct demo07Cut0Task0Thread0Act56Camera_Struct0 *)gDemoTask4Obj)


s32 demo07Cut0Task0Thread0Act57Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 1.5f, -21.7f, -3.4f, -26.5f, (9.2f), -7.5f, -22.0f, (-1.6f), (14.7f), (-44.3f), (-3.1f), (14.4f), -41.5f) != 0) {
        demoCamSetFov((33.3f));
        return 0x3A;
    }
    return 0x39;
}



s32 demo07Cut0Task0Thread0Act58CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD59F80) != 0) {
        demoCamSetEye((27.2f), 120.0f, -20.6f);
        D_8038BD88((2.2f), 14.5f, -53.7f);
        return 0x3B;
    }
    return 0x3A;
}


s32 demo07Cut0Task0Thread0Act59CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xDEC740) != 0) {
        demoCamMoveStart();
        return 0x3C;
    }
    return 0x3B;
}



s32 demo07Cut0Task0Thread0Act60Camera(s32 arg0, s32 arg1)
{
  f32 m2;
  f32 new_var;
  f32 m1;
  f32 m5;
  m5 = 1.0;
  m1 = (15.6f);
  m2 = (-53.9f);
  
  new_var = m5;
  m5 = m2;
  if (demoCamMove(0.0f, 1.0f, -9.6f, 52.6f, (-86.3f), (1.2f), (41.7f), (-96.9f), new_var, m1, m2, new_var, m1, m5) != 0)
  {
    demoCamMoveStart();
    return 0x3D;
  }
  return 0x3C;
}


s32 demo07Cut0Task0Thread0Act61Goto62(s32 arg0, s32 arg1) {
    return 62;
}


s32 demo07Cut0Task0Thread0Act62Hold(s32 arg0, s32 arg1) {
    return 62;
}


extern void demoRoomLightsClear(void);
extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo07Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 a0, s32 a1, s32 a2);
extern void demoLightSetColor(s32 a0, s32 a1, s32 a2, s32 a3);
extern void demoLightSetDir(s32 a0, s32 a1, s32 a2, s32 a3);

s32 demo07Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0xE5, 0x98, 0x70);
    demoLightSetDir(0, 0x22, -0xC, 0x1F);
    demoLightSetColor(1, 0xB2, 0xFF, 0xFD);
    demoLightSetDir(1, -0x30, -1, -0x10);
    demoLightSetAmbient(0x35, 0x1D, 0xA);
    return 2;
}


s32 demo07Cut0Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo07Cut0Task1Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo07Cut0Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo07Cut0Task1Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo07Cut0Task1Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo07Cut0Task1Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo07Cut0Task1Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo07Cut0Task1Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo07Cut0Task1Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo07Cut0Task1Thread0Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}

extern s32 demoLoadKindFiles(s32, void *);

extern u8 func_8038DD54[];

s32 demo07Cut0Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x43A, func_8038DD54 + 0x14);
    return 1;
}


struct demo07Cut0Task2Thread0Act1_StructR {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct demo07Cut0Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo07Cut0Task2Thread0Act1_StructR *unk2C;
};

struct demo07Cut0Task2Thread0Act1_StructP {
    struct demo07Cut0Task2Thread0Act1_StructQ *unk0;
};

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern u8 func_8038D830[];
extern s32 func_8038D850;
extern struct demo07Cut0Task2Thread0Act1_StructP *func_8038D854;
extern u8 gModelSetupDlTexEdge[];

s32 demo07Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D850, func_8038D830);
    gobjCollectDobjs(func_8038D850);
    objSetDobjKindModel(func_8038D850, 0, 0x43A, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 1.0f;
    func_8038D854->unk0->unk2C->unk1C = 1.0f;
    func_8038D854->unk0->unk2C->unk20 = 1.0f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = gModelSetupDlTexEdge;
    return 2;
}


s32 demo07Cut0Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo07Cut0Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo07Cut0Task2Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo07Cut0Task2Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo07Cut0Task2Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo07Cut0Task2Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo07Cut0Task2Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo07Cut0Task2Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo07Cut0Task2Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo07Cut0Task2Thread0Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}

extern void D_8038BA70(void);
extern u8 gDemoMeshObjSlots[];

extern void demoMeshCountTex(void);
extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern u8 D_8038DDA8[];
extern u8 gDemoMeshTexSlots[];

s32 demo07Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    if (demoGetTask(2)->unkC <= 0) {
        return 0;
    }
    demoLoadKindFiles(0x261, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DDA8);
    D_8038BA70();
    *(s32 *)(gDemoMeshTexSlots + 4) = 0x3000;
    if (demoAllocKindFile0(0x43C, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    *(s32 *)(gDemoMeshTexSlots + 0x10) = 0x1800;
    if (demoAllocKindFile0(0x43D, gDemoMeshTexSlots + 0xC) != 0) {
        demoMeshCountTex();
    }
    return 1;
}


typedef struct demo07Cut0Task3Thread0Act1_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo07Cut0Task3Thread0Act1_Inner;

typedef struct demo07Cut0Task3Thread0Act1_Outer {
    u8 pad[0x30];
    demo07Cut0Task3Thread0Act1_Inner *unk30;
} demo07Cut0Task3Thread0Act1_Outer;

extern s32 gDemoMeshObj;
extern demo07Cut0Task3Thread0Act1_Outer **gDemoMeshDobjs;
extern u8 gGameWork[];
extern u8 D_801DA0E8[];

s32 demo07Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x43A, 2);
    (*gDemoMeshDobjs)->unk30->unk4 = 0.0f;
    (*gDemoMeshDobjs)->unk30->unk8 = 0.0f;
    (*gDemoMeshDobjs)->unk30->unkC = 65.0f;
    (*gDemoMeshDobjs)->unk30->unk12 = 0;
    (*gDemoMeshDobjs)->unk30->unk18 = 1.0f;
    (*gDemoMeshDobjs)->unk30->unk1C = 1.0f;
    (*gDemoMeshDobjs)->unk30->unk20 = 1.0f;
    (*gDemoMeshDobjs)->unk30->unk24 = 0x400;
    (*gDemoMeshDobjs)->unk30->unk4C = gGameWork[0xF32];
    (*gDemoMeshDobjs)->unk30->unk4D = gGameWork[0xF33];
    (*gDemoMeshDobjs)->unk30->unk4E = gGameWork[0xF34];
    (*gDemoMeshDobjs)->unk30->unk4F = gGameWork[0xF35];
    (*gDemoMeshDobjs)->unk30->unk30 = (s32)D_801DA0E8 | 0x40000000;
    return 2;
}


s32 demo07Cut0Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo07Cut0Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo07Cut0Task3Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo07Cut0Task3Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo07Cut0Task3Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo07Cut0Task3Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo07Cut0Task3Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


extern s32 D_801F2BD0;

s32 demo07Cut0Task3Thread0Act9(s32 arg0, s32 arg1) {
    D_801F2BD0 = 0;
    return 0xA;
}


s32 demo07Cut0Task3Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo07Cut0Task3Thread0Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}


extern s32 demoCopyTask(s32, void *);

s32 demo07Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo07Cut0Task3Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo07Cut0Task3Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo07Cut0Task3Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo07Cut0Task3Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo07Cut0Task3Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo07Cut0Task3Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo07Cut0Task3Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo07Cut0Task3Thread1Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo07Cut0Task3Thread1Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo07Cut0Task3Thread1Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo07Cut0Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo07Cut0Task3Thread2Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo07Cut0Task3Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo07Cut0Task3Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo07Cut0Task3Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo07Cut0Task3Thread2Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo07Cut0Task3Thread2Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo07Cut0Task3Thread2Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}

s32 demo07Sprite1084Create(s32 a0, f32 a1, f32 a2, f32 a3, s32 arg4, s32 arg5, s32 arg6, f32 arg7, f32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, s32 arg16);


s32 demo07Cut0Task3Thread2Act8Wait(s32 arg0, s32 arg1)
{
  if (demoTimeElapsed(0xB71B00) != 0)
  {
    if ((!(0.3f)) && (!(0.3f)))
    {
    }
    demo07Sprite1084Create(0, -8.0f, 12.0f, -40.0f, 0, 0x14F, 0x1F, (0.3f), (0.3f), 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
    demo07Sprite1084Create(1, -1.0f, 12.0f, -39.0f, 0, 0x15A, 0x11, 0.5f, 0.5f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
    return 9;
  }
  return 8;
}




s32 demo07Cut0Task3Thread2Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB923D5) != 0) {
        demo07Sprite1084Create(0, -10.0f, 5.0f, -39.0f, 0, 0x146, 0x1B, (0.2f), (0.3f), 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 1);
        return 0xA;
    }
    return 9;
}



s32 demo07Cut0Task3Thread2Act10Wait(s32 arg0, s32 arg1) {
    f32 temp;

    if (demoTimeElapsed(0xBA283F) != 0) {
        temp = (0.3f);
        demo07Sprite1084Create(1, -4.0f, 7.0f, -39.0f, 0, 0x154, 0, temp, temp, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        return 0xB;
    }
    return 0xA;
}



s32 demo07Cut0Task3Thread2Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xBD357F) != 0) {
        f32 temp_ft0;

        temp_ft0 = (0.3f);
        demo07Sprite1084Create(0, -6.0f, 7.0f, -40.0f, 0, 0x14F, 0x1F, temp_ft0, temp_ft0, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        return 0xC;
    }
    return 0xB;
}



s32 demo07Cut0Task3Thread2Act12Wait(s32 arg0, s32 arg1) {
    f32 f;

    if (demoTimeElapsed(0xBDB7B5) != 0) {
        f = (0.2f);
        demo07Sprite1084Create(0, -6.0f, 13.0f, -40.0f, 0, 0, 0, f, f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        return 0xD;
    }
    return 0xC;
}


extern s32 D_801C5414(s32, f32, f32, f32, u16, u16, u16, f32, f32, u8, u8, u8, u8, u8, u8, u16, s32);

s32 demo07Cut0Task3Thread2Act13Wait(s32 arg0, s32 arg1) {
    f32 f;
    if (demoTimeElapsed(0xBE39EA) != 0) {
        f = (0.30000001192092896f);
        D_801C5414(1, -3.0f, 13.0f, -39.0f, 0, 0x154, 0, f, f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 1);
        f = (0.30000001192092896f);
        D_801C5414(1, 0.0f, 10.0f, -39.0f, 0, 0x154, 0, f, f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        return 0xE;
    }
    return 0xD;
}



#define demo07Sprite1084Create demo07Sprite1084Create__demo07Cut0Task3Thread2Act14Wait
extern s32 demo07Sprite1084Create(s32, f32, f32, f32, s32, s32, s32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 demo07Cut0Task3Thread2Act14Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC35000) != 0) {
        demo07Sprite1084Create(0, -6.0f, 15.0f, -40.0f, 0, 0, 0, (0.3f), 0.5f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        return 0xF;
    }
    return 0xE;
}
#undef demo07Sprite1084Create



s32 demo07Cut0Task3Thread2Act15Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC3D235) != 0) {
        demo07Sprite1084Create(1, -2.0f, 8.0f, -39.0f, 0, 0, 0, (0.3f), 0.5f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        return 0x10;
    }
    return 0xF;
}



s32 demo07Cut0Task3Thread2Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC558D5) != 0) {
        demo07Sprite1084Create(0, -3.0f, 7.0f, -40.0f, 0, 0, 0, (0.3f), (0.2f), 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        return 0x11;
    }
    return 0x10;
}



s32 demo07Cut0Task3Thread2Act17Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC96A7F) != 0) {
        f32 temp_ft0;

        temp_ft0 = (0.3f);
        demo07Sprite1084Create(0, -5.0f, 8.0f, -40.0f, 0, 0x1A, 0x2A, temp_ft0, temp_ft0, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        return 0x12;
    }
    return 0x11;
}



s32 demo07Cut0Task3Thread2Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC9ECB5) != 0) {
        D_801C5414(1, 0.0f, 10.0f, -39.0f, 0, 0, 0, (0.30000001192092896f), 0.5f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        return 0x13;
    }
    return 0x12;
}


s32 demo07Cut0Task3Thread2Act19Wait(s32 arg0, s32 arg1) {
    f32 a;
    if (demoTimeElapsed(0xCC77BF) != 0) {
        a = (0.3f);
        demo07Sprite1084Create(1, 1.0f, 6.0f, -39.0f, 0, 0x17, 0, a, a, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        demo07Sprite1084Create(0, -4.0f, 13.0f, -40.0f, 0, 0x1F, 0x13, (0.3f), 0.5f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        demo07Sprite1084Create(0, -4.0f, 8.0f, -40.0f, 0, 7, 0x25, (0.4f), 0.5f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        return 0x14;
    }
    return 0x13;
}



s32 demo07Cut0Task3Thread2Act20Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xCF8500) != 0) {
        demo07Sprite1084Create(1, 2.0f, 10.0f, -39.0f, 0, 0x17, 0x10, (0.3f), 0.5f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 1);
        return 0x15;
    }
    return 0x14;
}


s32 demo07Cut0Task3Thread2Act21Goto22(s32 arg0, s32 arg1) {
    return 22;
}


s32 demo07Cut0Task3Thread2Act22Hold(s32 arg0, s32 arg1) {
    return 22;
}



s32 demo07Cut0Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo07Cut0Task3Thread3Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo07Cut0Task3Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo07Cut0Task3Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo07Cut0Task3Thread3Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo07Cut0Task3Thread3Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo07Cut0Task3Thread3Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo07Cut0Task3Thread3Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo07Cut0Task3Thread3Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB8A1A0) != 0) {
        demo07Sprite1084Create(2, -8.0f, 14.0f, -39.0f, 0, 0x14F, 0, (0.2f), (0.3f), 0xC8, 0x64, 0x28, 0xFF, 0xFF, 0xFF, 3, 1);
        demo07Sprite1084Create(2, -8.0f, 8.0f, -39.0f, 0, 0x14F, 0, (0.1f), (0.2f), 0xC8, 0x64, 0x28, 0xFF, 0xFF, 0xFF, 3, 1);
        return 9;
    }
    return 8;
}



s32 demo07Cut0Task3Thread3Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC35000) != 0) {
        demo07Sprite1084Create(2, -6.0f, 8.0f, -39.0f, 0, 0, 0x21, (0.2f), (0.3f), 0xC8, 0x64, 0x28, 0xFF, 0xFF, 0xFF, 3, 1);
        return 0xA;
    }
    return 9;
}



s32 demo07Cut0Task3Thread3Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC4D69F) != 0) {
        demo07Sprite1084Create(2, -1.0f, 16.0f, -39.0f, 0, 0, 0, (0.2f), (0.3f), 0xC8, 0x64, 0x28, 0xFF, 0xFF, 0xFF, 3, 1);
        return 0xB;
    }
    return 0xA;
}



#define demo07Sprite1084Create demo07Sprite1084Create__demo07Cut0Task3Thread3Act11Wait
extern s32 demo07Sprite1084Create(s32, f32, f32, f32, s32, s32, s32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 demo07Cut0Task3Thread3Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xCC77BF) != 0) {
        demo07Sprite1084Create(2, -3.0f, 13.0f, -38.0f, 0, 0, 0, (0.2f), (0.4f), 0xC8, 0x64, 0x28, 0xFF, 0xFF, 0xFF, 3, 1);
        return 0xC;
    }
    return 0xB;
}
#undef demo07Sprite1084Create


s32 demo07Cut0Task3Thread3Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo07Cut0Task3Thread3Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}


extern u8 gDemoTask4KindFiles[];
extern u8 gDemo02Actor11BMotionSetReq[];
extern u8 gDemo02Actor11BMotionBlendReq[];
extern u8 gDemo07Actor34MotionSetReq[];
extern u8 func_801DAC30[];
extern u8 *gDemoTask4Obj;
extern u8 D_801DAC5C[];
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);

s32 demo07Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x11B, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemo02Actor11BMotionSetReq);
    demoMotionBindBlend(1, gDemo02Actor11BMotionBlendReq);
    demoLoadKindFiles(0x34, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, gDemo07Actor34MotionSetReq);
    demoMotionBindBlend(2, gDemo07Actor34MotionSetReq + 4);
    return 1;
}


extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern void demo02Actor11BSetPropEnabled(s32);
extern void demo02Actor11BSetPropVisible(s32);
extern void demo07Actor34SetPropEnabled(s32);
extern void demo07Actor34SetPropVisible(s32);
extern u8 gDemo02Actor11BDesc[];
extern u8 D_801DB71C[];
extern u8 func_801DAAF0[];

s32 demo07Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    demo02Actor11BSetPropEnabled(0);
    demo02Actor11BSetPropVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), gDemo02Actor11BDesc);
    demo07Actor34SetPropEnabled(1);
    demo07Actor34SetPropVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), D_801DB71C);
    demoActorsStart();
    return 2;
}


void demoTimerStart(s32, s32);

#define FIELD_P(p, off) (*(u8**)((u8*)(p) + (off)))

#undef FIELD_P
#define FIELD_P(p, off) (*(u8**)((u8*)(p) + (off)))


#define FIELD_P(p, off) (*(u8**)((u8*)(p) + (off)))

s32 demo07Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = FIELD_P(FIELD_P(gDemoTask4Obj, 0x8), 0x24);
    if (temp_v0 != NULL) {
        *(f32 *)(FIELD_P(temp_v0, 0x2C) + 0x4) = 2.0f;
        *(f32 *)(FIELD_P(FIELD_P(FIELD_P(gDemoTask4Obj, 0x8), 0x24), 0x2C) + 0x8) = 0.0f;
        *(f32 *)(FIELD_P(FIELD_P(FIELD_P(gDemoTask4Obj, 0x8), 0x24), 0x2C) + 0xC) = (38.9f);
        *(s16 *)(FIELD_P(FIELD_P(FIELD_P(gDemoTask4Obj, 0x8), 0x24), 0x2C) + 0x12) = 0x1000;
        demoMotionSet(0, 0x0168003E, 0, 0x1100, 1.0f);
        demoTimerStart(4, 0);
        return 3;
    }
    return 2;
}
#undef FIELD_P
#define FIELD_P(p, off) (*(u8**)((u8*)(p) + (off)))

extern s32 demoTimerElapsed(s32, s32, f32);
extern f64 func_80034C24();
extern u64 demoTimerGetMicros(s32, s32);
extern void demoSoundPlayAt(f32, f32, f32, s32, f32, f32);

extern s32 demoActor29IsMotion(s32, s32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern void demoTimerStop(s32, s32);


s32 demo07Cut0Task4Thread0Act3(s32 arg0, s32 arg1) {
    u8 *p;
    if (demoTimerElapsed(4, 0, 7.5f) != 0) {
        demoTimerStop(4, 0);
        demoMotionBlend(0, 0x03480027, 0, 0, 15.0f);
        return 4;
    }
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 0x24) + 0x2C) + 0xC) =
        (f32)(func_80034C24(demoTimerGetMicros(4, 0)) / (1e+06)) / 7.5f * (-77.8f) + (38.9f);
    if (demoActor29IsMotion(0x0168003E, 0xA) != 0 || demoActor29IsMotion(0x0168003E, 0x1C) != 0) {
        p = *(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 0x24) + 0x2C);
        demoSoundPlayAt(*(f32 *)(p + 4), *(f32 *)(p + 8), *(f32 *)(p + 0xC), 0x678, (1.2f), 1.0f);
    }
    return 3;
}


extern s32 D_801F2CD8;

s32 demo07Cut0Task4Thread0Act4(s32 arg0, s32 arg1) {
    D_801F2CD8 = 0;
    return 0x5;
}



typedef struct demo07Cut0Task4Thread0Act5_StructC { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } demo07Cut0Task4Thread0Act5_StructC;
typedef struct demo07Cut0Task4Thread0Act5_StructB { u8 pad0[0x2C]; demo07Cut0Task4Thread0Act5_StructC *unk2C; } demo07Cut0Task4Thread0Act5_StructB;
typedef struct demo07Cut0Task4Thread0Act5_StructA { u8 pad0[0x24]; demo07Cut0Task4Thread0Act5_StructB *unk24; } demo07Cut0Task4Thread0Act5_StructA;
typedef struct demo07Cut0Task4Thread0Act5_StructV { u8 pad0[8]; demo07Cut0Task4Thread0Act5_StructA *unk8; } demo07Cut0Task4Thread0Act5_StructV;

#define demoActor29IsBlending demoActor29IsBlending__demo07Cut0Task4Thread0Act5
#define demoActor29MotionDone demoActor29MotionDone__demo07Cut0Task4Thread0Act5
#define demo07Cut0Task4Thread0Act5_StructA demo07Cut0Task4Thread0Act5_StructA__demo07Cut0Task4Thread0Act5
#define demo07Cut0Task4Thread0Act5_StructB demo07Cut0Task4Thread0Act5_StructB__demo07Cut0Task4Thread0Act5
#define demo07Cut0Task4Thread0Act5_StructC demo07Cut0Task4Thread0Act5_StructC__demo07Cut0Task4Thread0Act5
#define demo07Cut0Task4Thread0Act5_StructV demo07Cut0Task4Thread0Act5_StructV__demo07Cut0Task4Thread0Act5
extern s32 demoActor29IsBlending();
extern s32 demoActor29MotionDone();
typedef struct demo07Cut0Task4Thread0Act5_StructC { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } demo07Cut0Task4Thread0Act5_StructC;
typedef struct demo07Cut0Task4Thread0Act5_StructB { u8 pad0[0x2C]; demo07Cut0Task4Thread0Act5_StructC *unk2C; } demo07Cut0Task4Thread0Act5_StructB;
typedef struct demo07Cut0Task4Thread0Act5_StructA { u8 pad0[0x24]; demo07Cut0Task4Thread0Act5_StructB *unk24; } demo07Cut0Task4Thread0Act5_StructA;
typedef struct demo07Cut0Task4Thread0Act5_StructV { u8 pad0[8]; demo07Cut0Task4Thread0Act5_StructA *unk8; } demo07Cut0Task4Thread0Act5_StructV;

s32 demo07Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    demo07Cut0Task4Thread0Act5_StructC *p;
    s32 v = D_801F2CD8;

    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    return 5;
c0:
    if (demoActor29IsBlending() == 0) {
        p = (*(demo07Cut0Task4Thread0Act5_StructV **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x678, (1.2f), 1.0f);
        demoMotionSet(0, 0x03480027, 0, 0, 4.0f);
        D_801F2CD8 = 1;
    }
    goto out;
c1:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x03480028, 0, 0, 15.0f);
        D_801F2CD8 = 2;
    }
    goto out;
c2:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480028, 0, 0x100, 10.0f);
        return 6;
    }
out:
    return 5;
}
#undef demoActor29IsBlending
#undef demoActor29MotionDone
#undef demo07Cut0Task4Thread0Act5_StructA
#undef demo07Cut0Task4Thread0Act5_StructB
#undef demo07Cut0Task4Thread0Act5_StructC
#undef demo07Cut0Task4Thread0Act5_StructV



s32 demo07Cut0Task4Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD59F80) != 0) {
        D_801F2CD8 = 0;
        return 7;
    }
    return 6;
}

extern s32 demoActor29IsBlending();


s32 demo07Cut0Task4Thread0Act7(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F2CD8;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 7;
case0:
    demoMotionBlend(0, 0x04100026, 0, 0, 15.0f);
    D_801F2CD8 = 1;
    goto block_7;
case1:
    if (demoActor29IsBlending() != 0) {
        goto block_7;
    }
    demoMotionSet(0, 0x04100026, 0, 0x100, 3.0f);
    return 8;
block_7:
    return 7;
}


s32 demo07Cut0Task4Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo07Cut0Task4Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo07Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x13) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    demoTimerStart(4, 0);
    return 0xB;
}



s32 demo07Cut0Task4Thread0Act11(s32 arg0, s32 arg1) {
    if (demoTimerElapsed(4, 0, 1.0f) != 0) {
        demoTimerStop(4, 0);
        D_801F2CD8 = 0;
        return 0xC;
    }
    return 0xB;
}

extern s32 demoActor29MotionDone();


s32 demo07Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F2CD8;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0xC;

case0:
    demoMotionBlend(0, 0x03480027, 0, 0, 15.0f);
    D_801F2CD8 = 1;
    goto done;

case1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480027, 0, 0, 4.0f);
        D_801F2CD8 = 2;
    }
    goto done;

case2:
    if (demoActor29MotionDone() == 0) {
        goto done;
    }
    return 0xD;

done:
    return 0xC;
}


s32 demo07Cut0Task4Thread0Act13(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x18) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}


s32 demo07Cut0Task4Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo07Cut0Task4Thread0Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo07Cut0Task4Thread0Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo07Cut0Task4Thread0Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}



s32 demo07Cut0Task4Thread0Act18(s32 arg0, s32 arg1) {
    D_801F2CD8 = 0;
    return 0x13;
}


s32 demo07Cut0Task4Thread0Act19(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F2CD8;
    if (state == 0) {
        goto init;
    }
    if (state == 1) {
        goto ret14;
    }
    return 0x13;
init:
    demoMotionSet(0, 0x0348002C, 0, 0, 3.0f);
    D_801F2CD8 = 1;
    goto ret13;
ret14:
    return 0x14;
ret13:
    return 0x13;
}


s32 demo07Cut0Task4Thread0Act20(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3F) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}



s32 demo07Cut0Task4Thread0Act21(s32 arg0, s32 arg1) {
    D_801F2CD8 = 1;
    return 0x16;
}


s32 demo07Cut0Task4Thread0Act22(s32 arg0, s32 arg1) {
    if (D_801F2CD8 == 1) {
        goto block_1;
    }
    if (D_801F2CD8 == 2) {
        goto block_2;
    }
    if (D_801F2CD8 == 3) {
        goto block_3;
    }
    return 0x16;
block_1:
    demoMotionBlend(0, 0x0348002D, 0, 0, 5.0f);
    D_801F2CD8 = 2;
    goto done;
block_2:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348002D, 0, 0, 4.0f);
        D_801F2CD8 = 3;
    }
    goto done;
block_3:
    if (demoActor29MotionDone() != 0) {
        goto ret17;
    }
    goto done;
ret17:
    return 0x17;
done:
    return 0x16;
}


s32 demo07Cut0Task4Thread0Act23(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x44) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}


s32 demo07Cut0Task4Thread0Act24Goto25(s32 arg0, s32 arg1) {
    return 25;
}


s32 demo07Cut0Task4Thread0Act25Goto26(s32 arg0, s32 arg1) {
    return 26;
}


s32 demo07Cut0Task4Thread0Act26Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionSet(0, 0x0348002E, 0, 0, 5.0f);
        return 0x1B;
    }
    return 0x1A;
}


s32 demo07Cut0Task4Thread0Act27Goto28(s32 arg0, s32 arg1) {
    return 28;
}


s32 demo07Cut0Task4Thread0Act28Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        demoMotionBlend(0, 0x0348002F, 0, 0, 15.0f);
        D_801F2CD8 = 0;
        return 0x1D;
    }
    return 0x1C;
}



s32 demo07Cut0Task4Thread0Act29(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F2CD8;
    if (state == 0) {
        goto block_0;
    }
    if (state == 1) {
        goto block_1;
    }
    return 0x1D;
block_0:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348002F, 0, 0, 3.0f);
        D_801F2CD8 = 1;
    }
    goto ret_1D;
block_1:
    if (demoActor29MotionDone() != 0) {
        return 0x1E;
    }
ret_1D:
    return 0x1D;
}


s32 demo07Cut0Task4Thread0Act30Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        demoMotionSet(0, 0x03480030, 0, 0x100, 6.0f);
        return 0x1F;
    }
    return 0x1E;
}


s32 demo07Cut0Task4Thread0Act31(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 0x38) {
        demoMotionSet(0, 0x03480031, 0, 0, 2.0f);
        return 0x20;
    }
    return 0x1F;
}



s32 demo07Cut0Task4Thread0Act32(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x21;
    }
    return 0x20;
}


s32 demo07Cut0Task4Thread0Act33Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xBEBC20) != 0) {
        demoSoundPlay(0x282);
        demoMotionSet(0, 0x03480032, 0, 0, 2.0f);
        return 0x22;
    }
    return 0x21;
}



s32 demo07Cut0Task4Thread0Act34(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x23;
    }
    return 0x22;
}


s32 demo07Cut0Task4Thread0Act35Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD59F80) != 0) {
        demoMotionSet(0, 0x03480033, 0, 0, 3.0f);
        return 0x24;
    }
    return 0x23;
}



s32 demo07Cut0Task4Thread0Act36(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x25;
    }
    return 0x24;
}


s32 demo07Cut0Task4Thread0Act37Goto38(s32 arg0, s32 arg1) {
    return 38;
}


s32 demo07Cut0Task4Thread0Act38Goto39(s32 arg0, s32 arg1) {
    return 39;
}


s32 demo07Cut0Task4Thread0Act39Goto40(s32 arg0, s32 arg1) {
    return 40;
}


s32 demo07Cut0Task4Thread0Act40Hold(s32 arg0, s32 arg1) {
    return 40;
}



s32 demo07Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo07Cut0Task4Thread1Act1_Float {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
};

struct demo07Cut0Task4Thread1Act1_Obj {
    u8 pad0[0x2C];
    struct demo07Cut0Task4Thread1Act1_Float *unk2C;
};

struct demo07Cut0Task4Thread1Act1_Node {
    u8 pad0[8];
    struct demo07Cut0Task4Thread1Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo07Cut0Task4Thread1Act1_Obj *unk24;
};

s32 demo07Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo07Cut0Task4Thread1Act1_Obj *temp_v0;

    temp_v0 = ((struct demo07Cut0Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct demo07Cut0Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo07Cut0Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = -45.0f;
        ((struct demo07Cut0Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(1, 0x0348001C, 0, 0, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo02Actor11BIsMotionEnded(void);

s32 demo07Cut0Task4Thread1Act2(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        return 0x3;
    }
    return 0x2;
}


s32 demo07Cut0Task4Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo07Cut0Task4Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo07Cut0Task4Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo07Cut0Task4Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo07Cut0Task4Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo07Cut0Task4Thread1Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo07Cut0Task4Thread1Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo07Cut0Task4Thread1Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo07Cut0Task4Thread1Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo07Cut0Task4Thread1Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo07Cut0Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo07Cut0Task4Thread2Act1_Out {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
};

struct demo07Cut0Task4Thread2Act1_Ext {
    u8 pad0[0x2C];
    struct demo07Cut0Task4Thread2Act1_Out *unk2C;
};

struct demo07Cut0Task4Thread2Act1_Obj {
    u8 pad0[0x8];
    struct demo07Cut0Task4Thread2Act1_Obj *unk8;
    u8 pad1[0x24 - 0xC];
    struct demo07Cut0Task4Thread2Act1_Ext *unk24;
};


#define demo07Cut0Task4Thread2Act1_Ext demo07Cut0Task4Thread2Act1_Ext__demo07Cut0Task4Thread2Act1
#define demo07Cut0Task4Thread2Act1_Obj demo07Cut0Task4Thread2Act1_Obj__demo07Cut0Task4Thread2Act1
#define demo07Cut0Task4Thread2Act1_Out demo07Cut0Task4Thread2Act1_Out__demo07Cut0Task4Thread2Act1

struct demo07Cut0Task4Thread2Act1_Out {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
};

struct demo07Cut0Task4Thread2Act1_Ext {
    u8 pad0[0x2C];
    struct demo07Cut0Task4Thread2Act1_Out *unk2C;
};

struct demo07Cut0Task4Thread2Act1_Obj {
    u8 pad0[0x8];
    struct demo07Cut0Task4Thread2Act1_Obj *unk8;
    u8 pad1[0x24 - 0xC];
    struct demo07Cut0Task4Thread2Act1_Ext *unk24;
};
s32 demo07Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo07Cut0Task4Thread2Act1_Ext *temp_v0;

    temp_v0 = ((struct demo07Cut0Task4Thread2Act1_Obj *) gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (0.8346f);
        ((struct demo07Cut0Task4Thread2Act1_Obj *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = (12.8f);
        ((struct demo07Cut0Task4Thread2Act1_Obj *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = (-58.36f);
        ((struct demo07Cut0Task4Thread2Act1_Obj *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(2, 0x0320003C, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
#undef demo07Cut0Task4Thread2Act1_Ext
#undef demo07Cut0Task4Thread2Act1_Obj
#undef demo07Cut0Task4Thread2Act1_Out


s32 demo07Cut0Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo07Cut0Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x81B320) != 0) {
        demoMotionSet(2, 0x0320003C, 0, 0, 6.0f);
        demoSoundPlay(0x23B);
        return 4;
    }
    return 3;
}


s32 demo07Cut0Task4Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}

extern s32 D_801F2DB4;

s32 demo07Cut0Task4Thread2Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xE4E1C0) != 0) {
        demoMotionBlend(2, 0x0320003D, 0, 0, 30.0f);
        D_801F2DB4 = 0;
        return 6;
    }
    return 5;
}

extern s32 demo07Actor34IsBlending(void);
s32 demo07Actor34IsMotionEnded(void);


s32 demo07Cut0Task4Thread2Act6(s32 arg0, s32 arg1) {
    if (D_801F2DB4 == 0) {
        goto case0;
    }
    if (D_801F2DB4 == 1) {
        goto case1;
    }
    return 6;
case0:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x0320003D, 0, 0, 5.0f);
        D_801F2DB4 = 1;
    }
    goto ret6;
case1:
    if (demo07Actor34IsMotionEnded() != 0) {
        return 7;
    }
ret6:
    return 6;
}


s32 demo07Cut0Task4Thread2Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo07Cut0Task4Thread2Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo07Cut0Task4Thread2Act9(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}


extern void demo07Actor34SetFaceAnim(s32);

s32 demo07Cut0Task4Thread2Act10(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x0320003E, 0, 0, 30.0f);
    D_801F2DB4 = 0;
    demo07Actor34SetFaceAnim(1);
    return 0xB;
}


s32 demo07Cut0Task4Thread2Act11(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F2DB4;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0xB;
case0:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x0320003E, 0, 0, 2.0f);
        D_801F2DB4 = 1;
    }
    goto block_10;
case1:
    if (demo07Actor34IsMotionEnded() != 0) {
        demo07Actor34SetFaceAnim(0);
        demoMotionBlend(2, 0x03200046, 0, 0, 5.0f);
        D_801F2DB4 = 2;
    }
    goto block_10;
case2:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200046, 0, 0x100, 6.0f);
        return 0xC;
    }
block_10:
    return 0xB;
}


s32 demo07Cut0Task4Thread2Act12(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 8 || demoSyncDone() == 0) {
        return 12;
    }
    return 13;
}


s32 demo07Cut0Task4Thread2Act13(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xB || demoSyncDone() == 0) {
        return 13;
    }
    return 14;
}



s32 demo07Cut0Task4Thread2Act14(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200042, 0, 0, 5.0f);
    demo07Actor34SetFaceAnim(1);
    D_801F2DB4 = 0;
    return 0xF;
}


s32 demo07Cut0Task4Thread2Act15(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F2DB4;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0xF;
case0:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200042, 0, 0, 4.0f);
        D_801F2DB4 = 1;
    }
    goto block_10;
case1:
    if (demo07Actor34IsMotionEnded() != 0) {
        demo07Actor34SetFaceAnim(0);
        demoMotionBlend(2, 0x03200046, 0, 0, 5.0f);
        D_801F2DB4 = 2;
    }
    goto block_10;
case2:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200046, 0, 0x100, 6.0f);
        return 0x10;
    }
block_10:
    return 0xF;
}


s32 demo07Cut0Task4Thread2Act16(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x10) || (demoSyncDone() == 0)) {
        return 16;
    }
    return 0x11;
}



s32 demo07Cut0Task4Thread2Act17(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x13) || (demoSyncDone() == 0)) {
        return 17;
    }
    return 18;
}



s32 demo07Cut0Task4Thread2Act18(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200047, 0, 0, 5.0f);
    D_801F2DB4 = 0;
    demo07Actor34SetFaceAnim(1);
    return 0x13;
}


s32 demo07Cut0Task4Thread2Act19(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F2DB4;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x13;
case0:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200047, 0, 0, 3.0f);
        D_801F2DB4 = 1;
    }
    goto block_10;
case1:
    if (demo07Actor34IsMotionEnded() != 0) {
        demo07Actor34SetFaceAnim(0);
        demoMotionBlend(2, 0x03200046, 0, 0, 2.0f);
        D_801F2DB4 = 2;
    }
    goto block_10;
case2:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200046, 0, 0x100, 6.0f);
        return 0x14;
    }
block_10:
    return 0x13;
}


s32 demo07Cut0Task4Thread2Act20(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x18) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}


s32 demo07Cut0Task4Thread2Act21(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1B) || (demoSyncDone() == 0)) {
        return 0x15;
    }
    return 0x16;
}



s32 demo07Cut0Task4Thread2Act22(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200047, 0, 0, 5.0f);
    D_801F2DB4 = 0;
    demo07Actor34SetFaceAnim(1);
    return 0x17;
}


s32 demo07Cut0Task4Thread2Act23(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F2DB4;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x17;
case0:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200047, 0, 0, 3.0f);
        D_801F2DB4 = 1;
    }
    goto block_10;
case1:
    if (demo07Actor34IsMotionEnded() != 0) {
        demo07Actor34SetFaceAnim(0);
        demoMotionBlend(2, 0x03200046, 0, 0, 2.0f);
        D_801F2DB4 = 2;
    }
    goto block_10;
case2:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200046, 0, 0x100, 6.0f);
        return 0x18;
    }
block_10:
    return 0x17;
}


s32 demo07Cut0Task4Thread2Act24(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x20) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}

/* starting point: func_801F57A0 (file028), whose assembly is 95% the same as this function's */

s32 demo07Cut0Task4Thread2Act25(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x23) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}


s32 demo07Cut0Task4Thread2Act26(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x0320003E, 0, 0, 20.0f);
    D_801F2DB4 = 0;
    demo07Actor34SetFaceAnim(1);
    return 0x1B;
}


s32 demo07Cut0Task4Thread2Act27(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F2DB4;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x1B;
case0:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x0320003E, 0, 0, 3.0f);
        D_801F2DB4 = 1;
    }
    goto block_10;
case1:
    if (demo07Actor34IsMotionEnded() != 0) {
        demo07Actor34SetFaceAnim(0);
        demoMotionBlend(2, 0x03200046, 0, 0, 20.0f);
        D_801F2DB4 = 2;
    }
    goto block_10;
case2:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200046, 0, 0x100, 6.0f);
        return 0x1C;
    }
block_10:
    return 0x1B;
}


s32 demo07Cut0Task4Thread2Act28(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x28) || (demoSyncDone() == 0)) {
        return 28;
    }
    return 29;
}

/* starting point: func_801F57A0 (file028), whose assembly is 95% the same as this function's */

s32 demo07Cut0Task4Thread2Act29(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2B) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}


s32 demo07Cut0Task4Thread2Act30(s32 arg0, s32 arg1) {
    D_801F2DB4 = 0;
    demo07Actor34SetFaceAnim(1);
    return 0x1F;
}



s32 demo07Cut0Task4Thread2Act31(s32 arg0, s32 arg1) {
    switch (D_801F2DB4) {
    case 0:
        demoMotionSet(2, 0x0320003F, 0, 0, 3.0f);
        D_801F2DB4 = 1;
        break;
    case 1:
        if (demo07Actor34IsMotionEnded() != 0) {
            demoMotionSet(2, 0x03200040, 0, 0, 3.0f);
            D_801F2DB4 = 2;
        }
        break;
    case 2:
        if (demo07Actor34IsMotionEnded() != 0) {
            demoMotionSet(2, 0x03200040, 0, 0, 3.0f);
            D_801F2DB4 = 3;
        }
        break;
    case 3:
        if (demo07Actor34IsMotionEnded() != 0) {
            demo07Actor34SetFaceAnim(0);
            demoMotionBlend(2, 0x03200043, 0, 0, 2.0f);
            D_801F2DB4 = 4;
        }
        break;
    case 4:
        if (demo07Actor34IsBlending() == 0) {
            demoMotionSet(2, 0x03200043, 0, 0x100, 10.0f);
            return 0x20;
        }
        break;
    }
    return 0x1F;
}


s32 demo07Cut0Task4Thread2Act32(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x30) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}


s32 demo07Cut0Task4Thread2Act33Goto34(s32 arg0, s32 arg1) {
    return 34;
}


s32 demo07Cut0Task4Thread2Act34Goto35(s32 arg0, s32 arg1) {
    return 35;
}


s32 demo07Cut0Task4Thread2Act35Goto36(s32 arg0, s32 arg1) {
    return 36;
}


s32 demo07Cut0Task4Thread2Act36Goto37(s32 arg0, s32 arg1) {
    return 37;
}


s32 demo07Cut0Task4Thread2Act37Goto38(s32 arg0, s32 arg1) {
    return 38;
}


s32 demo07Cut0Task4Thread2Act38(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x37) || (demoSyncDone() == 0)) {
        return 38;
    }
    return 39;
}


s32 demo07Cut0Task4Thread2Act39(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200044, 0, 0, 5.0f);
    demo07Actor34SetFaceAnim(1);
    D_801F2DB4 = 0;
    return 0x28;
}



s32 demo07Cut0Task4Thread2Act40(s32 arg0, s32 arg1) {
    if (D_801F2DB4 == 0) {
        goto case0;
    }
    if (D_801F2DB4 == 1) {
        goto case1;
    }
    return 0x28;
case0:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200044, 0, 0, 3.0f);
        D_801F2DB4 = 1;
    }
    goto block_7;
case1:
    if (demo07Actor34IsMotionEnded() != 0) {
        demo07Actor34SetFaceAnim(0);
        return 0x29;
    }
block_7:
    return 0x28;
}


typedef struct demo07Cut0Task4Thread2Act41_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut0Task4Thread2Act41_Struct;


s32 demo07Cut0Task4Thread2Act41(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3C) || (demoSyncDone() == 0)) {
        return 0x29;
    }
    return 0x2A;
}


s32 demo07Cut0Task4Thread2Act42(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3F) || (demoSyncDone() == 0)) {
        return 0x2A;
    }
    return 0x2B;
}


s32 demo07Cut0Task4Thread2Act43(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200040, 0, 0, 2.0f);
    D_801F2DB4 = 0;
    demo07Actor34SetFaceAnim(1);
    return 0x2C;
}


s32 demo07Cut0Task4Thread2Act44(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F2DB4;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x2C;
case0:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200040, 0, 0, 3.0f);
        D_801F2DB4 = 1;
    }
    goto block_10;
case1:
    if (demo07Actor34IsMotionEnded() != 0) {
        demo07Actor34SetFaceAnim(0);
        demoMotionBlend(2, 0x03200043, 0, 0, 5.0f);
        D_801F2DB4 = 2;
    }
    goto block_10;
case2:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200043, 0, 0x100, 10.0f);
        return 0x2D;
    }
block_10:
    return 0x2C;
}


s32 demo07Cut0Task4Thread2Act45(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x44) || (demoSyncDone() == 0)) {
        return 0x2D;
    }
    return 0x2E;
}


s32 demo07Cut0Task4Thread2Act46(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x47) || (demoSyncDone() == 0)) {
        return 0x2E;
    }
    return 0x2F;
}


s32 demo07Cut0Task4Thread2Act47(s32 arg0, s32 arg1) {
    D_801F2DB4 = 0;
    demo07Actor34SetFaceAnim(1);
    return 0x30;
}


s32 demo07Cut0Task4Thread2Act48(s32 arg0, s32 arg1) {
    s32 v = D_801F2DB4;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0x30;
c0:
    demoMotionSet(2, 0x03200040, 0, 0, 3.0f);
    D_801F2DB4 = 1;
    goto done;
c1:
    if (demo07Actor34IsMotionEnded() != 0) {
        demoMotionSet(2, 0x03200041, 0, 0, 3.0f);
        D_801F2DB4 = 2;
    }
    goto done;
c2:
    if (demo07Actor34IsMotionEnded() != 0) {
        demoMotionBlend(2, 0x03200046, 0, 0, 30.0f);
        D_801F2DB4 = 3;
    }
    goto done;
c3:
    if (demo07Actor34IsBlending() == 0) {
        demo07Actor34SetFaceAnim(0);
        demoMotionSet(2, 0x03200046, 0, 0x100, 6.0f);
        return 0x31;
    }
done:
    return 0x30;
}


s32 demo07Cut0Task4Thread2Act49(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x4C) || (demoSyncDone() == 0)) {
        return 0x31;
    }
    return 0x32;
}


s32 demo07Cut0Task4Thread2Act50Goto51(s32 arg0, s32 arg1) {
    return 51;
}


s32 demo07Cut0Task4Thread2Act51Goto52(s32 arg0, s32 arg1) {
    return 52;
}


s32 demo07Cut0Task4Thread2Act52Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoMotionSet(2, 0x0320003F, 0, 0, 3.0f);
        return 0x35;
    }
    return 0x34;
}



s32 demo07Cut0Task4Thread2Act53(s32 arg0, s32 arg1) {
    if (demo07Actor34IsMotionEnded() != 0) {
        return 0x36;
    }
    return 0x35;
}



s32 demo07Cut0Task4Thread2Act54Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x53EC60) != 0) {
        demo07Actor34SetPropVisible(1);
        demoMotionBlend(2, 0x03200048, 0, 0, 15.0f);
        return 0x37;
    }
    return 0x36;
}



s32 demo07Cut0Task4Thread2Act55(s32 arg0, s32 arg1) {
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200048, 0, 0x100, 7.0f);
        return 0x38;
    }
    return 0x37;
}


s32 demo07Cut0Task4Thread2Act56Goto57(s32 arg0, s32 arg1) {
    return 57;
}



s32 demo07Cut0Task4Thread2Act57Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA7D8C0) != 0) {
        demoMotionSet(2, 0x03200049, 0, 0, 4.0f);
        return 0x3A;
    }
    return 0x39;
}



s32 demo07Cut0Task4Thread2Act58(s32 arg0, s32 arg1) {
    if (demo07Actor34IsMotionEnded() != 0) {
        return 0x3B;
    }
    return 0x3A;
}


s32 demo07Cut0Task4Thread2Act59Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB71B00) != 0) {
        demoMotionSet(2, 0x0320004A, 0, 0, 2.0f);
        demoSoundPlay(0x198);
        return 0x3C;
    }
    return 0x3B;
}



s32 demo07Cut0Task4Thread2Act60(s32 arg0, s32 arg1) {
    if (demo07Actor34IsMotionEnded() != 0) {
        return 0x3D;
    }
    return 0x3C;
}


s32 demo07Cut0Task4Thread2Act61Goto62(s32 arg0, s32 arg1) {
    return 62;
}


s32 demo07Cut0Task4Thread2Act62Hold(s32 arg0, s32 arg1) {
    return 62;
}


extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 gDemoObj;

s32 demo07Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (demoTimeElapsed(0xF4240) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 2);
        return 1;
    }
    return 0;
}



s32 demo07Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo07Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo07Cut0Task6Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo07Cut0Task6Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo07Cut0Task6Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo07Cut0Task6Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo07Cut0Task6Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo07Cut0Task6Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo07Cut0Task6Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo07Cut0Task6Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0xA;
    }
    if (demoTimeElapsed(0xE66860) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0xF, 0, 1);
        return 0xB;
    }
    return 0xA;
}



s32 demo07Cut0Task6Thread0Act11(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 11;
    }
    return 12;
}


s32 demo07Cut0Task6Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo07Cut0Task6Thread0Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo07Cut0Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo07Cut0Task7Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


typedef struct demo07Cut0Task7Thread0Act2_Struct {
    s32 w[6];
} demo07Cut0Task7Thread0Act2_Struct;

extern demo07Cut0Task7Thread0Act2_Struct D_801F2F04;

extern s32 demoSyncSet();
s32 demo07Cut0Task7Thread0Act2(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act2_Struct sp18;

    sp18 = D_801F2F04;
    demoSyncSet(2, &sp18);
    return 0x3;
}



s32 demo07Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3;
    }
    return 0x4;
}


void demoTalkStart(f32 arg0, void *arg1);
extern u8 D_801F1860[];

s32 demo07Cut0Task7Thread0Act4Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F1860);
    return 5;
}


s32 demoTalkUpdate(void);

s32 demo07Cut0Task7Thread0Act5Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x6;
    }
    return 0x5;
}

extern s32 demoSyncClear();

s32 demo07Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x7;
}


typedef struct demo07Cut0Task7Thread0Act7_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut0Task7Thread0Act7_Struct;

extern demo07Cut0Task7Thread0Act7_Struct D_801F2F1C;

extern s32 demoSyncSet();
s32 demo07Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act7_Struct sp18;

    sp18 = D_801F2F1C;
    demoSyncSet(2, &sp18);
    return 8;
}



s32 demo07Cut0Task7Thread0Act8(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x8;
    }
    return 0x9;
}


s32 demo07Cut0Task7Thread0Act9(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA;
}


typedef struct demo07Cut0Task7Thread0Act10_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut0Task7Thread0Act10_Struct;

extern demo07Cut0Task7Thread0Act10_Struct D_801F2F34;

extern s32 demoSyncSet();
s32 demo07Cut0Task7Thread0Act10(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act10_Struct sp18;

    sp18 = D_801F2F34;
    demoSyncSet(2, &sp18);
    return 0xB;
}



s32 demo07Cut0Task7Thread0Act11(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xB;
    }
    return 0xC;
}


extern u8 D_801F18D4[];

s32 demo07Cut0Task7Thread0Act12Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F18D4);
    return 13;
}



s32 demo07Cut0Task7Thread0Act13Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xE;
    }
    return 0xD;
}


s32 demo07Cut0Task7Thread0Act14(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xF;
}


typedef struct demo07Cut0Task7Thread0Act15_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut0Task7Thread0Act15_Struct;

extern demo07Cut0Task7Thread0Act15_Struct D_801F2F4C;

extern s32 demoSyncSet();
s32 demo07Cut0Task7Thread0Act15(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act15_Struct sp18;

    sp18 = D_801F2F4C;
    demoSyncSet(2, (void *) &sp18);
    return 0x10;
}



s32 demo07Cut0Task7Thread0Act16(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x10;
    }
    return 0x11;
}


s32 demo07Cut0Task7Thread0Act17(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x12;
}


typedef struct demo07Cut0Task7Thread0Act18_Struct {
    s32 w[9];
} demo07Cut0Task7Thread0Act18_Struct;

s32 demoSyncSet(s32 arg0, demo07Cut0Task7Thread0Act18_Struct *arg1);
extern demo07Cut0Task7Thread0Act18_Struct D_801F2F64;

s32 demo07Cut0Task7Thread0Act18(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act18_Struct sp1C;

    sp1C = D_801F2F64;
    demoSyncSet(3, &sp1C);
    return 19;
}



s32 demo07Cut0Task7Thread0Act19(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x13;
    }
    return 0x14;
}


extern u8 D_801F190C[];

s32 demo07Cut0Task7Thread0Act20Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F190C);
    return 21;
}



s32 demo07Cut0Task7Thread0Act21Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x16;
    }
    return 0x15;
}


s32 demo07Cut0Task7Thread0Act22(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x17;
}


typedef struct demo07Cut0Task7Thread0Act23_Struct {
    s32 w[9];
} demo07Cut0Task7Thread0Act23_Struct;

extern demo07Cut0Task7Thread0Act23_Struct D_801F2F88;

s32 demo07Cut0Task7Thread0Act23(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act23_Struct sp1C;

    sp1C = D_801F2F88;
    demoSyncSet(3, &sp1C);
    return 24;
}



s32 demo07Cut0Task7Thread0Act24(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x18;
    }
    return 0x19;
}


s32 demo07Cut0Task7Thread0Act25(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1A;
}


typedef struct demo07Cut0Task7Thread0Act26_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut0Task7Thread0Act26_Struct;

extern demo07Cut0Task7Thread0Act26_Struct D_801F2FAC;

s32 demo07Cut0Task7Thread0Act26(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act26_Struct sp18;

    sp18 = D_801F2FAC;
    demoSyncSet(2, &sp18);
    return 0x1B;
}



s32 demo07Cut0Task7Thread0Act27(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1B;
    }
    return 0x1C;
}


extern u8 D_801F195C[];

s32 demo07Cut0Task7Thread0Act28Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F195C);
    return 29;
}



s32 demo07Cut0Task7Thread0Act29Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x1E;
    }
    return 0x1D;
}


s32 demo07Cut0Task7Thread0Act30(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1F;
}


typedef struct demo07Cut0Task7Thread0Act31_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut0Task7Thread0Act31_Struct;

extern demo07Cut0Task7Thread0Act31_Struct D_801F2FC4;

s32 demo07Cut0Task7Thread0Act31(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act31_Struct sp18;

    sp18 = D_801F2FC4;
    demoSyncSet(2, &sp18);
    return 0x20;
}



s32 demo07Cut0Task7Thread0Act32(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x20;
    }
    return 0x21;
}


s32 demo07Cut0Task7Thread0Act33(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x22;
}


typedef struct demo07Cut0Task7Thread0Act34_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut0Task7Thread0Act34_Struct;

extern demo07Cut0Task7Thread0Act34_Struct D_801F2FDC;

s32 demo07Cut0Task7Thread0Act34(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act34_Struct sp18;

    sp18 = D_801F2FDC;
    demoSyncSet(2, &sp18);
    return 0x23;
}



s32 demo07Cut0Task7Thread0Act35(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x23;
    }
    return 0x24;
}


extern u8 D_801F1A30[];

s32 demo07Cut0Task7Thread0Act36Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F1A30);
    return 37;
}



s32 demo07Cut0Task7Thread0Act37Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x26;
    }
    return 0x25;
}


s32 demo07Cut0Task7Thread0Act38(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x27;
}


typedef struct demo07Cut0Task7Thread0Act39_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut0Task7Thread0Act39_Struct;

extern demo07Cut0Task7Thread0Act39_Struct D_801F2FF4;

s32 demo07Cut0Task7Thread0Act39(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act39_Struct sp18;

    sp18 = D_801F2FF4;
    demoSyncSet(2, &sp18);
    return 0x28;
}



s32 demo07Cut0Task7Thread0Act40(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x28;
    }
    return 0x29;
}


s32 demo07Cut0Task7Thread0Act41(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2A;
}


typedef struct demo07Cut0Task7Thread0Act42_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut0Task7Thread0Act42_Struct;

extern demo07Cut0Task7Thread0Act42_Struct D_801F300C;

s32 demo07Cut0Task7Thread0Act42(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act42_Struct sp18;

    sp18 = D_801F300C;
    demoSyncSet(2, &sp18);
    return 0x2B;
}



s32 demo07Cut0Task7Thread0Act43(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2B;
    }
    return 0x2C;
}


extern u8 D_801F1B3C[];

s32 demo07Cut0Task7Thread0Act44Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F1B3C);
    return 45;
}



s32 demo07Cut0Task7Thread0Act45Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x2E;
    }
    return 0x2D;
}


s32 demo07Cut0Task7Thread0Act46(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2F;
}


typedef struct demo07Cut0Task7Thread0Act47_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut0Task7Thread0Act47_Struct;

extern demo07Cut0Task7Thread0Act47_Struct D_801F3024;

s32 demo07Cut0Task7Thread0Act47(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act47_Struct sp18;

    sp18 = D_801F3024;
    demoSyncSet(2, &sp18);
    return 0x30;
}



s32 demo07Cut0Task7Thread0Act48(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x30;
    }
    return 0x31;
}


s32 demo07Cut0Task7Thread0Act49(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x32;
}


s32 demo07Cut0Task7Thread0Act50Goto51(s32 arg0, s32 arg1) {
    return 51;
}


s32 demo07Cut0Task7Thread0Act51Goto52(s32 arg0, s32 arg1) {
    return 52;
}


s32 demo07Cut0Task7Thread0Act52Goto53(s32 arg0, s32 arg1) {
    return 53;
}


s32 demo07Cut0Task7Thread0Act53Goto54(s32 arg0, s32 arg1) {
    return 54;
}


typedef struct demo07Cut0Task7Thread0Act54_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut0Task7Thread0Act54_Struct;

extern demo07Cut0Task7Thread0Act54_Struct D_801F303C;

s32 demo07Cut0Task7Thread0Act54(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act54_Struct sp18;

    sp18 = D_801F303C;
    demoSyncSet(2, &sp18);
    return 0x37;
}



s32 demo07Cut0Task7Thread0Act55(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x37;
    }
    return 0x38;
}


extern u8 D_801F1B84[];

s32 demo07Cut0Task7Thread0Act56Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F1B84);
    return 57;
}



s32 demo07Cut0Task7Thread0Act57Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3A;
    }
    return 0x39;
}


s32 demo07Cut0Task7Thread0Act58(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3B;
}


typedef struct demo07Cut0Task7Thread0Act59_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut0Task7Thread0Act59_Struct;

extern demo07Cut0Task7Thread0Act59_Struct D_801F3054;

s32 demo07Cut0Task7Thread0Act59(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act59_Struct sp18;

    sp18 = D_801F3054;
    demoSyncSet(2, &sp18);
    return 0x3C;
}



s32 demo07Cut0Task7Thread0Act60(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3C;
    }
    return 0x3D;
}


s32 demo07Cut0Task7Thread0Act61(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3E;
}


typedef struct demo07Cut0Task7Thread0Act62_Struct {
    s32 w[9];
} demo07Cut0Task7Thread0Act62_Struct;

extern demo07Cut0Task7Thread0Act62_Struct D_801F306C;

s32 demo07Cut0Task7Thread0Act62(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act62_Struct sp1C;

    sp1C = D_801F306C;
    demoSyncSet(3, &sp1C);
    return 63;
}



s32 demo07Cut0Task7Thread0Act63(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3F;
    }
    return 0x40;
}


extern u8 D_801F1C00[];

s32 demo07Cut0Task7Thread0Act64Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F1C00);
    return 65;
}



s32 demo07Cut0Task7Thread0Act65Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x42;
    }
    return 0x41;
}


s32 demo07Cut0Task7Thread0Act66(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x43;
}


typedef struct demo07Cut0Task7Thread0Act67_Struct {
    s32 w[9];
} demo07Cut0Task7Thread0Act67_Struct;

extern demo07Cut0Task7Thread0Act67_Struct D_801F3090;

s32 demo07Cut0Task7Thread0Act67(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act67_Struct sp1C;

    sp1C = D_801F3090;
    demoSyncSet(3, &sp1C);
    return 68;
}



s32 demo07Cut0Task7Thread0Act68(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x44;
    }
    return 0x45;
}


s32 demo07Cut0Task7Thread0Act69(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x46;
}


typedef struct demo07Cut0Task7Thread0Act70_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut0Task7Thread0Act70_Struct;

extern demo07Cut0Task7Thread0Act70_Struct D_801F30B4;

s32 demo07Cut0Task7Thread0Act70(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act70_Struct sp18;

    sp18 = D_801F30B4;
    demoSyncSet(2, &sp18);
    return 0x47;
}



s32 demo07Cut0Task7Thread0Act71(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x47;
    }
    return 0x48;
}


extern u8 D_801F1C64[];

s32 demo07Cut0Task7Thread0Act72Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F1C64);
    return 73;
}



s32 demo07Cut0Task7Thread0Act73Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x4A;
    }
    return 0x49;
}


s32 demo07Cut0Task7Thread0Act74(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x4B;
}


typedef struct demo07Cut0Task7Thread0Act75_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut0Task7Thread0Act75_Struct;

extern demo07Cut0Task7Thread0Act75_Struct D_801F30CC;

s32 demo07Cut0Task7Thread0Act75(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act75_Struct sp18;

    sp18 = D_801F30CC;
    demoSyncSet(2, &sp18);
    return 0x4C;
}



s32 demo07Cut0Task7Thread0Act76(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4C;
    }
    return 0x4D;
}


s32 demo07Cut0Task7Thread0Act77(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x4E;
}


s32 demo07Cut0Task7Thread0Act78Goto79(s32 arg0, s32 arg1) {
    return 79;
}


s32 demo07Cut0Task7Thread0Act79Goto80(s32 arg0, s32 arg1) {
    return 80;
}


s32 demo07Cut0Task7Thread0Act80Goto81(s32 arg0, s32 arg1) {
    return 81;
}


s32 demo07Cut0Task7Thread0Act81Hold(s32 arg0, s32 arg1) {
    return 81;
}



s32 demo07Cut1Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    demoCamSetFov((33.29999923706055f));
    if (demoTimeElapsed(0) != 0) {
        demoCamMoveStart();
        return 1;
    }
    return 0;
}




s32 demo07Cut1Task0Thread0Act1Camera(s32 arg0, s32 arg1)
{
  f32 sp20;
  f32 sp24;
 sp20 = 0.899999976f; sp24 = 18.8999996f;
  if (demoCamMove(0.0f, 2.5f, 12.7f, 14.4f, -47.0f, 4.0f, 18.2999992f, (-44.7000008f), sp20, sp24, -59.5f, sp20, sp24, -59.5f))
  {
    return 2;
  }
  return 1;

}


s32 demo07Cut1Task0Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo07Cut1Task0Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo07Cut1Task0Thread0Act4(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 4;
    }
    return 5;
}


s32 demo07Cut1Task0Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo07Cut1Task0Thread0Act6(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 8 || demoSyncDone() == 0) {
        return 6;
    }
    return 7;
}


s32 demo07Cut1Task0Thread0Act7(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xB || demoSyncDone() == 0) {
        return 7;
    }
    return 8;
}



s32 demo07Cut1Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    demoSoundPlay(0x69);
    demoCamMoveStart();
    return 9;
}



s32 demo07Cut1Task0Thread0Act9Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 1.0f, 36.7f, 5.3f,
        (13.199999809265137f), (26.600000381469727f), (5.199999809265137f), (31.200000762939453f),
        (-1.7999999523162842f), (8.800000190734863f), -56.5f, (-2.700000047683716f),
        (9.699999809265137f), (-56.20000076293945f)) != 0) {
        return 0xA;
    }
    return 9;
}


s32 demo07Cut1Task0Thread0Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xE) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}


struct demo07Cut1Task0Thread0Act11_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo07Cut1Task0Thread0Act11(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x11) || (demoSyncDone() == 0)) {
        return 11;
    }
    return 12;
}


s32 demo07Cut1Task0Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo07Cut1Task0Thread0Act13(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x16) || (demoSyncDone() == 0)) {
        return 13;
    }
    return 14;
}


s32 demo07Cut1Task0Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo07Cut1Task0Thread0Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}



s32 demo07Cut1Task0Thread0Act16CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x280);
        demoCamMoveStart();
        return 0x11;
    }
    return 0x10;
}



s32 demo07Cut1Task0Thread0Act17Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 1.5f, -1.5f, 57.6f, 19.0f, (-17.100000381469727f), 34.0f, (2.200000047683716f), 12.0f, (14.600000381469727f), (-13.800000190734863f), (10.300000190734863f), (16.100000381469727f), (-17.899999618530273f)) != 0) {
        demoCamMoveStart();
        demoCamSetFov(31.0f);
        return 0x12;
    }
    return 0x11;
}



s32 demo07Cut1Task0Thread0Act18Camera(s32 arg0, s32 arg1) {
    s32 rv = demoCamMove(0.0f, 1.5f, 28.4f, 2.8f, (10.899999618530273f), (0.699999988079071f), (23.100000381469727f), (9.100000381469727f), (15.199999809265137f), (10.300000190734863f), (-16.700000762939453f), (8.100000381469727f), (12.300000190734863f), (-19.399999618530273f));
    if (rv != 0) {
        D_8038C158();
        return 0x13;
    }
    return 0x12;
}


extern s32 D_8038C158();
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo07Cut1Task0Thread0Act19Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 0.5f, 9.9f, 3.5f, (61.900001525878906f), (11.899999618530273f), 11.0f, -12.5f, (11.600000381469727f), (10.100000381469727f), -18.0f, 12.0f, (11.399999618530273f), (-17.899999618530273f), (86.4000015258789f), 4.0f) != 0) {
        D_8038C158();
        return 0x14;
    }
    return 0x13;
}



s32 demo07Cut1Task0Thread0Act20Camera(s32 arg0, s32 arg1) {
    f32 a = (12.800000190734863f);
    f32 b = (11.800000190734863f);
    f32 c = (-56.79999923706055f);
    f32 d = (13.100000381469727f);

    if (D_8038C17C(0.0f, 0.5f, a, b, c, a, b, c, d, (16.399999618530273f), (-32.79999923706055f), d, (16.399999618530273f), (-32.79999923706055f), (5.099999904632568f), 50.5f) != 0) {
        return 0x15;
    }
    return 0x14;
}


s32 demo07Cut1Task0Thread0Act21Goto22(s32 arg0, s32 arg1) {
    return 22;
}


s32 demo07Cut1Task0Thread0Act22Goto23(s32 arg0, s32 arg1) {
    return 23;
}


typedef struct demo07Cut1Task0Thread0Act23_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task0Thread0Act23_Struct;


s32 demo07Cut1Task0Thread0Act23(s32 arg0, s32 arg1) {
    demo07Cut1Task0Thread0Act23_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x1D || demoSyncDone() == 0) {
        return 0x17;
    }
    return 0x18;
}


s32 demo07Cut1Task0Thread0Act24Goto25(s32 arg0, s32 arg1) {
    return 25;
}


typedef struct demo07Cut1Task0Thread0Act25_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task0Thread0Act25_Struct;


s32 demo07Cut1Task0Thread0Act25(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x22) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}



typedef struct demo07Cut1Task0Thread0Act26_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task0Thread0Act26_Struct;

s32 demo07Cut1Task0Thread0Act26(s32 arg0, s32 arg1) {
    if ((((demo07Cut1Task0Thread0Act26_Struct *)demoGetTask(7))->unkC < 0x25) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}



s32 demo07Cut1Task0Thread0Act27Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(40.0f);
    demoCamSetEye((4.300000190734863f), (33.79999923706055f), -54.8f);
    D_8038BD88((9.899999618530273f), (9.699999809265137f), -43.5f);
    return 0x1C;
}


s32 demo07Cut1Task0Thread0Act28(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2A) || (demoSyncDone() == 0)) {
        return 28;
    }
    return 0x1D;
}


s32 demo07Cut1Task0Thread0Act29(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2D) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}


s32 demo07Cut1Task0Thread0Act30Camera(s32 arg0, s32 arg1) {
    D_8038C158();
    return 0x1F;
}



s32 demo07Cut1Task0Thread0Act31Camera(s32 arg0, s32 arg1) {
    f32 v = (28.100000381469727f);
    if (D_8038C17C(0.0f, 3.0f, 44.0f, 4.7f, (-9.899999618530273f), 45.5f, (7.800000190734863f), -22.0f, 13.5f, 15.0f, (-38.20000076293945f), (13.100000381469727f), (14.899999618530273f), (-41.29999923706055f), v, v) != 0) {
        return 0x20;
    }
    return 0x1F;
}


s32 demo07Cut1Task0Thread0Act32(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x30) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}


s32 demo07Cut1Task0Thread0Act33(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x33) || (demoSyncDone() == 0)) {
        return 0x21;
    }
    return 0x22;
}


s32 demo07Cut1Task0Thread0Act34Goto35(s32 arg0, s32 arg1) {
    return 35;
}


s32 demo07Cut1Task0Thread0Act35(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x38) || (demoSyncDone() == 0)) {
        return 0x23;
    }
    return 0x24;
}


s32 demo07Cut1Task0Thread0Act36(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x3B || demoSyncDone() == 0) {
        return 0x24;
    }
    return 0x25;
}



s32 demo07Cut1Task0Thread0Act37Camera(s32 arg0, s32 arg1) {
    demoCamSetFov((28.100000381469727f));
    demoCamSetEye((-0.8999999761581421f), (32.099998474121094f), -53.9f);
    D_8038BD88((15.100000381469727f), (15.899999618530273f), -41.4f);
    return 0x26;
}


s32 demo07Cut1Task0Thread0Act38(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x40) || (demoSyncDone() == 0)) {
        return 0x26;
    }
    return 0x27;
}


s32 demo07Cut1Task0Thread0Act39(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x43) || (demoSyncDone() == 0)) {
        return 0x27;
    }
    return 0x28;
}



s32 demo07Cut1Task0Thread0Act40Camera(s32 arg0, s32 arg1) {
    demoCamSetFov((28.100000381469727f));
    demoCamSetEye((33.79999923706055f), (-10.300000190734863f), -20.4f);
    D_8038BD88((15.899999618530273f), 14.0f, -40.5f);
    return 0x29;
}


s32 demo07Cut1Task0Thread0Act41(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x48) || (demoSyncDone() == 0)) {
        return 0x29;
    }
    return 0x2A;
}


s32 demo07Cut1Task0Thread0Act42(s32 arg0, s32 arg1) {
    demo07Cut0Task0Thread0Act35_Struct *obj;

    obj = demoGetTask(7);
    if ((obj->unkC < 0x53) || (demoSyncDone() == 0)) {
        return 0x2A;
    }
    return 0x2B;
}



s32 demo07Cut1Task0Thread0Act43Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((7.699999809265137f), (55.79999923706055f), -66.2f);
    D_8038BD88((15.100000381469727f), (11.199999809265137f), -43.3f);
    return 0x2C;
}


struct demo07Cut1Task0Thread0Act44_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 demo07Cut1Task0Thread0Act44(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x58) || (demoSyncDone() == 0)) {
        return 0x2C;
    }
    return 0x2D;
}


s32 demo07Cut1Task0Thread0Act45(s32 arg0, s32 arg1) {
    demo07Cut0Task0Thread0Act35_Struct *obj;

    obj = demoGetTask(7);
    if ((obj->unkC < 0x63) || (demoSyncDone() == 0)) {
        return 0x2D;
    }
    return 0x2E;
}



s32 demo07Cut1Task0Thread0Act46Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((4.400000095367432f), (38.79999923706055f), -55.1f);
    D_8038BD88((11.800000190734863f), (9.399999618530273f), -45.5f);
    return 0x2F;
}


s32 demo07Cut1Task0Thread0Act47(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x68) || (demoSyncDone() == 0)) {
        return 0x2F;
    }
    return 0x30;
}


s32 demo07Cut1Task0Thread0Act48(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x6B) || (demoSyncDone() == 0)) {
        return 0x30;
    }
    return 0x31;
}



s32 demo07Cut1Task0Thread0Act49Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-0.800000011920929f), (-14.800000190734863f), -13.6f);
    D_8038BD88(16.0f, 13.5f, -39.5f);
    return 0x32;
}


s32 demo07Cut1Task0Thread0Act50(s32 arg0, s32 arg1) {
    demo07Cut0Task0Thread0Act35_Struct *p;

    p = demoGetTask(7);
    if ((p->unkC < 0x70) || (demoSyncDone() == 0)) {
        return 0x32;
    }
    return 0x33;
}


s32 demo07Cut1Task0Thread0Act51(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x7B) || (demoSyncDone() == 0)) {
        return 0x33;
    }
    return 0x34;
}



s32 demo07Cut1Task0Thread0Act52Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-0.8999999761581421f), (32.099998474121094f), -53.9f);
    D_8038BD88((15.100000381469727f), (15.899999618530273f), -41.4f);
    return 0x35;
}


s32 demo07Cut1Task0Thread0Act53(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x80) || (demoSyncDone() == 0)) {
        return 0x35;
    }
    return 0x36;
}



s32 demo07Cut1Task0Thread0Act54(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(7))[3] < 0x8B || demoSyncDone() == 0) {
        return 0x36;
    }
    return 0x37;
}



s32 demo07Cut1Task0Thread0Act55Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-22.399999618530273f), (7.900000095367432f), 63.1f);
    D_8038BD88(11.0f, 13.0f, -30.6f);
    return 0x38;
}


s32 demo07Cut1Task0Thread0Act56(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x90) || (demoSyncDone() == 0)) {
        return 0x38;
    }
    return 0x39;
}


s32 demo07Cut1Task0Thread0Act57(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x93) || (demoSyncDone() == 0)) {
        return 0x39;
    }
    return 0x3A;
}



s32 demo07Cut1Task0Thread0Act58Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((4.400000095367432f), (38.79999923706055f), -55.1f);
    D_8038BD88((11.800000190734863f), (9.399999618530273f), -45.5f);
    return 0x3B;
}


typedef struct demo07Cut1Task0Thread0Act59_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo07Cut1Task0Thread0Act59_Struct;

s32 demo07Cut1Task0Thread0Act59(s32 arg0, s32 arg1) {
    if ((((demo07Cut1Task0Thread0Act59_Struct *) demoGetTask(7))->unkC < 0x98) || (demoSyncDone() == 0)) {
        return 0x3B;
    }
    return 0x3C;
}


s32 demo07Cut1Task0Thread0Act60(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x9B) || (demoSyncDone() == 0)) {
        return 0x3C;
    }
    return 0x3D;
}


s32 demo07Cut1Task0Thread0Act61Camera(s32 arg0, s32 arg1) {
    demoCamMoveStart();
    return 0x3E;
}



s32 demo07Cut1Task0Thread0Act62Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, (4.699999809265137f), 4.4f, 38.8f,
        (-55.099998474121094f), (7.699999809265137f), (55.79999923706055f), (-66.19999694824219f),
        (11.800000190734863f), (9.399999618530273f), -45.5f, (15.100000381469727f),
        (11.199999809265137f), (-43.29999923706055f)) != 0) {
        return 0x3F;
    }
    return 0x3E;
}


typedef struct demo07Cut1Task0Thread0Act63_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task0Thread0Act63_Struct;

s32 demo07Cut1Task0Thread0Act63(s32 arg0, s32 arg1) {
    if ((((demo07Cut1Task0Thread0Act63_Struct *)demoGetTask(7))->unkC < 0x9E) || (demoSyncDone() == 0)) {
        return 0x3F;
    }
    return 0x40;
}


struct demo07Cut1Task0Thread0Act64_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo07Cut1Task0Thread0Act64(s32 arg0, s32 arg1) {
    if ((((struct demo07Cut1Task0Thread0Act64_Struct *)demoGetTask(7))->unkC < 0xA1) || (demoSyncDone() == 0)) {
        return 0x40;
    }
    return 0x41;
}


s32 demo07Cut1Task0Thread0Act65Goto66(s32 arg0, s32 arg1) {
    return 66;
}


struct demo07Cut1Task0Thread0Act66_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo07Cut1Task0Thread0Act66(s32 arg0, s32 arg1) {
    struct demo07Cut1Task0Thread0Act66_Struct *obj;

    obj = (struct demo07Cut1Task0Thread0Act66_Struct *) demoGetTask(7);
    if ((obj->unkC < 0xA6) || (demoSyncDone() == 0)) {
        return 0x42;
    }
    return 0x43;
}


s32 demo07Cut1Task0Thread0Act67(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xA9) || (demoSyncDone() == 0)) {
        return 0x43;
    }
    return 0x44;
}



s32 demo07Cut1Task0Thread0Act68Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(10.5f, (-2.200000047683716f), -61.9f);
    D_8038BD88((13.699999809265137f), (18.200000762939453f), -32.4f);
    return 0x45;
}


s32 demo07Cut1Task0Thread0Act69(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xAE) || (demoSyncDone() == 0)) {
        return 0x45;
    }
    return 0x46;
}


typedef struct demo07Cut1Task0Thread0Act70_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task0Thread0Act70_Struct;


s32 demo07Cut1Task0Thread0Act70(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xB1) || (demoSyncDone() == 0)) {
        return 0x46;
    }
    return 0x47;
}



s32 demo07Cut1Task0Thread0Act71Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((40.79999923706055f), 16.0f, -56.5f);
    D_8038BD88((12.399999618530273f), (13.600000381469727f), -34.5f);
    return 0x48;
}


s32 demo07Cut1Task0Thread0Act72(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xB6) || (demoSyncDone() == 0)) {
        return 0x48;
    }
    return 0x49;
}


s32 demo07Cut1Task0Thread0Act73(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xB9) || (demoSyncDone() == 0)) {
        return 0x49;
    }
    return 0x4A;
}



s32 demo07Cut1Task0Thread0Act74Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-9.399999618530273f), 14.0f, -44.2f);
    D_8038BD88((13.199999809265137f), 16.0f, -39.5f);
    return 0x4B;
}


s32 demo07Cut1Task0Thread0Act75(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xBE) || (demoSyncDone() == 0)) {
        return 0x4B;
    }
    return 0x4C;
}


s32 demo07Cut1Task0Thread0Act76Goto77(s32 arg0, s32 arg1) {
    return 77;
}


s32 demo07Cut1Task0Thread0Act77Goto78(s32 arg0, s32 arg1) {
    return 78;
}



s32 demo07Cut1Task0Thread0Act78CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamMoveStart();
        return 0x4F;
    }
    return 0x4E;
}



s32 demo07Cut1Task0Thread0Act79Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, (1.7999999523162842f), -9.4f, 14.0f,
                      (-44.20000076293945f), (-7.599999904632568f), 13.0f, (-54.20000076293945f),
                      (13.199999809265137f), 16.0f, -39.5f, (15.100000381469727f),
                      15.0f, (-43.20000076293945f)) != 0) {
        demoCamMoveStart();
        return 0x50;
    }
    return 0x4F;
}



s32 demo07Cut1Task0Thread0Act80Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 4.5f, 8.6f, 43.1f,
            (-32.599998474121094f), (10.100000381469727f), (211.10000610351562f), (-52.20000076293945f),
            (13.699999809265137f), 0.5f, (-38.70000076293945f), (22.399999618530273f),
            (6.599999904632568f), (-59.29999923706055f)) != 0) {
        return 0x51;
    }
    return 0x50;
}


s32 demo07Cut1Task0Thread0Act81Hold(s32 arg0, s32 arg1) {
    return 81;
}


s32 demo07Cut1Task0Thread0Act82Hold(s32 arg0, s32 arg1) {
    return 82;
}


s32 demo07Cut1Task0Thread0Act83Hold(s32 arg0, s32 arg1) {
    return 83;
}


s32 demo07Cut1Task0Thread0Act84Hold(s32 arg0, s32 arg1) {
    return 84;
}


s32 demo07Cut1Task0Thread0Act85Hold(s32 arg0, s32 arg1) {
    return 85;
}


s32 demo07Cut1Task0Thread0Act86Hold(s32 arg0, s32 arg1) {
    return 86;
}


s32 demo07Cut1Task0Thread0Act87Hold(s32 arg0, s32 arg1) {
    return 87;
}


s32 demo07Cut1Task0Thread0Act88Hold(s32 arg0, s32 arg1) {
    return 88;
}


s32 demo07Cut1Task0Thread0Act89Hold(s32 arg0, s32 arg1) {
    return 89;
}


s32 demo07Cut1Task0Thread0Act90Hold(s32 arg0, s32 arg1) {
    return 90;
}



s32 demo07Cut1Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}



s32 demo07Cut1Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0xE5, 0x98, 0x70);
    demoLightSetDir(0, 0x22, -0xC, 0x1F);
    demoLightSetColor(1, 0xB2, 0xFF, 0xFD);
    demoLightSetDir(1, -0x29, 0x3C, -0x10);
    demoLightSetAmbient(0x35, 0x1D, 0xA);
    return 2;
}


s32 demo07Cut1Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo07Cut1Task1Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo07Cut1Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo07Cut1Task1Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo07Cut1Task1Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo07Cut1Task1Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo07Cut1Task1Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo07Cut1Task1Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo07Cut1Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x43A, func_8038DD54 + 0x14);
    return 1;
}


struct demo07Cut1Task2Thread0Act1_StructR {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct demo07Cut1Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo07Cut1Task2Thread0Act1_StructR *unk2C;
};

struct demo07Cut1Task2Thread0Act1_StructP {
    struct demo07Cut1Task2Thread0Act1_StructQ *unk0;
};


s32 demo07Cut1Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D850, func_8038D830);
    gobjCollectDobjs(func_8038D850);
    objSetDobjKindModel(func_8038D850, 0, 0x43A, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 1.0f;
    func_8038D854->unk0->unk2C->unk1C = 1.0f;
    func_8038D854->unk0->unk2C->unk20 = 1.0f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = gModelSetupDlTexEdge;
    return 2;
}


s32 demo07Cut1Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo07Cut1Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo07Cut1Task2Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo07Cut1Task2Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo07Cut1Task2Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo07Cut1Task2Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo07Cut1Task2Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo07Cut1Task2Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


struct demo07Cut1Task3Thread0Act0_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 demo07Cut1Task3Thread0Act0(s32 arg0, s32 arg1) {
    if (demoGetTask(2)->unkC <= 0) {
        return 0;
    }
    demoLoadKindFiles(0x261, gDemoMeshObjSlots);
    D_8038BA70();
    return 1;
}


typedef struct demo07Cut1Task3Thread0Act1_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo07Cut1Task3Thread0Act1_Inner;

typedef struct demo07Cut1Task3Thread0Act1_Outer {
    u8 pad[0x30];
    demo07Cut1Task3Thread0Act1_Inner *unk30;
} demo07Cut1Task3Thread0Act1_Outer;


s32 demo07Cut1Task3Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x43A, 2);
    (*gDemoMeshDobjs)->unk30->unk4 = 0.0f;
    (*gDemoMeshDobjs)->unk30->unk8 = 0.0f;
    (*gDemoMeshDobjs)->unk30->unkC = 65.0f;
    (*gDemoMeshDobjs)->unk30->unk12 = 0;
    (*gDemoMeshDobjs)->unk30->unk18 = 1.0f;
    (*gDemoMeshDobjs)->unk30->unk1C = 1.0f;
    (*gDemoMeshDobjs)->unk30->unk20 = 1.0f;
    (*gDemoMeshDobjs)->unk30->unk24 = 0x400;
    (*gDemoMeshDobjs)->unk30->unk4C = gGameWork[0xF32];
    (*gDemoMeshDobjs)->unk30->unk4D = gGameWork[0xF33];
    (*gDemoMeshDobjs)->unk30->unk4E = gGameWork[0xF34];
    (*gDemoMeshDobjs)->unk30->unk4F = gGameWork[0xF35];
    (*gDemoMeshDobjs)->unk30->unk30 = (s32)D_801DA0E8 | 0x40000000;
    return 2;
}


s32 demo07Cut1Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo07Cut1Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo07Cut1Task3Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo07Cut1Task3Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo07Cut1Task3Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo07Cut1Task3Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo07Cut1Task3Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo07Cut1Task3Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


extern u8 gDemo07Actor34MotionBlendReq[];

s32 demo07Cut1Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x11B, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemo02Actor11BMotionSetReq);
    demoMotionBindBlend(1, gDemo02Actor11BMotionBlendReq);
    demoLoadKindFiles(0x34, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, gDemo07Actor34MotionSetReq);
    demoMotionBindBlend(2, gDemo07Actor34MotionBlendReq);
    return 1;
}



s32 demo07Cut1Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild((void *)gDemoTask4Obj, (void *)D_801DAC5C);
    demo02Actor11BSetPropEnabled(0);
    demo02Actor11BSetPropVisible(0);
    gobjCreateChild((void *)((s32 *)((s32 *)func_801DAAF0)[9])[2], gDemo02Actor11BDesc);
    demo07Actor34SetPropEnabled(1);
    demo07Actor34SetPropVisible(1);
    gobjCreateChild((void *)((s32 *)((s32 *)((s32 *)func_801DAAF0)[9])[2])[2], D_801DB71C);
    demoActorsStart();
    return 2;
}


struct demo07Cut1Task4Thread0Act2_E {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo07Cut1Task4Thread0Act2_D {
    u8 pad0[0x2C];
    struct demo07Cut1Task4Thread0Act2_E *unk2C;
};

struct demo07Cut1Task4Thread0Act2_C {
    u8 pad0[0x24];
    struct demo07Cut1Task4Thread0Act2_D *unk24;
};

struct demo07Cut1Task4Thread0Act2_B {
    u8 pad0[8];
    struct demo07Cut1Task4Thread0Act2_C *unk8;
};

s32 demo07Cut1Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo07Cut1Task4Thread0Act2_D *temp_v0;

    temp_v0 = ((struct demo07Cut1Task4Thread0Act2_B *)gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 10.5f;
        ((struct demo07Cut1Task4Thread0Act2_B *)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo07Cut1Task4Thread0Act2_B *)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = -42.0f;
        ((struct demo07Cut1Task4Thread0Act2_B *)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(0, 0x03480034, 0, 0, 1.0f);
        return 3;
    }
    return 2;
}


s32 demo07Cut1Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo07Cut1Task4Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo07Cut1Task4Thread0Act5(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}


s32 demo07Cut1Task4Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo07Cut1Task4Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo07Cut1Task4Thread0Act8(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 8 || demoSyncDone() == 0) {
        return 8;
    }
    return 9;
}


s32 demo07Cut1Task4Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo07Cut1Task4Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo07Cut1Task4Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo07Cut1Task4Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}



typedef struct demo07Cut1Task4Thread0Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task4Thread0Act13_Struct;

s32 demo07Cut1Task4Thread0Act13(s32 arg0, s32 arg1) {
    if ((((demo07Cut1Task4Thread0Act13_Struct *)demoGetTask(7))->unkC < 0x25) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}


extern s32 D_801F345C;

s32 demo07Cut1Task4Thread0Act14(s32 arg0, s32 arg1) {
    D_801F345C = 0;
    return 0xF;
}





s32 demo07Cut1Task4Thread0Act15(s32 arg0, s32 arg1) {
    switch (D_801F345C) {
    case 0:
        demoMotionBlend(0, 0x3480034, 0, 0, 15.0f);
        D_801F345C = 1;
        break;
    case 1:
        if (demoActor29IsBlending() == 0) {
            demoTimerStart(4, 0);
            D_801F345C = 2;
        }
        break;
    case 2:
        if (demoTimerElapsed(4, 0, 0.8f) != 0) {
            demoTimerStop(4, 0);
            demoMotionSet(0, 0x3480035, 0, 0, 3.0f);
            demoSoundPlay(0x199);
            D_801F345C = 3;
        }
        break;
    case 3:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x348003C, 0, 0, 3.0f);
            D_801F345C = 4;
        }
        break;
    case 4:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x348003C, 0, 0, 3.0f);
            D_801F345C = 5;
        }
        break;
    case 5:
        if (demoActor29MotionDone() != 0) {
            return 0x10;
        }
        break;
    }
    return 0xF;
}


s32 demo07Cut1Task4Thread0Act16(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2A) || (demoSyncDone() == 0)) {
        return 16;
    }
    return 0x11;
}


s32 demo07Cut1Task4Thread0Act17(s32 arg0, s32 arg1) {
    demo07Cut0Task0Thread0Act35_Struct *obj;

    obj = demoGetTask(7);
    if ((obj->unkC < 0x63) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}



s32 demo07Cut1Task4Thread0Act18(s32 arg0, s32 arg1) {
    D_801F345C = 0;
    return 0x13;
}




s32 demo07Cut1Task4Thread0Act19(s32 arg0, s32 arg1) {
    switch (D_801F345C) {
    case 0:
        demoMotionBlend(0, 0x0348003C, 0, 0, 15.0f);
        D_801F345C = 1;
        break;
    case 1:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x0348003C, 0, 0, 3.0f);
            D_801F345C = 2;
        }
        break;
    case 2:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x0348003C, 0, 0, 3.0f);
            D_801F345C = 3;
        }
        break;
    case 3:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x0348003C, 0, 0, 3.0f);
            D_801F345C = 4;
        }
        break;
    case 4:
        if (demoActor29MotionDone() != 0) {
            return 0x14;
        }
        break;
    }
    return 0x13;
}


s32 demo07Cut1Task4Thread0Act20(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x68) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}


s32 demo07Cut1Task4Thread0Act21(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x93) || (demoSyncDone() == 0)) {
        return 0x15;
    }
    return 0x16;
}


s32 demo07Cut1Task4Thread0Act22Goto23(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo07Cut1Task4Thread0Act23Goto24(s32 arg0, s32 arg1) {
    return 24;
}

/* starting point: func_801E63A8 (file045), whose assembly is 95% the same as this function's */

typedef struct demo07Cut1Task4Thread0Act24_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task4Thread0Act24_Struct;


s32 demo07Cut1Task4Thread0Act24(s32 arg0, s32 arg1) {
    if ((((demo07Cut1Task4Thread0Act24_Struct *)demoGetTask(7))->unkC < 0x98) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}


s32 demo07Cut1Task4Thread0Act25(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x9B) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}



s32 demo07Cut1Task4Thread0Act26(s32 arg0, s32 arg1) {
    D_801F345C = 0;
    return 0x1B;
}





s32 demo07Cut1Task4Thread0Act27(s32 arg0, s32 arg1) {
    switch (D_801F345C) {
    case 0:
        demoMotionBlend(0, 0x0348003C, 0, 0, 15.0f);
        D_801F345C = 1;
        break;
    case 1:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x0348003C, 0, 0, 3.0f);
            D_801F345C = 2;
        }
        break;
    case 2:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x0348003C, 0, 0, 3.0f);
            D_801F345C = 3;
        }
        break;
    case 3:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x0348003C, 0, 0, 3.0f);
            D_801F345C = 4;
        }
        break;
    case 4:
        if (demoActor29MotionDone() != 0) {
            return 0x1C;
        }
        break;
    }
    return 0x1B;
}


typedef struct demo07Cut1Task4Thread0Act28_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task4Thread0Act28_Struct;

s32 demo07Cut1Task4Thread0Act28(s32 arg0, s32 arg1) {
    if ((((demo07Cut1Task4Thread0Act28_Struct *)demoGetTask(7))->unkC < 0x9E) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}


s32 demo07Cut1Task4Thread0Act29Goto30(s32 arg0, s32 arg1) {
    return 30;
}


s32 demo07Cut1Task4Thread0Act30Hold(s32 arg0, s32 arg1) {
    return 30;
}



s32 demo07Cut1Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo07Cut1Task4Thread1Act1_Struct2C {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    u16 unk12;
};

struct demo07Cut1Task4Thread1Act1_Struct2C_Owner {
    u8 pad0[0x2C];
    struct demo07Cut1Task4Thread1Act1_Struct2C *unk2C;
};

struct demo07Cut1Task4Thread1Act1_Struct24 {
    u8 pad0[0x24];
    struct demo07Cut1Task4Thread1Act1_Struct2C_Owner *unk24;
};

struct demo07Cut1Task4Thread1Act1_Struct8 {
    u8 pad0[0x8];
    struct demo07Cut1Task4Thread1Act1_Struct24 *unk8;
};

struct demo07Cut1Task4Thread1Act1_Struct8b {
    u8 pad0[0x8];
    struct demo07Cut1Task4Thread1Act1_Struct8 *unk8;
};

s32 demo07Cut1Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo07Cut1Task4Thread1Act1_Struct2C_Owner *temp_v0;

    temp_v0 = ((struct demo07Cut1Task4Thread1Act1_Struct8b *)gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 12.5f;
        ((struct demo07Cut1Task4Thread1Act1_Struct8b *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo07Cut1Task4Thread1Act1_Struct8b *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = -10.0f;
        ((struct demo07Cut1Task4Thread1Act1_Struct8b *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(1, 0x03480036, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo07Cut1Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo07Cut1Task4Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo07Cut1Task4Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo07Cut1Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xB || demoSyncDone() == 0) {
        return 5;
    }
    return 6;
}


s32 demo07Cut1Task4Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo07Cut1Task4Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo07Cut1Task4Thread1Act8(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xE) || (demoSyncDone() == 0)) {
        return 0x8;
    }
    return 0x9;
}


struct demo07Cut1Task4Thread1Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo07Cut1Task4Thread1Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x11) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}


extern void demo02Actor11BSetFaceAnim(s32);

s32 demo07Cut1Task4Thread1Act10(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x03480036, 0, 0, 3.0f);
    demo02Actor11BSetFaceAnim(1);
    return 0xB;
}



s32 demo07Cut1Task4Thread1Act11(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        return 12;
    }
    return 11;
}


s32 demo07Cut1Task4Thread1Act12(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x16) || (demoSyncDone() == 0)) {
        return 12;
    }
    return 13;
}


s32 demo07Cut1Task4Thread1Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


extern s32 D_801F34DC;

s32 demo07Cut1Task4Thread1Act14Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        D_801F34DC = 0;
        return 0xF;
    }
    return 0xE;
}


extern s32 demo02Actor11BIsAtMotionFrame(s32, s32);

typedef struct demo07Cut1Task4Thread1Act15_Struct {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo07Cut1Task4Thread1Act15_Struct;

typedef struct demo07Cut1Task4Thread1Act15_Struct3 { u8 pad[0x2C]; demo07Cut1Task4Thread1Act15_Struct *unk2C; } demo07Cut1Task4Thread1Act15_Struct3;
typedef struct demo07Cut1Task4Thread1Act15_Struct2 { u8 pad[0x24]; demo07Cut1Task4Thread1Act15_Struct3 *unk24; } demo07Cut1Task4Thread1Act15_Struct2;
typedef struct demo07Cut1Task4Thread1Act15_Struct1 { u8 pad[8]; struct demo07Cut1Task4Thread1Act15_Struct1 *unk8; } demo07Cut1Task4Thread1Act15_Struct1;
typedef struct demo07Cut1Task4Thread1Act15_StructR { u8 pad[8]; demo07Cut1Task4Thread1Act15_Struct1 *unk8; } demo07Cut1Task4Thread1Act15_StructR;

#define ROOT (*(demo07Cut1Task4Thread1Act15_StructR **)(func_801DAAF0 + 0x24))

extern s32 demo02Actor11BIsBlending(void);
s32 demo07Cut1Task4Thread1Act15(s32 arg0, s32 arg1) {
    u64 t;
    demo07Cut1Task4Thread1Act15_Struct *p;
    s32 v = D_801F34DC;
    f32 time = 4.0f;

    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    return 0xF;
c0:
    demoMotionBlend(1, 0x03480052, 0, 0, 15.0f);
    D_801F34DC = 1;
    goto end;
c1:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x03480052, 0, 0x1100, 1.5f);
        demoTimerStart(4, 1);
        D_801F34DC = 2;
    }
    goto end;
c2:
    if (demoTimerElapsed(4, 1, time) != 0) {
        demoTimerStop(4, 1);
        return 0x10;
    }
    t = demoTimerGetMicros(4, 1);
    ((demo07Cut1Task4Thread1Act15_Struct3 *)((demo07Cut1Task4Thread1Act15_Struct2 *)ROOT->unk8->unk8)->unk24)->unk2C->unkC =
        (f32)(func_80034C24(t) / (1000000.0)) / time * -29.0f + -10.0f;
    if (demo02Actor11BIsAtMotionFrame(0x03480052, 0xF) != 0 || demo02Actor11BIsAtMotionFrame(0x03480052, 0x2A) != 0) {
        p = ((demo07Cut1Task4Thread1Act15_Struct3 *)((demo07Cut1Task4Thread1Act15_Struct2 *)ROOT->unk8->unk8)->unk24)->unk2C;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x678, (1.2000000476837158f), 1.0f);
    }
end:
    return 0xF;
}


s32 demo07Cut1Task4Thread1Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo07Cut1Task4Thread1Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


typedef struct demo07Cut1Task4Thread1Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task4Thread1Act18_Struct;


s32 demo07Cut1Task4Thread1Act18(s32 arg0, s32 arg1) {
    demo07Cut1Task4Thread1Act18_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x1D || demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}


s32 demo07Cut1Task4Thread1Act19(s32 arg0, s32 arg1) {
    D_801F34DC = 0;
    demo02Actor11BSetFaceAnim(1);
    return 0x14;
}

#define D_801F34E0 D_801F34E0__demo07Cut1Task4Thread1Act20
#define demo02Actor11BIsBlending demo02Actor11BIsBlending__demo07Cut1Task4Thread1Act20
extern s32 demo02Actor11BIsBlending();

extern s32 D_801F34E0;
extern s32 B_801F34E0;

s32 demo07Cut1Task4Thread1Act20(s32 arg0, s32 arg1) {
    u8 *p;

    if (D_801F34DC == 0) goto l0;
    if (D_801F34DC == 1) goto l1;
    if (D_801F34DC == 2) goto l2;
    return 0x14;
l0:
    demoMotionBlend(1, 0x03480037, 0, 0, 15.0f);
    D_801F34E0 = 0;
    D_801F34DC = 1;
    goto done;
l1:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x03480037, 0, 0, 3.0f);
        D_801F34DC = 2;
    }
    if (D_801F34E0 == 4) {
        p = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 8) + 0x24) + 0x2C);
        demoSoundPlayAt(*(f32 *)(p + 4), *(f32 *)(p + 8), *(f32 *)(p + 0xC), 0x678, (1.2000000476837158f), 1.0f);
    }
    D_801F34E0 = B_801F34E0 + 1;
    goto done;
l2:
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        return 0x15;
    }
done:
    return 0x14;
}
#undef D_801F34E0
#undef demo02Actor11BIsBlending


typedef struct demo07Cut1Task4Thread1Act21_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task4Thread1Act21_Struct;


s32 demo07Cut1Task4Thread1Act21(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x22) || (demoSyncDone() == 0)) {
        return 0x15;
    }
    return 0x16;
}



typedef struct demo07Cut1Task4Thread1Act22_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task4Thread1Act22_Struct;

s32 demo07Cut1Task4Thread1Act22(s32 arg0, s32 arg1) {
    if ((((demo07Cut1Task4Thread1Act22_Struct *)demoGetTask(7))->unkC < 0x25) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}


s32 demo07Cut1Task4Thread1Act23(s32 arg0, s32 arg1) {
    D_801F34DC = 0;
    demo02Actor11BSetFaceAnim(1);
    return 0x18;
}

#define demo02Actor11BIsBlending demo02Actor11BIsBlending__demo07Cut1Task4Thread1Act24
extern s32 demo02Actor11BIsBlending();


s32 demo07Cut1Task4Thread1Act24(s32 arg0, s32 arg1)
{
    switch (D_801F34DC) {
    case 0:
        demoMotionBlend(1, 0x03480038, 0, 0, 15.0f);
        D_801F34DC = 1;
        break;
    case 1:
        if (demo02Actor11BIsBlending() == 0) {
            demoMotionSet(1, 0x03480038, 0, 0, 3.0f);
            D_801F34DC = 2;
        }
        break;
    case 2:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demoMotionSet(1, 0x03480039, 0, 0, 3.0f);
            D_801F34DC = 3;
        }
        break;
    case 3:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demoMotionSet(1, 0x0348003A, 0, 0, 3.0f);
            D_801F34DC = 4;
        }
        break;
    case 4:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demoMotionSet(1, 0x0348003A, 0, 0, 3.0f);
            D_801F34DC = 5;
        }
        break;
    case 5:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demoMotionBlend(1, 0x0348003E, 0, 0, 15.0f);
            D_801F34DC = 6;
        }
        break;
    case 6:
        if (demo02Actor11BIsBlending() == 0) {
            demo02Actor11BSetFaceAnim(0);
            demoMotionSet(1, 0x0348003E, 0, 0x100, 6.0f);
            return 0x19;
        }
        break;
    }
    return 0x18;
}
#undef demo02Actor11BIsBlending


s32 demo07Cut1Task4Thread1Act25(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2A) || (demoSyncDone() == 0)) {
        return 25;
    }
    return 0x1A;
}


s32 demo07Cut1Task4Thread1Act26(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x43) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}


s32 demo07Cut1Task4Thread1Act27(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x03480040, 0, 0, 4.0f);
    demo02Actor11BSetFaceAnim(1);
    return 0x1C;
}



s32 demo07Cut1Task4Thread1Act28(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        return 29;
    }
    return 28;
}


s32 demo07Cut1Task4Thread1Act29(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x48) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}


s32 demo07Cut1Task4Thread1Act30(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x4B) || (demoSyncDone() == 0)) {
        return 0x1E;
    }
    return 0x1F;
}


s32 demo07Cut1Task4Thread1Act31(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x03480041, 0, 0, 4.0f);
    demo02Actor11BSetFaceAnim(1);
    return 0x20;
}



s32 demo07Cut1Task4Thread1Act32(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        return 33;
    }
    return 32;
}


s32 demo07Cut1Task4Thread1Act33(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x50) || (demoSyncDone() == 0)) {
        return 0x21;
    }
    return 0x22;
}


s32 demo07Cut1Task4Thread1Act34(s32 arg0, s32 arg1) {
    demo07Cut0Task0Thread0Act35_Struct *obj;

    obj = demoGetTask(7);
    if ((obj->unkC < 0x53) || (demoSyncDone() == 0)) {
        return 0x22;
    }
    return 0x23;
}


s32 demo07Cut1Task4Thread1Act35(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x03480040, 0, 0, 4.0f);
    demo02Actor11BSetFaceAnim(1);
    return 0x24;
}



s32 demo07Cut1Task4Thread1Act36(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        return 37;
    }
    return 36;
}


struct demo07Cut1Task4Thread1Act37_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 demo07Cut1Task4Thread1Act37(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x58) || (demoSyncDone() == 0)) {
        return 0x25;
    }
    return 0x26;
}


s32 demo07Cut1Task4Thread1Act38(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x5B) || (demoSyncDone() == 0)) {
        return 0x26;
    }
    return 0x27;
}


s32 demo07Cut1Task4Thread1Act39(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x03480041, 0, 0, 4.0f);
    demo02Actor11BSetFaceAnim(1);
    return 0x28;
}



s32 demo07Cut1Task4Thread1Act40(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        return 41;
    }
    return 40;
}


s32 demo07Cut1Task4Thread1Act41(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x60) {
        goto ret1D;
    }
    if (demoSyncDone() != 0) {
        goto ret1E;
    }
ret1D:
    return 0x29;
ret1E:
    return 0x2A;
}


s32 demo07Cut1Task4Thread1Act42(s32 arg0, s32 arg1) {
    demo07Cut0Task0Thread0Act35_Struct *obj;

    obj = demoGetTask(7);
    if ((obj->unkC < 0x63) || (demoSyncDone() == 0)) {
        return 0x2A;
    }
    return 0x2B;
}


s32 demo07Cut1Task4Thread1Act43(s32 arg0, s32 arg1) {
    D_801F34DC = 0;
    demo02Actor11BSetFaceAnim(1);
    return 0x2C;
}



#define demo02Actor11BIsBlending demo02Actor11BIsBlending__demo07Cut1Task4Thread1Act44
extern s32 demo02Actor11BIsBlending();


s32 demo07Cut1Task4Thread1Act44(s32 arg0, s32 arg1) {
    switch (D_801F34DC) {
    case 0:
        demoMotionBlend(1, 0x0348003A, 0, 0, 15.0f);
        D_801F34DC = 1;
        break;
    case 1:
        if (demo02Actor11BIsBlending() == 0) {
            demoMotionSet(1, 0x0348003A, 0, 0, 3.0f);
            D_801F34DC = 2;
        }
        break;
    case 2:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demoMotionSet(1, 0x0348003A, 0, 0, 3.0f);
            D_801F34DC = 3;
        }
        break;
    case 3:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demoMotionSet(1, 0x0348003A, 0, 0, 3.0f);
            D_801F34DC = 4;
        }
        break;
    case 4:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demoMotionBlend(1, 0x0348003E, 0, 0, 15.0f);
            D_801F34DC = 5;
        }
        break;
    case 5:
        if (demo02Actor11BIsBlending() == 0) {
            demo02Actor11BSetFaceAnim(0);
            demoMotionSet(1, 0x0348003E, 0, 0x100, 6.0f);
            return 0x2D;
        }
        break;
    }
    return 0x2C;
}
#undef demo02Actor11BIsBlending


s32 demo07Cut1Task4Thread1Act45(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x68) || (demoSyncDone() == 0)) {
        return 0x2D;
    }
    return 0x2E;
}


s32 demo07Cut1Task4Thread1Act46(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x7B) || (demoSyncDone() == 0)) {
        return 0x2E;
    }
    return 0x2F;
}


s32 demo07Cut1Task4Thread1Act47(s32 arg0, s32 arg1) {
    D_801F34DC = 0;
    demo02Actor11BSetFaceAnim(1);
    return 0x30;
}

/* starting point: demo07Cut1Task4Thread1Act76 (file033) */

extern s32 demo02Actor11BIsBlending();

s32 demo07Cut1Task4Thread1Act48(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F34DC;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x30;
case0:
    demoMotionBlend(1, 0x03480040, 0, 0, 15.0f);
    D_801F34DC = 1;
    goto ret4c;
case1:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x03480040, 0, 0, 4.0f);
        D_801F34DC = 2;
    }
    goto ret4c;
case2:
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        return 0x31;
    }
ret4c:
    return 0x30;
}


s32 demo07Cut1Task4Thread1Act49(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x80) || (demoSyncDone() == 0)) {
        return 0x31;
    }
    return 0x32;
}



s32 demo07Cut1Task4Thread1Act50(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(7))[3] < 0x8B || demoSyncDone() == 0) {
        return 0x32;
    }
    return 0x33;
}


s32 demo07Cut1Task4Thread1Act51(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x03480040, 0, 0, 4.0f);
    demo02Actor11BSetFaceAnim(1);
    return 0x34;
}



s32 demo07Cut1Task4Thread1Act52(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        return 53;
    }
    return 52;
}


s32 demo07Cut1Task4Thread1Act53(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x90) || (demoSyncDone() == 0)) {
        return 0x35;
    }
    return 0x36;
}


s32 demo07Cut1Task4Thread1Act54(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x93) || (demoSyncDone() == 0)) {
        return 0x36;
    }
    return 0x37;
}


s32 demo07Cut1Task4Thread1Act55Goto56(s32 arg0, s32 arg1) {
    return 56;
}


s32 demo07Cut1Task4Thread1Act56Goto57(s32 arg0, s32 arg1) {
    return 57;
}

/* starting point: demo07Cut1Task0Thread0Act57 (file033), whose assembly is 95% the same as this function's */

s32 demo07Cut1Task4Thread1Act57(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x98) || (demoSyncDone() == 0)) {
        return 0x39;
    }
    return 0x3A;
}


s32 demo07Cut1Task4Thread1Act58(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x9B) || (demoSyncDone() == 0)) {
        return 0x3A;
    }
    return 0x3B;
}



s32 demo07Cut1Task4Thread1Act59(s32 arg0, s32 arg1) {
    D_801F34DC = 0;
    return 0x3C;
}




s32 demo07Cut1Task4Thread1Act60(s32 arg0, s32 arg1) {
    switch (D_801F34DC) {
    case 0:
        demoMotionBlend(1, 0x0348003A, 0, 0, 30.0f);
        D_801F34DC = 1;
        break;
    case 1:
        if (demo02Actor11BIsBlending() == 0) {
            demoMotionSet(1, 0x0348003A, 0, 0, 3.0f);
            D_801F34DC = 2;
        }
        break;
    case 2:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demoMotionSet(1, 0x0348003A, 0, 0, 3.0f);
            D_801F34DC = 3;
        }
        break;
    case 3:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demoMotionSet(1, 0x0348003A, 0, 0, 3.0f);
            D_801F34DC = 4;
        }
        break;
    case 4:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demoMotionBlend(1, 0x03480040, 0, 0, 30.0f);
            D_801F34DC = 5;
        }
        break;
    case 5:
        if (demo02Actor11BIsBlending() == 0) {
            return 0x3D;
        }
        break;
    }
    return 0x3C;
}


typedef struct demo07Cut1Task4Thread1Act61_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task4Thread1Act61_Struct;

s32 demo07Cut1Task4Thread1Act61(s32 arg0, s32 arg1) {
    if ((((demo07Cut1Task4Thread1Act61_Struct *)demoGetTask(7))->unkC < 0x9E) || (demoSyncDone() == 0)) {
        return 0x3D;
    }
    return 0x3E;
}


s32 demo07Cut1Task4Thread1Act62(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xA1) || (demoSyncDone() == 0)) {
        return 0x3E;
    }
    return 0x3F;
}


s32 demo07Cut1Task4Thread1Act63(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x03480040, 0, 0, 4.0f);
    demo02Actor11BSetFaceAnim(1);
    return 0x40;
}



s32 demo07Cut1Task4Thread1Act64(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        return 65;
    }
    return 64;
}


struct demo07Cut1Task4Thread1Act65_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo07Cut1Task4Thread1Act65(s32 arg0, s32 arg1) {
    struct demo07Cut1Task4Thread1Act65_Struct *obj;

    obj = (struct demo07Cut1Task4Thread1Act65_Struct *) demoGetTask(7);
    if ((obj->unkC < 0xA6) || (demoSyncDone() == 0)) {
        return 0x41;
    }
    return 0x42;
}


s32 demo07Cut1Task4Thread1Act66(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xA9) || (demoSyncDone() == 0)) {
        return 0x42;
    }
    return 0x43;
}


s32 demo07Cut1Task4Thread1Act67(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x03480041, 0, 0, 4.0f);
    demo02Actor11BSetFaceAnim(1);
    return 0x44;
}



s32 demo07Cut1Task4Thread1Act68(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        return 69;
    }
    return 68;
}


s32 demo07Cut1Task4Thread1Act69(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xAE) || (demoSyncDone() == 0)) {
        return 0x45;
    }
    return 0x46;
}


typedef struct demo07Cut1Task4Thread1Act70_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task4Thread1Act70_Struct;


s32 demo07Cut1Task4Thread1Act70(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xB1) || (demoSyncDone() == 0)) {
        return 0x46;
    }
    return 0x47;
}


s32 demo07Cut1Task4Thread1Act71(s32 arg0, s32 arg1) {
    D_801F34DC = 0;
    demo02Actor11BSetFaceAnim(1);
    return 0x48;
}



s32 demo07Cut1Task4Thread1Act72(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F34DC;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x48;
case0:
    demoMotionBlend(1, 0x0348003F, 0, 0, 15.0f);
    D_801F34DC = 1;
    goto ret4c;
case1:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x0348003F, 0, 0, 4.0f);
        D_801F34DC = 2;
    }
    goto ret4c;
case2:
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        return 0x49;
    }
ret4c:
    return 0x48;
}


s32 demo07Cut1Task4Thread1Act73(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xB6) || (demoSyncDone() == 0)) {
        return 0x49;
    }
    return 0x4A;
}


s32 demo07Cut1Task4Thread1Act74(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xB9) || (demoSyncDone() == 0)) {
        return 0x4A;
    }
    return 0x4B;
}


s32 demo07Cut1Task4Thread1Act75(s32 arg0, s32 arg1) {
    D_801F34DC = 0;
    demo02Actor11BSetFaceAnim(1);
    return 0x4C;
}



s32 demo07Cut1Task4Thread1Act76(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F34DC;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x4C;
case0:
    demoMotionBlend(1, 0x0348003B, 0, 0, 15.0f);
    D_801F34DC = 1;
    goto ret4c;
case1:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x0348003B, 0, 0, 9.0f);
        D_801F34DC = 2;
    }
    goto ret4c;
case2:
    demo02Actor11BSetFaceAnim(0);
    return 0x4D;
ret4c:
    return 0x4C;
}


s32 demo07Cut1Task4Thread1Act77(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xBE) || (demoSyncDone() == 0)) {
        return 0x4D;
    }
    return 0x4E;
}


s32 demo07Cut1Task4Thread1Act78Goto79(s32 arg0, s32 arg1) {
    return 79;
}


s32 demo07Cut1Task4Thread1Act79Goto80(s32 arg0, s32 arg1) {
    return 80;
}


s32 demo07Cut1Task4Thread1Act80Goto81(s32 arg0, s32 arg1) {
    return 81;
}


s32 demo07Cut1Task4Thread1Act81Hold(s32 arg0, s32 arg1) {
    return 81;
}



s32 demo07Cut1Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



typedef struct demo07Cut1Task4Thread2Act1_Out {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} demo07Cut1Task4Thread2Act1_Out;

typedef struct demo07Cut1Task4Thread2Act1_Ext {
    u8 pad0[0x2C];
    demo07Cut1Task4Thread2Act1_Out *unk2C;
} demo07Cut1Task4Thread2Act1_Ext;

typedef struct demo07Cut1Task4Thread2Act1_Node {
    u8 pad0[0x8];
    struct demo07Cut1Task4Thread2Act1_Node *unk8;
    u8 pad1[0x24 - 0xC];
    demo07Cut1Task4Thread2Act1_Ext *unk24;
} demo07Cut1Task4Thread2Act1_Node;

s32 demo07Cut1Task4Thread2Act1(s32 arg0, s32 arg1) {
    demo07Cut1Task4Thread2Act1_Ext *temp_v0;

    temp_v0 = ((demo07Cut1Task4Thread2Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (0.8345999717712402f);
        ((demo07Cut1Task4Thread2Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = (12.300000190734863f);
        ((demo07Cut1Task4Thread2Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = (-58.36000061035156f);
        ((demo07Cut1Task4Thread2Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(2, 0x0320004B, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo07Cut1Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo07Cut1Task4Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo07Cut1Task4Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo07Cut1Task4Thread2Act5(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}


extern s32 D_801F362C;

s32 demo07Cut1Task4Thread2Act6(s32 arg0, s32 arg1) {
    demoMotionSet(2, 0x0320004B, 0, 0, 6.0f);
    demo07Actor34SetFaceAnim(1);
    D_801F362C = 0;
    return 7;
}



s32 demo07Cut1Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (D_801F362C == 0) {
        goto case0;
    }
    if (D_801F362C != 1) {
        goto block_7;
    }
    goto case1;
case0:
    if (demo07Actor34IsMotionEnded() != 0) {
        demo07Actor34SetFaceAnim(0);
        demoMotionBlend(2, 0x03200050, 0, 0, 5.0f);
        D_801F362C = 1;
    }
    goto block_7;
case1:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200050, 0, 0x100, 10.0f);
        return 8;
    }
block_7:
    return 7;
}


s32 demo07Cut1Task4Thread2Act8(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 8 || demoSyncDone() == 0) {
        return 8;
    }
    return 9;
}


struct demo07Cut1Task4Thread2Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo07Cut1Task4Thread2Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x11) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}



s32 demo07Cut1Task4Thread2Act10(s32 arg0, s32 arg1) {
    D_801F362C = 0;
    return 0xB;
}


s32 demo07Cut1Task4Thread2Act11(s32 arg0, s32 arg1) {
    s32 v = D_801F362C;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0xB;
c0:
    demoMotionBlend(2, 0x0320003F, 0, 0, 3.0f);
    D_801F362C = 1;
    goto end;
c1:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x0320003F, 0, 0, 3.0f);
        D_801F362C = 2;
    }
    goto end;
c2:
    if (demo07Actor34IsMotionEnded() != 0) {
        demoMotionBlend(2, 0x03200043, 0, 0, 3.0f);
        D_801F362C = 3;
    }
    goto end;
c3:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200043, 0, 0x100, 10.0f);
        return 0xC;
    }
end:
    return 0xB;
}


s32 demo07Cut1Task4Thread2Act12(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x16) || (demoSyncDone() == 0)) {
        return 12;
    }
    return 13;
}


s32 demo07Cut1Task4Thread2Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo07Cut1Task4Thread2Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo07Cut1Task4Thread2Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}



#define demo07Cut0Task4Thread2Act1_Ext demo07Cut0Task4Thread2Act1_Ext__demo07Cut1Task4Thread2Act16
#define demo07Cut0Task4Thread2Act1_Obj demo07Cut0Task4Thread2Act1_Obj__demo07Cut1Task4Thread2Act16
#define demo07Cut0Task4Thread2Act1_Out demo07Cut0Task4Thread2Act1_Out__demo07Cut1Task4Thread2Act16
struct demo07Cut0Task4Thread2Act1_Out {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
};
struct demo07Cut0Task4Thread2Act1_Ext {
    u8 pad0[0x2C];
    struct demo07Cut0Task4Thread2Act1_Out *unk2C;
};
struct demo07Cut0Task4Thread2Act1_Obj {
    u8 pad0[0x8];
    struct demo07Cut0Task4Thread2Act1_Obj *unk8;
    u8 pad1[0x24 - 0xC];
    struct demo07Cut0Task4Thread2Act1_Ext *unk24;
};

s32 demo07Cut1Task4Thread2Act16(s32 arg0, s32 arg1)
{
  struct demo07Cut0Task4Thread2Act1_Obj **slot;
  slot = (struct demo07Cut0Task4Thread2Act1_Obj **) &gDemoTask4Obj;
  (*slot)->unk8->unk8->unk8->unk24->unk2C->unk4 = 35.0f;
  (*slot)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
  (*slot)->unk8->unk8->unk8->unk24->unk2C->unkC = (-40.2999992f);
  (*slot)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x171C;
  demoMotionSet(2, 0x03200052, 0, 1, 1.0f);
  demo07Actor34SetPropVisible(0);
  return 0x11;
}
#undef demo07Cut0Task4Thread2Act1_Ext
#undef demo07Cut0Task4Thread2Act1_Obj
#undef demo07Cut0Task4Thread2Act1_Out

/* starting point: func_801E56F8 (file053), whose assembly is 95% the same as this function's */

s32 demo07Cut1Task4Thread2Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2D) || (demoSyncDone() == 0)) {
        return 17;
    }
    return 0x12;
}



s32 demo07Cut1Task4Thread2Act18(s32 arg0, s32 arg1) {
    D_801F362C = 0;
    return 0x13;
}


extern s32 demo07Actor34IsAtMotionFrame(s32, s32);

#define CHAIN ((demo07Cut1Task4Thread1Act15_Struct2 *)ROOT->unk8->unk8->unk8)

s32 demo07Cut1Task4Thread2Act19(s32 arg0, s32 arg1) {
    u64 t;
    demo07Cut1Task4Thread1Act15_Struct *p;

    if (D_801F362C == 0) goto c0;
    if (D_801F362C == 1) goto c1;
    return 0x13;
c0:
    demoMotionSet(2, 0x03200052, 0, 0x1100, 4.0f);
    demoTimerStart(4, 2);
    D_801F362C = 1;
    goto done;
c1:
    if (demoTimerElapsed(4, 2, 2.0f) != 0) {
        demoTimerStop(4, 2);
        demo07Actor34SetFaceAnim(0);
        demoMotionBlend(2, 0x03200051, 0, 0, 15.0f);
        return 0x14;
    }
    t = demoTimerGetMicros(4, 2);
    CHAIN->unk24->unk2C->unk4 = (f32)(func_80034C24(t) / (1000000.0)) * 0.5f * -13.0f + 35.0f;
    if (demo07Actor34IsAtMotionFrame(0x03200052, 0x18) != 0 || demo07Actor34IsAtMotionFrame(0x03200052, 0x38) != 0) {
        p = CHAIN->unk24->unk2C;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x678, (1.2000000476837158f), 1.0f);
    }
done:
    return 0x13;
}


s32 demo07Cut1Task4Thread2Act20(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x30) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}


s32 demo07Cut1Task4Thread2Act21(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x33) || (demoSyncDone() == 0)) {
        return 0x15;
    }
    return 0x16;
}



s32 demo07Cut1Task4Thread2Act22(s32 arg0, s32 arg1) {
    D_801F362C = 3;
    return 0x17;
}



s32 demo07Cut1Task4Thread2Act23(s32 arg0, s32 arg1) {
    switch (D_801F362C) {
    case 0:
        D_801F362C = 1;
        break;
    case 1:
        D_801F362C = 2;
        break;
    case 2:
        D_801F362C = 3;
        break;
    case 3:
        if (demo07Actor34IsBlending() == 0) {
            demoMotionSet(2, 0x03200051, 0, 0x100, 6.0f);
            return 0x18;
        }
        break;
    }
    return 0x17;
}

/* starting point: func_801E63A8 (file045), whose assembly is 95% the same as this function's */

typedef struct demo07Cut1Task4Thread2Act24_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task4Thread2Act24_Struct;


s32 demo07Cut1Task4Thread2Act24(s32 arg0, s32 arg1) {
    if ((((demo07Cut1Task4Thread2Act24_Struct *)demoGetTask(7))->unkC < 0x38) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}


s32 demo07Cut1Task4Thread2Act25(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x3B || demoSyncDone() == 0) {
        return 0x19;
    }
    return 0x1A;
}


s32 demo07Cut1Task4Thread2Act26(s32 arg0, s32 arg1) {
    D_801F362C = 0;
    demo07Actor34SetFaceAnim(1);
    return 0x1B;
}


s32 demo07Cut1Task4Thread2Act27(s32 arg0, s32 arg1) {
    s32 v = D_801F362C;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0x1B;
c0:
    demoMotionBlend(2, 0x0320004C, 0, 0, 3.0f);
    D_801F362C = 1;
    goto done;
c1:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x0320004C, 0, 0, 3.0f);
        D_801F362C = 2;
    }
    goto done;
c2:
    if (demo07Actor34IsMotionEnded() != 0) {
        demoMotionBlend(2, 0x03200051, 0, 0, 3.0f);
        D_801F362C = 3;
    }
    goto done;
c3:
    if (demo07Actor34IsBlending() == 0) {
        demo07Actor34SetFaceAnim(0);
        demoMotionSet(2, 0x03200051, 0, 0x100, 6.0f);
        return 0x1C;
    }
done:
    return 0x1B;
}


s32 demo07Cut1Task4Thread2Act28(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x40) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}


s32 demo07Cut1Task4Thread2Act29(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x6B) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}


s32 demo07Cut1Task4Thread2Act30(s32 arg0, s32 arg1) {
    D_801F362C = 0;
    demo07Actor34SetFaceAnim(1);
    return 0x1F;
}


s32 demo07Cut1Task4Thread2Act31(s32 arg0, s32 arg1) {
    s32 v = D_801F362C;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0x1F;
c0:
    demoMotionBlend(2, 0x0320004D, 0, 0, 3.0f);
    D_801F362C = 1;
    goto end;
c1:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x0320004D, 0, 0, 4.0f);
        D_801F362C = 2;
    }
    goto end;
c2:
    if (demo07Actor34IsMotionEnded() != 0) {
        demo07Actor34SetFaceAnim(0);
        demoMotionBlend(2, 0x03200051, 0, 0, 3.0f);
        D_801F362C = 3;
    }
    goto end;
c3:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200051, 0, 0x100, 6.0f);
        return 0x20;
    }
end:
    return 0x1F;
}


s32 demo07Cut1Task4Thread2Act32(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x6F) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}


s32 demo07Cut1Task4Thread2Act33(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x73) || (demoSyncDone() == 0)) {
        return 0x21;
    }
    return 0x22;
}


s32 demo07Cut1Task4Thread2Act34(s32 arg0, s32 arg1) {
    D_801F362C = 0;
    demo07Actor34SetFaceAnim(1);
    return 0x23;
}


s32 demo07Cut1Task4Thread2Act35(s32 arg0, s32 arg1) {
    s32 v = D_801F362C;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0x23;
c0:
    demoMotionBlend(2, 0x0320004C, 0, 0, 3.0f);
    D_801F362C = 1;
    goto end;
c1:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x0320004C, 0, 0, 3.0f);
        D_801F362C = 2;
    }
    goto end;
c2:
    if (demo07Actor34IsMotionEnded() != 0) {
        demo07Actor34SetFaceAnim(0);
        demoMotionBlend(2, 0x03200051, 0, 0, 3.0f);
        D_801F362C = 3;
    }
    goto end;
c3:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200051, 0, 0x100, 6.0f);
        return 0x24;
    }
end:
    return 0x23;
}


s32 demo07Cut1Task4Thread2Act36(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x78 || demoSyncDone() == 0) {
        return 0x24;
    }
    return 0x25;
}


s32 demo07Cut1Task4Thread2Act37(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x83) || (demoSyncDone() == 0)) {
        return 0x25;
    }
    return 0x26;
}



s32 demo07Cut1Task4Thread2Act38(s32 arg0, s32 arg1) {
    D_801F362C = 0;
    return 0x27;
}


s32 demo07Cut1Task4Thread2Act39(s32 arg0, s32 arg1) {
    s32 v = D_801F362C;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0x27;
c0:
    demoMotionBlend(2, 0x0320004E, 0, 0, 3.0f);
    D_801F362C = 1;
    goto end;
c1:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x0320004E, 0, 0, 3.0f);
        D_801F362C = 2;
    }
    goto end;
c2:
    if (demo07Actor34IsMotionEnded() != 0) {
        demoMotionBlend(2, 0x03200051, 0, 0, 3.0f);
        D_801F362C = 3;
    }
    goto end;
c3:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200051, 0, 0x100, 6.0f);
        return 0x28;
    }
end:
    return 0x27;
}


s32 demo07Cut1Task4Thread2Act40(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x88) || (demoSyncDone() == 0)) {
        return 0x28;
    }
    return 0x29;
}


s32 demo07Cut1Task4Thread2Act41Goto42(s32 arg0, s32 arg1) {
    return 42;
}


s32 demo07Cut1Task4Thread2Act42Goto43(s32 arg0, s32 arg1) {
    return 43;
}



s32 demo07Cut1Task4Thread2Act43Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        D_801F362C = 0;
        return 0x2C;
    }
    return 0x2B;
}



s32 demo07Cut1Task4Thread2Act44(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F362C;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x2C;

case0:
    demoMotionBlend(2, 0x0320004E, 0, 0, 3.0f);
    D_801F362C = 1;
    goto done;

case1:
    if (demo07Actor34IsBlending() != 0) {
        goto done;
    }
    demoMotionSet(2, 0x0320004E, 0, 0, 6.0f);
    D_801F362C = 2;
    goto done;

case2:
    if (demo07Actor34IsMotionEnded() != 0) {
        return 0x2D;
    }
    goto done;

done:
    return 0x2C;
}


s32 demo07Cut1Task4Thread2Act45Goto46(s32 arg0, s32 arg1) {
    return 46;
}


s32 demo07Cut1Task4Thread2Act46Hold(s32 arg0, s32 arg1) {
    return 46;
}



s32 demo07Cut1Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (demoTimeElapsed(0xF4240) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 2);
        return 1;
    }
    return 0;
}



s32 demo07Cut1Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo07Cut1Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo07Cut1Task6Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo07Cut1Task6Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo07Cut1Task6Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo07Cut1Task6Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo07Cut1Task6Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo07Cut1Task6Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo07Cut1Task6Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo07Cut1Task6Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0xA;
    }
    if (demoTimeElapsed(0x50DF20) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
        return 0xB;
    }
    return 0xA;
}



s32 demo07Cut1Task6Thread0Act11(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 11;
    }
    return 12;
}


s32 demo07Cut1Task6Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo07Cut1Task6Thread0Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo07Cut1Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo07Cut1Task7Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


typedef struct demo07Cut1Task7Thread0Act2_Struct {
    s32 w[9];
} demo07Cut1Task7Thread0Act2_Struct;

extern demo07Cut1Task7Thread0Act2_Struct D_801F373C;

s32 demo07Cut1Task7Thread0Act2(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act2_Struct sp1C;

    sp1C = D_801F373C;
    demoSyncSet(3, &sp1C);
    return 3;
}



s32 demo07Cut1Task7Thread0Act3(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3;
    }
    return 0x4;
}


extern u8 D_801F1CB8[];

s32 demo07Cut1Task7Thread0Act4Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F1CB8);
    return 5;
}



s32 demo07Cut1Task7Thread0Act5Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x6;
    }
    return 0x5;
}


s32 demo07Cut1Task7Thread0Act6(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x7;
}


typedef struct demo07Cut1Task7Thread0Act7_Struct {
    s32 w[9];
} demo07Cut1Task7Thread0Act7_Struct;

extern demo07Cut1Task7Thread0Act7_Struct D_801F3760;

s32 demo07Cut1Task7Thread0Act7(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act7_Struct sp1C;

    sp1C = D_801F3760;
    demoSyncSet(3, &sp1C);
    return 8;
}



s32 demo07Cut1Task7Thread0Act8(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x8;
    }
    return 0x9;
}


s32 demo07Cut1Task7Thread0Act9(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA;
}


typedef struct demo07Cut1Task7Thread0Act10_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act10_Struct;

extern demo07Cut1Task7Thread0Act10_Struct D_801F3784;

s32 demo07Cut1Task7Thread0Act10(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act10_Struct sp18;

    sp18 = D_801F3784;
    demoSyncSet(2, &sp18);
    return 0xB;
}



s32 demo07Cut1Task7Thread0Act11(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xB;
    }
    return 0xC;
}


s32 demo07Cut1Task7Thread0Act12(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xD;
}


typedef struct demo07Cut1Task7Thread0Act13_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act13_Struct;

extern demo07Cut1Task7Thread0Act13_Struct D_801F379C;

s32 demo07Cut1Task7Thread0Act13(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act13_Struct sp18;

    sp18 = D_801F379C;
    demoSyncSet(2, &sp18);
    return 0xE;
}



s32 demo07Cut1Task7Thread0Act14(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xE;
    }
    return 0xF;
}


s32 demo07Cut1Task7Thread0Act15(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x10;
}


typedef struct demo07Cut1Task7Thread0Act16_Struct {
    s32 w[9];
} demo07Cut1Task7Thread0Act16_Struct;

extern demo07Cut1Task7Thread0Act16_Struct D_801F37B4;

s32 demo07Cut1Task7Thread0Act16(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act16_Struct sp1C;

    sp1C = D_801F37B4;
    demoSyncSet(3, &sp1C);
    return 17;
}



s32 demo07Cut1Task7Thread0Act17(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x11;
    }
    return 0x12;
}


extern u8 D_801F1D3C[];

s32 demo07Cut1Task7Thread0Act18Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F1D3C);
    return 19;
}



s32 demo07Cut1Task7Thread0Act19Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x14;
    }
    return 0x13;
}


s32 demo07Cut1Task7Thread0Act20(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x15;
}


typedef struct demo07Cut1Task7Thread0Act21_Struct {
    s32 w[9];
} demo07Cut1Task7Thread0Act21_Struct;

extern demo07Cut1Task7Thread0Act21_Struct D_801F37D8;

s32 demo07Cut1Task7Thread0Act21(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act21_Struct sp1C;

    sp1C = D_801F37D8;
    demoSyncSet(3, &sp1C);
    return 22;
}



s32 demo07Cut1Task7Thread0Act22(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x16;
    }
    return 0x17;
}


s32 demo07Cut1Task7Thread0Act23(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x18;
}


s32 demo07Cut1Task7Thread0Act24Goto25(s32 arg0, s32 arg1) {
    return 25;
}


s32 demo07Cut1Task7Thread0Act25Goto26(s32 arg0, s32 arg1) {
    return 26;
}


s32 demo07Cut1Task7Thread0Act26Goto27(s32 arg0, s32 arg1) {
    return 27;
}


s32 demo07Cut1Task7Thread0Act27Goto28(s32 arg0, s32 arg1) {
    return 28;
}


typedef struct demo07Cut1Task7Thread0Act28_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act28_Struct;

extern demo07Cut1Task7Thread0Act28_Struct D_801F37FC;

s32 demo07Cut1Task7Thread0Act28(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act28_Struct sp18;

    sp18 = D_801F37FC;
    demoSyncSet(2, &sp18);
    return 0x1D;
}



s32 demo07Cut1Task7Thread0Act29(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1D;
    }
    return 0x1E;
}


extern u8 D_801F1D78[];

s32 demo07Cut1Task7Thread0Act30Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F1D78);
    return 31;
}



s32 demo07Cut1Task7Thread0Act31Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x20;
    }
    return 0x1F;
}


s32 demo07Cut1Task7Thread0Act32(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x21;
}


typedef struct demo07Cut1Task7Thread0Act33_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act33_Struct;

extern demo07Cut1Task7Thread0Act33_Struct D_801F3814;

s32 demo07Cut1Task7Thread0Act33(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act33_Struct sp18;

    sp18 = D_801F3814;
    demoSyncSet(2, &sp18);
    return 0x22;
}



s32 demo07Cut1Task7Thread0Act34(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x22;
    }
    return 0x23;
}


s32 demo07Cut1Task7Thread0Act35(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x24;
}


typedef struct demo07Cut1Task7Thread0Act36_Struct {
    s32 w[9];
} demo07Cut1Task7Thread0Act36_Struct;

extern demo07Cut1Task7Thread0Act36_Struct D_801F382C;

s32 demo07Cut1Task7Thread0Act36(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act36_Struct sp1C;

    sp1C = D_801F382C;
    demoSyncSet(3, &sp1C);
    return 37;
}



s32 demo07Cut1Task7Thread0Act37(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x25;
    }
    return 0x26;
}


extern u8 D_801F1DD0[];

s32 demo07Cut1Task7Thread0Act38Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F1DD0);
    return 39;
}



s32 demo07Cut1Task7Thread0Act39Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x28;
    }
    return 0x27;
}


s32 demo07Cut1Task7Thread0Act40(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x29;
}


typedef struct demo07Cut1Task7Thread0Act41_Struct {
    s32 w[9];
} demo07Cut1Task7Thread0Act41_Struct;

extern demo07Cut1Task7Thread0Act41_Struct D_801F3850;

s32 demo07Cut1Task7Thread0Act41(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act41_Struct sp1C;

    sp1C = D_801F3850;
    demoSyncSet(3, &sp1C);
    return 42;
}



s32 demo07Cut1Task7Thread0Act42(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2A;
    }
    return 0x2B;
}


s32 demo07Cut1Task7Thread0Act43(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2C;
}


typedef struct demo07Cut1Task7Thread0Act44_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act44_Struct;

extern demo07Cut1Task7Thread0Act44_Struct D_801F3874;

s32 demo07Cut1Task7Thread0Act44(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act44_Struct sp18;

    sp18 = D_801F3874;
    demoSyncSet(2, &sp18);
    return 0x2D;
}



s32 demo07Cut1Task7Thread0Act45(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2D;
    }
    return 0x2E;
}


s32 demo07Cut1Task7Thread0Act46(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2F;
}


typedef struct demo07Cut1Task7Thread0Act47_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act47_Struct;

extern demo07Cut1Task7Thread0Act47_Struct D_801F388C;

s32 demo07Cut1Task7Thread0Act47(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act47_Struct sp18;

    sp18 = D_801F388C;
    demoSyncSet(2, &sp18);
    return 0x30;
}



s32 demo07Cut1Task7Thread0Act48(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x30;
    }
    return 0x31;
}


s32 demo07Cut1Task7Thread0Act49(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x32;
}


typedef struct demo07Cut1Task7Thread0Act50_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act50_Struct;

extern demo07Cut1Task7Thread0Act50_Struct D_801F38A4;

s32 demo07Cut1Task7Thread0Act50(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act50_Struct sp18;

    sp18 = D_801F38A4;
    demoSyncSet(2, &sp18);
    return 0x33;
}



s32 demo07Cut1Task7Thread0Act51(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x33;
    }
    return 0x34;
}


extern u8 D_801F1E60[];

s32 demo07Cut1Task7Thread0Act52Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F1E60);
    return 53;
}



s32 demo07Cut1Task7Thread0Act53Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x36;
    }
    return 0x35;
}


s32 demo07Cut1Task7Thread0Act54(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x37;
}


typedef struct demo07Cut1Task7Thread0Act55_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act55_Struct;

extern demo07Cut1Task7Thread0Act55_Struct D_801F38BC;

s32 demo07Cut1Task7Thread0Act55(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act55_Struct sp18;

    sp18 = D_801F38BC;
    demoSyncSet(2, &sp18);
    return 0x38;
}



s32 demo07Cut1Task7Thread0Act56(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x38;
    }
    return 0x39;
}


s32 demo07Cut1Task7Thread0Act57(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3A;
}


typedef struct demo07Cut1Task7Thread0Act58_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act58_Struct;

extern demo07Cut1Task7Thread0Act58_Struct D_801F38D4;

s32 demo07Cut1Task7Thread0Act58(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act58_Struct sp18;

    sp18 = D_801F38D4;
    demoSyncSet(2, &sp18);
    return 0x3B;
}



s32 demo07Cut1Task7Thread0Act59(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3B;
    }
    return 0x3C;
}


extern u8 D_801F1FA4[];

s32 demo07Cut1Task7Thread0Act60Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F1FA4);
    return 61;
}



s32 demo07Cut1Task7Thread0Act61Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3E;
    }
    return 0x3D;
}


s32 demo07Cut1Task7Thread0Act62(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3F;
}


typedef struct demo07Cut1Task7Thread0Act63_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act63_Struct;

extern demo07Cut1Task7Thread0Act63_Struct D_801F38EC;

s32 demo07Cut1Task7Thread0Act63(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act63_Struct sp18;

    sp18 = D_801F38EC;
    demoSyncSet(2, &sp18);
    return 0x40;
}



s32 demo07Cut1Task7Thread0Act64(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x40;
    }
    return 0x41;
}


s32 demo07Cut1Task7Thread0Act65(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x42;
}


typedef struct demo07Cut1Task7Thread0Act66_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act66_Struct;

extern demo07Cut1Task7Thread0Act66_Struct D_801F3904;

s32 demo07Cut1Task7Thread0Act66(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act66_Struct sp18;

    sp18 = D_801F3904;
    demoSyncSet(2, &sp18);
    return 0x43;
}



s32 demo07Cut1Task7Thread0Act67(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x43;
    }
    return 0x44;
}


extern u8 D_801F2070[];

s32 demo07Cut1Task7Thread0Act68Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F2070);
    return 69;
}



s32 demo07Cut1Task7Thread0Act69Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x46;
    }
    return 0x45;
}


s32 demo07Cut1Task7Thread0Act70(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x47;
}


typedef struct demo07Cut1Task7Thread0Act71_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act71_Struct;

extern demo07Cut1Task7Thread0Act71_Struct D_801F391C;

s32 demo07Cut1Task7Thread0Act71(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act71_Struct sp18;

    sp18 = D_801F391C;
    demoSyncSet(2, &sp18);
    return 0x48;
}



s32 demo07Cut1Task7Thread0Act72(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x48;
    }
    return 0x49;
}


s32 demo07Cut1Task7Thread0Act73(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x4A;
}


typedef struct demo07Cut1Task7Thread0Act74_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo07Cut1Task7Thread0Act74_Struct;

extern demo07Cut1Task7Thread0Act74_Struct D_801F3934;

s32 demo07Cut1Task7Thread0Act74(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act74_Struct sp1C;

    sp1C = D_801F3934;
    demoSyncSet(1, &sp1C);
    return 0x4B;
}



s32 demo07Cut1Task7Thread0Act75(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4B;
    }
    return 0x4C;
}


extern u8 D_801F21A0[];

s32 demo07Cut1Task7Thread0Act76Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F21A0);
    return 77;
}



s32 demo07Cut1Task7Thread0Act77Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x4E;
    }
    return 0x4D;
}


s32 demo07Cut1Task7Thread0Act78(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x4F;
}


typedef struct demo07Cut1Task7Thread0Act79_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo07Cut1Task7Thread0Act79_Struct;

extern demo07Cut1Task7Thread0Act79_Struct D_801F3940;

s32 demo07Cut1Task7Thread0Act79(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act79_Struct sp1C;

    sp1C = D_801F3940;
    demoSyncSet(1, &sp1C);
    return 0x50;
}



s32 demo07Cut1Task7Thread0Act80(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x50;
    }
    return 0x51;
}


s32 demo07Cut1Task7Thread0Act81(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x52;
}


typedef struct demo07Cut1Task7Thread0Act82_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act82_Struct;

extern demo07Cut1Task7Thread0Act82_Struct D_801F394C;

s32 demo07Cut1Task7Thread0Act82(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act82_Struct sp18;

    sp18 = D_801F394C;
    demoSyncSet(2, &sp18);
    return 0x53;
}



s32 demo07Cut1Task7Thread0Act83(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x53;
    }
    return 0x54;
}


extern u8 D_801F22CC[];

s32 demo07Cut1Task7Thread0Act84Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F22CC);
    return 85;
}



s32 demo07Cut1Task7Thread0Act85Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x56;
    }
    return 0x55;
}


s32 demo07Cut1Task7Thread0Act86(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x57;
}


typedef struct demo07Cut1Task7Thread0Act87_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act87_Struct;

extern demo07Cut1Task7Thread0Act87_Struct D_801F3964;

s32 demo07Cut1Task7Thread0Act87(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act87_Struct sp18;

    sp18 = D_801F3964;
    demoSyncSet(2, &sp18);
    return 0x58;
}



s32 demo07Cut1Task7Thread0Act88(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x58;
    }
    return 0x59;
}


s32 demo07Cut1Task7Thread0Act89(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x5A;
}


typedef struct demo07Cut1Task7Thread0Act90_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo07Cut1Task7Thread0Act90_Struct;

extern demo07Cut1Task7Thread0Act90_Struct D_801F397C;

s32 demo07Cut1Task7Thread0Act90(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act90_Struct sp1C;

    sp1C = D_801F397C;
    demoSyncSet(1, &sp1C);
    return 0x5B;
}



s32 demo07Cut1Task7Thread0Act91(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x5B;
    }
    return 0x5C;
}


extern u8 D_801F2348[];

s32 demo07Cut1Task7Thread0Act92Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F2348);
    return 93;
}



s32 demo07Cut1Task7Thread0Act93Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x5E;
    }
    return 0x5D;
}


s32 demo07Cut1Task7Thread0Act94(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x5F;
}


typedef struct demo07Cut1Task7Thread0Act95_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo07Cut1Task7Thread0Act95_Struct;

extern demo07Cut1Task7Thread0Act95_Struct D_801F3988;

s32 demo07Cut1Task7Thread0Act95(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act95_Struct sp1C;

    sp1C = D_801F3988;
    demoSyncSet(1, &sp1C);
    return 0x60;
}



s32 demo07Cut1Task7Thread0Act96(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x60;
    }
    return 0x61;
}


s32 demo07Cut1Task7Thread0Act97(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x62;
}


typedef struct demo07Cut1Task7Thread0Act98_Struct {
    s32 w[9];
} demo07Cut1Task7Thread0Act98_Struct;

extern demo07Cut1Task7Thread0Act98_Struct D_801F3994;

s32 demo07Cut1Task7Thread0Act98(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act98_Struct sp1C;

    sp1C = D_801F3994;
    demoSyncSet(3, &sp1C);
    return 99;
}



s32 demo07Cut1Task7Thread0Act99(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x63;
    }
    return 0x64;
}


extern u8 D_801F2370[];

s32 demo07Cut1Task7Thread0Act100Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F2370);
    return 101;
}



s32 demo07Cut1Task7Thread0Act101Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x66;
    }
    return 0x65;
}


s32 demo07Cut1Task7Thread0Act102(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x67;
}


typedef struct demo07Cut1Task7Thread0Act103_Struct {
    s32 w[9];
} demo07Cut1Task7Thread0Act103_Struct;

extern demo07Cut1Task7Thread0Act103_Struct gDemo07Cut1Task7Thread0Act103Sync;

s32 demo07Cut1Task7Thread0Act103(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act103_Struct sp1C;

    sp1C = gDemo07Cut1Task7Thread0Act103Sync;
    demoSyncSet(3, &sp1C);
    return 104;
}



s32 demo07Cut1Task7Thread0Act104(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x68;
    }
    return 0x69;
}


s32 demo07Cut1Task7Thread0Act105(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x6A;
}


typedef struct demo07Cut1Task7Thread0Act106_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act106_Struct;

extern demo07Cut1Task7Thread0Act106_Struct D_801F39DC;

s32 demo07Cut1Task7Thread0Act106(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act106_Struct sp18;

    sp18 = D_801F39DC;
    demoSyncSet(2, &sp18);
    return 0x6B;
}



s32 demo07Cut1Task7Thread0Act107(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x6B;
    }
    return 0x6C;
}


extern u8 D_801F24E4[];

s32 demo07Cut1Task7Thread0Act108Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F24E4);
    return 109;
}



s32 demo07Cut1Task7Thread0Act109Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x6E;
    }
    return 0x6D;
}


s32 demo07Cut1Task7Thread0Act110(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x6F;
}


typedef struct demo07Cut1Task7Thread0Act111_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act111_Struct;

extern demo07Cut1Task7Thread0Act111_Struct D_801F39F4;

s32 demo07Cut1Task7Thread0Act111(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act111_Struct sp18;

    sp18 = D_801F39F4;
    demoSyncSet(2, &sp18);
    return 0x70;
}



s32 demo07Cut1Task7Thread0Act112(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x70;
    }
    return 0x71;
}


s32 demo07Cut1Task7Thread0Act113(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x72;
}


typedef struct demo07Cut1Task7Thread0Act114_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo07Cut1Task7Thread0Act114_Struct;

extern demo07Cut1Task7Thread0Act114_Struct D_801F3A0C;

s32 demo07Cut1Task7Thread0Act114(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act114_Struct sp1C;

    sp1C = D_801F3A0C;
    demoSyncSet(1, &sp1C);
    return 0x73;
}



s32 demo07Cut1Task7Thread0Act115(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x73;
    }
    return 0x74;
}


extern u8 D_801F2564[];

s32 demo07Cut1Task7Thread0Act116Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F2564);
    return 117;
}



s32 demo07Cut1Task7Thread0Act117Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x76;
    }
    return 0x75;
}


s32 demo07Cut1Task7Thread0Act118(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x77;
}


typedef struct demo07Cut1Task7Thread0Act119_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo07Cut1Task7Thread0Act119_Struct;

extern demo07Cut1Task7Thread0Act119_Struct D_801F3A18;

s32 demo07Cut1Task7Thread0Act119(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act119_Struct sp1C;

    sp1C = D_801F3A18;
    demoSyncSet(1, &sp1C);
    return 0x78;
}



s32 demo07Cut1Task7Thread0Act120(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x78;
    }
    return 0x79;
}


s32 demo07Cut1Task7Thread0Act121(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x7A;
}


typedef struct demo07Cut1Task7Thread0Act122_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act122_Struct;

extern demo07Cut1Task7Thread0Act122_Struct D_801F3A24;

s32 demo07Cut1Task7Thread0Act122(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act122_Struct sp18;

    sp18 = D_801F3A24;
    demoSyncSet(2, &sp18);
    return 0x7B;
}



s32 demo07Cut1Task7Thread0Act123(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7B;
    }
    return 0x7C;
}


extern u8 D_801F25C0[];

s32 demo07Cut1Task7Thread0Act124Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F25C0);
    return 125;
}



s32 demo07Cut1Task7Thread0Act125Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x7E;
    }
    return 0x7D;
}


s32 demo07Cut1Task7Thread0Act126(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x7F;
}


typedef struct demo07Cut1Task7Thread0Act127_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act127_Struct;

extern demo07Cut1Task7Thread0Act127_Struct D_801F3A3C;

s32 demo07Cut1Task7Thread0Act127(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act127_Struct sp18;

    sp18 = D_801F3A3C;
    demoSyncSet(2, &sp18);
    return 0x80;
}



s32 demo07Cut1Task7Thread0Act128(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x80;
    }
    return 0x81;
}


s32 demo07Cut1Task7Thread0Act129(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x82;
}


typedef struct demo07Cut1Task7Thread0Act130_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo07Cut1Task7Thread0Act130_Struct;

extern demo07Cut1Task7Thread0Act130_Struct D_801F3A54;

s32 demo07Cut1Task7Thread0Act130(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act130_Struct sp1C;

    sp1C = D_801F3A54;
    demoSyncSet(1, &sp1C);
    return 0x83;
}



s32 demo07Cut1Task7Thread0Act131(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x83;
    }
    return 0x84;
}


extern u8 D_801F268C[];

s32 demo07Cut1Task7Thread0Act132Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F268C);
    return 133;
}



s32 demo07Cut1Task7Thread0Act133Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x86;
    }
    return 0x85;
}


s32 demo07Cut1Task7Thread0Act134(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x87;
}


typedef struct demo07Cut1Task7Thread0Act135_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo07Cut1Task7Thread0Act135_Struct;

extern demo07Cut1Task7Thread0Act135_Struct D_801F3A60;

s32 demo07Cut1Task7Thread0Act135(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act135_Struct sp1C;

    sp1C = D_801F3A60;
    demoSyncSet(1, &sp1C);
    return 0x88;
}



s32 demo07Cut1Task7Thread0Act136(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x88;
    }
    return 0x89;
}


s32 demo07Cut1Task7Thread0Act137(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x8A;
}


typedef struct demo07Cut1Task7Thread0Act138_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act138_Struct;

extern demo07Cut1Task7Thread0Act138_Struct D_801F3A6C;

s32 demo07Cut1Task7Thread0Act138(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act138_Struct sp18;

    sp18 = D_801F3A6C;
    demoSyncSet(2, &sp18);
    return 0x8B;
}



s32 demo07Cut1Task7Thread0Act139(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x8B;
    }
    return 0x8C;
}


extern u8 D_801F26E8[];

s32 demo07Cut1Task7Thread0Act140Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F26E8);
    return 141;
}



s32 demo07Cut1Task7Thread0Act141Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x8E;
    }
    return 0x8D;
}


s32 demo07Cut1Task7Thread0Act142(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x8F;
}


typedef struct demo07Cut1Task7Thread0Act143_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act143_Struct;

extern demo07Cut1Task7Thread0Act143_Struct gDemo07Cut1Task7Thread0Act143Sync;

s32 demo07Cut1Task7Thread0Act143(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act143_Struct sp18;

    sp18 = gDemo07Cut1Task7Thread0Act143Sync;
    demoSyncSet(2, &sp18);
    return 0x90;
}



s32 demo07Cut1Task7Thread0Act144(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x90;
    }
    return 0x91;
}


s32 demo07Cut1Task7Thread0Act145(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x92;
}


typedef struct demo07Cut1Task7Thread0Act146_Struct {
    s32 w[9];
} demo07Cut1Task7Thread0Act146_Struct;

extern demo07Cut1Task7Thread0Act146_Struct D_801F3A9C;

s32 demo07Cut1Task7Thread0Act146(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act146_Struct sp1C;

    sp1C = D_801F3A9C;
    demoSyncSet(3, &sp1C);
    return 147;
}



s32 demo07Cut1Task7Thread0Act147(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x93;
    }
    return 0x94;
}


extern u8 D_801F27C0[];

s32 demo07Cut1Task7Thread0Act148Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F27C0);
    return 149;
}



s32 demo07Cut1Task7Thread0Act149Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x96;
    }
    return 0x95;
}


s32 demo07Cut1Task7Thread0Act150(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x97;
}


typedef struct demo07Cut1Task7Thread0Act151_Struct {
    s32 w[9];
} demo07Cut1Task7Thread0Act151_Struct;

extern demo07Cut1Task7Thread0Act151_Struct D_801F3AC0;

s32 demo07Cut1Task7Thread0Act151(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act151_Struct sp1C;

    sp1C = D_801F3AC0;
    demoSyncSet(3, &sp1C);
    return 152;
}



s32 demo07Cut1Task7Thread0Act152(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x98;
    }
    return 0x99;
}


s32 demo07Cut1Task7Thread0Act153(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x9A;
}


typedef struct demo07Cut1Task7Thread0Act154_Struct {
    s32 w[9];
} demo07Cut1Task7Thread0Act154_Struct;

extern demo07Cut1Task7Thread0Act154_Struct D_801F3AE4;

s32 demo07Cut1Task7Thread0Act154(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act154_Struct sp1C;

    sp1C = D_801F3AE4;
    demoSyncSet(3, &sp1C);
    return 155;
}



s32 demo07Cut1Task7Thread0Act155(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x9B;
    }
    return 0x9C;
}


s32 demo07Cut1Task7Thread0Act156(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x9D;
}


typedef struct demo07Cut1Task7Thread0Act157_Struct {
    s32 w[9];
} demo07Cut1Task7Thread0Act157_Struct;

extern demo07Cut1Task7Thread0Act157_Struct D_801F3B08;

s32 demo07Cut1Task7Thread0Act157(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act157_Struct sp1C;

    sp1C = D_801F3B08;
    demoSyncSet(3, &sp1C);
    return 158;
}



s32 demo07Cut1Task7Thread0Act158(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x9E;
    }
    return 0x9F;
}


s32 demo07Cut1Task7Thread0Act159(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA0;
}


typedef struct demo07Cut1Task7Thread0Act160_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act160_Struct;

extern demo07Cut1Task7Thread0Act160_Struct D_801F3B2C;

s32 demo07Cut1Task7Thread0Act160(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act160_Struct sp18;

    sp18 = D_801F3B2C;
    demoSyncSet(2, &sp18);
    return 0xA1;
}



s32 demo07Cut1Task7Thread0Act161(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xA1;
    }
    return 0xA2;
}


extern u8 D_801F2814[];

s32 demo07Cut1Task7Thread0Act162Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F2814);
    return 163;
}



s32 demo07Cut1Task7Thread0Act163Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xA4;
    }
    return 0xA3;
}


s32 demo07Cut1Task7Thread0Act164(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA5;
}


typedef struct demo07Cut1Task7Thread0Act165_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act165_Struct;

extern demo07Cut1Task7Thread0Act165_Struct D_801F3B44;

s32 demo07Cut1Task7Thread0Act165(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act165_Struct sp18;

    sp18 = D_801F3B44;
    demoSyncSet(2, &sp18);
    return 0xA6;
}



s32 demo07Cut1Task7Thread0Act166(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xA6;
    }
    return 0xA7;
}


s32 demo07Cut1Task7Thread0Act167(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA8;
}


typedef struct demo07Cut1Task7Thread0Act168_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act168_Struct;

extern demo07Cut1Task7Thread0Act168_Struct D_801F3B5C;

s32 demo07Cut1Task7Thread0Act168(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act168_Struct sp18;

    sp18 = D_801F3B5C;
    demoSyncSet(2, &sp18);
    return 0xA9;
}



s32 demo07Cut1Task7Thread0Act169(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xA9;
    }
    return 0xAA;
}


extern u8 D_801F28FC[];

s32 demo07Cut1Task7Thread0Act170Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F28FC);
    return 171;
}



s32 demo07Cut1Task7Thread0Act171Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xAC;
    }
    return 0xAB;
}


s32 demo07Cut1Task7Thread0Act172(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xAD;
}


typedef struct demo07Cut1Task7Thread0Act173_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act173_Struct;

extern demo07Cut1Task7Thread0Act173_Struct D_801F3B74;

s32 demo07Cut1Task7Thread0Act173(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act173_Struct sp18;

    sp18 = D_801F3B74;
    demoSyncSet(2, &sp18);
    return 0xAE;
}



s32 demo07Cut1Task7Thread0Act174(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xAE;
    }
    return 0xAF;
}


s32 demo07Cut1Task7Thread0Act175(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xB0;
}


typedef struct demo07Cut1Task7Thread0Act176_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act176_Struct;

extern demo07Cut1Task7Thread0Act176_Struct D_801F3B8C;

s32 demo07Cut1Task7Thread0Act176(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act176_Struct sp18;

    sp18 = D_801F3B8C;
    demoSyncSet(2, &sp18);
    return 0xB1;
}



s32 demo07Cut1Task7Thread0Act177(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xB1;
    }
    return 0xB2;
}


extern u8 D_801F29B0[];

s32 demo07Cut1Task7Thread0Act178Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F29B0);
    return 179;
}



s32 demo07Cut1Task7Thread0Act179Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xB4;
    }
    return 0xB3;
}


s32 demo07Cut1Task7Thread0Act180(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xB5;
}


typedef struct demo07Cut1Task7Thread0Act181_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act181_Struct;

extern demo07Cut1Task7Thread0Act181_Struct gDemo07Cut1Task7Thread0Act181Sync;

s32 demo07Cut1Task7Thread0Act181(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act181_Struct sp18;

    sp18 = gDemo07Cut1Task7Thread0Act181Sync;
    demoSyncSet(2, &sp18);
    return 0xB6;
}



s32 demo07Cut1Task7Thread0Act182(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xB6;
    }
    return 0xB7;
}


s32 demo07Cut1Task7Thread0Act183(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xB8;
}


typedef struct demo07Cut1Task7Thread0Act184_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act184_Struct;

extern demo07Cut1Task7Thread0Act184_Struct D_801F3BBC;

s32 demo07Cut1Task7Thread0Act184(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act184_Struct sp18;

    sp18 = D_801F3BBC;
    demoSyncSet(2, &sp18);
    return 0xB9;
}



s32 demo07Cut1Task7Thread0Act185(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xB9;
    }
    return 0xBA;
}


extern u8 D_801F2A10[];

s32 demo07Cut1Task7Thread0Act186Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F2A10);
    return 187;
}



s32 demo07Cut1Task7Thread0Act187Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xBC;
    }
    return 0xBB;
}


s32 demo07Cut1Task7Thread0Act188(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xBD;
}


typedef struct demo07Cut1Task7Thread0Act189_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act189_Struct;

extern demo07Cut1Task7Thread0Act189_Struct gDemo07Cut1Task7Thread0Act189Sync;

s32 demo07Cut1Task7Thread0Act189(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act189_Struct sp18;

    sp18 = gDemo07Cut1Task7Thread0Act189Sync;
    demoSyncSet(2, &sp18);
    return 0xBE;
}



s32 demo07Cut1Task7Thread0Act190(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xBE;
    }
    return 0xBF;
}


s32 demo07Cut1Task7Thread0Act191(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xC0;
}


s32 demo07Cut1Task7Thread0Act192Goto193(s32 arg0, s32 arg1) {
    return 193;
}


s32 demo07Cut1Task7Thread0Act193Hold(s32 arg0, s32 arg1) {
    return 193;
}



















































































/* Readonly constants retained after the last ASM donor became C. */





































/* hh-owned-pool demo07Cut0Task0Thread0Act46Camera 801F4670 801F4694 */
/* hh-owned-pool demo07Cut0Task0Thread0Act47Camera 801F4694 801F46A8 */
/* hh-owned-pool demo07Cut0Task0Thread0Act48Camera 801F46A8 801F46D4 */
/* hh-owned-pool demo07Cut0Task0Thread0Act49Camera 801F46D4 801F46F8 */
/* hh-owned-pool demo07Cut0Task0Thread0Act50CameraWait 801F46F8 801F4704 */
/* hh-owned-pool demo07Cut0Task0Thread0Act51CameraWait 801F4704 801F4710 */
/* hh-owned-pool demo07Cut0Task0Thread0Act53Camera 801F4710 801F4728 */
/* hh-owned-pool demo07Cut0Task0Thread0Act54CameraWait 801F4728 801F472C */
/* hh-owned-pool demo07Cut0Task0Thread0Act55CameraWait 801F472C 801F4744 */
/* hh-owned-pool demo07Cut0Task0Thread0Act56Camera 801F4744 801F4760 */
/* hh-owned-pool demo07Cut0Task0Thread0Act57Camera 801F4760 801F477C */
/* hh-owned-pool demo07Cut0Task0Thread0Act58CameraWait 801F477C 801F4784 */
/* hh-owned-pool demo07Cut0Task0Thread0Act60Camera 801F4784 801F479C */
/* hh-owned-pool demo07Cut0Task3Thread2Act8Wait 801F479C 801F47A0 */
/* hh-owned-pool demo07Cut0Task3Thread2Act9Wait 801F47A0 801F47A8 */
/* hh-owned-pool demo07Cut0Task3Thread2Act10Wait 801F47A8 801F47AC */
/* hh-owned-pool demo07Cut0Task3Thread2Act11Wait 801F47AC 801F47B0 */
/* hh-owned-pool demo07Cut0Task3Thread2Act12Wait 801F47B0 801F47B4 */
/* hh-owned-pool demo07Cut0Task3Thread2Act13Wait 801F47B4 801F47BC */
/* hh-owned-pool demo07Cut0Task3Thread2Act14Wait 801F47BC 801F47C0 */
/* hh-owned-pool demo07Cut0Task3Thread2Act15Wait 801F47C0 801F47C4 */
/* hh-owned-pool demo07Cut0Task3Thread2Act16Wait 801F47C4 801F47CC */
/* hh-owned-pool demo07Cut0Task3Thread2Act17Wait 801F47CC 801F47D0 */
/* hh-owned-pool demo07Cut0Task3Thread2Act18Wait 801F47D0 801F47D4 */
/* hh-owned-pool demo07Cut0Task3Thread2Act19Wait 801F47D4 801F47E0 */
/* hh-owned-pool demo07Cut0Task3Thread2Act20Wait 801F47E0 801F47E4 */
/* hh-owned-pool demo07Cut0Task3Thread3Act8Wait 801F47E4 801F47F4 */
/* hh-owned-pool demo07Cut0Task3Thread3Act9Wait 801F47F4 801F47FC */
/* hh-owned-pool demo07Cut0Task3Thread3Act10Wait 801F47FC 801F4804 */
/* hh-owned-pool demo07Cut0Task3Thread3Act11Wait 801F4804 801F480C */
/* hh-owned-pool demo07Cut0Task4Thread0Act2 801F480C 801F4810 */
/* hh-owned-pool demo07Cut0Task4Thread0Act3 801F4810 801F4824 */
/* hh-owned-pool demo07Cut0Task4Thread0Act5 801F4824 801F4828 */
/* hh-owned-pool demo07Cut0Task4Thread2Act1 801F4828 801F4834 */
/* hh-owned-pool demo07Cut0Task4Thread2Act31 801F4834 801F4848 */
/* hh-owned-pool demo07Cut1Task0Thread0Act0CameraWait 801F4848 801F484C */
/* hh-owned-pool demo07Cut1Task0Thread0Act1Camera 801F484C 801F485C */
/* hh-owned-pool demo07Cut1Task0Thread0Act9Camera 801F485C 801F4880 */
/* hh-owned-pool demo07Cut1Task0Thread0Act17Camera 801F4880 801F489C */
/* hh-owned-pool demo07Cut1Task0Thread0Act18Camera 801F489C 801F48C4 */
/* hh-owned-pool demo07Cut1Task0Thread0Act19Camera 801F48C4 801F48E0 */
/* hh-owned-pool demo07Cut1Task0Thread0Act20Camera 801F48E0 801F4904 */
/* hh-owned-pool demo07Cut1Task0Thread0Act27Camera 801F4904 801F4914 */
/* hh-owned-pool demo07Cut1Task0Thread0Act31Camera 801F4914 801F4930 */
/* hh-owned-pool demo07Cut1Task0Thread0Act37Camera 801F4930 801F4944 */
/* hh-owned-pool demo07Cut1Task0Thread0Act40Camera 801F4944 801F4954 */
/* hh-owned-pool demo07Cut1Task0Thread0Act43Camera 801F4954 801F4964 */
/* hh-owned-pool demo07Cut1Task0Thread0Act46Camera 801F4964 801F4974 */
/* hh-owned-pool demo07Cut1Task0Thread0Act49Camera 801F4974 801F497C */
/* hh-owned-pool demo07Cut1Task0Thread0Act52Camera 801F497C 801F498C */
/* hh-owned-pool demo07Cut1Task0Thread0Act55Camera 801F498C 801F4994 */
/* hh-owned-pool demo07Cut1Task0Thread0Act58Camera 801F4994 801F49A4 */
/* hh-owned-pool demo07Cut1Task0Thread0Act62Camera 801F49A4 801F49CC */
/* hh-owned-pool demo07Cut1Task0Thread0Act68Camera 801F49CC 801F49D8 */
/* hh-owned-pool demo07Cut1Task0Thread0Act71Camera 801F49D8 801F49E4 */
/* hh-owned-pool demo07Cut1Task0Thread0Act74Camera 801F49E4 801F49EC */
/* hh-owned-pool demo07Cut1Task0Thread0Act79Camera 801F49EC 801F4A08 */
/* hh-owned-pool demo07Cut1Task0Thread0Act80Camera 801F4A08 801F4A2C */
/* hh-owned-pool demo07Cut1Task4Thread0Act15 801F4A2C 801F4A44 */
/* hh-owned-pool demo07Cut1Task4Thread0Act19 801F4A44 801F4A58 */
/* hh-owned-pool demo07Cut1Task4Thread0Act27 801F4A58 801F4A70 */
/* hh-owned-pool demo07Cut1Task4Thread1Act15 801F4A70 801F4A7C */
/* hh-owned-pool demo07Cut1Task4Thread1Act20 801F4A7C 801F4A80 */
/* hh-owned-pool demo07Cut1Task4Thread1Act24 801F4A80 801F4A9C */
/* hh-owned-pool demo07Cut1Task4Thread1Act44 801F4A9C 801F4AB4 */
/* hh-owned-pool demo07Cut1Task4Thread1Act60 801F4AB4 801F4ACC */
/* hh-owned-pool demo07Cut1Task4Thread2Act1 801F4ACC 801F4AD8 */
/* hh-owned-pool demo07Cut1Task4Thread2Act16 801F4AD8 801F4ADC */
/* hh-owned-pool demo07Cut1Task4Thread2Act19 801F4AE0 801F4AEC */
















/* hh-layout-unit file033/801E1BE0 */
/* hh-placed-function demo07Cut0Task0Thread0Act0CameraWait */
/* hh-placed-function demo07Cut0Task0Thread0Act1Camera */
/* hh-placed-function demo07Cut0Task0Thread0Act2Camera */
/* hh-placed-function demo07Cut0Task0Thread0Act3Camera */
/* hh-placed-function demo07Cut0Task0Thread0Act4Camera */
/* hh-placed-function demo07Cut0Task0Thread0Act6Camera */
/* hh-placed-function demo07Cut0Task0Thread0Act10Camera */
/* hh-placed-function demo07Cut0Task0Thread0Act13Camera */
/* hh-placed-function demo07Cut0Task0Thread0Act16Camera */
/* hh-placed-function demo07Cut0Task0Thread0Act19Camera */
/* hh-placed-function demo07Cut0Task0Thread0Act22Camera */
/* hh-placed-function demo07Cut0Task0Thread0Act25Camera */
/* hh-placed-function demo07Cut0Task0Thread0Act34Camera */
/* hh-placed-function demo07Cut0Task0Thread0Act37Camera */
/* hh-placed-function demo07Cut0Task0Thread0Act40Camera */
/* hh-placed-function demo07Cut0Task0Thread0Act44Camera */
