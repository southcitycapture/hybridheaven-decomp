#include "common.h"

extern f32 D_801E96BC;
extern f32 D_801E9FE0;
extern f32 D_801E9FE4;
extern f32 D_801E9FE8;
extern f32 D_801E9FEC;
extern f32 D_801E9FF0;
extern f32 D_801E9FF4;
extern f32 D_801E9FF8;
extern f32 D_801E9FFC;
extern f32 D_801EA000;
extern f32 D_801EA004;
extern f32 D_801EA008;
extern f32 D_801EA00C;
extern f32 D_801EA010;
extern f32 D_801EA014;
extern f32 D_801EA018;
extern f32 D_801EA01C;
extern f32 D_801EA020;
extern f32 D_801EA024;
extern f32 D_801EA028;
extern f32 D_801EA02C;
extern f32 D_801EA030;
extern f32 D_801EA034;
extern f32 D_801EA038;
extern f32 D_801EA03C;
extern f32 D_801EA040;
extern f32 D_801EA044;
extern f32 D_801EA048;
extern f32 D_801EA04C;
extern f32 D_801EA050;
extern f32 D_801EA054;
extern f32 D_801EA058;
extern f32 D_801EA05C;
extern f32 D_801EA060;
extern f32 D_801EA064;
extern f32 D_801EA068;
extern f32 D_801EA06C;
extern f32 D_801EA070;
extern f32 D_801EA074;
extern f32 D_801EA078;
extern f32 D_801EA07C;
extern f32 D_801EA080;
extern f32 D_801EA084;
extern f32 D_801EA088;
extern f32 D_801EA08C;
extern f32 D_801EA090;
extern f32 D_801EA094;
extern f32 D_801EA098;
extern f32 D_801EA09C;
extern f32 D_801EA0A0;
extern f32 D_801EA0A4;
extern f32 D_801EA0A8;
extern f32 D_801EA0AC;
extern f32 D_801EA0B0;
extern f32 D_801EA0B4;
extern f32 D_801EA0B8;
extern f32 D_801EA0BC;
extern f32 D_801EA0C0;
extern f32 D_801EA0C4;
extern f32 D_801EA0C8;
extern f32 D_801EA0CC;
extern f32 D_801EA0D0;
extern f32 D_801EA0D4;
extern f32 D_801EA0D8;
extern f32 D_801EA0DC;
extern f32 D_801EA0E0;
extern f32 D_801EA0E4;
extern f32 D_801EA0E8;
extern f32 D_801EA0EC;
extern f32 D_801EA0F0;
extern f32 D_801EA0F4;
extern f32 D_801EA0F8;
extern f32 D_801EA0FC;
extern f32 D_801EA100;
extern f32 D_801EA104;
extern f32 D_801EA108;
extern f32 D_801EA10C;
extern f32 D_801EA110;
extern f32 D_801EA114;
extern f32 D_801EA118;
extern f32 D_801EA11C;
extern f32 D_801EA120;
extern f32 D_801EA124;
extern f32 D_801EA128;
extern f32 D_801EA12C;
extern f32 D_801EA130;
extern f32 D_801EA134;
extern f32 D_801EA138;
extern f32 D_801EA13C;
extern f32 D_801EA140;
extern f32 D_801EA144;
extern f32 D_801EA148;
extern f32 D_801EA14C;
extern f32 D_801EA150;
extern f32 D_801EA154;
extern f32 D_801EA158;
extern f32 D_801EA15C;
extern f32 D_801EA160;
extern f32 D_801EA164;
extern f32 D_801EA168;
extern f32 D_801EA16C;
extern f32 D_801EA170;
extern f32 D_801EA174;
extern f32 D_801EA178;
extern f32 D_801EA17C;
extern f32 D_801EA180;
extern f32 D_801EA184;
extern f32 D_801EA188;
extern f32 D_801EA18C;
extern f32 D_801EA190;
extern f32 D_801EA194;
extern f32 D_801EA198;
extern f32 D_801EA19C;
extern f32 D_801EA1A0;
extern f32 D_801EA1A4;
extern f32 D_801EA1A8;
extern f32 D_801EA1AC;
extern f32 D_801EA1B0;
extern f32 D_801EA1B4;
extern f32 D_801EA1B8;
extern f32 D_801EA1BC;
extern f32 D_801EA1C0;
extern f32 D_801EA1C4;
extern f32 D_801EA1C8;
extern f32 D_801EA1CC;
extern f32 D_801EA1D0;
extern f32 D_801EA1D4;
extern f32 D_801EA1D8;
extern f32 D_801EA1E8;
extern f32 D_801EA1F8;
extern f32 D_801EA1FC;
extern f32 D_801EA200;
extern f32 D_801EA204;
extern f32 D_801EA208;
extern f64 D_801EA1E0;
extern f64 D_801EA1F0;
extern f64 func_80034C24();
extern s16 D_80089354;
extern s32 gDemoObj;
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;
extern s32 D_801E9678;
extern s32 D_801E96B8;
extern s32 D_801E9720;
extern s32 D_801E9800;
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 gDemoMeshObj;
extern s32 demoTimerElapsed(s32, s32, s32);
extern s32 demoSyncClear();
extern s32 demoSyncDone();
extern s32 demoLoadKindFiles(s32 arg0, void *arg1);
extern s32 demoLightSetCount();
extern void demoLightSetAmbient(u8, u8, u8);
extern void demoLightSetColor(s32, u8, u8, u8);
extern void demoLightSetDir(s32, s8, s8, s8);
extern void demoRoomLightsClear(void);
extern s32 demoActor29IsBlending();
extern s32 demoActor29MotionDone(void);
extern s32 demoActor2DIsBlending();
extern s32 demoActor2DMotionDone(void);
extern s32 demo17LightSweepY();
extern s32 demoTalkUpdate(void);
extern u64 demoTimerGetMicros(s32, s32);
extern u8 D_801BBD54;
extern u8 gDemoActor2DDesc[];
extern u8 gDemoActor2DMotionSetReq[];
extern u8 gDemoActor2DMotionBlendReq[];
extern u8 gDemoTask4KindFiles[];
extern u8 D_801E8E70[];
extern u8 D_801E8EC0[];
extern u8 D_801E8F38[];
extern u8 D_801E8F68[];
extern u8 D_801E8FF4[];
extern u8 D_801E90A0[];
extern u8 D_801E9150[];
extern u8 D_801E9248[];
extern u8 D_801E9374[];
extern u8 D_801E93D8[];
extern u8 D_801E9438[];
extern u8 D_801E94D4[];
extern u8 D_801E96C0[];
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 func_801DAC30[];
extern void *demoGetTask(s32 arg0);
extern s32 D_801CCF48(s32, void *);
extern void D_8038BA70(void);
extern void D_8038BD88(f32, f32, f32);
extern void D_8038C158();
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern s32 demoCopyTask(s32, void *);
extern void demoTimerStart(s32 arg0, s32 arg1);
extern void demoTimerStop(s32, s32);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBindBlend(s32, s32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern void demoActorsStart(void);
extern void demoLightFadeStart(s32 arg0);
extern void demoActor2DTalkAnim(s32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
extern void demoCamSetNear(f32);
extern void demoTalkStart(f32 arg0, void *arg1);
extern void demoSoundPlay(s32 arg0);

#define D_8038C158 D_8038C158__demo17Cut0Task0Thread0Act0CameraWait

extern void D_8038C158(void);

s32 demo17Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0) != 0) {
        D_8038C158();
        return 1;
    }
    return 0;
}
#undef D_8038C158


s32 demo17Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    f32 x = 45.7999992f;
    if (D_8038C17C(0.0f, 4.0f, 16.3f, 2.6f, 157.0f, 16.6000004f, 3.0999999f, 157.199997f, 3.79999995f, 2.4000001f, 157.800003f, 4.5999999f, 2.9000001f, 160.699997f, x, x) != 0) {
        return 2;
    }
    return 1;
}



s32 demo17Cut0Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3D0900) != 0) {
        D_8038C158();
        return 3;
    }
    return 2;
}


s32 demo17Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    f32 x = 41.5f;
    if (D_8038C17C(0.0f, 1.5999999f, -59.8f, 10.7f,
                   170.300003f, (-59.5999985f), 12.5f, 173.199997f,
                   8.10000038f, 5.30000019f, 168.399994f, 8.39999962f,
                   7.0f, 171.399994f, x, x) != 0) {
        return 4;
    }
    return 3;
}



s32 demo17Cut0Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5572FF) != 0) {
        D_8038C158();
        return 0x5;
    }
    return 0x4;
}


s32 demo17Cut0Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    f32 temp0 = 8.89999962f;
    f32 temp1 = 7.0999999f;
    f32 temp2;
    f32 temp3;

    goto l1;
l1:
    temp2 = 166.0f;
    temp3 = 41.5f;
    if (D_8038C17C(0.0f, 2.0f, 29.3f, 6.3f,
                   178.600006f, 30.5f, 6.0999999f, 176.300003f,
                   temp0, temp1, temp2,
                   temp0, temp1, temp2, temp3, temp3) != 0) {
        return 6;
    }
    return 5;
}

#define D_8038C158 D_8038C158__demo17Cut0Task0Thread0Act6CameraWait

extern s32 D_8038C158();

s32 demo17Cut0Task0Thread0Act6CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x73F77F) != 0) {
        D_8038C158();
        return 7;
    }
    return 6;
}
#undef D_8038C158


s32 demo17Cut0Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    f32 x = 41.5f;
    if (D_8038C17C(0.0f, 1.00000048f, -9.1f, 3.4f,
                   169.100006f, (-3.5999999f), 8.10000038f, 166.5f,
                   13.1000004f, 9.60000038f, 168.5f, 13.3999996f,
                   11.0f, 167.600006f, x, x) != 0) {
        return 8;
    }
    return 7;
}


s32 demo17Cut0Task0Thread0Act8CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8ADAE0) != 0) {
        D_8038C158();
        return 9;
    }
    return 8;
}



s32 demo17Cut0Task0Thread0Act9Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 5.0f, -89.0f, 22.3f, 107.800003f, (-90.1999969f), 14.8999996f, 108.400002f, (-88.4000015f), 23.7000008f, 126.5f, (-89.5999985f), 16.2999992f, 127.099998f, 29.5f, 29.5f) != 0) {
        return 0xA;
    }
    return 9;
}



s32 demo17Cut0Task0Thread0Act10CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD72620) != 0) {
        D_8038C158();
        return 0xB;
    }
    return 0xA;
}


s32 demo17Cut0Task0Thread0Act11Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.60000038f, -83.7f, 1.6f, 98.8000031f, (-89.9000015f), 3.5f, 100.0f, (-88.5999985f), 15.3999996f, 126.0f, (-84.9000015f), 18.0f, 124.300003f, 41.5f, 41.5f) != 0) {
        return 0xC;
    }
    return 0xB;
}



s32 demo17Cut0Task0Thread0Act12CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xFED260) != 0) {
        D_8038C158();
        return 0xD;
    }
    return 0xC;
}



s32 demo17Cut0Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.0f, -81.7f, 8.5f, 103.599998f, (-86.5999985f), 5.0999999f, 102.400002f, (-88.4000015f), 19.2999992f, 121.5f, -87.0f, 19.6000004f, 123.699997f, 41.5f, 41.5f) != 0) {
        return 0xE;
    }
    return 0xD;
}


s32 demo17Cut0Task0Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo17Cut0Task0Thread0Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo17Cut0Task0Thread0Act16(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 7) || (demoSyncDone() == 0)) {
        return 16;
    }
    return 17;
}


s32 demo17Cut0Task0Thread0Act17Camera(s32 arg0, s32 arg1) {
    D_8038C158();
    return 0x12;
}




s32 demo17Cut0Task0Thread0Act18Camera(s32 arg0, s32 arg1)
{
  f32 a = -82.4f;
  f32 new_var;
  f32 b = 17.9f;
  f32 c = 119.3f;
  f32 d = 41.5f;
  new_var = a;
  if (0 != D_8038C17C(0.0f, 3, (double) (-129.6f), 2.3f, 93.8000031f, (-134.300003f), 2.5999999f, 105.199997f, new_var, b, c, a, b, c, d, d))
  {
    return 0x13;
  }
  return 0x12;
}


typedef struct demo17Cut0Task0Thread0Act19_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act19_Struct;

s32 demo17Cut0Task0Thread0Act19(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act19_Struct *) demoGetTask(7))->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}

#define demoSyncDone demoSyncDone__demo17Cut0Task0Thread0Act20
s32 demoSyncDone(void);

typedef struct demo17Cut0Task0Thread0Act20_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act20_Struct;

s32 demo17Cut0Task0Thread0Act20(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act20_Struct *)demoGetTask(7))->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 20;
    }
    return 0x15;
}
#undef demoSyncDone


s32 demo17Cut0Task0Thread0Act21Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(41.5f);
    demoCamSetEye((-94.9000015f), 11.8999996f, 113.4f);
    D_8038BD88((-90.3000031f), 16.8999996f, 124.9f);
    return 0x16;
}


typedef struct demo17Cut0Task0Thread0Act22_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act22_Struct;

s32 demo17Cut0Task0Thread0Act22(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act22_Struct *)demoGetTask(7))->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}


typedef struct demo17Cut0Task0Thread0Act23_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act23_Struct;

s32 demo17Cut0Task0Thread0Act23(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act23_Struct *)demoGetTask(7))->unkC < 0x17) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}


s32 demo17Cut0Task0Thread0Act24Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(41.5f);
    demoCamSetEye((-82.3000031f), 15.3999996f, 105.6f);
    D_8038BD88((-89.3000031f), 15.1999998f, 124.2f);
    return 0x19;
}


typedef struct demo17Cut0Task0Thread0Act25_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act25_Struct;

s32 demo17Cut0Task0Thread0Act25(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act25_Struct *) demoGetTask(7))->unkC < 0x1C) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}

/* starting point: demo17Cut0Task0Thread0Act20 (file046), whose assembly is 95% the same as this function's */

typedef struct demo17Cut0Task0Thread0Act26_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act26_Struct;

s32 demo17Cut0Task0Thread0Act26(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act26_Struct *) demoGetTask(7))->unkC < 0x1F) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}



s32 demo17Cut0Task0Thread0Act27Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(41.5f);
    demoCamSetEye((-106.300003f), 12.3000002f, 118.1f);
    D_8038BD88((-87.9000015f), 15.8999996f, 119.2f);
    return 0x1C;
}


typedef struct demo17Cut0Task0Thread0Act28_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act28_Struct;


s32 demo17Cut0Task0Thread0Act28(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act28_Struct *)demoGetTask(7))->unkC < 0x24) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}


typedef struct demo17Cut0Task0Thread0Act29_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act29_Struct;

s32 demo17Cut0Task0Thread0Act29(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act29_Struct *)demoGetTask(7))->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}



s32 demo17Cut0Task0Thread0Act30Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(41.5f);
    demoCamSetEye((-83.4000015f), 17.5f, 106.7f);
    D_8038BD88(-87.5f, 15.8000002f, 119.3f);
    return 0x1F;
}

/* starting point: func_801E6CB8 (file046), whose assembly is 95% the same as this function's */


struct demo17Cut0Task0Thread0Act31_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo17Cut0Task0Thread0Act31(s32 arg0, s32 arg1) {
    if ((((struct demo17Cut0Task0Thread0Act31_Struct *)demoGetTask(7))->unkC < 0x2C) || (demoSyncDone() == 0)) {
        return 31;
    }
    return 32;
}

/* starting point: func_801E6D0C (file046), whose assembly is 95% the same as this function's */

typedef struct demo17Cut0Task0Thread0Act32_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act32_Struct;

s32 demo17Cut0Task0Thread0Act32(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act32_Struct *) demoGetTask(7))->unkC < 0x2F) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}


s32 demo17Cut0Task0Thread0Act33Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(41.5f);
    demoCamSetEye((-122.699997f), 1.0f, 113.3f);
    D_8038BD88((-87.9000015f), 15.8999996f, 119.2f);
    return 0x22;
}


typedef struct demo17Cut0Task0Thread0Act34_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act34_Struct;

s32 demo17Cut0Task0Thread0Act34(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act34_Struct *)demoGetTask(7))->unkC < 0x34) || (demoSyncDone() == 0)) {
        return 0x22;
    }
    return 0x23;
}

#define demoSyncDone demoSyncDone__demo17Cut0Task0Thread0Act35
s32 demoSyncDone(void);

typedef struct demo17Cut0Task0Thread0Act35_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act35_Struct;

s32 demo17Cut0Task0Thread0Act35(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act35_Struct *) demoGetTask(7))->unkC < 0x37) || (demoSyncDone() == 0)) {
        return 0x23;
    }
    return 0x24;
}
#undef demoSyncDone



s32 demo17Cut0Task0Thread0Act36Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(41.5);
    demoCamSetEye((-100.699997f), 13.3999996f, 118.4f);
    D_8038BD88((-87.9000015f), 15.8999996f, 119.2f);
    return 0x25;
}


struct demo17Cut0Task0Thread0Act37_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo17Cut0Task0Thread0Act37(s32 arg0, s32 arg1) {
    if ((((struct demo17Cut0Task0Thread0Act37_Struct *) demoGetTask(7))->unkC < 0x3A) || (demoSyncDone() == 0)) {
        return 0x25;
    }
    return 0x26;
}

#define demoSyncDone demoSyncDone__demo17Cut0Task0Thread0Act38
s32 demoSyncDone(void);

s32 demo17Cut0Task0Thread0Act38(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x3D) || (demoSyncDone() == 0)) {
        return 0x26;
    }
    return 0x27;
}
#undef demoSyncDone


s32 demo17Cut0Task0Thread0Act39Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(41.5f);
    demoCamSetEye((-81.8000031f), 9.5f, 106.8f);
    D_8038BD88((-87.9000015f), 16.0f, 119.2f);
    return 0x28;
}


typedef struct demo17Cut0Task0Thread0Act40_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act40_Struct;

s32 demo17Cut0Task0Thread0Act40(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act40_Struct *) demoGetTask(7))->unkC < 0x42) || (demoSyncDone() == 0)) {
        return 0x28;
    }
    return 0x29;
}


typedef struct demo17Cut0Task0Thread0Act41_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act41_Struct;

s32 demo17Cut0Task0Thread0Act41(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act41_Struct *)demoGetTask(7))->unkC < 0x45) || (demoSyncDone() == 0)) {
        return 0x29;
    }
    return 0x2A;
}



s32 demo17Cut0Task0Thread0Act42Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(41.5);
    demoCamSetEye((-89.1999969f), 9.60000038f, 112.4f);
    D_8038BD88((-92.3000031f), 16.6000004f, 124.2f);
    return 0x2B;
}


typedef struct demo17Cut0Task0Thread0Act43_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act43_Struct;

s32 demo17Cut0Task0Thread0Act43(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act43_Struct *)demoGetTask(7))->unkC < 0x4A) || (demoSyncDone() == 0)) {
        return 0x2B;
    }
    return 0x2C;
}


struct demo17Cut0Task0Thread0Act44_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo17Cut0Task0Thread0Act44(s32 arg0, s32 arg1) {
    if ((((struct demo17Cut0Task0Thread0Act44_Struct *)demoGetTask(7))->unkC < 0x4D) || (demoSyncDone() == 0)) {
        return 0x2C;
    }
    return 0x2D;
}


s32 demo17Cut0Task0Thread0Act45Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(41.5f);
    demoCamSetEye(-105.5f, 11.0f, 113.3f);
    D_8038BD88((-89.0999985f), 13.8000002f, 118.7f);
    return 0x2E;
}

#define demoSyncDone demoSyncDone__demo17Cut0Task0Thread0Act46

typedef struct demo17Cut0Task0Thread0Act46_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act46_Struct;

s32 demoSyncDone(void);

s32 demo17Cut0Task0Thread0Act46(s32 arg0, s32 arg1) {
    if (((demo17Cut0Task0Thread0Act46_Struct *) demoGetTask(7))->unkC < 0x52 || demoSyncDone() == 0) {
        return 0x2E;
    }
    return 0x2F;
}
#undef demoSyncDone

#define demoGetTask demoGetTask__demo17Cut0Task0Thread0Act47Camera
/* context.h line 122 declares this with a typedef defined later; same pointer type, declared early. */
extern struct demo17Cut0Task4Thread0Act6Wait_StructTop *gDemoTask4Obj;

struct demo17Cut0Task0Thread0Act47Camera_StructC {
    u8 pad0[0xC];
    s32 unkC;
};

struct demo17Cut0Task0Thread0Act47Camera_StructE {
    u8 pad0[0x8];
    f32 unk8;
    u8 pad1[0x12 - 0xC];
    s16 unk12;
};

struct demo17Cut0Task0Thread0Act47Camera_StructB {
    u8 pad0[0x2C];
    struct demo17Cut0Task0Thread0Act47Camera_StructE *unk2C;
};

struct demo17Cut0Task0Thread0Act47Camera_StructA {
    u8 pad0[0x8];
    struct demo17Cut0Task0Thread0Act47Camera_StructA *unk8;
    u8 pad1[0x24 - 0xC];
    struct demo17Cut0Task0Thread0Act47Camera_StructB *unk24;
};

extern void *demoGetTask(s32);

s32 demo17Cut0Task0Thread0Act47Camera(s32 arg0, s32 arg1) {
    struct demo17Cut0Task0Thread0Act47Camera_StructE *e;

    if ((((struct demo17Cut0Task0Thread0Act47Camera_StructC *) demoGetTask(7))->unkC < 0x55) || (demoSyncDone() == 0)) {
        return 0x2F;
    }
    e = ((struct demo17Cut0Task0Thread0Act47Camera_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C;
    e->unk8 = e->unk8 + 1.0f;
    ((struct demo17Cut0Task0Thread0Act47Camera_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0xC71;
    demoCamSetFov(16.3999996f);
    demoCamSetEye((-75.9000015f), 14.3000002f, 100.6f);
    D_8038BD88((-87.8000031f), 17.0f, 118.9f);
    D_8038C158();
    return 0x30;
}
#undef demoGetTask


s32 demo17Cut0Task0Thread0Act48Camera(s32 arg0, s32 arg1) {
    f32 x = (-87.8000031f);
    f32 y = 17.0f;
    f32 z = 118.900002f;
    f32 w = 16.3999996f;
    if (D_8038C17C(0.0f, 3.0f, -75.9f, 14.3f,
                   100.599998f, (-75.8000031f), 16.0f, 100.5f,
                   x, y, z, x, y, z, w, w) != 0) {
        return 0x31;
    }
    return 0x30;
}


typedef struct demo17Cut0Task0Thread0Act49_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act49_Struct;

s32 demo17Cut0Task0Thread0Act49(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act49_Struct *)demoGetTask(7))->unkC < 0x5A) || (demoSyncDone() == 0)) {
        return 0x31;
    }
    return 0x32;
}


s32 demo17Cut0Task0Thread0Act50(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(7))[3] < 0x5D || demoSyncDone() == 0) {
        return 0x32;
    }
    return 0x33;
}


s32 demo17Cut0Task0Thread0Act51Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(41.5f);
    demoCamSetEye(-84.0f, 8.89999962f, 97.0f);
    D_8038BD88((-85.3000031f), 13.6999998f, 116.5f);
    return 0x34;
}


typedef struct demo17Cut0Task0Thread0Act52_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act52_Struct;

s32 demo17Cut0Task0Thread0Act52(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task0Thread0Act52_Struct *)demoGetTask(7))->unkC < 0x62) || (demoSyncDone() == 0)) {
        return 0x34;
    }
    return 0x35;
}


s32 demo17Cut0Task0Thread0Act53Goto54(s32 arg0, s32 arg1) {
    return 54;
}



s32 demo17Cut0Task0Thread0Act54CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        D_8038C158();
        return 0x37;
    }
    return 0x36;
}


s32 demo17Cut0Task0Thread0Act55Camera(s32 arg0, s32 arg1) {
    f32 x;
    f32 y;

    x = (-85.3000031f);
        y = 13.6999998f;
    if (D_8038C17C(0.0f, 8.0f, -84.0f, 8.9f,
            97.0f, (-98.8000031f), 8.10000038f, 102.699997f,
            x, y, 116.5f,
            x, y, 116.5f, 41.5f, 41.5f) != 0) {
        return 0x38;
    }
    return 0x37;
}

#define D_8038C158 D_8038C158__demo17Cut0Task0Thread0Act56CameraWait
extern void D_8038C158(void);

s32 demo17Cut0Task0Thread0Act56CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        D_8038C158();
        return 57;
    }
    return 56;
}
#undef D_8038C158


s32 demo17Cut0Task0Thread0Act57Camera(s32 arg0, s32 arg1)
{
  f32 sp20;
  f32 sp24;
  f32 sp28;
  sp20 = (-85.3000031f);
 sp24 = 15.1999998f; sp28 = 115.900002f;
  if (D_8038C17C(0.0f, 1.83333302f, -91.5f, 3.1f, 127.400002f, (-88.4000015f), 3.0f, 128.5f, sp20, sp24, sp28, sp20, sp24, sp28, 29.5f, 29.5f) != 0)
  {
    return 0x3A;
  }
  return 0x39;
}



s32 demo17Cut0Task0Thread0Act58CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x960B75) != 0) {
        D_8038C158();
        return 0x3B;
    }
    return 0x3A;
}


s32 demo17Cut0Task0Thread0Act59Camera(s32 arg0, s32 arg1) {
    f32 k = 16.2000008f;
    if (D_8038C17C(0.0f, 4.0f, -125.9f, 7.2f, 106.400002f, (-130.800003f), 59.2000008f, 109.699997f, -81.5f, k, 112.400002f, (-81.5999985f), k, 113.0f, 45.7999992f, 64.4000015f) != 0) {
        return 0x3C;
    }
    return 0x3B;
}


s32 demo17Cut0Task0Thread0Act60Hold(s32 arg0, s32 arg1) {
    return 60;
}



s32 demo17Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


s32 demo17LightSweepY(void) {
    demoLightSetColor(0, 0xFF, 0xFF, 0xFF);
    demoLightSetDir(0, 0, ((s8 *)&D_801E9678)[3], 0);
    D_801E9678 = D_801E9678 + 4;
    if (D_801E9678 >= 0x70) {
        D_801E9678 = 0x10;
    }
}



s32 demo17Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0, 0, 0);
    demoLightSetDir(0, 0, 0, 0);
    demoLightSetColor(1, 0, 0, 0);
    demoLightSetDir(1, 0, 0, 0);
    demoLightSetAmbient(0x52, 0x2D, 1);
    D_801E9678 = 0x10;
    return 2;
}



s32 demo17Cut0Task1Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5572FF) != 0) {
        demoLightFadeStart(0);
        return 3;
    }
    return 2;
}


s32 demoLightFade(s32 a0, s32 a1, s32 a2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14);

s32 demo17Cut0Task1Thread0Act3(s32 arg0, s32 arg1) {
    if (demoLightFade(0, 0, 0x40400002, 0.0f, 0.0f, 0.0f, 255.0f, 255.0f, 255.0f, 1.0f, 119.0f, 1.0f, 1.0f, 119.0f, 1.0f) != 0) {
        return 4;
    }
    return 3;
}


s32 demo17Cut0Task1Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8ADAE0) != 0) {
        demo17LightSweepY();
        return 5;
    }
    return 4;
}

#define demo17LightSweepY demo17LightSweepY__demo17Cut0Task1Thread0Act5Wait

extern s32 demo17LightSweepY();

s32 demo17Cut0Task1Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xFED260) != 0) {
        demoLightSetColor(0, 0, 0, 0);
        demoLightSetColor(1, 0xFF, 0x99, 0);
        demoLightSetDir(1, 0x1E, 0x1E, 0x1E);
        demoSoundPlay(0x651);
        return 6;
    }
    demo17LightSweepY();
    return 5;
}
#undef demo17LightSweepY


s32 demo17Cut0Task1Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo17Cut0Task1Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo17Cut0Task1Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo17Cut0Task1Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo17Cut0Task1Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo17Cut0Task1Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo17Cut0Task1Thread0Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo17Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x449, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0xA6, D_8038DDA8);
    D_8038BA70();
    return 1;
}


typedef struct demo17Cut0Task3Thread0Act1_StructB {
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
} demo17Cut0Task3Thread0Act1_StructB;
typedef struct demo17Cut0Task3Thread0Act1_StructA {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    demo17Cut0Task3Thread0Act1_StructB *unk30;
} demo17Cut0Task3Thread0Act1_StructA;

extern struct demo17Cut0Task3Thread1Act1Wait_Struct3 *gDemoMeshDobjs;

#define OBJ(i) ((*(demo17Cut0Task3Thread0Act1_StructA ***)&gDemoMeshDobjs)[i])
#define SETUP(i, x, y, z) \
    OBJ(i)->unk30->unk4 = x; \
    OBJ(i)->unk30->unk8 = y; \
    OBJ(i)->unk30->unkC = z; \
    OBJ(i)->unk30->unk12 = 0x1000; \
    OBJ(i)->unk30->unk18 = 1.0f; \
    OBJ(i)->unk30->unk1C = 1.0f; \
    OBJ(i)->unk30->unk20 = 1.0f; \
    OBJ(i)->unk22 = 0;

s32 demo17Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;
    f32 a, b;

    for (i = 0; i < 5; i++) {
        dobjCreate(gDemoMeshObj, D_801E96C0);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x449, 0);
    for (i = 1; i < 5; i++) {
        objSetDobjKindModel(gDemoMeshObj, i, 0xA6, 0);
    }
    OBJ(0)->unk30->unk4 = 0.0f;
    OBJ(0)->unk30->unk8 = 0.0f;
    OBJ(0)->unk30->unkC = 0.0f;
    OBJ(0)->unk30->unk12 = 0;
    OBJ(0)->unk30->unk18 = 1.0f;
    OBJ(0)->unk30->unk1C = 1.0f;
    OBJ(0)->unk30->unk20 = 1.0f;
    a = 374.0f;
    for (i = 1; i < 5; i++) {
        SETUP(i, a, 5.0f, -51.0f)
        a -= 187.0f;
    }
    return 2;
}


s32 demo17Cut0Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo17Cut0Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo17Cut0Task3Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo17Cut0Task3Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo17Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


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



s32 demo17Cut0Task3Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x73F77F) != 0) {
        demoSoundPlay(0x24C);
        demoTimerStart(3, 1);
        return 3;
    }
    return 2;
}



s32 demo17Cut0Task3Thread1Act3(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 1, 0x3FA00004) != 0) {
        demoTimerStop(3, 1);
        return 4;
    }
    temp_ret = demoTimerGetMicros(3, 1);
    gDemoMeshDobjs->unk4->unk30->unk4 = (f32) ((((f32) (func_80034C24(temp_ret) / 1000000.0) / 1.25000048f) * -93.0f) + 198.0f);
    return 3;
}


extern s32 demoTimeElapsed(u64 time);

#define ENTRY(off) (*(struct demo17Cut0Task3Thread1Act1Wait_Struct2 **)((u8 *)gDemoMeshDobjs + (off)))

s32 demo17Cut0Task3Thread1Act4Wait(s32 arg0, s32 arg1) {
    s32 i;
    s32 offset;

    if (demoTimeElapsed(0x870A50) != 0) {
        i = 1;
        offset = 4;
        if (D_801E96B8 + 1 >= 2) {
            do {
                ENTRY(offset)->unk30->unk4 = (f32)(i - 1) * D_801E96BC + -51.0f;
                i++;
                ENTRY(offset)->unk30->unk8 = 23.0f;
                ENTRY(offset)->unk30->unkC = 167.0f;
                ENTRY(offset)->unk30->unk12 = 0x1000;
                ENTRY(offset)->unk22 = 1;
                offset += 4;
            } while (D_801E96B8 >= i);
        }
        i--;
        ENTRY(i * 4)->unk30->unk12 = 0;
        return 5;
    }
    return 4;
}


s32 demo17Cut0Task3Thread1Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8ADAE0) != 0) {
        demoTimerStart(3, 1);
        return 6;
    }
    return 5;
}


s32 demo17Cut0Task3Thread1Act6(s32 arg0, s32 arg1) {
    f64 t;
    f32 k;
    f32 b;
    f32 c;
    s32 i;
    u64 r;

    if (demoTimerElapsed(3, 1, 0x40F33334) != 0) {
        demoTimerStop(3, 1);
        return 7;
    }
    r = demoTimerGetMicros(3, 1);
    t = func_80034C24(r);
    i = 1;
    if (D_801E96B8 + 1 >= 2) {
        k = (f32)(t / 1000000.0) / 7.60000038f;
        do {
            b = (f32)(i - 1) * D_801E96BC + -51.0f;
            c = (f32)(i - 1) * D_801E96BC + -940.0f;
            ENTRY(i * 4)->unk30->unk4 = (c - b) * k + b;
            i++;
        } while (D_801E96B8 >= i);
    }
    return 6;
}


s32 demo17Cut0Task3Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo17Cut0Task3Thread1Act8(s32 arg0, s32 arg1) {
    s32 i;
    s32 offset;

    i = 1;
    offset = 4;
    if (D_801E96B8 + 1 >= 2) {
        do {
            i += 1;
            (*(struct demo17Cut0Task3Thread1Act1Wait_Struct2 **)((u8 *)gDemoMeshDobjs + offset))->unk22 = 0;
            offset += 4;
        } while (D_801E96B8 >= i);
    }
    return 9;
}


s32 demo17Cut0Task3Thread1Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo17Cut0Task3Thread1Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo17Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x2D, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemoActor2DMotionSetReq);
    demoMotionBindBlend(1, gDemoActor2DMotionBlendReq);
    return 1;
}

typedef struct demo17Cut0Task4Thread0Act6Wait_StructTop {
    u8 pad0[0x8];
    struct demo17Cut0Task4Thread0Act6Wait_StructMid *unk8;
} demo17Cut0Task4Thread0Act6Wait_StructTop;
typedef struct demo17Cut0Task4Thread0Act6Wait_StructMid {
    u8 pad0[0x24];
    struct demo17Cut0Task4Thread0Act6Wait_StructLow *unk24;
} demo17Cut0Task4Thread0Act6Wait_StructMid;
typedef struct demo17Cut0Task4Thread0Act6Wait_StructLow {
    u8 pad0[0x2C];
    struct demo17Cut0Task4Thread0Act6Wait_StructFl *unk2C;
} demo17Cut0Task4Thread0Act6Wait_StructLow;
typedef struct demo17Cut0Task4Thread0Act6Wait_StructFl {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo17Cut0Task4Thread0Act6Wait_StructFl;
typedef struct demo17Cut0Task4Thread1Act5Wait_StructA {
    u8 pad0[0x8];
    struct demo17Cut0Task4Thread0Act6Wait_StructTop *unk8;
} demo17Cut0Task4Thread1Act5Wait_StructA;
typedef struct demo17Cut0Task4Thread1Act5Wait_StructG {
    demo17Cut0Task4Thread1Act5Wait_StructA *unk0;
    u8 pad0[0x20];
} demo17Cut0Task4Thread1Act5Wait_StructG;
extern demo17Cut0Task4Thread1Act5Wait_StructG func_801DAAF0[];

extern void *gobjCreateChild(void *, s32 *);
extern void demoActor2DSetChild(s32 a0);
extern void demoActor2DSetChildVisible(s32 a0);

s32 demo17Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild((void *)((GObj **)func_801DAAF0)[9], func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild((void *)((GObj **)func_801DAAF0)[9]->child, gDemoActor2DDesc);
    demoActorsStart();
    return 2;
}



#define FUNC_801E42BC_NEXT(p, off) (*(u8 **)((u8 *)(p) + (off)))
#define FUNC_801E42BC_CHAIN() FUNC_801E42BC_NEXT(FUNC_801E42BC_NEXT((u8 *)gDemoTask4Obj, 0x8), 0x24)

s32 demo17Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = FUNC_801E42BC_CHAIN();
    if (temp_v0 != NULL) {
        *(f32 *)(FUNC_801E42BC_NEXT(temp_v0, 0x2C) + 0x4) = 7.19999981f;
        *(f32 *)(FUNC_801E42BC_NEXT(FUNC_801E42BC_CHAIN(), 0x2C) + 0x8) = 0.0f;
        *(f32 *)(FUNC_801E42BC_NEXT(FUNC_801E42BC_CHAIN(), 0x2C) + 0xC) = 164.0f;
        *(s16 *)(FUNC_801E42BC_NEXT(FUNC_801E42BC_CHAIN(), 0x2C) + 0x12) = 0x1127;
        demoMotionSet(0, 0x03480012, 0, 1, 1.0f);
        return 3;
    }
    return 2;
}


s32 demo17Cut0Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo17Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionSet(0, 0x03480012, 0, 0, 6.0f);
        return 5;
    }
    return 4;
}



s32 demo17Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x6;
    }
    return 0x5;
}

#define gDemoTask4Obj gDemoTask4Obj__demo17Cut0Task4Thread0Act6Wait





extern demo17Cut0Task4Thread0Act6Wait_StructTop *gDemoTask4Obj;

s32 demo17Cut0Task4Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x870A50) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = -86.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 113.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x138E;
        demoMotionSet(0, 0x03480066, 0, 1, 1.0f);
        return 7;
    }
    return 6;
}
#undef gDemoTask4Obj


s32 demo17Cut0Task4Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD72620) != 0) {
        demoMotionSet(0, 0x03480066, 0, 0, 4.0f);
        D_801E9720 = 0;
        return 8;
    }
    return 7;
}

#define demoMotionBlend demoMotionBlend__demo17Cut0Task4Thread0Act8
#define demoActor29MotionDone demoActor29MotionDone__demo17Cut0Task4Thread0Act8
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern s32 demoActor29MotionDone();


s32 demo17Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E9720;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 8;
case0:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x04100036, 0, 0, 30.0f);
        D_801E9720 = 1;
    }
    goto ret8;
case1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x04100036, 0, 0x100, 10.0f);
        return 9;
    }
ret8:
    return 8;
}
#undef demoMotionBlend
#undef demoActor29MotionDone


s32 demo17Cut0Task4Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo17Cut0Task4Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}

#define demoMotionBlend demoMotionBlend__demo17Cut0Task4Thread0Act11

extern s32 demoMotionBlend(s32, s32, s32, s32, f32);

s32 demo17Cut0Task4Thread0Act11(s32 arg0, s32 arg1) {
    demoMotionBlend(0, 0x04100036, 0, 0, 30.0f);
    return 0xC;
}
#undef demoMotionBlend


s32 demo17Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x04100036, 0, 0x100, 10.0f);
        return 0xD;
    }
    return 0xC;
}


s32 demo17Cut0Task4Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


typedef struct demo17Cut0Task4Thread0Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread0Act14_Struct;

s32 demo17Cut0Task4Thread0Act14(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread0Act14_Struct *) demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 14;
    }
    return 15;
}


s32 demo17Cut0Task4Thread0Act15(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread0Act14_Struct *)demoGetTask(7))->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}

#define demoMotionBlend demoMotionBlend__demo17Cut0Task4Thread0Act16
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);

s32 demo17Cut0Task4Thread0Act16(s32 arg0, s32 arg1) {
    demoMotionBlend(0, 0x0348004D, 0, 0, 5.0f);
    D_801E9720 = 0;
    return 0x11;
}
#undef demoMotionBlend


s32 demo17Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E9720;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x11;

case0:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348004D, 0, 0, 6.0f);
        D_801E9720 = 1;
    }
    goto block_10;
case1:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348004E, 0, 0, 5.0f);
        D_801E9720 = 2;
    }
    goto block_10;
case2:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348004E, 0, 0x100, 10.0f);
        return 0x12;
    }
block_10:
    return 0x11;
}


s32 demo17Cut0Task4Thread0Act18Goto19(s32 arg0, s32 arg1) {
    return 19;
}


typedef struct demo17Cut0Task4Thread0Act19_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread0Act19_Struct;

s32 demo17Cut0Task4Thread0Act19(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread0Act19_Struct *) demoGetTask(7))->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}


struct demo17Cut0Task4Thread0Act20_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo17Cut0Task4Thread0Act20(s32 arg0, s32 arg1) {
    if ((((struct demo17Cut0Task4Thread0Act20_Struct *)demoGetTask(7))->unkC < 0x17) || (demoSyncDone() == 0)) {
        return 20;
    }
    return 21;
}


s32 demo17Cut0Task4Thread0Act21Goto22(s32 arg0, s32 arg1) {
    return 22;
}


s32 demo17Cut0Task4Thread0Act22Goto23(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo17Cut0Task4Thread0Act23Goto24(s32 arg0, s32 arg1) {
    return 24;
}



typedef struct demo17Cut0Task4Thread0Act24_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread0Act24_Struct;

s32 demo17Cut0Task4Thread0Act24(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread0Act24_Struct *)demoGetTask(7))->unkC < 0x1C) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}


typedef struct demo17Cut0Task4Thread0Act25_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread0Act25_Struct;

s32 demo17Cut0Task4Thread0Act25(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread0Act25_Struct *)demoGetTask(7))->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}


s32 demo17Cut0Task4Thread0Act26(s32 arg0, s32 arg1) {
    demoMotionBlend(0, 0x0348004D, 0, 0, 30.0f);
    return 0x1B;
}

#define demoMotionSet demoMotionSet__demo17Cut0Task4Thread0Act27

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo17Cut0Task4Thread0Act27(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348004D, 0, 2, 6.0f);
        D_801E9720 = 0;
        return 0x1C;
    }
    return 0x1B;
}
#undef demoMotionSet

#define demoActor29MotionDone demoActor29MotionDone__demo17Cut0Task4Thread0Act28

extern s32 demoActor29MotionDone();

s32 demo17Cut0Task4Thread0Act28(s32 arg0, s32 arg1) {
    if (D_801E9720 == 0) {
        goto case0;
    }
    if (D_801E9720 == 1) {
        goto case1;
    }
    return 0x1C;

case0:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348007A, 0, 0, 30.0f);
        D_801E9720 = 1;
    }
    goto block_end;

case1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 0x1D;
    }

block_end:
    return 0x1C;
}
#undef demoActor29MotionDone


typedef struct demo17Cut0Task4Thread0Act29_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread0Act29_Struct;

s32 demo17Cut0Task4Thread0Act29(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread0Act29_Struct *)demoGetTask(7))->unkC < 0x2C) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}

/* starting point: func_801E6D0C (file046), whose assembly is 95% the same as this function's */

typedef struct demo17Cut0Task4Thread0Act30_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread0Act30_Struct;

s32 demo17Cut0Task4Thread0Act30(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread0Act30_Struct *) demoGetTask(7))->unkC < 0x2F) || (demoSyncDone() == 0)) {
        return 0x1E;
    }
    return 0x1F;
}


s32 demo17Cut0Task4Thread0Act31Goto32(s32 arg0, s32 arg1) {
    return 32;
}


s32 demo17Cut0Task4Thread0Act32Goto33(s32 arg0, s32 arg1) {
    return 33;
}


s32 demo17Cut0Task4Thread0Act33Goto34(s32 arg0, s32 arg1) {
    return 34;
}


typedef struct demo17Cut0Task4Thread0Act34_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread0Act34_Struct;

s32 demo17Cut0Task4Thread0Act34(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread0Act34_Struct *)demoGetTask(7))->unkC < 0x34) || (demoSyncDone() == 0)) {
        return 0x22;
    }
    return 0x23;
}


typedef struct demo17Cut0Task4Thread0Act35_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread0Act35_Struct;

s32 demo17Cut0Task4Thread0Act35(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread0Act35_Struct *)demoGetTask(7))->unkC < 0x37) || (demoSyncDone() == 0)) {
        return 0x23;
    }
    return 0x24;
}


s32 demo17Cut0Task4Thread0Act36(s32 arg0, s32 arg1) {
    demoMotionBlend(0, 0x0348004D, 0, 0, 5.0f);
    return 0x25;
}


s32 demo17Cut0Task4Thread0Act37(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348004D, 0, 0, 3.0f);
        return 0x26;
    }
    return 0x25;
}

#define demoActor29MotionDone demoActor29MotionDone__demo17Cut0Task4Thread0Act38

extern s32 demoActor29MotionDone();

s32 demo17Cut0Task4Thread0Act38(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348004E, 0, 0, 5.0f);
        return 0x27;
    }
    return 0x26;
}
#undef demoActor29MotionDone


s32 demo17Cut0Task4Thread0Act39(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348004E, 0, 0x100, 7.0f);
        return 0x28;
    }
    return 0x27;
}


s32 demo17Cut0Task4Thread0Act40Goto41(s32 arg0, s32 arg1) {
    return 41;
}


typedef struct demo17Cut0Task4Thread0Act41_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread0Act41_Struct;

s32 demo17Cut0Task4Thread0Act41(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread0Act41_Struct *)demoGetTask(7))->unkC < 0x3A) || (demoSyncDone() == 0)) {
        return 0x29;
    }
    return 0x2A;
}


typedef struct demo17Cut0Task4Thread0Act42_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread0Act42_Struct;

s32 demo17Cut0Task4Thread0Act42(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread0Act42_Struct *) demoGetTask(7))->unkC < 0x5D) || (demoSyncDone() == 0)) {
        return 0x2A;
    }
    return 0x2B;
}


s32 demo17Cut0Task4Thread0Act43(s32 arg0, s32 arg1) {
    demoMotionBlend(0, 0x0348004F, 0, 0, 30.0f);
    return 0x2C;
}


s32 demo17Cut0Task4Thread0Act44(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348004F, 0, 0, 5.0f);
        return 0x2D;
    }
    return 0x2C;
}

#define demoActor29MotionDone demoActor29MotionDone__demo17Cut0Task4Thread0Act45

extern s32 demoActor29MotionDone();

s32 demo17Cut0Task4Thread0Act45(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348004E, 0, 0, 5.0f);
        return 0x2E;
    }
    return 0x2D;
}
#undef demoActor29MotionDone


s32 demo17Cut0Task4Thread0Act46(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348004E, 0, 0x100, 7.0f);
        return 0x2F;
    }
    return 0x2E;
}


s32 demo17Cut0Task4Thread0Act47Goto48(s32 arg0, s32 arg1) {
    return 48;
}

/* starting point: demo17Cut0Task4Thread1Act48 (file043), whose assembly is 95% the same as this function's */

s32 demo17Cut0Task4Thread0Act48(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x62) || (demoSyncDone() == 0)) {
        return 0x30;
    }
    return 0x31;
}


s32 demo17Cut0Task4Thread0Act49Goto50(s32 arg0, s32 arg1) {
    return 50;
}


s32 demo17Cut0Task4Thread0Act50Goto51(s32 arg0, s32 arg1) {
    return 51;
}


s32 demo17Cut0Task4Thread0Act51Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(0, 0x03480050, 0, 0, 5.0f);
        return 0x34;
    }
    return 0x33;
}


s32 demo17Cut0Task4Thread0Act52(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480050, 0, 0, 6.0f);
        return 0x35;
    }
    return 0x34;
}



s32 demo17Cut0Task4Thread0Act53(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x36;
    }
    return 0x35;
}


s32 demo17Cut0Task4Thread0Act54Hold(s32 arg0, s32 arg1) {
    return 54;
}



s32 demo17Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo17Cut0Task4Thread1Act1_Struct3 {
    u8 pad0[0x2C];
    struct demo17Cut0Task4Thread1Act1_Struct4 *unk2C;
};

struct demo17Cut0Task4Thread1Act1_Struct2 {
    u8 pad0[0x24];
    struct demo17Cut0Task4Thread1Act1_Struct3 *unk24;
};

struct demo17Cut0Task4Thread1Act1_Struct1 {
    u8 pad0[0x8];
    struct demo17Cut0Task4Thread1Act1_Struct2 *unk8;
};

struct demo17Cut0Task4Thread1Act1_Struct0 {
    u8 pad0[0x8];
    struct demo17Cut0Task4Thread1Act1_Struct1 *unk8;
};

struct demo17Cut0Task4Thread1Act1_Struct4 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};

s32 demo17Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo17Cut0Task4Thread1Act1_Struct3 *temp_v0;

    temp_v0 = ((struct demo17Cut0Task4Thread1Act1_Struct0 *) gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -8.0f;
        ((struct demo17Cut0Task4Thread1Act1_Struct0 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo17Cut0Task4Thread1Act1_Struct0 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = 151.600006f;
        ((struct demo17Cut0Task4Thread1Act1_Struct0 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0xC2D;
        demoMotionSet(1, 0x03480012, 0, 0x11, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo17Cut0Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}

#define demoMotionSet demoMotionSet__demo17Cut0Task4Thread1Act3Wait

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo17Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5572FF) != 0) {
        demoMotionSet(1, 0x03480012, 0, 0x10, 5.0f);
        return 4;
    }
    return 3;
}
#undef demoMotionSet


s32 demo17Cut0Task4Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}





s32 demo17Cut0Task4Thread1Act5Wait(s32 arg0, s32 arg1)
{
  char new_var;
  if (0 != demoTimeElapsed(0x870A50))
  {
    new_var = 1;
    func_801DAAF0[new_var].unk0->unk8->unk8->unk24->unk2C->unk4 = (-92.1999969f);
    func_801DAAF0[new_var].unk0->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    func_801DAAF0[new_var].unk0->unk8->unk8->unk24->unk2C->unkC = 122.800003f;
    func_801DAAF0[new_var].unk0->unk8->unk8->unk24->unk2C->unk12 = 0xE38;
    demoMotionSet(new_var, 0x03480066, 0, new_var, 1.0f);
    D_801E9800 = 0;
    return 6;
  }
  return 5;
}


s32 demo17Cut0Task4Thread1Act6Wait(s32 arg0, s32 arg1) {
    s32 v = D_801E9800;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 6;
c0:
    if (demoTimeElapsed(0x8ADAE0) != 0) {
        demoMotionSet(1, 0x03480066, 0, 0, 4.0f);
        D_801E9800 = 1;
    }
    goto out;
c1:
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A80029, 0, 0, 20.0f);
        D_801E9800 = 2;
    }
    goto out;
c2:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80029, 0, 0x100, 6.0f);
        D_801E9800 = 3;
    }
    goto out;
c3:
    return 7;
out:
    return 6;
}


s32 demo17Cut0Task4Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo17Cut0Task4Thread1Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo17Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    demoActor2DTalkAnim(1);
    demoMotionBlend(1, 0x02A8002A, 0, 0, 5.0f);
    return 0xA;
}

#define demoMotionSet demoMotionSet__demo17Cut0Task4Thread1Act10

extern s32 demoMotionSet(s32 a0, u32 a1, s32 a2, s32 a3, f32 a4);

s32 demo17Cut0Task4Thread1Act10(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8002A, 0, 0, 5.0f);
        D_801E9800 = 0;
        return 0xB;
    }
    return 0xA;
}
#undef demoMotionSet


s32 demo17Cut0Task4Thread1Act11(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E9800;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 0xB;

case0:
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A80029, 0, 0, 5.0f);
        D_801E9800 = 1;
    }
    goto ret0B;

case1:
    if (demoActor2DIsBlending() != 0) {
        goto ret0B;
    }
    demoActor2DTalkAnim(0);
    demoMotionSet(1, 0x02A80029, 0, 0x100, 6.0f);
    return 0xC;

ret0B:
    return 0xB;
}


typedef struct demo17Cut0Task4Thread1Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act12_Struct;

s32 demo17Cut0Task4Thread1Act12(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act12_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}


typedef struct demo17Cut0Task4Thread1Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act13_Struct;

s32 demo17Cut0Task4Thread1Act13(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act13_Struct *)demoGetTask(7))->unkC < 7) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}


s32 demo17Cut0Task4Thread1Act14(s32 arg0, s32 arg1) {
    demoActor2DTalkAnim(1);
    demoMotionBlend(1, 0x02A8002B, 0, 0, 5.0f);
    return 0xF;
}

#define demoMotionSet demoMotionSet__demo17Cut0Task4Thread1Act15

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f12);

s32 demo17Cut0Task4Thread1Act15(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8002B, 0, 0, 5.0f);
        D_801E9800 = 0;
        return 0x10;
    }
    return 0xF;
}
#undef demoMotionSet


s32 demo17Cut0Task4Thread1Act16(s32 arg0, s32 arg1) {
    if (D_801E9800 == 0) {
        goto block_0;
    }
    if (D_801E9800 == 1) {
        goto block_1;
    }
    return 0x10;
block_0:
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionBlend(1, 0x02A80029, 0, 0, 5.0f);
        D_801E9800 = 1;
    }
    goto done;
block_1:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80029, 0, 0x100, 6.0f);
        return 0x11;
    }
done:
    return 0x10;
}

#define demoSyncDone demoSyncDone__demo17Cut0Task4Thread1Act17
s32 demoSyncDone(void);

typedef struct demo17Cut0Task4Thread1Act17_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act17_Struct;

s32 demo17Cut0Task4Thread1Act17(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act17_Struct *) demoGetTask(7))->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}
#undef demoSyncDone


typedef struct demo17Cut0Task4Thread1Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act18_Struct;

s32 demo17Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act18_Struct *)demoGetTask(7))->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 0x12;
    }
    return 0x13;
}


s32 demo17Cut0Task4Thread1Act19(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A80041, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 20;
}


s32 demo17Cut0Task4Thread1Act20(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80041, 0, 0, 4.0f);
        D_801E9800 = 0;
        return 0x15;
    }
    return 0x14;
}


s32 demo17Cut0Task4Thread1Act21(s32 arg0, s32 arg1) {
    s32 v = D_801E9800;
    if (v == 0) goto l0;
    if (v == 1) goto l1;
    if (v == 2) goto l2;
    if (v == 3) goto l3;
    return 0x15;
l0:
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A80042, 0, 0, 5.0f);
        D_801E9800 = 1;
    }
    goto end;
l1:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80042, 0, 0, 4.0f);
        D_801E9800 = 2;
    }
    goto end;
l2:
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionBlend(1, 0x02A80029, 0, 0, 5.0f);
        D_801E9800 = 3;
    }
    goto end;
l3:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80029, 0, 0x100, 6.0f);
        return 0x16;
    }
end:
    return 0x15;
}

typedef struct demo17Cut0Task4Thread1Act22_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act22_Struct;

s32 demo17Cut0Task4Thread1Act22(s32 arg0, s32 arg1) {
    demo17Cut0Task4Thread1Act22_Struct *p;

    p = demoGetTask(7);
    if ((p->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}

#define demoSyncDone demoSyncDone__demo17Cut0Task4Thread1Act23

typedef struct demo17Cut0Task4Thread1Act23_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act23_Struct;

s32 demoSyncDone(void);

s32 demo17Cut0Task4Thread1Act23(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act23_Struct *)demoGetTask(7))->unkC < 0x17) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}
#undef demoSyncDone



s32 demo17Cut0Task4Thread1Act24(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8002E, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x19;
}


s32 demo17Cut0Task4Thread1Act25(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8002E, 0, 0, 5.0f);
        D_801E9800 = 0;
        return 0x1A;
    }
    return 0x19;
}


s32 demo17Cut0Task4Thread1Act26(s32 arg0, s32 arg1) {
    if (D_801E9800 == 0) {
        goto block_0;
    }
    if (D_801E9800 == 1) {
        goto block_1;
    }
    return 0x1A;
block_0:
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionBlend(1, 0x02A80029, 0, 0, 5.0f);
        D_801E9800 = 1;
    }
    goto done;
block_1:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80029, 0, 0x100, 6.0f);
        return 0x1B;
    }
done:
    return 0x1A;
}


typedef struct demo17Cut0Task4Thread1Act27_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act27_Struct;

s32 demo17Cut0Task4Thread1Act27(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act27_Struct *)demoGetTask(7))->unkC < 0x1C) || (demoSyncDone() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}


typedef struct demo17Cut0Task4Thread1Act28_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act28_Struct;

s32 demo17Cut0Task4Thread1Act28(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act28_Struct *) demoGetTask(7))->unkC < 0x1F) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}

#define demoMotionBlend demoMotionBlend__demo17Cut0Task4Thread1Act29
#define demoActor2DTalkAnim demoActor2DTalkAnim__demo17Cut0Task4Thread1Act29

extern s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern void demoActor2DTalkAnim(s32);

s32 demo17Cut0Task4Thread1Act29(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8002B, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x1E;
}
#undef demoMotionBlend
#undef demoActor2DTalkAnim

#define demoMotionSet demoMotionSet__demo17Cut0Task4Thread1Act30

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f12);

s32 demo17Cut0Task4Thread1Act30(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8002B, 0, 0, 5.0f);
        D_801E9800 = 0;
        return 0x1F;
    }
    return 0x1E;
}
#undef demoMotionSet


s32 demo17Cut0Task4Thread1Act31(s32 arg0, s32 arg1) {
    if (D_801E9800 == 0) {
        goto block_0;
    }
    if (D_801E9800 == 1) {
        goto block_1;
    }
    return 0x1F;
block_0:
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionBlend(1, 0x02A80029, 0, 0, 5.0f);
        D_801E9800 = 1;
    }
    goto done;
block_1:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80029, 0, 0x100, 6.0f);
        return 0x20;
    }
done:
    return 0x1F;
}

/* starting point: func_801E6D0C (file046), whose assembly is 95% the same as this function's */

typedef struct demo17Cut0Task4Thread1Act32_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act32_Struct;

s32 demo17Cut0Task4Thread1Act32(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act32_Struct *) demoGetTask(7))->unkC < 0x24) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}


typedef struct demo17Cut0Task4Thread1Act33_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act33_Struct;

s32 demo17Cut0Task4Thread1Act33(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act33_Struct *)demoGetTask(7))->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 0x21;
    }
    return 0x22;
}



s32 demo17Cut0Task4Thread1Act34(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8002E, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x23;
}


s32 demo17Cut0Task4Thread1Act35(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8002E, 0, 0, 5.0f);
        D_801E9800 = 0;
        return 0x24;
    }
    return 0x23;
}


s32 demo17Cut0Task4Thread1Act36(s32 arg0, s32 arg1) {
    if (D_801E9800 == 0) {
        goto block_0;
    }
    if (D_801E9800 == 1) {
        goto block_1;
    }
    return 0x24;
block_0:
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionBlend(1, 0x02A80029, 0, 0, 5.0f);
        D_801E9800 = 1;
    }
    goto done;
block_1:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80029, 0, 0x100, 6.0f);
        return 0x25;
    }
done:
    return 0x24;
}

/* starting point: func_801E6DE4 (file046), whose assembly is 95% the same as this function's */

struct demo17Cut0Task4Thread1Act37_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo17Cut0Task4Thread1Act37(s32 arg0, s32 arg1) {
    if ((((struct demo17Cut0Task4Thread1Act37_Struct *) demoGetTask(7))->unkC < 0x2C) || (demoSyncDone() == 0)) {
        return 0x25;
    }
    return 0x26;
}

/* starting point: func_801E6D0C (file046), whose assembly is 95% the same as this function's */

typedef struct demo17Cut0Task4Thread1Act38_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act38_Struct;

s32 demo17Cut0Task4Thread1Act38(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act38_Struct *) demoGetTask(7))->unkC < 0x2F) || (demoSyncDone() == 0)) {
        return 0x26;
    }
    return 0x27;
}


s32 demo17Cut0Task4Thread1Act39(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A80043, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x28;
}


s32 demo17Cut0Task4Thread1Act40(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80043, 0, 0, 6.0f);
        D_801E9800 = 0;
        return 0x29;
    }
    return 0x28;
}


s32 demo17Cut0Task4Thread1Act41(s32 arg0, s32 arg1) {
    s32 v = D_801E9800;
    if (v == 0) goto l0;
    if (v == 1) goto l1;
    if (v == 2) goto l2;
    if (v == 3) goto l3;
    return 0x29;
l0:
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A8002B, 0, 0, 5.0f);
        D_801E9800 = 1;
    }
    goto end;
l1:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8002B, 0, 0, 5.0f);
        D_801E9800 = 2;
    }
    goto end;
l2:
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionBlend(1, 0x02A80029, 0, 0, 5.0f);
        D_801E9800 = 3;
    }
    goto end;
l3:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80029, 0, 0x100, 6.0f);
        return 0x2A;
    }
end:
    return 0x29;
}


s32 demo17Cut0Task4Thread1Act42(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 0x34) || (demoSyncDone() == 0)) {
        return 0x2A;
    }
    return 0x2B;
}

/* starting point: demo17Cut0Task0Thread0Act43 (file043), whose assembly is 95% the same as this function's */

typedef struct demo17Cut0Task4Thread1Act43_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act43_Struct;

s32 demo17Cut0Task4Thread1Act43(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act43_Struct *)demoGetTask(7))->unkC < 0x37) || (demoSyncDone() == 0)) {
        return 0x2B;
    }
    return 0x2C;
}

#define demoMotionBlend demoMotionBlend__demo17Cut0Task4Thread1Act44

extern s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 demo17Cut0Task4Thread1Act44(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A80048, 0, 0, 5.0f);
    return 0x2D;
}
#undef demoMotionBlend


s32 demo17Cut0Task4Thread1Act45(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80048, 0, 0, 5.0f);
        D_801E9800 = 0;
        return 0x2E;
    }
    return 0x2D;
}



s32 demo17Cut0Task4Thread1Act46(s32 arg0, s32 arg1) {
    if (D_801E9800 == 0) {
        goto case0;
    }
    if (D_801E9800 != 1) {
        goto done;
    }
    goto case1;

case0:
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A80029, 0, 0, 5.0f);
        D_801E9800 = 1;
    }
    goto done;

case1:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80029, 0, 0x100, 10.0f);
        return 0x2F;
    }

done:
    return 0x2E;
}


typedef struct demo17Cut0Task4Thread1Act47_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act47_Struct;

s32 demo17Cut0Task4Thread1Act47(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act47_Struct *)demoGetTask(7))->unkC < 0x3A) || (demoSyncDone() == 0)) {
        return 0x2F;
    }
    return 0x30;
}

#define demoSyncDone demoSyncDone__demo17Cut0Task4Thread1Act48
s32 demoSyncDone(void);

s32 demo17Cut0Task4Thread1Act48(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x3D) || (demoSyncDone() == 0)) {
        return 0x30;
    }
    return 0x31;
}
#undef demoSyncDone



s32 demo17Cut0Task4Thread1Act49(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8002E, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x32;
}


s32 demo17Cut0Task4Thread1Act50(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8002E, 0, 0, 5.0f);
        D_801E9800 = 0;
        return 0x33;
    }
    return 0x32;
}


s32 demo17Cut0Task4Thread1Act51(s32 arg0, s32 arg1) {
    s32 v = D_801E9800;
    if (v == 0) goto l0;
    if (v == 1) goto l1;
    if (v == 2) goto l2;
    if (v == 3) goto l3;
    return 0x33;
l0:
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A8002A, 0, 0, 5.0f);
        D_801E9800 = 1;
    }
    goto end;
l1:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8002A, 0, 0, 5.0f);
        D_801E9800 = 2;
    }
    goto end;
l2:
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionBlend(1, 0x02A80029, 0, 0, 5.0f);
        D_801E9800 = 3;
    }
    goto end;
l3:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80029, 0, 0x100, 6.0f);
        return 0x34;
    }
end:
    return 0x33;
}


typedef struct demo17Cut0Task4Thread1Act52_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act52_Struct;

s32 demo17Cut0Task4Thread1Act52(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act52_Struct *) demoGetTask(7))->unkC < 0x42) || (demoSyncDone() == 0)) {
        return 0x34;
    }
    return 0x35;
}


typedef struct demo17Cut0Task4Thread1Act53_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act53_Struct;

s32 demo17Cut0Task4Thread1Act53(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act53_Struct *)demoGetTask(7))->unkC < 0x45) || (demoSyncDone() == 0)) {
        return 0x35;
    }
    return 0x36;
}

#define demoMotionBlend demoMotionBlend__demo17Cut0Task4Thread1Act54
#define demoActor2DTalkAnim demoActor2DTalkAnim__demo17Cut0Task4Thread1Act54

extern s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern void demoActor2DTalkAnim(s32);

s32 demo17Cut0Task4Thread1Act54(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A80047, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x37;
}
#undef demoMotionBlend
#undef demoActor2DTalkAnim



s32 demo17Cut0Task4Thread1Act55(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80047, 0, 0, 4.0f);
        D_801E9800 = 0;
        return 0x38;
    }
    return 0x37;
}


s32 demo17Cut0Task4Thread1Act56(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E9800;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 0x38;

case0:
    if (demoActor2DMotionDone() == 0) {
        goto ret38;
    }
    demoActor2DTalkAnim(0);
    demoMotionBlend(1, 0x02A80029, 0, 0, 5.0f);
    D_801E9800 = 1;
    goto ret38;

case1:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80029, 0, 0x100, 10.0f);
        return 0x39;
    }

ret38:
    return 0x38;
}


typedef struct demo17Cut0Task4Thread1Act57_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act57_Struct;

s32 demo17Cut0Task4Thread1Act57(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act57_Struct *)demoGetTask(7))->unkC < 0x4A) || (demoSyncDone() == 0)) {
        return 0x39;
    }
    return 0x3A;
}


typedef struct demo17Cut0Task4Thread1Act58_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act58_Struct;

s32 demo17Cut0Task4Thread1Act58(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act58_Struct *)demoGetTask(7))->unkC < 0x4D) || (demoSyncDone() == 0)) {
        return 0x3A;
    }
    return 0x3B;
}

#define demoMotionBlend demoMotionBlend__demo17Cut0Task4Thread1Act59
#define demoActor2DTalkAnim demoActor2DTalkAnim__demo17Cut0Task4Thread1Act59

s32 demoMotionBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern void demoActor2DTalkAnim(s32);

s32 demo17Cut0Task4Thread1Act59(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A80044, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x3C;
}
#undef demoMotionBlend
#undef demoActor2DTalkAnim


s32 demo17Cut0Task4Thread1Act60(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80044, 0, 0, 4.0f);
        D_801E9800 = 0;
        return 0x3D;
    }
    return 0x3C;
}


s32 demo17Cut0Task4Thread1Act61(s32 arg0, s32 arg1) {
    s32 state;
    state = D_801E9800;
    if (state != 0) {
        if (state != 1) {
            if (state != 2) return 0x3D;
            goto state2;
        }
        goto state1;
    }
    state = demoActor2DMotionDone() != 0;
state0:
    if (state) {
        D_801E9800 = 1;
        goto done;
    }
    if ((u32)D_801E9800 >= 0) goto done;
state1:
    D_801E9800 = 2;
    goto done;
state2:
    demoActor2DTalkAnim(0);
    return 0x3E;
done:
    return 0x3D;
}


typedef struct demo17Cut0Task4Thread1Act62_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act62_Struct;

s32 demo17Cut0Task4Thread1Act62(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act62_Struct *) demoGetTask(7))->unkC < 0x52) || (demoSyncDone() == 0)) {
        return 0x3E;
    }
    return 0x3F;
}

#define demoGetTask demoGetTask__demo17Cut0Task4Thread1Act63
extern void *demoGetTask(s32);


s32 demo17Cut0Task4Thread1Act63(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x55) || (demoSyncDone() == 0)) {
        return 0x3F;
    }
    return 0x40;
}
#undef demoGetTask

#define demoMotionBlend demoMotionBlend__demo17Cut0Task4Thread1Act64
#define demoActor2DTalkAnim demoActor2DTalkAnim__demo17Cut0Task4Thread1Act64

extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern void demoActor2DTalkAnim(s32);

s32 demo17Cut0Task4Thread1Act64(s32 arg0, s32 arg1) {
    demoActor2DTalkAnim(1);
    demoMotionBlend(1, 0x02A80046, 0, 0, 5.0f);
    return 0x41;
}
#undef demoMotionBlend
#undef demoActor2DTalkAnim


s32 demo17Cut0Task4Thread1Act65(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80046, 0, 0, 3.0f);
        D_801E9800 = 0;
        return 0x42;
    }
    return 0x41;
}


s32 demo17Cut0Task4Thread1Act66(s32 arg0, s32 arg1) {
    if (D_801E9800 == 0) {
        goto case0;
    }
    if (D_801E9800 == 1) {
        goto case1;
    }
    if (D_801E9800 == 2) {
        goto case2;
    }
    return 0x42;
case0:
    if (demoActor2DMotionDone() != 0) {
        D_801E9800 = 1;
    }
    goto block_9;
case1:
    demoMotionSet(1, 0x02A80045, 0, 0, 10.0f);
    D_801E9800 = 2;
    goto block_9;
case2:
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        return 0x43;
    }
block_9:
    return 0x42;
}


typedef struct demo17Cut0Task4Thread1Act67_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act67_Struct;

s32 demo17Cut0Task4Thread1Act67(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act67_Struct *)demoGetTask(7))->unkC < 0x5A) || (demoSyncDone() == 0)) {
        return 0x43;
    }
    return 0x44;
}


typedef struct demo17Cut0Task4Thread1Act68_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act68_Struct;

s32 demo17Cut0Task4Thread1Act68(s32 arg0, s32 arg1) {
    demo17Cut0Task4Thread1Act68_Struct *s;

    s = demoGetTask(7);
    if ((s->unkC < 0x5D) || (demoSyncDone() == 0)) {
        return 0x44;
    }
    return 0x45;
}

#define demoActor2DTalkAnim demoActor2DTalkAnim__demo17Cut0Task4Thread1Act69

extern void demoActor2DTalkAnim(s32);

s32 demo17Cut0Task4Thread1Act69(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A80049, 0, 0, 30.0f);
    demoActor2DTalkAnim(1);
    return 0x46;
}
#undef demoActor2DTalkAnim


s32 demo17Cut0Task4Thread1Act70(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80049, 0, 0, 5.0f);
        D_801E9800 = 0;
        return 0x47;
    }
    return 0x46;
}


s32 demo17Cut0Task4Thread1Act71(s32 arg0, s32 arg1) {
    if (D_801E9800 == 0) {
        goto case0;
    }
    if (D_801E9800 == 1) {
        goto case1;
    }
    if (D_801E9800 == 2) {
        goto case2;
    }
    return 0x47;
case0:
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A8004A, 0, 0, 5.0f);
        D_801E9800 = 1;
    }
    goto block_10;
case1:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8004A, 0, 0, 10.0f);
        D_801E9800 = 2;
    }
    goto block_10;
case2:
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        return 0x48;
    }
block_10:
    return 0x47;
}

/* starting point: func_801E3968 (file039), whose assembly is 95% the same as this function's */

typedef struct demo17Cut0Task4Thread1Act72_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act72_Struct;

s32 demo17Cut0Task4Thread1Act72(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act72_Struct *)demoGetTask(7))->unkC < 0x62) || (demoSyncDone() == 0)) {
        return 0x48;
    }
    return 0x49;
}


s32 demo17Cut0Task4Thread1Act73Goto74(s32 arg0, s32 arg1) {
    return 74;
}


s32 demo17Cut0Task4Thread1Act74Goto75(s32 arg0, s32 arg1) {
    return 75;
}


s32 demo17Cut0Task4Thread1Act75Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(1, 0x02A8004B, 0, 0, 5.0f);
        return 0x4C;
    }
    return 0x4B;
}


s32 demo17Cut0Task4Thread1Act76(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8004B, 0, 0, 6.0f);
        return 0x4D;
    }
    return 0x4C;
}



s32 demo17Cut0Task4Thread1Act77(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        return 0x4E;
    }
    return 0x4D;
}


s32 demo17Cut0Task4Thread1Act78Hold(s32 arg0, s32 arg1) {
    return 78;
}

#define D_8038C97C D_8038C97C__demo17Cut0Task6Thread0Act0Wait
extern s32 D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 demo17Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (demoTimeElapsed(0xF4240) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 0x1E, 0, 2);
        return 1;
    }
    return 0;
}
#undef D_8038C97C



s32 demo17Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}

#define D_8038C97C D_8038C97C__demo17Cut0Task6Thread0Act2Wait

extern s32 D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 demo17Cut0Task6Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 2;
    }
    if (demoTimeElapsed(0x7B98A0) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 0xF, 0, 1);
        return 3;
    }
    return 2;
}
#undef D_8038C97C



s32 demo17Cut0Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 3;
    }
    return 4;
}

#define D_8038C97C D_8038C97C__demo17Cut0Task6Thread0Act4Wait

extern void D_8038C97C(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

s32 demo17Cut0Task6Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8ADAE0) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 0xF, 0, 2);
        return 5;
    }
    return 4;
}
#undef D_8038C97C



s32 demo17Cut0Task6Thread0Act5(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 5;
    }
    D_80089354 = 0;
    return 6;
}


s32 demo17Cut0Task6Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo17Cut0Task6Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo17Cut0Task6Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo17Cut0Task6Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}

#define demoSoundPlay demoSoundPlay__demo17Cut0Task6Thread0Act10Wait

extern void demoSoundPlay(s32);

s32 demo17Cut0Task6Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0xA;
    }
    if (demoTimeElapsed(0xC3D235) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
        demoSoundPlay(0xA);
        return 0xB;
    }
    return 0xA;
}
#undef demoSoundPlay



s32 demo17Cut0Task6Thread0Act11(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 11;
    }
    return 12;
}


s32 demo17Cut0Task6Thread0Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo17Cut0Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}



s32 demo17Cut0Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E8E70);
    return 2;
}



s32 demo17Cut0Task7Thread0Act2Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3;
    }
    return 0x2;
}


typedef struct demo17Cut0Task7Thread0Act3_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo17Cut0Task7Thread0Act3_Struct;

extern demo17Cut0Task7Thread0Act3_Struct D_801E9988;

extern s32 demoSyncSet();
s32 demo17Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act3_Struct sp18;

    sp18 = D_801E9988;
    demoSyncSet(2, (void *) &sp18);
    return 4;
}



s32 demo17Cut0Task7Thread0Act4(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4;
    }
    return 0x5;
}


s32 demo17Cut0Task7Thread0Act5(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x6;
}


typedef struct demo17Cut0Task7Thread0Act6_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo17Cut0Task7Thread0Act6_Struct;

extern demo17Cut0Task7Thread0Act6_Struct D_801E99A0;

extern s32 demoSyncSet();
s32 demo17Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act6_Struct sp18;

    sp18 = D_801E99A0;
    demoSyncSet(2, (void *) &sp18);
    return 7;
}



s32 demo17Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7;
    }
    return 0x8;
}



s32 demo17Cut0Task7Thread0Act8Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E8EC0);
    demoSoundPlay(0x7B);
    return 9;
}



s32 demo17Cut0Task7Thread0Act9Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xA;
    }
    return 0x9;
}


s32 demo17Cut0Task7Thread0Act10(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xB;
}


typedef struct demo17Cut0Task7Thread0Act11_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo17Cut0Task7Thread0Act11_Struct;

extern demo17Cut0Task7Thread0Act11_Struct D_801E99B8;

extern s32 demoSyncSet();
s32 demo17Cut0Task7Thread0Act11(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act11_Struct sp18;

    sp18 = D_801E99B8;
    demoSyncSet(2, &sp18);
    return 0xC;
}



s32 demo17Cut0Task7Thread0Act12(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}


s32 demo17Cut0Task7Thread0Act13(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xE;
}


typedef struct demo17Cut0Task7Thread0Act14_Struct {
    s32 w[9];
} demo17Cut0Task7Thread0Act14_Struct;

s32 demoSyncSet(s32 arg0, demo17Cut0Task7Thread0Act14_Struct *arg1);
extern demo17Cut0Task7Thread0Act14_Struct D_801E99D0;

s32 demo17Cut0Task7Thread0Act14(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act14_Struct sp1C;

    sp1C = D_801E99D0;
    demoSyncSet(3, &sp1C);
    return 15;
}



s32 demo17Cut0Task7Thread0Act15(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xF;
    }
    return 0x10;
}



s32 demo17Cut0Task7Thread0Act16Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E8F38);
    return 17;
}



s32 demo17Cut0Task7Thread0Act17Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x12;
    }
    return 0x11;
}


s32 demo17Cut0Task7Thread0Act18(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x13;
}

#define demoSyncSet demoSyncSet__demo17Cut0Task7Thread0Act19

typedef struct demo17Cut0Task7Thread0Act19_Struct {
    s32 w[9];
} demo17Cut0Task7Thread0Act19_Struct;

s32 demoSyncSet(s32 arg0, demo17Cut0Task7Thread0Act19_Struct *arg1);
extern demo17Cut0Task7Thread0Act19_Struct D_801E99F4;

s32 demo17Cut0Task7Thread0Act19(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act19_Struct sp1C;

    sp1C = D_801E99F4;
    demoSyncSet(3, &sp1C);
    return 20;
}
#undef demoSyncSet



s32 demo17Cut0Task7Thread0Act20(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x14;
    }
    return 0x15;
}


s32 demo17Cut0Task7Thread0Act21(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x16;
}

#define demoSyncSet demoSyncSet__demo17Cut0Task7Thread0Act22

typedef struct demo17Cut0Task7Thread0Act22_Struct {
    s32 w[9];
} demo17Cut0Task7Thread0Act22_Struct;

s32 demoSyncSet(s32 arg0, demo17Cut0Task7Thread0Act22_Struct *arg1);
extern demo17Cut0Task7Thread0Act22_Struct D_801E9A18;

s32 demo17Cut0Task7Thread0Act22(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act22_Struct sp1C;

    sp1C = D_801E9A18;
    demoSyncSet(3, &sp1C);
    return 23;
}
#undef demoSyncSet



s32 demo17Cut0Task7Thread0Act23(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x17;
    }
    return 0x18;
}



s32 demo17Cut0Task7Thread0Act24Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E8F68);
    return 25;
}



s32 demo17Cut0Task7Thread0Act25Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x1A;
    }
    return 0x19;
}


s32 demo17Cut0Task7Thread0Act26(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1B;
}

#define demoSyncSet demoSyncSet__demo17Cut0Task7Thread0Act27

typedef struct demo17Cut0Task7Thread0Act27_Struct {
    s32 w[9];
} demo17Cut0Task7Thread0Act27_Struct;

s32 demoSyncSet(s32 arg0, demo17Cut0Task7Thread0Act27_Struct *arg1);
extern demo17Cut0Task7Thread0Act27_Struct D_801E9A3C;

s32 demo17Cut0Task7Thread0Act27(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act27_Struct sp1C;

    sp1C = D_801E9A3C;
    demoSyncSet(3, &sp1C);
    return 28;
}
#undef demoSyncSet



s32 demo17Cut0Task7Thread0Act28(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1C;
    }
    return 0x1D;
}


s32 demo17Cut0Task7Thread0Act29(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1E;
}


typedef struct demo17Cut0Task7Thread0Act30_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo17Cut0Task7Thread0Act30_Struct;

extern demo17Cut0Task7Thread0Act30_Struct D_801E9A60;

s32 demo17Cut0Task7Thread0Act30(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act30_Struct sp18;

    sp18 = D_801E9A60;
    demoSyncSet(2, &sp18);
    return 0x1F;
}



s32 demo17Cut0Task7Thread0Act31(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1F;
    }
    return 0x20;
}



s32 demo17Cut0Task7Thread0Act32Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E8FF4);
    return 33;
}



s32 demo17Cut0Task7Thread0Act33Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x22;
    }
    return 0x21;
}


s32 demo17Cut0Task7Thread0Act34(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x23;
}


typedef struct demo17Cut0Task7Thread0Act35_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo17Cut0Task7Thread0Act35_Struct;

extern demo17Cut0Task7Thread0Act35_Struct D_801E9A78;

s32 demo17Cut0Task7Thread0Act35(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act35_Struct sp18;

    sp18 = D_801E9A78;
    demoSyncSet(2, &sp18);
    return 0x24;
}



s32 demo17Cut0Task7Thread0Act36(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x24;
    }
    return 0x25;
}


s32 demo17Cut0Task7Thread0Act37(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x26;
}

#define demoSyncSet demoSyncSet__demo17Cut0Task7Thread0Act38

typedef struct demo17Cut0Task7Thread0Act38_Struct {
    s32 w[9];
} demo17Cut0Task7Thread0Act38_Struct;

s32 demoSyncSet(s32 arg0, demo17Cut0Task7Thread0Act38_Struct *arg1);
extern demo17Cut0Task7Thread0Act38_Struct D_801E9A90;

s32 demo17Cut0Task7Thread0Act38(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act38_Struct sp1C;

    sp1C = D_801E9A90;
    demoSyncSet(3, &sp1C);
    return 39;
}
#undef demoSyncSet



s32 demo17Cut0Task7Thread0Act39(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x27;
    }
    return 0x28;
}



s32 demo17Cut0Task7Thread0Act40Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E90A0);
    return 41;
}



s32 demo17Cut0Task7Thread0Act41Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x2A;
    }
    return 0x29;
}


s32 demo17Cut0Task7Thread0Act42(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2B;
}

#define demoSyncSet demoSyncSet__demo17Cut0Task7Thread0Act43

typedef struct demo17Cut0Task7Thread0Act43_Struct {
    s32 w[9];
} demo17Cut0Task7Thread0Act43_Struct;

s32 demoSyncSet(s32 arg0, demo17Cut0Task7Thread0Act43_Struct *arg1);
extern demo17Cut0Task7Thread0Act43_Struct D_801E9AB4;

s32 demo17Cut0Task7Thread0Act43(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act43_Struct sp1C;

    sp1C = D_801E9AB4;
    demoSyncSet(3, &sp1C);
    return 44;
}
#undef demoSyncSet



s32 demo17Cut0Task7Thread0Act44(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2C;
    }
    return 0x2D;
}


s32 demo17Cut0Task7Thread0Act45(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2E;
}

#define demoSyncSet demoSyncSet__demo17Cut0Task7Thread0Act46

typedef struct demo17Cut0Task7Thread0Act46_Struct {
    s32 w[9];
} demo17Cut0Task7Thread0Act46_Struct;

s32 demoSyncSet(s32 arg0, demo17Cut0Task7Thread0Act46_Struct *arg1);
extern demo17Cut0Task7Thread0Act46_Struct D_801E9AD8;

s32 demo17Cut0Task7Thread0Act46(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act46_Struct sp1C;

    sp1C = D_801E9AD8;
    demoSyncSet(3, &sp1C);
    return 47;
}
#undef demoSyncSet



s32 demo17Cut0Task7Thread0Act47(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2F;
    }
    return 0x30;
}



s32 demo17Cut0Task7Thread0Act48Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9150);
    return 49;
}



s32 demo17Cut0Task7Thread0Act49Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x32;
    }
    return 0x31;
}


s32 demo17Cut0Task7Thread0Act50(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x33;
}

#define demoSyncSet demoSyncSet__demo17Cut0Task7Thread0Act51

typedef struct demo17Cut0Task7Thread0Act51_Struct {
    s32 w[9];
} demo17Cut0Task7Thread0Act51_Struct;

s32 demoSyncSet(s32 arg0, demo17Cut0Task7Thread0Act51_Struct *arg1);
extern demo17Cut0Task7Thread0Act51_Struct D_801E9AFC;

s32 demo17Cut0Task7Thread0Act51(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act51_Struct sp1C;

    sp1C = D_801E9AFC;
    demoSyncSet(3, &sp1C);
    return 52;
}
#undef demoSyncSet



s32 demo17Cut0Task7Thread0Act52(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x34;
    }
    return 0x35;
}


s32 demo17Cut0Task7Thread0Act53(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x36;
}

#define demoSyncSet demoSyncSet__demo17Cut0Task7Thread0Act54

typedef struct demo17Cut0Task7Thread0Act54_Struct {
    s32 w[9];
} demo17Cut0Task7Thread0Act54_Struct;

s32 demoSyncSet(s32 arg0, demo17Cut0Task7Thread0Act54_Struct *arg1);
extern demo17Cut0Task7Thread0Act54_Struct D_801E9B20;

s32 demo17Cut0Task7Thread0Act54(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act54_Struct sp1C;

    sp1C = D_801E9B20;
    demoSyncSet(3, &sp1C);
    return 55;
}
#undef demoSyncSet



s32 demo17Cut0Task7Thread0Act55(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x37;
    }
    return 0x38;
}


s32 demo17Cut0Task7Thread0Act56(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x39;
}

#define demoSyncSet demoSyncSet__demo17Cut0Task7Thread0Act57

typedef struct demo17Cut0Task7Thread0Act57_Struct {
    s32 w[9];
} demo17Cut0Task7Thread0Act57_Struct;

s32 demoSyncSet(s32 arg0, demo17Cut0Task7Thread0Act57_Struct *arg1);
extern demo17Cut0Task7Thread0Act57_Struct D_801E9B44;

s32 demo17Cut0Task7Thread0Act57(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act57_Struct sp1C;

    sp1C = D_801E9B44;
    demoSyncSet(3, &sp1C);
    return 58;
}
#undef demoSyncSet



s32 demo17Cut0Task7Thread0Act58(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3A;
    }
    return 0x3B;
}


s32 demo17Cut0Task7Thread0Act59(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3C;
}


typedef struct demo17Cut0Task7Thread0Act60_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo17Cut0Task7Thread0Act60_Struct;

extern demo17Cut0Task7Thread0Act60_Struct D_801E9B68;

s32 demo17Cut0Task7Thread0Act60(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act60_Struct sp18;

    sp18 = D_801E9B68;
    demoSyncSet(2, &sp18);
    return 0x3D;
}



s32 demo17Cut0Task7Thread0Act61(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3D;
    }
    return 0x3E;
}



s32 demo17Cut0Task7Thread0Act62Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9248);
    return 63;
}



s32 demo17Cut0Task7Thread0Act63Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x40;
    }
    return 0x3F;
}


s32 demo17Cut0Task7Thread0Act64(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x41;
}


typedef struct demo17Cut0Task7Thread0Act65_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo17Cut0Task7Thread0Act65_Struct;

extern demo17Cut0Task7Thread0Act65_Struct D_801E9B80;

s32 demo17Cut0Task7Thread0Act65(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act65_Struct sp18;

    sp18 = D_801E9B80;
    demoSyncSet(2, &sp18);
    return 0x42;
}



s32 demo17Cut0Task7Thread0Act66(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x42;
    }
    return 0x43;
}


s32 demo17Cut0Task7Thread0Act67(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x44;
}


typedef struct demo17Cut0Task7Thread0Act68_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo17Cut0Task7Thread0Act68_Struct;

extern demo17Cut0Task7Thread0Act68_Struct D_801E9B98;

s32 demo17Cut0Task7Thread0Act68(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act68_Struct sp18;

    sp18 = D_801E9B98;
    demoSyncSet(2, &sp18);
    return 0x45;
}



s32 demo17Cut0Task7Thread0Act69(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x45;
    }
    return 0x46;
}



s32 demo17Cut0Task7Thread0Act70Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9374);
    return 71;
}



s32 demo17Cut0Task7Thread0Act71Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x48;
    }
    return 0x47;
}


s32 demo17Cut0Task7Thread0Act72(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x49;
}


typedef struct demo17Cut0Task7Thread0Act73_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo17Cut0Task7Thread0Act73_Struct;

extern demo17Cut0Task7Thread0Act73_Struct D_801E9BB0;

s32 demo17Cut0Task7Thread0Act73(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act73_Struct sp18;

    sp18 = D_801E9BB0;
    demoSyncSet(2, &sp18);
    return 0x4A;
}



s32 demo17Cut0Task7Thread0Act74(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4A;
    }
    return 0x4B;
}


s32 demo17Cut0Task7Thread0Act75(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x4C;
}


typedef struct demo17Cut0Task7Thread0Act76_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo17Cut0Task7Thread0Act76_Struct;

extern demo17Cut0Task7Thread0Act76_Struct D_801E9BC8;

s32 demo17Cut0Task7Thread0Act76(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act76_Struct sp18;

    sp18 = D_801E9BC8;
    demoSyncSet(2, &sp18);
    return 0x4D;
}



s32 demo17Cut0Task7Thread0Act77(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4D;
    }
    return 0x4E;
}



s32 demo17Cut0Task7Thread0Act78Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E93D8);
    return 79;
}



s32 demo17Cut0Task7Thread0Act79Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x50;
    }
    return 0x4F;
}


s32 demo17Cut0Task7Thread0Act80(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x51;
}


typedef struct demo17Cut0Task7Thread0Act81_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo17Cut0Task7Thread0Act81_Struct;

extern demo17Cut0Task7Thread0Act81_Struct D_801E9BE0;

s32 demo17Cut0Task7Thread0Act81(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act81_Struct sp18;

    sp18 = D_801E9BE0;
    demoSyncSet(2, &sp18);
    return 0x52;
}



s32 demo17Cut0Task7Thread0Act82(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x52;
    }
    return 0x53;
}


s32 demo17Cut0Task7Thread0Act83(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x54;
}


typedef struct demo17Cut0Task7Thread0Act84_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo17Cut0Task7Thread0Act84_Struct;

extern demo17Cut0Task7Thread0Act84_Struct D_801E9BF8;

s32 demo17Cut0Task7Thread0Act84(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act84_Struct sp18;

    sp18 = D_801E9BF8;
    demoSyncSet(2, &sp18);
    return 0x55;
}



s32 demo17Cut0Task7Thread0Act85(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x55;
    }
    return 0x56;
}



s32 demo17Cut0Task7Thread0Act86Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9438);
    return 87;
}



s32 demo17Cut0Task7Thread0Act87Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x58;
    }
    return 0x57;
}


s32 demo17Cut0Task7Thread0Act88(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x59;
}


typedef struct demo17Cut0Task7Thread0Act89_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo17Cut0Task7Thread0Act89_Struct;

extern demo17Cut0Task7Thread0Act89_Struct D_801E9C10;

s32 demo17Cut0Task7Thread0Act89(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act89_Struct sp18;

    sp18 = D_801E9C10;
    demoSyncSet(2, &sp18);
    return 0x5A;
}



s32 demo17Cut0Task7Thread0Act90(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x5A;
    }
    return 0x5B;
}


s32 demo17Cut0Task7Thread0Act91(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x5C;
}

#define demoSyncSet demoSyncSet__demo17Cut0Task7Thread0Act92

typedef struct demo17Cut0Task7Thread0Act92_Struct {
    s32 w[9];
} demo17Cut0Task7Thread0Act92_Struct;

s32 demoSyncSet(s32 arg0, demo17Cut0Task7Thread0Act92_Struct *arg1);
extern demo17Cut0Task7Thread0Act92_Struct D_801E9C28;

s32 demo17Cut0Task7Thread0Act92(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act92_Struct sp1C;

    sp1C = D_801E9C28;
    demoSyncSet(3, &sp1C);
    return 93;
}
#undef demoSyncSet



s32 demo17Cut0Task7Thread0Act93(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x5D;
    }
    return 0x5E;
}



s32 demo17Cut0Task7Thread0Act94Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E94D4);
    return 95;
}



s32 demo17Cut0Task7Thread0Act95Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x60;
    }
    return 0x5F;
}


s32 demo17Cut0Task7Thread0Act96(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x61;
}

#define demoSyncSet demoSyncSet__demo17Cut0Task7Thread0Act97

typedef struct demo17Cut0Task7Thread0Act97_Struct {
    s32 w[9];
} demo17Cut0Task7Thread0Act97_Struct;

s32 demoSyncSet(s32 arg0, demo17Cut0Task7Thread0Act97_Struct *arg1);
extern demo17Cut0Task7Thread0Act97_Struct D_801E9C4C;

s32 demo17Cut0Task7Thread0Act97(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act97_Struct sp1C;

    sp1C = D_801E9C4C;
    demoSyncSet(3, &sp1C);
    return 98;
}
#undef demoSyncSet



s32 demo17Cut0Task7Thread0Act98(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x62;
    }
    return 0x63;
}


s32 demo17Cut0Task7Thread0Act99(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x64;
}


s32 demo17Cut0Task7Thread0Act100Goto101(s32 arg0, s32 arg1) {
    return 101;
}


s32 demo17Cut0Task7Thread0Act101Hold(s32 arg0, s32 arg1) {
    return 101;
}

