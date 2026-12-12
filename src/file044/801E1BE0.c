#include "common.h"

extern f32 D_801ECEF4;
extern f32 D_801ECEF8;
extern f32 D_801ECFF8;
extern f32 D_801EDD5C;
extern f32 D_801EDD60;
extern f32 demoArcGetHeight(u32);
extern f64 func_80034C24(u64);
extern s16 D_80089354;
extern s32 gDemoObj;
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;
extern s32 D_801EC9D4;
extern s32 D_801EC9D8;
extern s32 D_801ECB50;
extern s32 D_801ECB54;
extern s32 D_801ECB90;
extern s32 D_801ECB94;
extern s32 D_801ECD58;
extern s32 D_801ECD5C;
extern s32 D_801ECD60;
extern s32 D_801ECEE4;
extern s32 D_801ECEE8;
extern s32 D_801ECEEC;
extern s32 D_801ECEF0;
extern s32 D_801ECFF0;
extern s32 D_801ED0F8;
extern s32 D_801ED0FC;
extern s32 D_801ED100;
extern s32 D_801EDEF0;
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 gDemoMeshObj;
extern s32 D_8038DF98;
extern s32 demoTimerElapsed(s32, s32, s32);
extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern s32 demoFrameTimerGet(s32, s32);
extern s32 demoSyncClear();
extern s32 demoSyncDone();
extern s32 demoAllocKindFile0(s32, void *);
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern void demoActorsStart(void);
extern void demoRoomLightsClear(void);
extern void demoLightFadeStart(s32);
extern s32 demoLightFade(s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 demoActor29IsBlending();
extern s32 demoActor29MotionDone(void);
extern void demoActor2DSetChild(s32);
extern void demoActor2DSetChildVisible(s32);
extern s32 demoActor2DIsBlending(void);
extern s32 demoActor2DMotionDone(void);
extern s32 demo02Actor2F148IsBlending(void);
extern s32 demo02Actor2F148IsMotionEnded(void);
extern void demo02Actor2F148SetUseKind2F(s32);
extern s32 demo02Actor2F148IsFadeDone(void);
extern s32 demo18AmbientPulse();
extern s32 demo18MeshPart2AlphaPulse();
extern s32 demoTalkUpdate(void);
extern s32 func_8038D850;
extern u64 demoTimerGetMicros(s32, s32);
extern u8 gModelSetupDlTexEdge[];
extern u8 D_801BBD54;
extern u8 gDemoTexCutoutDl[];
extern u8 gDemoBillboard32Dl[];
extern u8 gDemoGlowXluDl[];
extern u8 gDemoTexDecalXluDl[];
extern u8 gDemoTask4Obj[];
extern u8 gDemoActor2DDesc[];
extern u8 gDemoActor2DMotionSetReq[];
extern u8 gDemoActor2DMotionBlendReq[];
extern u8 gDemo02Actor2F148Desc[];
extern u8 gDemo02Actor2F148MotionSetReq[];
extern u8 gDemo02Actor2F148MotionBlendReq[];
extern u8 gDemoTask4KindFiles[];
extern u8 D_801EC020[];
extern u8 gDemo18Cut0Task7Thread0Act8Text[];
extern u8 D_801EC210[];
extern u8 D_801EC42C[];
extern u8 gDemo18Cut0Task7Thread0Act32Text[];
extern u8 gDemo18Cut0Task7Thread0Act44Text[];
extern u8 gDemo18Cut0Task7Thread0Act54Text[];
extern u8 D_801EC6B4[];
extern u8 D_801ECAD8[];
extern u8 D_801ECAF8[];
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 D_8038DF94[];
extern u8 func_801D9F00[];
extern u8 func_801DAAF0[];
extern u8 func_801DAC30[];
extern u8 func_8038D830[];
extern u8 func_8038DD54[];
extern void *demoGetTask();
extern s32 D_801CCF48(s32, void *);
extern void D_8038BA70(void);
extern void D_8038BD50(f32, f32, f32);
extern void D_8038BD88(f32, f32, f32);
extern void D_8038C158(void);
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void kindGetSegAddr(s32, s32, s32, s32);
extern s32 demoCopyTask(s32, void *);
extern void demoTimerStart(s32, s32);
extern void demoTimerStop(s32, s32);
extern void demoFrameTimerStart(s32, s32);                       /* extern */
extern void demoFrameTimerStop(s32, s32);
extern s32 demoLoadKindFiles(s32, void *);
extern void demo18Sprite733ACreate(f32, f32, f32, f32, f32, f32, f32, s32);
extern s32 demo18Sprite733BCreate(f32, f32, f32, f32, f32, f32, f32, u16);
extern void demo18Model883RandReset(void);
extern void demo18Model883Spawn(f32, f32, f32, f32, f32, f32, f32, s32);
extern void demo18Sprite882RandReset(void);
extern void demo18Sprite882Spawn(f32, f32, f32, f32);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBindBlend(s32, s32);
extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);
extern void demo02Actor2F148SetBob(s32);
extern void demoMeshCountTex(void);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetAt(f32, f32, f32);
extern void demoCamSetFov(f32);
extern void demoCamSetNear(f32);
extern void demoCamShakeStart(s32, s32);
extern void demoTalkStart(f32 arg0, void *arg1);
extern void demoSoundPlay(s32 arg0);
extern void demoSoundMoveStart(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
extern void demoSoundMoveUpdate(void);

/* Readonly diagnostics, formerly D_801EDB20.s. */
const u8 D_801EDB20[0xC] =
    "%f,%f,%f)\n\000";

s32 demo18Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0x1E8480) != 0) {
        D_8038C158();
        return 1;
    }
    demoCamSetFov(33.2999992f);
    demoCamSetEye(57.5f, 9.89999962f, -32.7f);
    D_8038BD88(48.0f, 15.3000002f, -48.0f);
    return 0;
}



s32 demo18Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.0f, 48.0f, 6.7, -106.0f, 48.0f, 2.1f, -106.0f, 48.0f,
                   14.9f, -48.0f, 48.0f, 14.9f, -48.0f, 33.3f, 33.3f) != 0) {
        return 2;
    }
    return 1;
}


s32 demo18Cut0Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3D0900) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(62.7000008f, 12.1000004f, -53.3f);
        D_8038BD88(49.7000008f, 14.8999996f, -45.7f);
        return 3;
    }
    return 2;
}


s32 demo18Cut0Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(16.2999992f, 11.6999998f, -17.5f);
        D_8038BD88((-0.200000003f), 13.3000002f, 0.4f);
        return 4;
    }
    return 3;
}


s32 demo18Cut0Task0Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo18Cut0Task0Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}



struct demo18Cut0Task0Thread0Act6_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo18Cut0Task0Thread0Act6(s32 arg0, s32 arg1) {
    if ((((struct demo18Cut0Task0Thread0Act6_Struct *)demoGetTask(7))->unkC < 7) || (demoSyncDone() == 0)) {
        return 6;
    }
    return 7;
}


s32 demo18Cut0Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye(-16.5f, 20.6000004f, 16.5f);
    D_8038BD88(0.699999988f, 14.1999998f, -0.9f);
    return 8;
}

/* starting point: func_801E7414 (file046), whose assembly is 95% the same as this function's */

struct demo18Cut0Task0Thread0Act8_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo18Cut0Task0Thread0Act8(s32 arg0, s32 arg1) {
    if ((((struct demo18Cut0Task0Thread0Act8_Struct *)demoGetTask(7))->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 9;
}


s32 demo18Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 0xF) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 0xA;
}


s32 demo18Cut0Task0Thread0Act10Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye(0.600000024f, (-2.5999999f), -13.0f);
    D_8038BD88(4.80000019f, 19.7000008f, 6.8f);
    return 0xB;
}


typedef struct demo18Cut0Task0Thread0Act11_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task0Thread0Act11_Struct;

s32 demo18Cut0Task0Thread0Act11(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task0Thread0Act11_Struct *) demoGetTask(7))->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0xB;
    }
    return 0xC;
}


s32 demo18Cut0Task0Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo18Cut0Task0Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}



s32 demo18Cut0Task0Thread0Act14(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(4))[0xF] >= 0x26) {
        return 0xF;
    }
    return 0xE;
}



s32 demo18Cut0Task0Thread0Act15CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA1220) != 0) {
        D_8038C158();
        return 0x10;
    }
    return 0xF;
}


s32 demo18Cut0Task0Thread0Act16Camera(s32 arg0, s32 arg1) {
    f32 a = 47.5999985f;
    f32 b = (-47.9000015f);
    f32 c = 33.2999992f;
    if (D_8038C17C(0.0f, 1.5f, -5.7f, 10.8f, (-24.7999992f), 36.2000008f, 14.1000004f, -43.0f, a, 15.0f, b, a, 16.2999992f, b, c, c) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(36.7000008f, 11.1999998f, -88.1f);
        D_8038BD88(57.4000015f, 11.1999998f, -51.1f);
        return 0x11;
    }
    return 0x10;
}


s32 demo18Cut0Task0Thread0Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo18Cut0Task0Thread0Act18CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3F79FF) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(100.099998f, 31.1000004f, -85.5f);
        D_8038BD88(120.300003f, 30.7999992f, -78.3f);
        demoCamShakeStart(2, 0);
        return 0x13;
    }
    return 0x12;
}


s32 demo18Cut0Task0Thread0Act19CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x629260) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye((-128.899994f), 1.70000005f, -3.9f);
        D_8038BD88((-149.199997f), 2.9000001f, -3.9f);
        return 0x14;
    }
    return 0x13;
}



s32 demo18Cut0Task0Thread0Act20CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6F3C8F) != 0) {
        D_8038C158();
        return 0x15;
    }
    return 0x14;
}


s32 demo18Cut0Task0Thread0Act21Camera(s32 arg0, s32 arg1) {
    f32 a = (-3.9000001f);
    f32 b = (-128.899994f);
    f32 c = (-149.199997f);
    f32 d = 33.2999992f;
    if (D_8038C17C(0.0f, 1.65999985f, b, 1.7f,
            a, b, 12.8999996f, a, c, 2.9000001f,
            a, c, 14.1000004f, a, d, d) != 0) {
        return 0x16;
    }
    return 0x15;
}


s32 demo18Cut0Task0Thread0Act22Goto23(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo18Cut0Task0Thread0Act23Goto24(s32 arg0, s32 arg1) {
    return 24;
}

#define demoSyncDone demoSyncDone__demo18Cut0Task0Thread0Act24
s32 demoSyncDone(void);

typedef struct demo18Cut0Task0Thread0Act24_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo18Cut0Task0Thread0Act24_Struct;

s32 demo18Cut0Task0Thread0Act24(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task0Thread0Act24_Struct *) demoGetTask(7))->unkC < 0x2B) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}
#undef demoSyncDone


s32 demo18Cut0Task0Thread0Act25Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-4.9000001f), 14.8000002f, -16.2f);
    D_8038BD88(0.200000003f, 13.3000002f, -0.7f);
    return 0x1A;
}


typedef struct demo18Cut0Task0Thread0Act26_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task0Thread0Act26_Struct;

s32 demo18Cut0Task0Thread0Act26(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task0Thread0Act26_Struct *) demoGetTask(7))->unkC < 0x30) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}


s32 demo18Cut0Task0Thread0Act27Goto28(s32 arg0, s32 arg1) {
    return 28;
}


s32 demo18Cut0Task0Thread0Act28Goto29(s32 arg0, s32 arg1) {
    return 29;
}



s32 demo18Cut0Task0Thread0Act29CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA1220) != 0) {
        D_8038C158();
        return 0x1E;
    }
    return 0x1D;
}


s32 demo18Cut0Task0Thread0Act30Camera(s32 arg0, s32 arg1) {
    f32 temp = 33.2999992f;
    if (D_8038C17C(0.0f, 0.990000069f, -17.7f, 15.8f,
        (-17.8999996f), 47.5999985f, 14.3999996f, -15.0f,
        (-18.3999996f), 12.8000002f, 0.5f, 61.5999985f,
        13.3000002f, 0.699999988f, temp, temp) != 0) {
        return 0x1F;
    }
    return 0x1E;
}


s32 demo18Cut0Task0Thread0Act31CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x192D50) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(100.099998f, 31.1000004f, -85.5f);
        D_8038BD88(120.300003f, 30.7999992f, -78.3f);
        return 0x20;
    }
    return 0x1F;
}


s32 demo18Cut0Task0Thread0Act32Goto33(s32 arg0, s32 arg1) {
    return 33;
}


s32 demo18Cut0Task0Thread0Act33Goto34(s32 arg0, s32 arg1) {
    return 34;
}


s32 demo18Cut0Task0Thread0Act34Goto35(s32 arg0, s32 arg1) {
    return 35;
}


s32 demo18Cut0Task0Thread0Act35Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye(42.0999985f, 7.9000001f, 35.4f);
    D_8038BD88(53.2999992f, 7.5f, 3.5f);
    return 0x24;
}


typedef struct demo18Cut0Task0Thread0Act36_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo18Cut0Task0Thread0Act36_Struct;

s32 demo18Cut0Task0Thread0Act36(s32 arg0, s32 arg1) {
    if (((demo18Cut0Task0Thread0Act36_Struct *)demoGetTask(7))->unkC < 0x39 || demoSyncDone() == 0) {
        return 0x24;
    }
    return 0x25;
}


struct demo18Cut0Task0Thread0Act37_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo18Cut0Task0Thread0Act37(s32 arg0, s32 arg1) {
    if ((((struct demo18Cut0Task0Thread0Act37_Struct *) demoGetTask(7))->unkC < 0x3C) || (demoSyncDone() == 0)) {
        return 0x25;
    }
    return 0x26;
}


s32 demo18Cut0Task0Thread0Act38Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye(106.5f, 8.10000038f, -3.1f);
    D_8038BD88(54.0999985f, 5.0f, 6.1f);
    return 0x27;
}


struct demo18Cut0Task0Thread0Act39_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo18Cut0Task0Thread0Act39(s32 arg0, s32 arg1) {
    if ((((struct demo18Cut0Task0Thread0Act39_Struct *)demoGetTask(7))->unkC < 0x3F) || (demoSyncDone() == 0)) {
        return 0x27;
    }
    return 0x28;
}


s32 demo18Cut0Task0Thread0Act40Goto41(s32 arg0, s32 arg1) {
    return 41;
}


s32 demo18Cut0Task0Thread0Act41Goto42(s32 arg0, s32 arg1) {
    return 42;
}


s32 demo18Cut0Task0Thread0Act42CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(80.5999985f, 8.10000038f, -3.0f);
        D_8038BD88(92.3000031f, 6.69999981f, 6.9f);
        return 0x2B;
    }
    return 0x2A;
}

#define D_8038C158 D_8038C158__demo18Cut0Task0Thread0Act43CameraWait

extern void D_8038C158();

s32 demo18Cut0Task0Thread0Act43CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF1B30) != 0) {
        D_8038C158();
        return 0x2C;
    }
    return 0x2B;
}
#undef D_8038C158



s32 demo18Cut0Task0Thread0Act44Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 0.15999997f, 93.7f, 8.6f, -4.8f, 63.0f, 11.1f, -1.0f,
                   46.0f, 12.6f, 1.1f, 46.0f, 12.6f, 1.1f, 33.3f, 33.3f) != 0) {
        return 0x2D;
    }
    return 0x2C;
}



s32 demo18Cut0Task0Thread0Act45CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x118C2F) != 0) {
        D_8038C158();
        return 0x2E;
    }
    return 0x2D;
}


s32 demo18Cut0Task0Thread0Act46Camera(s32 arg0, s32 arg1) {
    f32 k = 33.2999992f;
    if (D_8038C17C(0.0f, 0.830000043f, 63.0f, 11.1f, -1.0f, (-86.8000031f), 17.5f, 23.7000008f, 46.0f, 12.6000004f, 1.10000002f, (-132.5f), 21.7000008f, 29.1000004f, k, k) != 0) {
        return 0x2F;
    }
    return 0x2E;
}


s32 demo18Cut0Task0Thread0Act47CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E3660) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye((-113.300003f), 47.5999985f, 34.5f);
        D_8038BD88((-131.899994f), 20.7000008f, 28.7f);
        return 0x30;
    }
    return 0x2F;
}


typedef struct demo18Cut0Task0Thread0Act48Camera_Struct {
    u8 pad[0x24];
    s32 unk24;
} demo18Cut0Task0Thread0Act48Camera_Struct;
s32 demo18Cut0Task0Thread0Act48Camera(s32 arg0, s32 arg1) {
    demo18Cut0Task0Thread0Act48Camera_Struct *obj;

    obj = (demo18Cut0Task0Thread0Act48Camera_Struct *) demoGetTask(4);
    if (obj->unk24 >= 0x33) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(113.900002f, 9.39999962f, -67.7f);
        D_8038BD88(-130.0f, 3.29999995f, 24.7f);
        return 0x31;
    }
    return 0x30;
}


typedef struct demo18Cut0Task0Thread0Act49Camera_Struct {
    u8 pad[0x3C];
    s32 unk3C;
} demo18Cut0Task0Thread0Act49Camera_Struct;

s32 demo18Cut0Task0Thread0Act49Camera(s32 arg0, s32 arg1) {
    if (((demo18Cut0Task0Thread0Act49Camera_Struct *) demoGetTask(4))->unk3C >= 0x42) {
        D_8038C158();
        return 0x32;
    } else {
        return 0x31;
    }
}


s32 demo18Cut0Task0Thread0Act50Camera(s32 arg0, s32 arg1) {
    f32 a = 96.0999985f;
    f32 d;

    d = 33.3f;
    if (D_8038C17C(0.0f, 0.659999847f, 71.3f, 12.1f, (-18.7999992f), 83.0999985f, 12.3000002f, (-4.9000001f), a, 12.5f, 10.5f, a, 12.5f, 10.5f, d, d) != 0) {
        return 0x33;
    }
    return 0x32;
}


s32 demo18Cut0Task0Thread0Act51Hold(s32 arg0, s32 arg1) {
    return 51;
}



s32 demo18Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}



s32 demo18AmbientPulse(void)
{
    f32 t;
    s32 v;
    s32 n;
    s32 green;

    if (D_801EC9D4 != 0) {
        v = D_801EC9D8;
    } else {
        v = 0x1D - D_801EC9D8;
    }
    t = (f32)v / 30.0f;
    green = (u32)(215.0f * t + 40.0f) & 0xFF;
    demoLightSetAmbient((u32)(87.0f * t + 40.0f) & 0xFF,
                  green, (u8)green);
    n = (D_801EC9D8 = D_801EC9D8 + 1);
    if (n >= 0x1E) {
        if (D_801EC9D4 != 0) {
            D_801EC9D4 = 0;
        } else {
            D_801EC9D4 = 1;
        }
    }
    D_801EC9D8 = n % 30;
}



s32 demo18Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(3);
    demoLightSetColor(0, 0xB3, 0xB3, 0xB3);
    demoLightSetDir(0, -0x40, -0x40, 0x1A);
    demoLightSetColor(1, 0xB3, 0xB3, 0xB3);
    demoLightSetDir(1, 0x40, 0x40, -0x1A);
    demoLightSetColor(2, 0, 0, 0);
    demoLightSetDir(2, 0x20, 0x40, -0x20);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    D_801EC9D4 = 1;
    D_801EC9D8 = 0;
    return 2;
}

#define demo18AmbientPulse demo18AmbientPulse__demo18Cut0Task1Thread0Act2
extern s32 demo18AmbientPulse();

s32 demo18Cut0Task1Thread0Act2(s32 arg0, s32 arg1) {
    demo18AmbientPulse();
    return 0x3;
}
#undef demo18AmbientPulse

#define demo18AmbientPulse demo18AmbientPulse__demo18Cut0Task1Thread0Act3
extern s32 demo18AmbientPulse();

s32 demo18Cut0Task1Thread0Act3(s32 arg0, s32 arg1) {
    demo18AmbientPulse();
    return 0x4;
}
#undef demo18AmbientPulse

#define demo18AmbientPulse demo18AmbientPulse__demo18Cut0Task1Thread0Act4
extern s32 demo18AmbientPulse();

s32 demo18Cut0Task1Thread0Act4(s32 arg0, s32 arg1) {
    demo18AmbientPulse();
    return 0x5;
}
#undef demo18AmbientPulse

#define demo18AmbientPulse demo18AmbientPulse__demo18Cut0Task1Thread0Act5
extern s32 demo18AmbientPulse();

s32 demo18Cut0Task1Thread0Act5(s32 arg0, s32 arg1) {
    demo18AmbientPulse();
    return 0x6;
}
#undef demo18AmbientPulse

#define demo18AmbientPulse demo18AmbientPulse__demo18Cut0Task1Thread0Act6
extern s32 demo18AmbientPulse();

s32 demo18Cut0Task1Thread0Act6(s32 arg0, s32 arg1) {
    demo18AmbientPulse();
    return 0x7;
}
#undef demo18AmbientPulse

#define demo18AmbientPulse demo18AmbientPulse__demo18Cut0Task1Thread0Act7
extern s32 demo18AmbientPulse();

s32 demo18Cut0Task1Thread0Act7(s32 arg0, s32 arg1) {
    demo18AmbientPulse();
    return 0x8;
}
#undef demo18AmbientPulse

#define demo18AmbientPulse demo18AmbientPulse__demo18Cut0Task1Thread0Act8
extern s32 demo18AmbientPulse();

s32 demo18Cut0Task1Thread0Act8(s32 arg0, s32 arg1) {
    demo18AmbientPulse();
    return 0x9;
}
#undef demo18AmbientPulse

#define demo18AmbientPulse demo18AmbientPulse__demo18Cut0Task1Thread0Act9
extern s32 demo18AmbientPulse();

s32 demo18Cut0Task1Thread0Act9(s32 arg0, s32 arg1) {
    demo18AmbientPulse();
    return 0xA;
}
#undef demo18AmbientPulse

#define demo18AmbientPulse demo18AmbientPulse__demo18Cut0Task1Thread0Act10
extern s32 demo18AmbientPulse();

s32 demo18Cut0Task1Thread0Act10(s32 arg0, s32 arg1) {
    demo18AmbientPulse();
    return 0xB;
}
#undef demo18AmbientPulse

#define demo18AmbientPulse demo18AmbientPulse__demo18Cut0Task1Thread0Act11
extern s32 demo18AmbientPulse();

s32 demo18Cut0Task1Thread0Act11(s32 arg0, s32 arg1) {
    demo18AmbientPulse();
    return 0xC;
}
#undef demo18AmbientPulse

#define demo18AmbientPulse demo18AmbientPulse__demo18Cut0Task1Thread0Act12
extern s32 demo18AmbientPulse();

s32 demo18Cut0Task1Thread0Act12(s32 arg0, s32 arg1) {
    demo18AmbientPulse();
    return 0xD;
}
#undef demo18AmbientPulse

#define demo18AmbientPulse demo18AmbientPulse__demo18Cut0Task1Thread0Act13
extern s32 demo18AmbientPulse();

s32 demo18Cut0Task1Thread0Act13(s32 arg0, s32 arg1) {
    demo18AmbientPulse();
    return 0xD;
}
#undef demo18AmbientPulse


typedef struct demo18Cut0Task1Thread1Act0_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task1Thread1Act0_Struct;

s32 demo18Cut0Task1Thread1Act0(s32 arg0, s32 arg1) {
    if (((demo18Cut0Task1Thread1Act0_Struct *)demoGetTask(1))->unkC >= 2) {
        return 1;
    }
    return 0;
}


s32 demo18Cut0Task1Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo18Cut0Task1Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo18Cut0Task1Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task1Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo18Cut0Task1Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo18Cut0Task1Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo18Cut0Task1Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo18Cut0Task1Thread1Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo18Cut0Task1Thread1Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task1Thread1Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo18Cut0Task1Thread1Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo18Cut0Task1Thread1Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo18Cut0Task1Thread1Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}


typedef struct demo18Cut0Task1Thread2Act0_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task1Thread2Act0_Struct;

s32 demo18Cut0Task1Thread2Act0(s32 arg0, s32 arg1) {
    if (((demo18Cut0Task1Thread2Act0_Struct *)demoGetTask(1))->unkC >= 2) {
        return 1;
    }
    return 0;
}



s32 demo18Cut0Task1Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        demoLightFadeStart(2);
        return 2;
    }
    return 1;
}



s32 demo18Cut0Task1Thread2Act2(s32 arg0, s32 arg1) {
    if (demoLightFade(2, 2, 3.0f, 127.0f, 255.0f, 255.0f, 0.0f, 0.0f, 0.0f, 32.0f, 64.0f, -32.0f, 32.0f, 64.0f, -32.0f) != 0) {
        return 3;
    }
    return 2;
}


s32 demo18Cut0Task1Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task1Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo18Cut0Task1Thread2Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo18Cut0Task1Thread2Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo18Cut0Task1Thread2Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo18Cut0Task1Thread2Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo18Cut0Task1Thread2Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task1Thread2Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo18Cut0Task1Thread2Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo18Cut0Task1Thread2Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo18Cut0Task1Thread2Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo18Cut0Task1Thread2Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}



s32 demo18Cut0Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x463, func_8038DD54 + 0x14);
    return 1;
}


struct demo18Cut0Task2Thread0Act1_StructR {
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

struct demo18Cut0Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo18Cut0Task2Thread0Act1_StructR *unk2C;
};

struct demo18Cut0Task2Thread0Act1_StructP {
    struct demo18Cut0Task2Thread0Act1_StructQ *unk0;
};

extern struct demo18Cut0Task2Thread0Act1_StructP *func_8038D854;

s32 demo18Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D850, func_8038D830);
    gobjCollectDobjs(func_8038D850);
    objSetDobjKindModel(func_8038D850, 0, 0x463, 0);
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


s32 demo18Cut0Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo18Cut0Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task2Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo18Cut0Task2Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo18Cut0Task2Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo18Cut0Task2Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo18Cut0Task2Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo18Cut0Task2Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task2Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo18Cut0Task2Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo18Cut0Task2Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo18Cut0Task2Thread0Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}

#define demoLoadKindFiles demoLoadKindFiles__demo18Cut0Task3Thread0Act0

extern s32 demoLoadKindFiles(s32, void *);

typedef struct demo18Cut0Task3Thread0Act0_Struct {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad1[0x8];
    s32 unk10;
    u8 pad2[0x8];
    s32 unk1C;
} demo18Cut0Task3Thread0Act0_Struct;

extern demo18Cut0Task3Thread0Act0_Struct gDemoMeshTexSlots;

s32 demo18Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x464, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x465, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x373, D_8038DDC0);
    D_8038BA70();
    gDemoMeshTexSlots.unk4 = 0x800;
    if (demoAllocKindFile0(0x375, &gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    gDemoMeshTexSlots.unk10 = 0x800;
    if (demoAllocKindFile0(0x378, (u8 *) &gDemoMeshTexSlots + 0xC) != 0) {
        demoMeshCountTex();
    }
    gDemoMeshTexSlots.unk1C = 0x200;
    if (demoAllocKindFile0(0x372, (u8 *) &gDemoMeshTexSlots + 0x18) != 0) {
        demoMeshCountTex();
    }
    D_8038DF98 = 0xE000;
    if (demoAllocKindFile0(0x2DD, D_8038DF94) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
#undef demoLoadKindFiles

#define demo18Cut0Task0Thread0Act6_Struct demo18Cut0Task0Thread0Act6_Struct__demo18Cut0Task3Thread0Act1
struct demo18Cut0Task0Thread0Act6_Struct {
    u8 pad0[0xC];
    s32 unkC;
};
struct demo18Cut0Task3Thread7Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
};
struct demo18Cut0Task3Thread7Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread7Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread7Act5_Obj {
    u8 pad0[0x10];
    u8 *unk10;
    u8 pad14[0x8];
    struct demo18Cut0Task3Thread7Act5_Mid *unk1C;
};


#define A (func_8038D830 + 0x5C)
#define B (func_8038D830 + 0x6C)
#define Q gDemoMeshObj
extern struct demo18Cut0Task3Thread7Act5_Obj *gDemoMeshDobjs;
struct demo18Cut0Task3Thread0Act1_Leaf {
    s16 unk0;
    u8 pad2[2];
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
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct demo18Cut0Task3Thread0Act1_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30-0x23];
    struct demo18Cut0Task3Thread0Act1_Leaf *l;
};
struct demo18Cut0Task3Thread0Act1_Obj {
    struct demo18Cut0Task3Thread0Act1_Mid *m0, *m4, *m8, *mC, *m10, *m14, *m18, *m1C, *m20, *m24;
};
#define R ((struct demo18Cut0Task3Thread0Act1_Obj *)gDemoMeshDobjs)
s32 demo18Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 var_s0;
    s32 ta2;
    u8 *temp_s1;

    temp_s1 = A;
    if (((struct demo18Cut0Task0Thread0Act6_Struct *)demoGetTask(2))->unkC < 2) {
        return 1;
    }
    dobjCreate(Q, temp_s1);
    dobjCreate(Q, B);
    dobjCreate(Q, D_801ECAD8);
    dobjCreate(Q, D_801ECAF8);
    var_s0 = 0;
    do {
        dobjCreate(Q, temp_s1);
        var_s0 += 1;
    } while (var_s0 < 3);
    var_s0 = 0;
    do {
        dobjCreate(Q, B);
        var_s0 += 1;
    } while (var_s0 != 3);
    gobjCollectDobjs(Q);
    objSetDobjKindModel(Q, 0, 0x463, 2);
    objSetDobjKindModel(Q, 1, 0x463, 3);
    objSetDobjKindModel(Q, 2, 0x463, 4);
    objSetDobjKindModel(Q, 3, 0x463, 5);
    objSetDobjKindModel(Q, 4, 0x464, 0);
    objSetDobjKindModel(Q, 5, 0x464, 1);
    objSetDobjKindModel(Q, 6, 0x464, 2);
    R->m1C->l->unk30 = 0;
    R->m1C->l->unk28 = 0;
    R->m1C->l->unk0 = 0;
    R->m1C->l->unk2C = 0;
    kindGetSegAddr(Q, (s32)R->m1C->l + 0x40, 0x375, 0); goto La; La:
    R->m20->l->unk30 = 0;
    R->m20->l->unk28 = 0;
    R->m20->l->unk0 = 0;
    R->m20->l->unk2C = 0;
    kindGetSegAddr(Q, (s32)R->m20->l + 0x40, 0x378, 0); goto Lb; Lb:
    objSetDobjKindModel(Q, 9, 0x465, 0); goto Lc; Lc:
    R->m0->l->unk4 = 0.0f;
    R->m0->l->unk8 = 0.0f;
    R->m0->l->unkC = 0.0f;
    R->m0->l->unk12 = 0;
    R->m0->l->unk30 = (s32)gDemoTexCutoutDl | 0x40000000;
    R->m0->l->unk24 = 0x100;
    R->m0->l->unk48 = 0xFF;
    R->m0->l->unk49 = 0xFF;
    R->m0->l->unk4A = 0xFF;
    R->m0->l->unk4B = 0xFF;
    R->m0->l->unk18 = 1.0f;
    R->m0->l->unk1C = 1.0f;
    R->m0->l->unk20 = 1.0f;
    R->m4->l->unk4 = 0.0f;
    R->m4->l->unk8 = 0.0f;
    ta2 = (s32)gDemoGlowXluDl | 0x40000000;
    R->m4->l->unkC = 0.0f;
    R->m4->l->unk12 = 0;
    R->m4->l->unk30 = ta2;
    R->m4->l->unk24 = 0x300;
    R->m4->l->unk48 = 0;
    R->m4->l->unk49 = 0xFF;
    R->m4->l->unk4A = 0xFF;
    R->m4->l->unk4B = 0xFF;
    R->m4->l->unk4C = 0xFF;
    R->m4->l->unk4D = 0xFF;
    R->m4->l->unk4E = 0xFF;
    R->m4->l->unk4F = 0xFF;
    R->m8->l->unk4 = 0.0f;
    R->m8->l->unk8 = 0.0f;
    R->m8->l->unkC = 0.0f;
    R->m8->l->unk12 = 0;
    R->m8->l->unk30 = ta2;
    R->m8->l->unk24 = 0x300;
    R->m8->l->unk48 = 0;
    R->m8->l->unk49 = 0xFF;
    R->m8->l->unk4A = 0xFF;
    R->m8->l->unk4B = 0;
    R->m8->l->unk4C = 0xFF;
    R->m8->l->unk4D = 0xFF;
    R->m8->l->unk4E = 0xFF;
    R->m8->l->unk4F = 0xFF;
    R->mC->l->unk4 = 0.0f;
    R->mC->l->unk8 = 0.0f;
    R->mC->l->unkC = 0.0f;
    R->mC->l->unk12 = 0;
    R->mC->l->unk30 = (s32)gDemoTexDecalXluDl | 0x40000000;
    R->mC->l->unk24 = 0x100;
    R->mC->l->unk48 = 0xFF;
    R->mC->l->unk49 = 0xFF;
    R->mC->l->unk4A = 0xFF;
    R->mC->l->unk4B = 0xFF;
    R->m10->l->unk4 = -145.0f;
    R->m10->l->unk8 = 0.0f;
    R->m10->l->unkC = 0.0f;
    R->m10->l->unk12 = 0;
    R->m10->l->unk18 = 1.0f;
    R->m10->l->unk1C = 1.0f;
    R->m10->l->unk20 = 1.0f;
    R->m14->l->unk4 = 0.0f;
    R->m14->l->unk8 = 0.0f;
    R->m14->l->unkC = 0.0f;
    R->m14->l->unk12 = 0;
    R->m14->l->unk18 = 1.0f;
    R->m14->l->unk1C = 1.0f;
    R->m14->l->unk20 = 1.0f;
    R->m14->unk22 = 1;
    R->m18->l->unk4 = 0.0f;
    R->m18->l->unk8 = 0.0f;
    R->m18->l->unkC = 0.0f;
    R->m18->l->unk12 = 0;
    R->m18->l->unk18 = 1.0f;
    R->m18->l->unk1C = 1.0f;
    R->m18->l->unk20 = 1.0f;
    R->m18->unk22 = 0;
    R->m1C->l->unk4 = 0.0f;
    R->m1C->l->unk8 = 0.0f;
    R->m1C->l->unkC = 0.0f;
    R->m1C->l->unk12 = 0;
    R->m1C->l->unk18 = 1.0f;
    R->m1C->l->unk1C = 1.0f;
    R->m1C->l->unk20 = 1.0f;
    R->m1C->l->unk28 = gDemoBillboard32Dl;
    R->m1C->l->unk24 = 0x300;
    R->m1C->l->unk48 = 0xFF;
    R->m1C->l->unk49 = 0xFF;
    R->m1C->l->unk4A = 0xFF;
    R->m1C->l->unk4B = 0xFF;
    R->m1C->l->unk4C = 0;
    R->m1C->l->unk4D = 0xFF;
    R->m1C->l->unk4E = 0xFF;
    R->m1C->l->unk4F = 0xFF;
    R->m1C->unk22 = 0;
    R->m20->l->unk4 = 0.0f;
    R->m20->l->unk8 = 0.0f;
    R->m20->l->unkC = 0.0f;
    R->m20->l->unk12 = 0;
    R->m20->l->unk18 = 1.0f;
    R->m20->l->unk1C = 1.0f;
    R->m20->l->unk20 = 1.0f;
    R->m20->l->unk28 = gDemoBillboard32Dl;
    R->m20->l->unk24 = 0x300;
    R->m20->l->unk48 = 0xFF;
    R->m20->l->unk49 = 0xFF;
    R->m20->l->unk4A = 0xFF;
    R->m20->l->unk4B = 0xFF;
    R->m20->l->unk4C = 0;
    R->m20->l->unk4D = 0xFF;
    R->m20->l->unk4E = 0xFF;
    R->m20->l->unk4F = 0xFF;
    R->m20->unk22 = 0;
    R->m24->l->unk4 = 0.100000001f;
    R->m24->l->unk8 = 0.0f;
    R->m24->l->unkC = -0.5f;
    R->m24->l->unk12 = 0;
    R->m24->l->unk18 = 0.0f;
    R->m24->l->unk1C = 3.0f;
    R->m24->l->unk20 = 0.0f;
    R->m24->l->unk30 = (s32)func_801D9F00 | 0x40000000;
    R->m24->l->unk24 = 0x300;
    R->m24->l->unk48 = 0;
    R->m24->l->unk49 = 0xFF;
    R->m24->l->unk4A = 0xFF;
    R->m24->l->unk4B = 0;
    R->m24->l->unk4C = 0xFF;
    R->m24->l->unk4D = 0xFF;
    R->m24->l->unk4E = 0xFF;
    R->m24->l->unk4F = 0xFF;
    R->m24->unk22 = 0;
    return 2;
}
#undef demo18Cut0Task0Thread0Act6_Struct


s32 demo18Cut0Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo18Cut0Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task3Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo18Cut0Task3Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo18Cut0Task3Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo18Cut0Task3Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo18Cut0Task3Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo18Cut0Task3Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task3Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo18Cut0Task3Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo18Cut0Task3Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo18Cut0Task3Thread0Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}



s32 demo18Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


void func_801E4488(void) {
}



s32 demo18Cut0Task3Thread1Act1(s32 arg0, s32 arg1) {
    D_801ECB50 = 1;
    D_801ECB54 = 0;
    return 2;
}


s32 demo18Cut0Task3Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo18Cut0Task3Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task3Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo18Cut0Task3Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo18Cut0Task3Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo18Cut0Task3Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo18Cut0Task3Thread1Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo18Cut0Task3Thread1Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task3Thread1Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo18Cut0Task3Thread1Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo18Cut0Task3Thread1Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo18Cut0Task3Thread1Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}



s32 demo18Cut0Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

#define gDemoMeshDobjs gDemoMeshDobjs__demo18MeshPart2AlphaPulse
#define demo18Cut0Task3Thread7Act5_Leaf demo18Cut0Task3Thread7Act5_Leaf__demo18MeshPart2AlphaPulse
#define demo18Cut0Task3Thread7Act5_Mid demo18Cut0Task3Thread7Act5_Mid__demo18MeshPart2AlphaPulse
#define demo18Cut0Task3Thread7Act5_Obj demo18Cut0Task3Thread7Act5_Obj__demo18MeshPart2AlphaPulse
extern struct demo18Cut0Task3Thread7Act5_Obj *gDemoMeshDobjs;
struct demo18Cut0Task3Thread7Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
};
struct demo18Cut0Task3Thread7Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread7Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread7Act5_Obj {
    u8 pad0[0x10];
    u8 *unk10;
    u8 pad14[0x8];
    struct demo18Cut0Task3Thread7Act5_Mid *unk1C;
};

struct demo18MeshPart2AlphaPulse_StructLeaf {
    u8 pad[0x4B];
    u8 unk4B;
};
struct demo18MeshPart2AlphaPulse_StructMid {
    u8 pad[0x30];
    struct demo18MeshPart2AlphaPulse_StructLeaf *unk30;
};
struct demo18MeshPart2AlphaPulse_StructRoot {
    u8 pad[8];
    struct demo18MeshPart2AlphaPulse_StructMid *unk8;
};

s32 demo18MeshPart2AlphaPulse(void) {
    s32 temp_v1;
    s32 var_v0;
    f32 scale;

    if (D_801ECB90 != 0) {
        var_v0 = D_801ECB94;
    } else {
        var_v0 = 29 - D_801ECB94;
    }
    scale = 255.0f;
    scale *= (f32)var_v0 / 30.0f;
    ((struct demo18MeshPart2AlphaPulse_StructRoot *)gDemoMeshDobjs)->unk8->unk30->unk4B = (u32)scale;
    temp_v1 = ++D_801ECB94;
    if (temp_v1 >= 30) {
        if (D_801ECB90 != 0) {
            D_801ECB90 = 0;
        } else {
            D_801ECB90 = 1;
        }
    }
    D_801ECB94 = temp_v1 % 30;
}
#undef gDemoMeshDobjs
#undef demo18Cut0Task3Thread7Act5_Leaf
#undef demo18Cut0Task3Thread7Act5_Mid
#undef demo18Cut0Task3Thread7Act5_Obj



s32 demo18Cut0Task3Thread2Act1(s32 arg0, s32 arg1) {
    D_801ECB90 = 1;
    D_801ECB94 = 0;
    return 2;
}

#define demo18MeshPart2AlphaPulse demo18MeshPart2AlphaPulse__demo18Cut0Task3Thread2Act2
extern s32 demo18MeshPart2AlphaPulse();

s32 demo18Cut0Task3Thread2Act2(s32 arg0, s32 arg1) {
    demo18MeshPart2AlphaPulse();
    return 0x3;
}
#undef demo18MeshPart2AlphaPulse

#define demo18MeshPart2AlphaPulse demo18MeshPart2AlphaPulse__demo18Cut0Task3Thread2Act3
extern s32 demo18MeshPart2AlphaPulse();

s32 demo18Cut0Task3Thread2Act3(s32 arg0, s32 arg1) {
    demo18MeshPart2AlphaPulse();
    return 0x4;
}
#undef demo18MeshPart2AlphaPulse

#define demo18MeshPart2AlphaPulse demo18MeshPart2AlphaPulse__demo18Cut0Task3Thread2Act4
extern s32 demo18MeshPart2AlphaPulse();

s32 demo18Cut0Task3Thread2Act4(s32 arg0, s32 arg1) {
    demo18MeshPart2AlphaPulse();
    return 0x5;
}
#undef demo18MeshPart2AlphaPulse

#define demo18MeshPart2AlphaPulse demo18MeshPart2AlphaPulse__demo18Cut0Task3Thread2Act5
extern s32 demo18MeshPart2AlphaPulse();

s32 demo18Cut0Task3Thread2Act5(s32 arg0, s32 arg1) {
    demo18MeshPart2AlphaPulse();
    return 0x6;
}
#undef demo18MeshPart2AlphaPulse

#define demo18MeshPart2AlphaPulse demo18MeshPart2AlphaPulse__demo18Cut0Task3Thread2Act6
extern s32 demo18MeshPart2AlphaPulse();

s32 demo18Cut0Task3Thread2Act6(s32 arg0, s32 arg1) {
    demo18MeshPart2AlphaPulse();
    return 0x7;
}
#undef demo18MeshPart2AlphaPulse

#define demo18MeshPart2AlphaPulse demo18MeshPart2AlphaPulse__demo18Cut0Task3Thread2Act7
extern s32 demo18MeshPart2AlphaPulse();

s32 demo18Cut0Task3Thread2Act7(s32 arg0, s32 arg1) {
    demo18MeshPart2AlphaPulse();
    return 0x8;
}
#undef demo18MeshPart2AlphaPulse

#define demo18MeshPart2AlphaPulse demo18MeshPart2AlphaPulse__demo18Cut0Task3Thread2Act8
extern s32 demo18MeshPart2AlphaPulse();

s32 demo18Cut0Task3Thread2Act8(s32 arg0, s32 arg1) {
    demo18MeshPart2AlphaPulse();
    return 0x9;
}
#undef demo18MeshPart2AlphaPulse

#define demo18MeshPart2AlphaPulse demo18MeshPart2AlphaPulse__demo18Cut0Task3Thread2Act9
extern s32 demo18MeshPart2AlphaPulse();

s32 demo18Cut0Task3Thread2Act9(s32 arg0, s32 arg1) {
    demo18MeshPart2AlphaPulse();
    return 0xA;
}
#undef demo18MeshPart2AlphaPulse

#define demo18MeshPart2AlphaPulse demo18MeshPart2AlphaPulse__demo18Cut0Task3Thread2Act10
extern s32 demo18MeshPart2AlphaPulse();

s32 demo18Cut0Task3Thread2Act10(s32 arg0, s32 arg1) {
    demo18MeshPart2AlphaPulse();
    return 0xB;
}
#undef demo18MeshPart2AlphaPulse

#define demo18MeshPart2AlphaPulse demo18MeshPart2AlphaPulse__demo18Cut0Task3Thread2Act11
extern s32 demo18MeshPart2AlphaPulse();

s32 demo18Cut0Task3Thread2Act11(s32 arg0, s32 arg1) {
    demo18MeshPart2AlphaPulse();
    return 0xC;
}
#undef demo18MeshPart2AlphaPulse

#define demo18MeshPart2AlphaPulse demo18MeshPart2AlphaPulse__demo18Cut0Task3Thread2Act12
extern s32 demo18MeshPart2AlphaPulse();

s32 demo18Cut0Task3Thread2Act12(s32 arg0, s32 arg1) {
    demo18MeshPart2AlphaPulse();
    return 0xD;
}
#undef demo18MeshPart2AlphaPulse

#define demo18MeshPart2AlphaPulse demo18MeshPart2AlphaPulse__demo18Cut0Task3Thread2Act13
extern s32 demo18MeshPart2AlphaPulse();

s32 demo18Cut0Task3Thread2Act13(s32 arg0, s32 arg1) {
    demo18MeshPart2AlphaPulse();
    return 0xD;
}
#undef demo18MeshPart2AlphaPulse



s32 demo18Cut0Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo18Cut0Task3Thread3Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo18Cut0Task3Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo18Cut0Task3Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task3Thread3Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo18Cut0Task3Thread3Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo18Cut0Task3Thread3Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo18Cut0Task3Thread3Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo18Cut0Task3Thread3Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo18Cut0Task3Thread3Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task3Thread3Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo18Cut0Task3Thread3Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo18Cut0Task3Thread3Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo18Cut0Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo18Cut0Task3Thread4Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo18Cut0Task3Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo18Cut0Task3Thread4Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task3Thread4Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}

#define demoFrameTimerStart demoFrameTimerStart__demo18Cut0Task3Thread4Act5Wait

extern void demoFrameTimerStart(s32 arg0, s32 arg1);

s32 demo18Cut0Task3Thread4Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x679B6F) != 0) {
        demoSoundPlay(0x25E);
        demoFrameTimerStart(3, 4);
        return 6;
    }
    return 5;
}
#undef demoFrameTimerStart



s32 demo18Cut0Task3Thread4Act6(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 temp_ft4;
    u32 temp_v0;

    if (demoFrameTimerElapsed(3, 4, 0xA) != 0) {
        demoFrameTimerStop(3, 4);
        return 7;
    }
    temp_v0 = demoFrameTimerGet(3, 4);
    var_ft1 = (f32) temp_v0;
    temp_ft4 = var_ft1 / 10.0f;
    *(f32 *) (*(u8 **) (gDemoMeshDobjs->unk10 + 0x30) + 0xC) = 17.0f * temp_ft4;
    return 6;
}


s32 demo18Cut0Task3Thread4Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo18Cut0Task3Thread4Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo18Cut0Task3Thread4Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task3Thread4Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo18Cut0Task3Thread4Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


typedef struct demo18Cut0Task3Thread4Act12_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo18Cut0Task3Thread4Act12_Leaf;

typedef struct demo18Cut0Task3Thread4Act12_Mid {
    u8 pad0[0x30];
    demo18Cut0Task3Thread4Act12_Leaf *unk30;
} demo18Cut0Task3Thread4Act12_Mid;

typedef struct demo18Cut0Task3Thread4Act12_Root {
    u8 pad0[0x10];
    demo18Cut0Task3Thread4Act12_Mid *unk10;
} demo18Cut0Task3Thread4Act12_Root;

s32 demo18Cut0Task3Thread4Act12(s32 arg0, s32 arg1) {
    ((demo18Cut0Task3Thread4Act12_Root *) gDemoMeshDobjs)->unk10->unk30->unk4 = -145.0f;
    ((demo18Cut0Task3Thread4Act12_Root *) gDemoMeshDobjs)->unk10->unk30->unk8 = 0.0f;
    ((demo18Cut0Task3Thread4Act12_Root *) gDemoMeshDobjs)->unk10->unk30->unkC = 0.0f;
    return 0xD;
}


s32 demo18Cut0Task3Thread4Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo18Cut0Task3Thread4Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo18Cut0Task3Thread4Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo18Cut0Task3Thread4Act16Hold(s32 arg0, s32 arg1) {
    return 16;
}



s32 demo18Cut0Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo18Cut0Task3Thread5Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo18Cut0Task3Thread5Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo18Cut0Task3Thread5Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task3Thread5Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo18Cut0Task3Thread5Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo18Cut0Task3Thread5Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo18Cut0Task3Thread5Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo18Cut0Task3Thread5Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo18Cut0Task3Thread5Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task3Thread5Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo18Cut0Task3Thread5Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo18Cut0Task3Thread5Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo18Cut0Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo18Cut0Task3Thread6Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo18Cut0Task3Thread6Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo18Cut0Task3Thread6Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task3Thread6Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo18Cut0Task3Thread6Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo18Cut0Task3Thread6Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo18Cut0Task3Thread6Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo18Cut0Task3Thread6Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo18Cut0Task3Thread6Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task3Thread6Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo18Cut0Task3Thread6Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo18Cut0Task3Thread6Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo18Cut0Task3Thread7Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo18Cut0Task3Thread7Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo18Cut0Task3Thread7Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo18Cut0Task3Thread7Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task3Thread7Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}

#define gDemoMeshDobjs gDemoMeshDobjs__demo18Cut0Task3Thread7Act5
#define demo18Cut0Task3Thread7Act5_Leaf demo18Cut0Task3Thread7Act5_Leaf__demo18Cut0Task3Thread7Act5
#define demo18Cut0Task3Thread7Act5_Mid demo18Cut0Task3Thread7Act5_Mid__demo18Cut0Task3Thread7Act5
#define demo18Cut0Task3Thread7Act5_Obj demo18Cut0Task3Thread7Act5_Obj__demo18Cut0Task3Thread7Act5

struct demo18Cut0Task3Thread7Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
};
struct demo18Cut0Task3Thread7Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread7Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread7Act5_Obj {
    u8 pad0[0x10];
    u8 *unk10;
    u8 pad14[0x8];
    struct demo18Cut0Task3Thread7Act5_Mid *unk1C;
};
extern struct demo18Cut0Task3Thread7Act5_Obj *gDemoMeshDobjs;
struct demo18Cut0Task3Thread7Act5_Ret {
    u8 pad0[0xC];
    s32 unkC;
};
s32 demo18Cut0Task3Thread7Act5(s32 arg0, s32 arg1) {
    if (((struct demo18Cut0Task3Thread7Act5_Ret *) demoGetTask(0))->unkC >= 0x11) {
        gDemoMeshDobjs->unk1C->unk30->unk4 = 50.2000008f;
        gDemoMeshDobjs->unk1C->unk30->unk8 = 10.5f;
        gDemoMeshDobjs->unk1C->unk30->unkC = (-47.7000008f);
        gDemoMeshDobjs->unk1C->unk30->unk12 = 0x1B57;
        gDemoMeshDobjs->unk1C->unk30->unk4B = 0xFF;
        gDemoMeshDobjs->unk1C->unk22 = 1;
        demoFrameTimerStart(3, 7);
        return 6;
    }
    return 5;
}
#undef gDemoMeshDobjs
#undef demo18Cut0Task3Thread7Act5_Leaf
#undef demo18Cut0Task3Thread7Act5_Mid
#undef demo18Cut0Task3Thread7Act5_Obj


s32 demo18Cut0Task3Thread7Act6(s32 arg0, s32 arg1) {
    f32 fraction;
    if (demoFrameTimerElapsed(3, 7, 5) != 0) {
        demoFrameTimerStop(3, 7);
        gDemoMeshDobjs->unk1C->unk22 = 0;
        return 7;
    }
    fraction = (f32) (u32) demoFrameTimerGet(3, 7) / 5.0f;
    gDemoMeshDobjs->unk1C->unk30->unk4B = (u32) ((-255.0f * fraction) + 255.0f);
    return 6;
}


s32 demo18Cut0Task3Thread7Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo18Cut0Task3Thread7Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo18Cut0Task3Thread7Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task3Thread7Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo18Cut0Task3Thread7Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo18Cut0Task3Thread7Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo18Cut0Task3Thread7Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo18Cut0Task3Thread7Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}

#define gDemoMeshDobjs gDemoMeshDobjs__demo18Cut0Task3Thread7Act15Wait
#define demo18Cut0Task3Thread7Act5_Leaf demo18Cut0Task3Thread7Act5_Leaf__demo18Cut0Task3Thread7Act15Wait
#define demo18Cut0Task3Thread7Act5_Mid demo18Cut0Task3Thread7Act5_Mid__demo18Cut0Task3Thread7Act15Wait
#define demo18Cut0Task3Thread7Act5_Obj demo18Cut0Task3Thread7Act5_Obj__demo18Cut0Task3Thread7Act15Wait

struct demo18Cut0Task3Thread7Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
};
struct demo18Cut0Task3Thread7Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread7Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread7Act5_Obj {
    u8 pad0[0x10];
    u8 *unk10;
    u8 pad14[0x8];
    struct demo18Cut0Task3Thread7Act5_Mid *unk1C;
};
extern struct demo18Cut0Task3Thread7Act5_Obj *gDemoMeshDobjs;
s32 demo18Cut0Task3Thread7Act15Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x118C2F) != 0) {
        gDemoMeshDobjs->unk1C->unk30->unk4 = 42.7999992f;
        gDemoMeshDobjs->unk1C->unk30->unk8 = 11.6999998f;
        gDemoMeshDobjs->unk1C->unk30->unkC = 1.70000005f;
        gDemoMeshDobjs->unk1C->unk30->unk12 = 0x878;
        gDemoMeshDobjs->unk1C->unk30->unk4B = 0xFF;
        gDemoMeshDobjs->unk1C->unk22 = 1;
        demoFrameTimerStart(3, 7);
        return 0x10;
    }
    return 0xF;
}
#undef gDemoMeshDobjs
#undef demo18Cut0Task3Thread7Act5_Leaf
#undef demo18Cut0Task3Thread7Act5_Mid
#undef demo18Cut0Task3Thread7Act5_Obj


s32 demo18Cut0Task3Thread7Act16(s32 arg0, s32 arg1) {
    f32 fraction;
    if (demoFrameTimerElapsed(3, 7, 5) != 0) {
        demoFrameTimerStop(3, 7);
        gDemoMeshDobjs->unk1C->unk22 = 0;
        return 0x11;
    }
    fraction = (f32) (u32) demoFrameTimerGet(3, 7) / 5.0f;
    gDemoMeshDobjs->unk1C->unk30->unk4B = (u32) ((-255.0f * fraction) + 255.0f);
    return 0x10;
}


s32 demo18Cut0Task3Thread7Act17Hold(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo18Cut0Task3Thread7Act18Hold(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo18Cut0Task3Thread7Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo18Cut0Task3Thread7Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}



s32 demo18Cut0Task3Thread8Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo18Cut0Task3Thread8Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo18Cut0Task3Thread8Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo18Cut0Task3Thread8Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task3Thread8Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}

#define gDemoMeshDobjs gDemoMeshDobjs__demo18Cut0Task3Thread8Act5
#define demo18Cut0Task3Thread7Act5_Leaf demo18Cut0Task3Thread7Act5_Leaf__demo18Cut0Task3Thread8Act5
#define demo18Cut0Task3Thread7Act5_Mid demo18Cut0Task3Thread7Act5_Mid__demo18Cut0Task3Thread8Act5
#define demo18Cut0Task3Thread7Act5_Obj demo18Cut0Task3Thread7Act5_Obj__demo18Cut0Task3Thread8Act5

struct demo18Cut0Task3Thread7Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
};
struct demo18Cut0Task3Thread7Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread7Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread7Act5_Obj {
    u8 pad0[0x10];
    u8 *unk10;
    u8 pad14[0x8];
    struct demo18Cut0Task3Thread7Act5_Mid *unk1C;
};
extern struct demo18Cut0Task3Thread7Act5_Obj *gDemoMeshDobjs;
struct demo18Cut0Task3Thread8Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x18 - 0x14];
    f32 unk18;
    f32 unk1C;
    u8 pad3[0x4B - 0x20];
    u8 unk4B;
};
struct demo18Cut0Task3Thread8Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread8Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread8Act5_Obj {
    u8 pad0[0x20];
    struct demo18Cut0Task3Thread8Act5_Mid *unk20;
};
struct demo18Cut0Task3Thread8Act5_Ret {
    u8 pad0[0xC];
    s32 unkC;
};
s32 demo18Cut0Task3Thread8Act5(s32 arg0, s32 arg1) {
    if (((struct demo18Cut0Task3Thread8Act5_Ret *) demoGetTask(0))->unkC >= 0x11) {
        ((struct demo18Cut0Task3Thread8Act5_Obj *) gDemoMeshDobjs)->unk20->unk30->unk4 = 50.2000008f;
        ((struct demo18Cut0Task3Thread8Act5_Obj *) gDemoMeshDobjs)->unk20->unk30->unk8 = 10.5f;
        ((struct demo18Cut0Task3Thread8Act5_Obj *) gDemoMeshDobjs)->unk20->unk30->unkC = (-47.7000008f);
        ((struct demo18Cut0Task3Thread8Act5_Obj *) gDemoMeshDobjs)->unk20->unk30->unk12 = 0x1B57;
        ((struct demo18Cut0Task3Thread8Act5_Obj *) gDemoMeshDobjs)->unk20->unk30->unk18 = 1.0f;
        ((struct demo18Cut0Task3Thread8Act5_Obj *) gDemoMeshDobjs)->unk20->unk30->unk1C = 1.0f;
        ((struct demo18Cut0Task3Thread8Act5_Obj *) gDemoMeshDobjs)->unk20->unk30->unk4B = 0xFF;
        ((struct demo18Cut0Task3Thread8Act5_Obj *) gDemoMeshDobjs)->unk20->unk22 = 1;
        demoFrameTimerStart(3, 8);
        return 6;
    }
    return 5;
}
#undef gDemoMeshDobjs
#undef demo18Cut0Task3Thread7Act5_Leaf
#undef demo18Cut0Task3Thread7Act5_Mid
#undef demo18Cut0Task3Thread7Act5_Obj

#define gDemoMeshDobjs gDemoMeshDobjs__demo18Cut0Task3Thread8Act6
#define demo18Cut0Task3Thread7Act5_Leaf demo18Cut0Task3Thread7Act5_Leaf__demo18Cut0Task3Thread8Act6
#define demo18Cut0Task3Thread7Act5_Mid demo18Cut0Task3Thread7Act5_Mid__demo18Cut0Task3Thread8Act6
#define demo18Cut0Task3Thread7Act5_Obj demo18Cut0Task3Thread7Act5_Obj__demo18Cut0Task3Thread8Act6
struct demo18Cut0Task3Thread7Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
};
struct demo18Cut0Task3Thread7Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread7Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread7Act5_Obj {
    u8 pad0[0x10];
    u8 *unk10;
    u8 pad14[0x8];
    struct demo18Cut0Task3Thread7Act5_Mid *unk1C;
};
extern struct demo18Cut0Task3Thread7Act5_Obj *gDemoMeshDobjs;


struct demo18Cut0Task3Thread8Act6_Leaf {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
};
struct demo18Cut0Task3Thread8Act6_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    struct demo18Cut0Task3Thread8Act6_Leaf *unk30;
};
struct demo18Cut0Task3Thread8Act6_Obj {
    u8 pad0[0x20];
    struct demo18Cut0Task3Thread8Act6_Mid *unk20;
};

s32 demo18Cut0Task3Thread8Act6(s32 arg0, s32 arg1) {
    f32 t;
    f32 a;

    if (demoFrameTimerElapsed(3, 8, 10) != 0) {
        demoFrameTimerStop(3, 8);
        ((struct demo18Cut0Task3Thread8Act6_Obj *)gDemoMeshDobjs)->unk20->unk22 = 0;
        return 7;
    }
    t = (f32)(u32)demoFrameTimerGet(3, 8) / 10.0f;
    a = 19.0f * t + 1.0f;
    ((struct demo18Cut0Task3Thread8Act6_Obj *)gDemoMeshDobjs)->unk20->unk30->unk18 = a;
    ((struct demo18Cut0Task3Thread8Act6_Obj *)gDemoMeshDobjs)->unk20->unk30->unk1C = a;
    ((struct demo18Cut0Task3Thread8Act6_Obj *)gDemoMeshDobjs)->unk20->unk30->unk4B = (u32)(-255.0f * t + 255.0f);
    return 6;
}
#undef gDemoMeshDobjs
#undef demo18Cut0Task3Thread7Act5_Leaf
#undef demo18Cut0Task3Thread7Act5_Mid
#undef demo18Cut0Task3Thread7Act5_Obj

#define gDemoMeshDobjs gDemoMeshDobjs__demo18Cut0Task3Thread8Act7
#define demo18Cut0Task3Thread7Act5_Leaf demo18Cut0Task3Thread7Act5_Leaf__demo18Cut0Task3Thread8Act7
#define demo18Cut0Task3Thread7Act5_Mid demo18Cut0Task3Thread7Act5_Mid__demo18Cut0Task3Thread8Act7
#define demo18Cut0Task3Thread7Act5_Obj demo18Cut0Task3Thread7Act5_Obj__demo18Cut0Task3Thread8Act7

struct demo18Cut0Task3Thread7Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
};
struct demo18Cut0Task3Thread7Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread7Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread7Act5_Obj {
    u8 pad0[0x10];
    u8 *unk10;
    u8 pad14[0x8];
    struct demo18Cut0Task3Thread7Act5_Mid *unk1C;
};
extern struct demo18Cut0Task3Thread7Act5_Obj *gDemoMeshDobjs;
typedef struct demo18Cut0Task3Thread8Act7_Ret {
    u8 pad0[0xC];
    s32 unkC;
} demo18Cut0Task3Thread8Act7_Ret;
typedef struct demo18Cut0Task3Thread8Act7_Struct2 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
} demo18Cut0Task3Thread8Act7_Struct2;
typedef struct demo18Cut0Task3Thread8Act7_Struct1 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo18Cut0Task3Thread8Act7_Struct2 *unk30;
} demo18Cut0Task3Thread8Act7_Struct1;
typedef struct demo18Cut0Task3Thread8Act7_Struct0 {
    u8 pad0[0x20];
    demo18Cut0Task3Thread8Act7_Struct1 *unk20;
} demo18Cut0Task3Thread8Act7_Struct0;
s32 demo18Cut0Task3Thread8Act7(s32 arg0, s32 arg1) {
    if (((demo18Cut0Task3Thread8Act7_Ret *) demoGetTask(4))->unkC >= 0x1E) {
        ((demo18Cut0Task3Thread8Act7_Struct0 *) gDemoMeshDobjs)->unk20->unk30->unk4 = 120.400002f;
        ((demo18Cut0Task3Thread8Act7_Struct0 *) gDemoMeshDobjs)->unk20->unk30->unk8 = 30.6000004f;
        ((demo18Cut0Task3Thread8Act7_Struct0 *) gDemoMeshDobjs)->unk20->unk30->unkC = -78.5f;
        ((demo18Cut0Task3Thread8Act7_Struct0 *) gDemoMeshDobjs)->unk20->unk30->unk12 = 0x1BF9;
        ((demo18Cut0Task3Thread8Act7_Struct0 *) gDemoMeshDobjs)->unk20->unk30->unk18 = 1.0f;
        ((demo18Cut0Task3Thread8Act7_Struct0 *) gDemoMeshDobjs)->unk20->unk30->unk1C = 1.0f;
        ((demo18Cut0Task3Thread8Act7_Struct0 *) gDemoMeshDobjs)->unk20->unk30->unk4B = 0xFF;
        ((demo18Cut0Task3Thread8Act7_Struct0 *) gDemoMeshDobjs)->unk20->unk22 = 1;
        demoFrameTimerStart(3, 8);
        return 8;
    }
    return 7;
}
#undef gDemoMeshDobjs
#undef demo18Cut0Task3Thread7Act5_Leaf
#undef demo18Cut0Task3Thread7Act5_Mid
#undef demo18Cut0Task3Thread7Act5_Obj

#define gDemoMeshDobjs gDemoMeshDobjs__demo18Cut0Task3Thread8Act8
#define demo18Cut0Task3Thread7Act5_Leaf demo18Cut0Task3Thread7Act5_Leaf__demo18Cut0Task3Thread8Act8
#define demo18Cut0Task3Thread7Act5_Mid demo18Cut0Task3Thread7Act5_Mid__demo18Cut0Task3Thread8Act8
#define demo18Cut0Task3Thread7Act5_Obj demo18Cut0Task3Thread7Act5_Obj__demo18Cut0Task3Thread8Act8
#define demo18Cut0Task3Thread8Act5_Leaf demo18Cut0Task3Thread8Act5_Leaf__demo18Cut0Task3Thread8Act8
#define demo18Cut0Task3Thread8Act5_Mid demo18Cut0Task3Thread8Act5_Mid__demo18Cut0Task3Thread8Act8
#define demo18Cut0Task3Thread8Act5_Obj demo18Cut0Task3Thread8Act5_Obj__demo18Cut0Task3Thread8Act8
struct demo18Cut0Task3Thread7Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
};
struct demo18Cut0Task3Thread7Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread7Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread7Act5_Obj {
    u8 pad0[0x10];
    u8 *unk10;
    u8 pad14[0x8];
    struct demo18Cut0Task3Thread7Act5_Mid *unk1C;
};
extern struct demo18Cut0Task3Thread7Act5_Obj *gDemoMeshDobjs;
struct demo18Cut0Task3Thread8Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x18 - 0x14];
    f32 unk18;
    f32 unk1C;
    u8 pad3[0x4B - 0x20];
    u8 unk4B;
};
struct demo18Cut0Task3Thread8Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread8Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread8Act5_Obj {
    u8 pad0[0x20];
    struct demo18Cut0Task3Thread8Act5_Mid *unk20;
};


s32 demo18Cut0Task3Thread8Act8(s32 arg0, s32 arg1) {
    f32 ratio;
    f32 scale;

    if (demoFrameTimerElapsed(3, 8, 10) != 0) {
        demoFrameTimerStop(3, 8);
        ((struct demo18Cut0Task3Thread8Act5_Obj *)gDemoMeshDobjs)->unk20->unk22 = 0;
        return 9;
    }
    ratio = (f32)(u32)demoFrameTimerGet(3, 8) / 10.0f;
    scale = 19.0f * ratio + 1.0f;
    ((struct demo18Cut0Task3Thread8Act5_Obj *)gDemoMeshDobjs)->unk20->unk30->unk18 = scale;
    ((struct demo18Cut0Task3Thread8Act5_Obj *)gDemoMeshDobjs)->unk20->unk30->unk1C = scale;
    ((struct demo18Cut0Task3Thread8Act5_Obj *)gDemoMeshDobjs)->unk20->unk30->unk4B = (u32)(-255.0f * ratio + 255.0f);
    return 8;
}
#undef gDemoMeshDobjs
#undef demo18Cut0Task3Thread7Act5_Leaf
#undef demo18Cut0Task3Thread7Act5_Mid
#undef demo18Cut0Task3Thread7Act5_Obj
#undef demo18Cut0Task3Thread8Act5_Leaf
#undef demo18Cut0Task3Thread8Act5_Mid
#undef demo18Cut0Task3Thread8Act5_Obj


s32 demo18Cut0Task3Thread8Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task3Thread8Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo18Cut0Task3Thread8Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo18Cut0Task3Thread8Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo18Cut0Task3Thread8Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo18Cut0Task3Thread8Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo18Cut0Task3Thread8Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo18Cut0Task3Thread8Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}

#define gDemoMeshDobjs gDemoMeshDobjs__demo18Cut0Task3Thread8Act17Wait
#define demo18Cut0Task3Thread7Act5_Leaf demo18Cut0Task3Thread7Act5_Leaf__demo18Cut0Task3Thread8Act17Wait
#define demo18Cut0Task3Thread7Act5_Mid demo18Cut0Task3Thread7Act5_Mid__demo18Cut0Task3Thread8Act17Wait
#define demo18Cut0Task3Thread7Act5_Obj demo18Cut0Task3Thread7Act5_Obj__demo18Cut0Task3Thread8Act17Wait

struct demo18Cut0Task3Thread7Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
};
struct demo18Cut0Task3Thread7Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread7Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread7Act5_Obj {
    u8 pad0[0x10];
    u8 *unk10;
    u8 pad14[0x8];
    struct demo18Cut0Task3Thread7Act5_Mid *unk1C;
};
extern struct demo18Cut0Task3Thread7Act5_Obj *gDemoMeshDobjs;
typedef struct demo18Cut0Task3Thread8Act17Wait_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x18 - 0x14];
    f32 unk18;
    f32 unk1C;
    u8 pad3[0x4B - 0x20];
    u8 unk4B;
} demo18Cut0Task3Thread8Act17Wait_Leaf;
typedef struct demo18Cut0Task3Thread8Act17Wait_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    demo18Cut0Task3Thread8Act17Wait_Leaf *unk30;
} demo18Cut0Task3Thread8Act17Wait_Mid;
typedef struct demo18Cut0Task3Thread8Act17Wait_Obj {
    u8 pad0[0x20];
    demo18Cut0Task3Thread8Act17Wait_Mid *unk20;
} demo18Cut0Task3Thread8Act17Wait_Obj;
s32 demo18Cut0Task3Thread8Act17Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x118C2F) != 0) {
        ((demo18Cut0Task3Thread8Act17Wait_Obj *) gDemoMeshDobjs)->unk20->unk30->unk4 = 42.7999992f;
        ((demo18Cut0Task3Thread8Act17Wait_Obj *) gDemoMeshDobjs)->unk20->unk30->unk8 = 11.6999998f;
        ((demo18Cut0Task3Thread8Act17Wait_Obj *) gDemoMeshDobjs)->unk20->unk30->unkC = 1.70000005f;
        ((demo18Cut0Task3Thread8Act17Wait_Obj *) gDemoMeshDobjs)->unk20->unk30->unk12 = 0x878;
        ((demo18Cut0Task3Thread8Act17Wait_Obj *) gDemoMeshDobjs)->unk20->unk30->unk18 = 1.0f;
        ((demo18Cut0Task3Thread8Act17Wait_Obj *) gDemoMeshDobjs)->unk20->unk30->unk1C = 1.0f;
        ((demo18Cut0Task3Thread8Act17Wait_Obj *) gDemoMeshDobjs)->unk20->unk30->unk4B = 0xFF;
        ((demo18Cut0Task3Thread8Act17Wait_Obj *) gDemoMeshDobjs)->unk20->unk22 = 1;
        demoFrameTimerStart(3, 8);
        return 0x12;
    }
    return 0x11;
}
#undef gDemoMeshDobjs
#undef demo18Cut0Task3Thread7Act5_Leaf
#undef demo18Cut0Task3Thread7Act5_Mid
#undef demo18Cut0Task3Thread7Act5_Obj

#define gDemoMeshDobjs gDemoMeshDobjs__demo18Cut0Task3Thread8Act18
#define demo18Cut0Task3Thread7Act5_Leaf demo18Cut0Task3Thread7Act5_Leaf__demo18Cut0Task3Thread8Act18
#define demo18Cut0Task3Thread7Act5_Mid demo18Cut0Task3Thread7Act5_Mid__demo18Cut0Task3Thread8Act18
#define demo18Cut0Task3Thread7Act5_Obj demo18Cut0Task3Thread7Act5_Obj__demo18Cut0Task3Thread8Act18
#define demo18Cut0Task3Thread8Act17Wait_Leaf demo18Cut0Task3Thread8Act17Wait_Leaf__demo18Cut0Task3Thread8Act18
#define demo18Cut0Task3Thread8Act17Wait_Mid demo18Cut0Task3Thread8Act17Wait_Mid__demo18Cut0Task3Thread8Act18
#define demo18Cut0Task3Thread8Act17Wait_Obj demo18Cut0Task3Thread8Act17Wait_Obj__demo18Cut0Task3Thread8Act18
struct demo18Cut0Task3Thread7Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
};
struct demo18Cut0Task3Thread7Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread7Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread7Act5_Obj {
    u8 pad0[0x10];
    u8 *unk10;
    u8 pad14[0x8];
    struct demo18Cut0Task3Thread7Act5_Mid *unk1C;
};
extern struct demo18Cut0Task3Thread7Act5_Obj *gDemoMeshDobjs;
typedef struct demo18Cut0Task3Thread8Act17Wait_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x18 - 0x14];
    f32 unk18;
    f32 unk1C;
    u8 pad3[0x4B - 0x20];
    u8 unk4B;
} demo18Cut0Task3Thread8Act17Wait_Leaf;
typedef struct demo18Cut0Task3Thread8Act17Wait_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    demo18Cut0Task3Thread8Act17Wait_Leaf *unk30;
} demo18Cut0Task3Thread8Act17Wait_Mid;
typedef struct demo18Cut0Task3Thread8Act17Wait_Obj {
    u8 pad0[0x20];
    demo18Cut0Task3Thread8Act17Wait_Mid *unk20;
} demo18Cut0Task3Thread8Act17Wait_Obj;


s32 demo18Cut0Task3Thread8Act18(s32 arg0, s32 arg1) {
    f32 ratio;
    f32 scale;
    f32 alpha;

    if (demoFrameTimerElapsed(3, 8, 10) != 0) {
        demoFrameTimerStop(3, 8);
        ((demo18Cut0Task3Thread8Act17Wait_Obj *)gDemoMeshDobjs)->unk20->unk22 = 0;
        return 0x13;
    }
    ratio = (f32)(u32)demoFrameTimerGet(3, 8) / 10.0f;
    scale = 19.0f * ratio + 1.0f;
    alpha = -255.0f * ratio + 255.0f;
    ((demo18Cut0Task3Thread8Act17Wait_Obj *)gDemoMeshDobjs)->unk20->unk30->unk18 = scale;
    ((demo18Cut0Task3Thread8Act17Wait_Obj *)gDemoMeshDobjs)->unk20->unk30->unk1C = scale;
    ((demo18Cut0Task3Thread8Act17Wait_Obj *)gDemoMeshDobjs)->unk20->unk30->unk4B = (u32)alpha;
    return 0x12;
}
#undef gDemoMeshDobjs
#undef demo18Cut0Task3Thread7Act5_Leaf
#undef demo18Cut0Task3Thread7Act5_Mid
#undef demo18Cut0Task3Thread7Act5_Obj
#undef demo18Cut0Task3Thread8Act17Wait_Leaf
#undef demo18Cut0Task3Thread8Act17Wait_Mid
#undef demo18Cut0Task3Thread8Act17Wait_Obj


s32 demo18Cut0Task3Thread8Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo18Cut0Task3Thread8Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}



s32 demo18Cut0Task3Thread9Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo18Cut0Task3Thread9Act1Wait_Struct1 {
    u8 pad0[0x22];
    u8 unk22;
} demo18Cut0Task3Thread9Act1Wait_Struct1;

typedef struct demo18Cut0Task3Thread9Act1Wait_Struct0 {
    u8 pad0[0x24];
    demo18Cut0Task3Thread9Act1Wait_Struct1 *unk24;
} demo18Cut0Task3Thread9Act1Wait_Struct0;


s32 demo18Cut0Task3Thread9Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3D0900) != 0) {
        D_801ECD58 = 0;
        D_801ECD5C = 0;
        D_801ECD60 = 0;
        ((demo18Cut0Task3Thread9Act1Wait_Struct0 *) gDemoMeshDobjs)->unk24->unk22 = 1;
        demoFrameTimerStart(3, 9);
        demoSoundPlay(0x25B);
        demoSoundPlay(0x88);
        return 2;
    }
    return 1;
}

#define gDemoMeshDobjs gDemoMeshDobjs__demo18Cut0Task3Thread9Act2
#define demo18Cut0Task3Thread7Act5_Leaf demo18Cut0Task3Thread7Act5_Leaf__demo18Cut0Task3Thread9Act2
#define demo18Cut0Task3Thread7Act5_Mid demo18Cut0Task3Thread7Act5_Mid__demo18Cut0Task3Thread9Act2
#define demo18Cut0Task3Thread7Act5_Obj demo18Cut0Task3Thread7Act5_Obj__demo18Cut0Task3Thread9Act2
struct demo18Cut0Task3Thread7Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
};
struct demo18Cut0Task3Thread7Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread7Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread7Act5_Obj {
    u8 pad0[0x10];
    u8 *unk10;
    u8 pad14[0x8];
    struct demo18Cut0Task3Thread7Act5_Mid *unk1C;
};
extern struct demo18Cut0Task3Thread7Act5_Obj *gDemoMeshDobjs;


typedef struct demo18Cut0Task3Thread9Act2_StructLeaf {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    u8 pad24[0x27];
    u8 unk4B;
} demo18Cut0Task3Thread9Act2_StructLeaf;
typedef struct demo18Cut0Task3Thread9Act2_StructMid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo18Cut0Task3Thread9Act2_StructLeaf *unk30;
} demo18Cut0Task3Thread9Act2_StructMid;
typedef struct demo18Cut0Task3Thread9Act2_StructRoot {
    u8 pad0[0x24];
    demo18Cut0Task3Thread9Act2_StructMid *unk24;
} demo18Cut0Task3Thread9Act2_StructRoot;
#define OBJECT_5D2C (*(demo18Cut0Task3Thread9Act2_StructRoot **) &gDemoMeshDobjs)

s32 demo18Cut0Task3Thread9Act2(s32 arg0, s32 arg1) {
    s32 time;
    u32 amount;
    u32 elapsed;
    s32 flag;
    f32 fraction;
    f32 scale;
    f32 one = 1.0f;
    demo18Cut0Task3Thread9Act2_StructLeaf *leaf;
    s32 state;

    if (demoFrameTimerElapsed(3, 9, 0x96) != 0) {
        demoFrameTimerStop(3, 9);
        return 3;
    }
    time = demoFrameTimerGet(3, 9);
    state = D_801ECD58;
    switch (state) {
    case 0:
        if ((u32) time >= 0x3D) {
            D_801ECD58 = 1;
            break;
        }
        fraction = (f32) (u32) time / 60.0f;
        OBJECT_5D2C->unk24->unk30->unk4B = (u32) (255.0f * fraction);
        break;
    case 1:
        if ((u32) time >= 0x97) {
            D_801ECD58 = 2;
            break;
        }
        fraction = (f32) ((u32) time - 0x3C) / 90.0f;
        OBJECT_5D2C->unk24->unk30->unk4B = (u32) ((-255.0f * fraction) + 255.0f);
        break;
    case 2:
        OBJECT_5D2C->unk24->unk22 = 0;
        break;
    }
    switch (D_801ECD5C) {
    case 0:
        if (demoFrameTimerElapsed(3, 9, 0x4B) != 0) {
            D_801ECD5C = 1;
            D_801EDEF0 = 1;
            break;
        }
        fraction = (f32) (u32) time / 75.0f;
        scale = one * fraction;
        OBJECT_5D2C->unk24->unk30->unk18 = scale;
        OBJECT_5D2C->unk24->unk30->unk1C = -2.25f * fraction + 3.0f;
        OBJECT_5D2C->unk24->unk30->unk20 = scale;
        break;
    case 1:
        flag = D_801EDEF0;
        if (flag != 0) {
            elapsed = ((u32) time - 0x4B) % 10U;
            amount = elapsed;
        } else {
            elapsed = ((u32) time - 0x4B) % 10U;
            amount = 9 - elapsed;
        }
        if (amount < 0) {
            amount = 0;
        }
        if (elapsed >= 9U) {
            if (flag != 0) {
                *(s32 *) ((u8 *) &D_801ECEF4 + 0xFFC) = 0;
            } else {
                *(s32 *) ((u8 *) &D_801ECEF0 + 0x1000) = 1;
            }
        }
        fraction = (f32) amount / 9.0f;
        OBJECT_5D2C->unk24->unk30->unk1C = 2.25f * fraction + 0.75f;
        break;
    }
    switch (D_801ECD60) {
    case 0:
        if (demoFrameTimerElapsed(3, 9, 10) != 0) {
            D_801ECD60 = 1;
            break;
        }
        leaf = OBJECT_5D2C->unk24->unk30;
        fraction = (f32) (u32) time / 10.0f;
        leaf->unk12 = (s16) (leaf->unk12 + (s16) (s32) ((2048.0f * ((-9.8f * fraction) + 15.8f)) / 90.0f));
        break;
    case 1:
        OBJECT_5D2C->unk24->unk30->unk12 += 0x88;
        break;
    }
    return 2;
}
#undef gDemoMeshDobjs
#undef demo18Cut0Task3Thread7Act5_Leaf
#undef demo18Cut0Task3Thread7Act5_Mid
#undef demo18Cut0Task3Thread7Act5_Obj


s32 demo18Cut0Task3Thread9Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task3Thread9Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo18Cut0Task3Thread9Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo18Cut0Task3Thread9Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo18Cut0Task3Thread9Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo18Cut0Task3Thread9Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo18Cut0Task3Thread9Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task3Thread9Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo18Cut0Task3Thread9Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo18Cut0Task3Thread9Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo18Cut0Task3Thread9Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo18Cut0Task3Thread9Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}

#define demoCopyTask demoCopyTask__demo18Cut0Task3Thread10Act0

extern s32 demoCopyTask(s32, void *);

s32 demo18Cut0Task3Thread10Act0(s32 arg0, s32 arg1) {
    s32 sp18[126];

    demoCopyTask(3, sp18);
    if (sp18[3] >= 2) {
        return 1;
    }
    demo18Sprite882RandReset();
    return 0;
}
#undef demoCopyTask



s32 demo18Cut0Task3Thread10Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        demo18Sprite882Spawn(0.0f, 8.0f, 0.0f, 15.0f);
        return 2;
    } else {
        return 1;
    }
}


s32 demo18Cut0Task3Thread10Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo18Cut0Task3Thread10Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task3Thread10Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo18Cut0Task3Thread10Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo18Cut0Task3Thread10Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo18Cut0Task3Thread10Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo18Cut0Task3Thread10Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo18Cut0Task3Thread10Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task3Thread10Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo18Cut0Task3Thread10Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo18Cut0Task3Thread10Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo18Cut0Task3Thread10Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo18Cut0Task3Thread10Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}



s32 demo18Cut0Task3Thread11Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo18Cut0Task3Thread11Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo18Cut0Task3Thread11Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo18Cut0Task3Thread11Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task3Thread11Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo18Cut0Task3Thread11Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo18Cut0Task3Thread11Act6(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(0))[3] >= 0x11) {
        demo18Model883RandReset();
        demo18Model883Spawn(50.2000008f, (-47.7000008f), 30.2f, -37.7f, 10.5f, 3.0f, 5.0f, 0x1E);
        return 7;
    }
    return 6;
}


s32 demo18Cut0Task3Thread11Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo18Cut0Task3Thread11Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo18Cut0Task3Thread11Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task3Thread11Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo18Cut0Task3Thread11Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo18Cut0Task3Thread11Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo18Cut0Task3Thread11Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo18Cut0Task3Thread11Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo18Cut0Task3Thread11Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo18Cut0Task3Thread11Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x118C2F) != 0) {
        demo18Model883RandReset();
        demo18Model883Spawn(42.7999992f, 1.70000005f, 63.0f, -1.0f, 11.6999998f, 3.0f, 5.0f, 0x1E);
        return 0x11;
    }
    return 0x10;
}


s32 demo18Cut0Task3Thread11Act17Hold(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo18Cut0Task3Thread11Act18Hold(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo18Cut0Task3Thread11Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo18Cut0Task3Thread11Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}



s32 demo18Cut0Task3Thread12Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo18Cut0Task3Thread12Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo18Cut0Task3Thread12Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo18Cut0Task3Thread12Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task3Thread12Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo18Cut0Task3Thread12Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo18Cut0Task3Thread12Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo18Cut0Task3Thread12Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo18Cut0Task3Thread12Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo18Cut0Task3Thread12Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task3Thread12Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo18Cut0Task3Thread12Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo18Cut0Task3Thread12Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo18Cut0Task3Thread12Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo18Cut0Task3Thread12Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}



s32 demo18Cut0Task3Thread13Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo18Cut0Task3Thread13Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo18Cut0Task3Thread13Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo18Cut0Task3Thread13Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task3Thread13Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo18Cut0Task3Thread13Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo18Cut0Task3Thread13Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo18Cut0Task3Thread13Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo18Cut0Task3Thread13Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo18Cut0Task3Thread13Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task3Thread13Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo18Cut0Task3Thread13Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo18Cut0Task3Thread13Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo18Cut0Task3Thread13Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo18Cut0Task3Thread13Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}

#define demoLoadKindFiles demoLoadKindFiles__demo18Cut0Task4Thread0Act0

extern s32 demoLoadKindFiles(s32, void *);

s32 demo18Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x2D, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemoActor2DMotionSetReq);
    demoMotionBindBlend(1, gDemoActor2DMotionBlendReq);
    demoLoadKindFiles(0x148, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, gDemo02Actor2F148MotionSetReq);
    demoMotionBindBlend(2, gDemo02Actor2F148MotionBlendReq);
    return 1;
}
#undef demoLoadKindFiles


extern s32 gobjCreateChild(void *a0, void *a1);

s32 demo18Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), gDemoActor2DDesc);
    demo02Actor2F148SetUseKind2F(0);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), gDemo02Actor2F148Desc);
    demoActorsStart();
    return 2;
}


struct demo18Cut0Task4Thread0Act2_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo18Cut0Task4Thread0Act2_StructD {
    u8 pad0[0x2C];
    struct demo18Cut0Task4Thread0Act2_StructE *unk2C;
};

struct demo18Cut0Task4Thread0Act2_StructC {
    u8 pad0[0x24];
    struct demo18Cut0Task4Thread0Act2_StructD *unk24;
};

struct demo18Cut0Task4Thread0Act2_StructB {
    u8 pad0[8];
    struct demo18Cut0Task4Thread0Act2_StructC *unk8;
};

s32 demo18Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo18Cut0Task4Thread0Act2_StructD *temp_v0;

    temp_v0 = (*(struct demo18Cut0Task4Thread0Act2_StructB **)gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 48.0f;
        (*(struct demo18Cut0Task4Thread0Act2_StructB **)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo18Cut0Task4Thread0Act2_StructB **)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = -48.0f;
        (*(struct demo18Cut0Task4Thread0Act2_StructB **)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x01B80030, 0, 0x100, 4.0f);
        return 3;
    }
    return 2;
}


s32 demo18Cut0Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}

#define demoMotionBlend demoMotionBlend__demo18Cut0Task4Thread0Act4Wait
s32 demoMotionBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo18Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF4240) != 0) {
        demoMotionBlend(0, 0x01B80031, 0, 0, 30.0f);
        return 5;
    }
    return 4;
}
#undef demoMotionBlend


s32 demo18Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B80031, 0, 0, 5.0f);
        return 6;
    }
    return 5;
}



s32 demo18Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x7;
    }
    return 0x6;
}

#define demoMotionBlend demoMotionBlend__demo18Cut0Task4Thread0Act7Wait

s32 demoMotionBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo18Cut0Task4Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        demoMotionBlend(0, 0x01B80032, 0, 0, 30.0f);
        return 8;
    }
    return 7;
}
#undef demoMotionBlend



s32 demo18Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B80032, 0, 0, 10.0f);
        return 9;
    }
    return 8;
}


s32 demo18Cut0Task4Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task4Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        demoMotionBlend(0, 0x01B80033, 0, 0, 3.0f);
        return 0xB;
    }
    return 0xA;
}


s32 demo18Cut0Task4Thread0Act11(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B80033, 0, 0, 3.0f);
        return 0xC;
    }
    return 0xB;
}

#define demoMotionSet demoMotionSet__demo18Cut0Task4Thread0Act12

struct demo18Cut0Task4Thread0Act12_StructB {
    u8 pad0[0x8];
    struct demo18Cut0Task4Thread0Act12_StructC *unk8;
};

struct demo18Cut0Task4Thread0Act12_StructC {
    u8 pad0[0x24];
    struct demo18Cut0Task4Thread0Act12_StructD *unk24;
};

struct demo18Cut0Task4Thread0Act12_StructD {
    u8 pad0[0x2C];
    struct demo18Cut0Task4Thread0Act12_StructE *unk2C;
};

struct demo18Cut0Task4Thread0Act12_StructE {
    u8 pad0[0x12];
    s16 unk12;
};

struct demo18Cut0Task4Thread0Act12_StructA {
    u8 pad0[0x24];
    struct demo18Cut0Task4Thread0Act12_StructB *unk24;
};

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo18Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        ((struct demo18Cut0Task4Thread0Act12_StructA *)func_801DAAF0)->unk24->unk8->unk24->unk2C->unk12 = 0x1C00;
        demoMotionSet(0, 0x04100026, 0, 0x100, 3.0f);
        return 0xD;
    }
    return 0xC;
}
#undef demoMotionSet


s32 demo18Cut0Task4Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo18Cut0Task4Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}

#define demoSyncDone demoSyncDone__demo18Cut0Task4Thread0Act15
s32 demoSyncDone(void);

struct demo18Cut0Task4Thread0Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo18Cut0Task4Thread0Act15(s32 arg0, s32 arg1) {
    if ((((struct demo18Cut0Task4Thread0Act15_Struct *) demoGetTask(7))->unkC < 7) || (demoSyncDone() == 0)) {
        return 15;
    }
    return 0x10;
}
#undef demoSyncDone


s32 demo18Cut0Task4Thread0Act16(s32 arg0, s32 arg1) {
    demoMotionBlend(0, 0x0348005E, 0, 0, 30.0f);
    return 0x11;
}


s32 demo18Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348005E, 0, 0, 1.0f);
        return 0x12;
    }
    return 0x11;
}


s32 demo18Cut0Task4Thread0Act18Goto19(s32 arg0, s32 arg1) {
    return 19;
}

/* starting point: func_801E7414 (file046), whose assembly is 95% the same as this function's */

struct demo18Cut0Task4Thread0Act19_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo18Cut0Task4Thread0Act19(s32 arg0, s32 arg1) {
    if ((((struct demo18Cut0Task4Thread0Act19_Struct *)demoGetTask(7))->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 19;
    }
    return 20;
}


s32 demo18Cut0Task4Thread0Act20Goto21(s32 arg0, s32 arg1) {
    return 21;
}


s32 demo18Cut0Task4Thread0Act21Goto22(s32 arg0, s32 arg1) {
    return 22;
}


s32 demo18Cut0Task4Thread0Act22Goto23(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo18Cut0Task4Thread0Act23Goto24(s32 arg0, s32 arg1) {
    return 24;
}


typedef struct demo18Cut0Task4Thread0Act24Wait_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo18Cut0Task4Thread0Act24Wait_Leaf;

typedef struct demo18Cut0Task4Thread0Act24Wait_Mid {
    u8 pad0[0x2C];
    demo18Cut0Task4Thread0Act24Wait_Leaf *unk2C;
} demo18Cut0Task4Thread0Act24Wait_Mid;

typedef struct demo18Cut0Task4Thread0Act24Wait_Top {
    u8 pad0[0x24];
    demo18Cut0Task4Thread0Act24Wait_Mid *unk24;
} demo18Cut0Task4Thread0Act24Wait_Top;

typedef struct demo18Cut0Task4Thread0Act24Wait_Root {
    u8 pad0[0x8];
    demo18Cut0Task4Thread0Act24Wait_Top *unk8;
} demo18Cut0Task4Thread0Act24Wait_Root;

s32 demo18Cut0Task4Thread0Act24Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x50910) != 0) {
        ((demo18Cut0Task4Thread0Act24Wait_Root *)*(u8 **)gDemoTask4Obj)->unk8->unk24->unk2C->unk4 = 48.0f;
        ((demo18Cut0Task4Thread0Act24Wait_Root *)*(u8 **)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo18Cut0Task4Thread0Act24Wait_Root *)*(u8 **)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = -48.0f;
        ((demo18Cut0Task4Thread0Act24Wait_Root *)*(u8 **)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1A38;
        return 0x19;
    }
    return 0x18;
}


s32 demo18Cut0Task4Thread0Act25(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(0))[3] >= 0x11) {
        demoSoundPlay(0x25F);
        demoMotionBlend(0, 0x01B80034, 0, 0, 2.0f);
        return 0x1A;
    }
    return 0x19;
}

#define demoFrameTimerStart demoFrameTimerStart__demo18Cut0Task4Thread0Act26
#define demoMotionSet demoMotionSet__demo18Cut0Task4Thread0Act26

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
void demoFrameTimerStart(s32 a0, s32 a1);
void demoArcSet(f32 f, s32 a1);

s32 demo18Cut0Task4Thread0Act26(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B80034, 0, 0, 1.0f);
        demoFrameTimerStart(4, 0);
        demoArcSet(10.0f, D_801ECEE4);
        return 0x1B;
    }
    return 0x1A;
}
#undef demoFrameTimerStart
#undef demoMotionSet


struct demo18Cut0Task4Thread0Act27_Struct { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
#define SS ((struct demo18Cut0Task4Thread0Act27_Struct *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)gDemoTask4Obj + 8) + 0x24) + 0x2C)))
s32 demo18Cut0Task4Thread0Act27(s32 arg0, s32 arg1) {
    u32 v;
    f32 r;
    if (demoFrameTimerElapsed(4, 0, D_801ECEE4) != 0) {
        demoFrameTimerStop(4, 0);
        return 0x1C;
    }
    v = demoFrameTimerGet(4, 0);
    r = (f32)v / (f32)D_801ECEE4;
    SS->unk4 = 62.5f * r + 48.0f;
    SS->unk8 = demoArcGetHeight(v);
    SS->unkC = (-23.3000031f) * r + -48.0f;
    demo18Sprite733ACreate(SS->unk4, SS->unk8 + 10.5f, SS->unkC, 1.0f, 1.0f, 1.0f, 1.0f, 0x14);
    demo18Sprite733BCreate(SS->unk4, SS->unk8 + 8.0f, SS->unkC, 1.0f, 1.0f, 1.0f, 1.0f, 0x14);
    return 0x1B;
}



typedef struct demo18Cut0Task4Thread0Act28Wait_Struct2C {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} demo18Cut0Task4Thread0Act28Wait_Struct2C;

typedef struct demo18Cut0Task4Thread0Act28Wait_Struct24 {
    u8 pad0[0x2C];
    demo18Cut0Task4Thread0Act28Wait_Struct2C *unk2C;
} demo18Cut0Task4Thread0Act28Wait_Struct24;

typedef struct demo18Cut0Task4Thread0Act28Wait_Struct8 {
    u8 pad0[0x24];
    demo18Cut0Task4Thread0Act28Wait_Struct24 *unk24;
} demo18Cut0Task4Thread0Act28Wait_Struct8;

typedef struct demo18Cut0Task4Thread0Act28Wait_Struct0 {
    u8 pad0[0x8];
    demo18Cut0Task4Thread0Act28Wait_Struct8 *unk8;
} demo18Cut0Task4Thread0Act28Wait_Struct0;

s32 demo18Cut0Task4Thread0Act28Wait(s32 arg0, s32 arg1)
{
  demo18Cut0Task4Thread0Act28Wait_Struct0 **base;
  if (demoTimeElapsed(0x440DE0) != 0)
  {
    base = (demo18Cut0Task4Thread0Act28Wait_Struct0 **) gDemoTask4Obj;
    (*base)->unk8->unk24->unk2C->unk4 = 114.699997f;
    (*base)->unk8->unk24->unk2C->unk8 = 13.5f;
    (*base)->unk8->unk24->unk2C->unkC = (-72.8000031f);
    (*base)->unk8->unk24->unk2C->unk12 = 0x1B8E;
    demoTimerStart(4, 0);
    return 0x1D;
  }
  return 0x1C;
}

#define gDemoMeshDobjs gDemoMeshDobjs__demo18Cut0Task4Thread0Act29
#define demoFrameTimerStart demoFrameTimerStart__demo18Cut0Task4Thread0Act29
#define demo18Cut0Task3Thread7Act5_Leaf demo18Cut0Task3Thread7Act5_Leaf__demo18Cut0Task4Thread0Act29
#define demo18Cut0Task3Thread7Act5_Mid demo18Cut0Task3Thread7Act5_Mid__demo18Cut0Task4Thread0Act29
#define demo18Cut0Task3Thread7Act5_Obj demo18Cut0Task3Thread7Act5_Obj__demo18Cut0Task4Thread0Act29
struct demo18Cut0Task3Thread7Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
};
struct demo18Cut0Task3Thread7Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread7Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread7Act5_Obj {
    u8 pad0[0x10];
    u8 *unk10;
    u8 pad14[0x8];
    struct demo18Cut0Task3Thread7Act5_Mid *unk1C;
};
extern struct demo18Cut0Task3Thread7Act5_Obj *gDemoMeshDobjs;
typedef struct demo18Cut0Task4Thread1Act53_StructF { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } demo18Cut0Task4Thread1Act53_StructF;
typedef struct demo18Cut0Task4Thread1Act53_StructA { u8 pad[0x2C]; demo18Cut0Task4Thread1Act53_StructF *unk2C; } demo18Cut0Task4Thread1Act53_StructA;
typedef struct demo18Cut0Task4Thread1Act53_StructB { u8 pad[0x24]; demo18Cut0Task4Thread1Act53_StructA *unk24; } demo18Cut0Task4Thread1Act53_StructB;
typedef struct demo18Cut0Task4Thread1Act53_StructC { u8 pad[8]; demo18Cut0Task4Thread1Act53_StructB *unk8; } demo18Cut0Task4Thread1Act53_StructC;
typedef struct demo18Cut0Task4Thread1Act53_StructR { u8 pad[8]; demo18Cut0Task4Thread1Act53_StructC *unk8; } demo18Cut0Task4Thread1Act53_StructR;
#define ROOT (*(demo18Cut0Task4Thread1Act53_StructR **)gDemoTask4Obj)
extern void demoFrameTimerStart(s32 arg0, s32 arg1);


struct demo18Cut0Task4Thread0Act29_StructB
{
  u8 pad0[4];
  f32 unk4;
  f32 unk8;
  f32 unkC;
};
struct demo18Cut0Task4Thread0Act29_StructA
{
  u8 pad0[0x2C];
  struct demo18Cut0Task4Thread0Act29_StructB *unk2C;
};
struct demo18Cut0Task4Thread0Act29_StructF
{
  u8 pad0[0x24];
  struct demo18Cut0Task4Thread0Act29_StructA *unk24;
};
struct demo18Cut0Task4Thread0Act29_StructE
{
  u8 pad0[8];
  struct demo18Cut0Task4Thread0Act29_StructF *unk8;
};
struct demo18Cut0Task4Thread0Act29_StructC
{
  u8 pad0[0x22];
  u8 unk22;
};
struct demo18Cut0Task4Thread0Act29_StructD
{
  u8 pad0[0x14];
  struct demo18Cut0Task4Thread0Act29_StructC *unk14;
  struct demo18Cut0Task4Thread0Act29_StructC *unk18;
};
#define ROOT (*(struct demo18Cut0Task4Thread0Act29_StructE **)gDemoTask4Obj)

s32 demo18Cut0Task4Thread0Act29(s32 arg0, s32 arg1)
{
  struct demo18Cut0Task4Thread0Act29_StructB *new_var;
  f64 t;
  struct demo18Cut0Task4Thread0Act29_StructB *b;
  if (demoTimerElapsed(4, 0, 0x3E2E1480) != 0)
  {
    ((struct demo18Cut0Task4Thread0Act29_StructD *) gDemoMeshDobjs)->unk14->unk22 = 0;
    ((struct demo18Cut0Task4Thread0Act29_StructD *) gDemoMeshDobjs)->unk18->unk22 = 1;
    demoTimerStop(4, 0);
    demoFrameTimerStart(4, 0);
    D_801ECEE8 = 0;
    D_801ECEEC = 0;
    return 0x1E;
  }
  t = ((f32) (func_80034C24(demoTimerGetMicros(4, 0)) / (1e+06))) / (0.17000008f);
  ROOT->unk8->unk24->unk2C->unk4 = (t * (3.5999999999999943)) + (114.7);
  ROOT->unk8->unk24->unk2C->unk8 = (t * (3.3000000000000007)) + 13.5;
  ROOT->unk8->unk24->unk2C->unkC = (t * (-3.700000000000003)) + (-72.8);
  b = ROOT->unk8->unk24->unk2C;
  demo18Sprite733ACreate(b->unk4, b->unk8 + 10.5f, b->unkC, 1.0f, 1.0f, 1.0f, 1.0f, 0x14);
  b = new_var = ROOT->unk8->unk24->unk2C;
  demo18Sprite733BCreate(b->unk4, ROOT->unk8->unk24->unk2C->unk8 + 8.0f, new_var->unkC, 1.0f, 1.0f, 1.0f, 1.0f, 0x14);
  return 0x1D;
}
#undef gDemoMeshDobjs
#undef demoFrameTimerStart
#undef demo18Cut0Task3Thread7Act5_Leaf
#undef demo18Cut0Task3Thread7Act5_Mid
#undef demo18Cut0Task3Thread7Act5_Obj

#define demo18Cut0Task4Thread0Act27_Struct demo18Cut0Task4Thread0Act27_Struct__demo18Cut0Task4Thread0Act30

struct demo18Cut0Task4Thread0Act27_Struct { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
#define SS ((struct demo18Cut0Task4Thread0Act27_Struct *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)gDemoTask4Obj + 8) + 0x24) + 0x2C)))
s32 demo18Cut0Task4Thread0Act30(s32 arg0, s32 arg1) {
    f32 t;
    s32 s;

    if ((s = D_801ECEE8) == 0) goto a0;
    if (s == 1) goto a1;
    if (s == 2) goto a2;
    if (s != 3) goto aend;
    goto aend;
a0:
    demoMotionBlend(0, 0x01B80036, 0, 0, 3.0f);
    demoSoundPlay(0x25D);
    D_801ECEE8 = 1;
    goto aend;
a1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B80036, 0, 0, 3.0f);
        D_801ECEE8 = 2;
    }
    goto aend;
a2:
    if (demoActor29MotionDone() != 0) {
        D_801ECEE8 = 3;
    }
aend:
    if ((s = D_801ECEEC) == 0) goto b0;
    if (s == 1) goto b1;
    if (s != 2) goto bend;
    goto bend;
b0:
    if (demoFrameTimerElapsed(4, 0, 5) != 0) {
        demoFrameTimerStop(4, 0);
        demoFrameTimerStart(4, 0);
        D_801ECEEC = 1;
        goto bend;
    } else {
        t = (f32)(u32)demoFrameTimerGet(4, 0) / 5.0f;
        SS->unk4 = (-0.700004578f) * t + 118.300003f;
        SS->unk8 = (-0.199998856f) * t + 16.7999992f;
        SS->unkC = 0.699996948f * t + -76.5f;
        goto bend;
    }
b1:
    if (demoFrameTimerElapsed(4, 0, 5) != 0) {
        demoFrameTimerStop(4, 0);
        D_801ECEEC = 2;
        goto bend;
    } else {
        t = (f32)(u32)demoFrameTimerGet(4, 0) / 5.0f;
        SS->unk4 = 0.400001526f * t + 117.599998f;
        SS->unk8 = (-0.200000763f) * t + 16.6000004f;
        SS->unkC = (-0.399993896f) * t + (-75.8000031f);
    }
bend:
    if (D_801ECEE8 == 3 && D_801ECEEC == 2) {
        return 0x1F;
    }
    return 0x1E;
}
#undef demo18Cut0Task4Thread0Act27_Struct


s32 demo18Cut0Task4Thread0Act31Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4BAF00) != 0) {
        demoMotionBlend(0, 0x01B80037, 0, 0, 3.0f);
        return 0x20;
    }
    return 0x1F;
}


s32 demo18Cut0Task4Thread0Act32(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B80037, 0, 0x100, 6.0f);
        return 0x21;
    }
    return 0x20;
}


s32 demo18Cut0Task4Thread0Act33Goto34(s32 arg0, s32 arg1) {
    return 34;
}


s32 demo18Cut0Task4Thread0Act34Goto35(s32 arg0, s32 arg1) {
    return 35;
}


s32 demo18Cut0Task4Thread0Act35Goto36(s32 arg0, s32 arg1) {
    return 36;
}


s32 demo18Cut0Task4Thread0Act36Goto37(s32 arg0, s32 arg1) {
    return 37;
}



s32 demo18Cut0Task4Thread0Act37(s32 arg0, s32 arg1) {
    D_801ECEE8 = 0;
    return 0x26;
}

#define demo18Cut0Task4Thread0Act27_Struct demo18Cut0Task4Thread0Act27_Struct__demo18Cut0Task4Thread0Act38Wait

struct demo18Cut0Task4Thread0Act27_Struct { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
#define SS ((struct demo18Cut0Task4Thread0Act27_Struct *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)gDemoTask4Obj + 8) + 0x24) + 0x2C)))
s32 demo18Cut0Task4Thread0Act38Wait(s32 arg0, s32 arg1) {
    s32 s = D_801ECEE8;
    if (s == 0) goto c0;
    if (s == 1) goto c1;
    if (s == 2) goto c2;
    return 0x26;
c0:
    if (demoTimeElapsed(0x192D50) != 0) {
        demoMotionBlend(0, 0x01B80038, 0, 0, 3.0f);
        D_801ECEE8 = 1;
    }
    goto end;
c1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B80038, 0, 0, 6.0f);
        D_801ECEF0 = (s32)SS->unk8;
        D_801ECEE8 = 2;
    }
    goto end;
c2:
    if (demoActor29MotionDone() != 0) {
        demoSoundPlay(0x260);
        demoFrameTimerStart(4, 0);
        D_801ECEF4 = 0.100000001f;
        D_801ECEF8 = 0.0500000007f;
        return 0x27;
    }
end:
    return 0x26;
}
#undef demo18Cut0Task4Thread0Act27_Struct



s32 demo18Cut0Task4Thread0Act39(s32 arg0, s32 arg1) {
    u8 *temp_v1;

    demoFrameTimerGet(4, 0);
    {
        extern s32 demoFrameTimerElapsed();

        temp_v1 = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 8) + 0x24) + 0x2C);
        *(f32 *)(temp_v1 + 8) = (f32) (*(f32 *)(temp_v1 + 8) - D_801ECEF4);
        D_801ECEF4 += D_801ECEF8;
        if (demoFrameTimerElapsed(4, 0, 0x1E, &D_801ECEF4) != 0) {
            demoFrameTimerStop(4, 0);
            return 0x28;
        }
    }
    return 0x27;
}


struct demo18Cut0Task4Thread0Act40Wait_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo18Cut0Task4Thread0Act40Wait_StructD {
    u8 pad0[0x2C];
    struct demo18Cut0Task4Thread0Act40Wait_StructE *unk2C;
};
struct demo18Cut0Task4Thread0Act40Wait_StructB {
    u8 pad0[0x24];
    struct demo18Cut0Task4Thread0Act40Wait_StructD *unk24;
};
struct demo18Cut0Task4Thread0Act40Wait_StructA {
    u8 pad0[8];
    struct demo18Cut0Task4Thread0Act40Wait_StructB *unk8;
};
s32 demo18Cut0Task4Thread0Act40Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x20CE70) != 0) {
        (*(struct demo18Cut0Task4Thread0Act40Wait_StructA **) gDemoTask4Obj)->unk8->unk24->unk2C->unk4 = 114.300003f;
        (*(struct demo18Cut0Task4Thread0Act40Wait_StructA **) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo18Cut0Task4Thread0Act40Wait_StructA **) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = (-72.4000015f);
        (*(struct demo18Cut0Task4Thread0Act40Wait_StructA **) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionBlend(0, 0x01B8003B, 0, 0, 3.0f);
        return 0x29;
    }
    return 0x28;
}


s32 demo18Cut0Task4Thread0Act41(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B8003B, 0, 0x100, 7.0f);
        return 0x2A;
    }
    return 0x29;
}


s32 demo18Cut0Task4Thread0Act42Goto43(s32 arg0, s32 arg1) {
    return 43;
}


s32 demo18Cut0Task4Thread0Act43Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3281AF) != 0) {
        return 0x2C;
    }
    return 0x2B;
}


s32 demo18Cut0Task4Thread0Act44Goto45(s32 arg0, s32 arg1) {
    return 45;
}


s32 demo18Cut0Task4Thread0Act45Goto46(s32 arg0, s32 arg1) {
    return 46;
}


s32 demo18Cut0Task4Thread0Act46Goto47(s32 arg0, s32 arg1) {
    return 47;
}


s32 demo18Cut0Task4Thread0Act47Goto48(s32 arg0, s32 arg1) {
    return 48;
}


s32 demo18Cut0Task4Thread0Act48Goto49(s32 arg0, s32 arg1) {
    return 49;
}


s32 demo18Cut0Task4Thread0Act49(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x39) || (demoSyncDone() == 0)) {
        return 0x31;
    }
    return 0x32;
}


s32 demo18Cut0Task4Thread0Act50Goto51(s32 arg0, s32 arg1) {
    return 51;
}


s32 demo18Cut0Task4Thread0Act51Goto52(s32 arg0, s32 arg1) {
    return 52;
}


typedef struct demo18Cut0Task4Thread0Act52_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo18Cut0Task4Thread0Act52_StructE;
typedef struct demo18Cut0Task4Thread0Act52_StructD {
    u8 pad0[0x2C];
    demo18Cut0Task4Thread0Act52_StructE *unk2C;
} demo18Cut0Task4Thread0Act52_StructD;
typedef struct demo18Cut0Task4Thread0Act52_StructB {
    u8 pad0[0x24];
    demo18Cut0Task4Thread0Act52_StructD *unk24;
} demo18Cut0Task4Thread0Act52_StructB;
typedef struct demo18Cut0Task4Thread0Act52_StructA {
    u8 pad0[8];
    demo18Cut0Task4Thread0Act52_StructB *unk8;
} demo18Cut0Task4Thread0Act52_StructA;
s32 demo18Cut0Task4Thread0Act52(s32 arg0, s32 arg1) {
    (*(demo18Cut0Task4Thread0Act52_StructA **)gDemoTask4Obj)->unk8->unk24->unk2C->unk4 = 79.3000031f;
    (*(demo18Cut0Task4Thread0Act52_StructA **)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
    (*(demo18Cut0Task4Thread0Act52_StructA **)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = (-63.0999985f);
    (*(demo18Cut0Task4Thread0Act52_StructA **)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1AE1;
    demoMotionSet(0, 0x01B80039, 0, 1, 1.0f);
    return 0x35;
}


struct demo18Cut0Task4Thread0Act53_Struct {
    u8 pad[0x24];
    s32 unk24;
};

s32 demo18Cut0Task4Thread0Act53(s32 arg0, s32 arg1) {
    if (((struct demo18Cut0Task4Thread0Act53_Struct *)demoGetTask(4))->unk24 >= 0x32) {
        demoMotionSet(0, 0x1B80039, 0, 0, 3.0f);
        return 0x36;
    }
    return 0x35;
}


s32 demo18Cut0Task4Thread0Act54Goto55(s32 arg0, s32 arg1) {
    return 55;
}



s32 demo18Cut0Task4Thread0Act55(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x38;
    }
    return 0x37;
}


s32 demo18Cut0Task4Thread0Act56Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x378ABF) != 0) {
        demoMotionBlend(0, 0x04100029, 0, 0, 5.0f);
        return 0x39;
    }
    return 0x38;
}


s32 demo18Cut0Task4Thread0Act57(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x04100029, 0, 0, 6.0f);
        return 0x3A;
    }
    return 0x39;
}



s32 demo18Cut0Task4Thread0Act58(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x3B;
    }
    return 0x3A;
}


s32 demo18Cut0Task4Thread0Act59Hold(s32 arg0, s32 arg1) {
    return 59;
}


s32 demo18Cut0Task4Thread0Act60Hold(s32 arg0, s32 arg1) {
    return 60;
}



s32 demo18Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo18Cut0Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo18Cut0Task4Thread1Act1_StructE;
typedef struct demo18Cut0Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo18Cut0Task4Thread1Act1_StructE *unk2C;
} demo18Cut0Task4Thread1Act1_StructD;
typedef struct demo18Cut0Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo18Cut0Task4Thread1Act1_StructD *unk24;
} demo18Cut0Task4Thread1Act1_StructC;
typedef struct demo18Cut0Task4Thread1Act1_StructB {
    u8 pad0[0x8];
    demo18Cut0Task4Thread1Act1_StructC *unk8;
} demo18Cut0Task4Thread1Act1_StructB;
typedef struct demo18Cut0Task4Thread1Act1_StructA {
    u8 pad0[0x8];
    demo18Cut0Task4Thread1Act1_StructB *unk8;
} demo18Cut0Task4Thread1Act1_StructA;
s32 demo18Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo18Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = (*(demo18Cut0Task4Thread1Act1_StructA **) gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-16.2000008f);
        (*(demo18Cut0Task4Thread1Act1_StructA **) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(demo18Cut0Task4Thread1Act1_StructA **) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = 160.5f;
        (*(demo18Cut0Task4Thread1Act1_StructA **) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0xC2D;
        demoMotionSet(1, 0x03480012, 0, 0x11, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo18Cut0Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo18Cut0Task4Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task4Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo18Cut0Task4Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo18Cut0Task4Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


struct demo18Cut0Task4Thread1Act7Wait_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo18Cut0Task4Thread1Act7Wait_D {
    u8 pad0[0x2C];
    struct demo18Cut0Task4Thread1Act7Wait_Leaf *unk2C;
};
struct demo18Cut0Task4Thread1Act7Wait_C {
    u8 pad0[0x24];
    struct demo18Cut0Task4Thread1Act7Wait_D *unk24;
};
struct demo18Cut0Task4Thread1Act7Wait_B {
    u8 pad0[8];
    struct demo18Cut0Task4Thread1Act7Wait_C *unk8;
};
struct demo18Cut0Task4Thread1Act7Wait_A {
    u8 pad0[8];
    struct demo18Cut0Task4Thread1Act7Wait_B *unk8;
};
s32 demo18Cut0Task4Thread1Act7Wait(s32 arg0, s32 arg1) {
    struct demo18Cut0Task4Thread1Act7Wait_A **pp;

    if (demoTimeElapsed(0x629260) != 0) {
        pp = (struct demo18Cut0Task4Thread1Act7Wait_A **) gDemoTask4Obj;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = (-149.399994f);
        (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unkC = (-3.70000005f);
        (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(1, 0x02A80052, 0, 0x100, 7.0f);
        return 8;
    }
    return 7;
}


s32 demo18Cut0Task4Thread1Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo18Cut0Task4Thread1Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x772BCF) != 0) {
        return 0xA;
    }
    return 9;
}

#define demoMotionBlend demoMotionBlend__demo18Cut0Task4Thread1Act10

s32 demoMotionBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo18Cut0Task4Thread1Act10(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A80053, 0, 0, 5.0f);
    return 0xB;
}
#undef demoMotionBlend



s32 demo18Cut0Task4Thread1Act11(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80053, 0, 0, 5.0f);
        D_801ECFF0 = 0;
        return 0xC;
    }
    return 0xB;
}


s32 demo18Cut0Task4Thread1Act12Wait(s32 arg0, s32 arg1) {
    if (D_801ECFF0 == 0) {
        goto block_0;
    }
    if (D_801ECFF0 == 1) {
        goto block_1;
    }
    if (D_801ECFF0 == 2) {
        goto block_2;
    }
    return 0xC;
block_0:
    if (demoActor2DMotionDone() != 0) {
        D_801ECFF0 = 1;
    }
    goto block_c;
block_1:
    if (demoTimeElapsed(0x8890EF) != 0) {
        demoMotionBlend(1, 0x02A80030, 0, 0, 5.0f);
        D_801ECFF0 = 2;
    }
    goto block_c;
block_2:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80030, 0, 0x100, 6.0f);
        return 0xD;
    }
block_c:
    return 0xC;
}


s32 demo18Cut0Task4Thread1Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo18Cut0Task4Thread1Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo18Cut0Task4Thread1Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo18Cut0Task4Thread1Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


typedef struct demo18Cut0Task4Thread1Act17Wait_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo18Cut0Task4Thread1Act17Wait_StructE;
typedef struct demo18Cut0Task4Thread1Act17Wait_StructD {
    u8 pad0[0x2C];
    demo18Cut0Task4Thread1Act17Wait_StructE *unk2C;
} demo18Cut0Task4Thread1Act17Wait_StructD;
typedef struct demo18Cut0Task4Thread1Act17Wait_StructC {
    u8 pad0[0x24];
    demo18Cut0Task4Thread1Act17Wait_StructD *unk24;
} demo18Cut0Task4Thread1Act17Wait_StructC;
typedef struct demo18Cut0Task4Thread1Act17Wait_StructB {
    u8 pad0[0x8];
    demo18Cut0Task4Thread1Act17Wait_StructC *unk8;
} demo18Cut0Task4Thread1Act17Wait_StructB;
typedef struct demo18Cut0Task4Thread1Act17Wait_StructA {
    u8 pad0[0x8];
    demo18Cut0Task4Thread1Act17Wait_StructB *unk8;
} demo18Cut0Task4Thread1Act17Wait_StructA;
s32 demo18Cut0Task4Thread1Act17Wait(s32 arg0, s32 arg1)
{
  u8 *pp;
  demo18Cut0Task4Thread1Act17Wait_StructA **new_var;
  if (demoTimeElapsed(0) != 0)
  {
    pp = func_801DAAF0 + 0x24;
    pp += 0;
    (*((demo18Cut0Task4Thread1Act17Wait_StructA **) pp))->unk8->unk8->unk24->unk2C->unk4 = (-19.6000004f);
    (*((demo18Cut0Task4Thread1Act17Wait_StructA **) pp))->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    new_var = (demo18Cut0Task4Thread1Act17Wait_StructA **) pp;
    (*((demo18Cut0Task4Thread1Act17Wait_StructA **) pp))->unk8->unk8->unk24->unk2C->unkC = 1.79999995f;
    (*new_var)->unk8->unk8->unk24->unk2C->unk12 = 0x800;
    demoMotionSet(1, 0x02A80056, 0, 1, 1.0f);
    return 0x12;
  }
  return 0x11;
}


s32 demo18Cut0Task4Thread1Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA1220) != 0) {
        demoSoundPlay(0x23F);
        demoMotionSet(1, 0x02A80056, 0, 0, 3.0f);
        return 0x13;
    }
    return 0x12;
}



s32 demo18Cut0Task4Thread1Act19(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        return 0x14;
    }
    return 0x13;
}


struct demo18Cut0Task4Thread1Act20Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo18Cut0Task4Thread1Act20Wait_StructB {
    u8 pad0[0x2C];
    struct demo18Cut0Task4Thread1Act20Wait_StructC *unk2C;
};
struct demo18Cut0Task4Thread1Act20Wait_StructA {
    u8 pad0[8];
    struct demo18Cut0Task4Thread1Act20Wait_StructA *unk8;
    u8 pad10[0x18];
    struct demo18Cut0Task4Thread1Act20Wait_StructB *unk24;
};
s32 demo18Cut0Task4Thread1Act20Wait(s32 arg0, s32 arg1)
{
    struct demo18Cut0Task4Thread1Act20Wait_StructA **p;

    if (demoTimeElapsed((u64) 0x20CE70) != 0) {
        p = (struct demo18Cut0Task4Thread1Act20Wait_StructA **) (func_801DAAF0 + 0x24);
        p += 0;
        (*p)->unk8->unk8->unk24->unk2C->unk4 = 45.4000015f;
        (*p)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*p)->unk8->unk8->unk24->unk2C->unkC = 2.29999995f;
        (*p)->unk8->unk8->unk24->unk2C->unk12 = 0xAC8;
        demoMotionSet(1, 0x02A80052, 0, 0x100, 7.0f);
        return 0x15;
    }
    return 0x14;
}


s32 demo18Cut0Task4Thread1Act21Goto22(s32 arg0, s32 arg1) {
    return 22;
}


s32 demo18Cut0Task4Thread1Act22Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3281AF) != 0) {
        return 0x17;
    }
    return 0x16;
}


s32 demo18Cut0Task4Thread1Act23Goto24(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo18Cut0Task4Thread1Act24Goto25(s32 arg0, s32 arg1) {
    return 25;
}


s32 demo18Cut0Task4Thread1Act25(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A80054, 0, 0, 30.0f);
    return 0x1A;
}

#define demoMotionSet demoMotionSet__demo18Cut0Task4Thread1Act26

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo18Cut0Task4Thread1Act26(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80054, 0, 0x100, 7.0f);
        return 0x1B;
    }
    return 0x1A;
}
#undef demoMotionSet


s32 demo18Cut0Task4Thread1Act27Goto28(s32 arg0, s32 arg1) {
    return 28;
}


s32 demo18Cut0Task4Thread1Act28(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 0x39) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}

#define demoSyncDone demoSyncDone__demo18Cut0Task4Thread1Act29
s32 demoSyncDone(void);

struct demo18Cut0Task4Thread1Act29_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo18Cut0Task4Thread1Act29(s32 arg0, s32 arg1) {
    if ((((struct demo18Cut0Task4Thread1Act29_Struct *) demoGetTask(7))->unkC < 0x3C) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}
#undef demoSyncDone

#define demoMotionBlend demoMotionBlend__demo18Cut0Task4Thread1Act30

extern s32 demoMotionBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo18Cut0Task4Thread1Act30(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A80052, 0, 0, 30.0f);
    return 0x1F;
}
#undef demoMotionBlend


s32 demo18Cut0Task4Thread1Act31(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80052, 0, 0, 7.0f);
        return 0x20;
    }
    return 0x1F;
}



s32 demo18Cut0Task4Thread1Act32(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        return 0x21;
    }
    return 0x20;
}

/* starting point: func_801E60E0 (file043), whose assembly is 95% the same as this function's */

typedef struct demo18Cut0Task4Thread1Act33_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task4Thread1Act33_Struct;

s32 demo18Cut0Task4Thread1Act33(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task4Thread1Act33_Struct *)demoGetTask(7))->unkC < 0x3F) || (demoSyncDone() == 0)) {
        return 0x21;
    }
    return 0x22;
}

#define demoGetTask demoGetTask__demo18Cut0Task4Thread1Act34
#define demoSyncDone demoSyncDone__demo18Cut0Task4Thread1Act34
extern s32 demoSyncDone(void);
extern void *demoGetTask(s32 arg0);

typedef struct demo18Cut0Task4Thread1Act34_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task4Thread1Act34_Struct;

s32 demo18Cut0Task4Thread1Act34(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task4Thread1Act34_Struct *) demoGetTask(7))->unkC < 0x42) || (demoSyncDone() == 0)) {
        return 0x22;
    }
    return 0x23;
}
#undef demoGetTask
#undef demoSyncDone


s32 demo18Cut0Task4Thread1Act35(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A80054, 0, 0, 30.0f);
    return 0x24;
}

#define demoMotionSet demoMotionSet__demo18Cut0Task4Thread1Act36

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo18Cut0Task4Thread1Act36(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80054, 0, 0x100, 7.0f);
        return 0x25;
    }
    return 0x24;
}
#undef demoMotionSet


s32 demo18Cut0Task4Thread1Act37Goto38(s32 arg0, s32 arg1) {
    return 38;
}


typedef struct demo18Cut0Task4Thread1Act38_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task4Thread1Act38_Struct;

s32 demo18Cut0Task4Thread1Act38(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task4Thread1Act38_Struct *) demoGetTask(7))->unkC < 0x47) || (demoSyncDone() == 0)) {
        return 0x26;
    }
    return 0x27;
}


s32 demo18Cut0Task4Thread1Act39Goto40(s32 arg0, s32 arg1) {
    return 40;
}


s32 demo18Cut0Task4Thread1Act40Goto41(s32 arg0, s32 arg1) {
    return 41;
}


s32 demo18Cut0Task4Thread1Act41Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x118C2F) != 0) {
        demoSoundPlay(0x25F);
        demoMotionBlend(1, 0x02A80055, 0, 0, 5.0f);
        return 0x2A;
    }
    return 0x29;
}


s32 demo18Cut0Task4Thread1Act42(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoFrameTimerStart(4, 1);
        demoArcSet(10.0f, 0x19);
        return 0x2B;
    }
    return 0x2A;
}


struct demo18Cut0Task4Thread1Act43_Struct { u8 pad0[4]; f32 f4; f32 f8; f32 fC; };
struct demo18Cut0Task4Thread1Act43_Node { u8 pad0[8]; struct demo18Cut0Task4Thread1Act43_Node *n8; u8 padC[0x18]; struct demo18Cut0Task4Thread1Act43_Node *n24; u8 pad28[4]; struct demo18Cut0Task4Thread1Act43_Struct *n2C; };
#define ROOT (*(struct demo18Cut0Task4Thread1Act43_Node **)gDemoTask4Obj)
#define S ROOT->n8->n8->n24->n2C
s32 demo18Cut0Task4Thread1Act43(s32 arg0, s32 arg1) {
    s32 r;
    f32 t;
    r = demoFrameTimerGet(4, 1);
    t = (f32)(u32)r / 25.0f;
    S->f4 = (-182.700012f) * t + 45.4000015f;
    S->f8 = demoArcGetHeight(r);
    S->fC = 29.9000015f * t + 2.29999995f;
    demo18Sprite733ACreate(S->f4, S->f8 + 10.5f, S->fC, 1.0f, 1.0f, 1.0f, 0.300000012f, 0x14);
    demo18Sprite733BCreate(S->f4, S->f8 + 8.0f, S->fC, 1.0f, 1.0f, 1.0f, 0.300000012f, 0x14);
    if (demoFrameTimerElapsed(4, 1, 0x14) != 0) {
        demoFrameTimerStop(4, 1);
        return 0x2C;
    }
    return 0x2B;
}


typedef struct demo18Cut0Task4Thread1Act44Wait_StructF {
    u8 pad0[0x12];
    s16 unk12;
} demo18Cut0Task4Thread1Act44Wait_StructF;

typedef struct demo18Cut0Task4Thread1Act44Wait_StructE {
    u8 pad0[0x2C];
    demo18Cut0Task4Thread1Act44Wait_StructF *unk2C;
} demo18Cut0Task4Thread1Act44Wait_StructE;

typedef struct demo18Cut0Task4Thread1Act44Wait_StructD {
    u8 pad0[0x24];
    demo18Cut0Task4Thread1Act44Wait_StructE *unk24;
} demo18Cut0Task4Thread1Act44Wait_StructD;

typedef struct demo18Cut0Task4Thread1Act44Wait_StructC {
    u8 pad0[0x8];
    demo18Cut0Task4Thread1Act44Wait_StructD *unk8;
} demo18Cut0Task4Thread1Act44Wait_StructC;

typedef struct demo18Cut0Task4Thread1Act44Wait_StructB {
    u8 pad0[0x8];
    demo18Cut0Task4Thread1Act44Wait_StructC *unk8;
} demo18Cut0Task4Thread1Act44Wait_StructB;

typedef struct demo18Cut0Task4Thread1Act44Wait_StructA {
    u8 pad0[0x24];
    demo18Cut0Task4Thread1Act44Wait_StructB *unk24;
} demo18Cut0Task4Thread1Act44Wait_StructA;

s32 demo18Cut0Task4Thread1Act44Wait(s32 arg0, s32 arg1) {
    demo18Cut0Task4Thread1Act44Wait_StructA *a;

    if (demoTimeElapsed(0x1E3660) != 0) {
        a = (demo18Cut0Task4Thread1Act44Wait_StructA *)func_801DAAF0;
        a->unk24->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoFrameTimerStart(4, 1);
        demoArcSet(10.0f, 0x19);
        return 0x2D;
    }
    return 0x2C;
}


struct demo18Cut0Task4Thread1Act45_Struct { u8 pad0[4]; f32 f4; f32 f8; f32 fC; };
struct demo18Cut0Task4Thread1Act45_Node { u8 pad0[8]; struct demo18Cut0Task4Thread1Act45_Node *n8; u8 padC[0x18]; struct demo18Cut0Task4Thread1Act45_Node *n24; u8 pad28[4]; struct demo18Cut0Task4Thread1Act45_Struct *n2C; };
#define ROOT (*(struct demo18Cut0Task4Thread1Act45_Node **)gDemoTask4Obj)
#define S ROOT->n8->n8->n24->n2C
s32 demo18Cut0Task4Thread1Act45(s32 arg0, s32 arg1) {
    u32 r;
    f32 t;
    r = demoFrameTimerGet(4, 1) + 0x14;
    t = (f32)r / 25.0f;
    S->f4 = (-179.700012f) * t + 45.4000015f;
    S->f8 = demoArcGetHeight(r);
    S->fC = 28.9000015f * t + 2.29999995f;
    demo18Sprite733ACreate(S->f4, S->f8 + 10.5f, S->fC, 1.0f, 1.0f, 1.0f, 0.300000012f, 0x14);
    demo18Sprite733BCreate(S->f4, S->f8 + 8.0f, S->fC, 1.0f, 1.0f, 1.0f, 0.300000012f, 0x14);
    if (demoFrameTimerElapsed(4, 1, 5) != 0) {
        demoFrameTimerStop(4, 1);
        demoMotionBlend(1, 0x01B80036, 0, 0, 5.0f);
        demoSoundPlay(0x25D);
        return 0x2E;
    }
    return 0x2D;
}

#define demoActor2DIsBlending demoActor2DIsBlending__demo18Cut0Task4Thread1Act46

struct demo18Cut0Task4Thread1Act46_StructE {
    u8 pad[0x8];
    f32 unk8;
};

struct demo18Cut0Task4Thread1Act46_StructD {
    u8 pad[0x2C];
    struct demo18Cut0Task4Thread1Act46_StructE *unk2C;
};

struct demo18Cut0Task4Thread1Act46_StructC {
    u8 pad[0x24];
    struct demo18Cut0Task4Thread1Act46_StructD *unk24;
};

struct demo18Cut0Task4Thread1Act46_StructB {
    u8 pad[0x8];
    struct demo18Cut0Task4Thread1Act46_StructC *unk8;
};

struct demo18Cut0Task4Thread1Act46_StructA {
    u8 pad[0x8];
    struct demo18Cut0Task4Thread1Act46_StructB *unk8;
};

s32 demoActor2DIsBlending();                                /* extern */

s32 demo18Cut0Task4Thread1Act46(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        D_801ECFF8 = (*(struct demo18Cut0Task4Thread1Act46_StructA **)(func_801DAAF0 + 0x24))->unk8->unk8->unk24->unk2C->unk8;
        demoFrameTimerStart(4, 1);
        return 0x2F;
    }
    return 0x2E;
}
#undef demoActor2DIsBlending


typedef struct demo18Cut0Task4Thread1Act47_StructF { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } demo18Cut0Task4Thread1Act47_StructF;
typedef struct demo18Cut0Task4Thread1Act47_StructA { u8 pad[0x2C]; demo18Cut0Task4Thread1Act47_StructF *unk2C; } demo18Cut0Task4Thread1Act47_StructA;
typedef struct demo18Cut0Task4Thread1Act47_StructB { u8 pad[0x24]; demo18Cut0Task4Thread1Act47_StructA *unk24; } demo18Cut0Task4Thread1Act47_StructB;
typedef struct demo18Cut0Task4Thread1Act47_StructC { u8 pad[8]; demo18Cut0Task4Thread1Act47_StructB *unk8; } demo18Cut0Task4Thread1Act47_StructC;
typedef struct demo18Cut0Task4Thread1Act47_StructR { u8 pad[8]; demo18Cut0Task4Thread1Act47_StructC *unk8; } demo18Cut0Task4Thread1Act47_StructR;
#define ROOT (*(demo18Cut0Task4Thread1Act47_StructR **)gDemoTask4Obj)
#define CH ROOT->unk8->unk8->unk24->unk2C
s32 demo18Cut0Task4Thread1Act47(s32 arg0, s32 arg1) {
    f32 t;

    t = (f32)(u32)demoFrameTimerGet(4, 1) / 25.0f;
    CH->unk4 = 3.40000916f * t + (-134.300003f);
    CH->unk8 = ((-18.7000008f) - D_801ECFF8) * t + D_801ECFF8;
    CH->unkC = (-1.80000114f) * t + 31.2000008f;
    if (demoFrameTimerElapsed(4, 1, 0x19) != 0) {
        demoFrameTimerStop(4, 1);
        return 0x30;
    }
    return 0x2F;
}


s32 demo18Cut0Task4Thread1Act48Goto49(s32 arg0, s32 arg1) {
    return 49;
}


s32 demo18Cut0Task4Thread1Act49Goto50(s32 arg0, s32 arg1) {
    return 50;
}


s32 demo18Cut0Task4Thread1Act50(s32 arg0, s32 arg1) {
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4) = 45.4000015f;
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = 2.29999995f;
    *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x800;
    demoMotionSet(1, 0x02A80055, 8, 0, 1.0f);
    demoFrameTimerStart(4, 1);
    demoArcSet(10.0f, 0x19);
    return 0x33;
}


struct demo18Cut0Task4Thread1Act51_Struct { u8 pad0[4]; f32 f4; f32 f8; f32 fC; };
struct demo18Cut0Task4Thread1Act51_Node { u8 pad0[8]; struct demo18Cut0Task4Thread1Act51_Node *n8; u8 padC[0x18]; struct demo18Cut0Task4Thread1Act51_Node *n24; u8 pad28[4]; struct demo18Cut0Task4Thread1Act51_Struct *n2C; };
#define ROOT93 (*(struct demo18Cut0Task4Thread1Act51_Node **)gDemoTask4Obj)
#define S93 ROOT93->n8->n8->n24->n2C
s32 demo18Cut0Task4Thread1Act51(s32 arg0, s32 arg1) {
    u32 r;
    f32 t;
    r = demoFrameTimerGet(4, 1) + 0x14;
    t = (f32)r / 25.0f;
    S93->f4 = (-182.700012f) * t + 45.4000015f;
    S93->f8 = demoArcGetHeight(r);
    S93->fC = 29.9000015f * t + 2.29999995f;
    demo18Sprite733ACreate(S93->f4, S93->f8 + 10.5f, S93->fC, 1.0f, 1.0f, 1.0f, 0.300000012f, 0x14);
    demo18Sprite733BCreate(S93->f4, S93->f8 + 8.0f, S93->fC, 1.0f, 1.0f, 1.0f, 0.300000012f, 0x14);
    if (demoFrameTimerElapsed(4, 1, 5) != 0) {
        demoFrameTimerStop(4, 1);
        demoSoundPlay(0x25D);
        demoMotionBlend(1, 0x01B80036, 0, 0, 5.0f);
        return 0x34;
    }
    return 0x33;
}

#define demoActor2DIsBlending demoActor2DIsBlending__demo18Cut0Task4Thread1Act52

struct demo18Cut0Task4Thread1Act52_StructE {
    u8 pad[0x8];
    f32 unk8;
};

struct demo18Cut0Task4Thread1Act52_StructD {
    u8 pad[0x2C];
    struct demo18Cut0Task4Thread1Act52_StructE *unk2C;
};

struct demo18Cut0Task4Thread1Act52_StructC {
    u8 pad[0x24];
    struct demo18Cut0Task4Thread1Act52_StructD *unk24;
};

struct demo18Cut0Task4Thread1Act52_StructB {
    u8 pad[0x8];
    struct demo18Cut0Task4Thread1Act52_StructC *unk8;
};

struct demo18Cut0Task4Thread1Act52_StructA {
    u8 pad[0x8];
    struct demo18Cut0Task4Thread1Act52_StructB *unk8;
};

s32 demoActor2DIsBlending();                                /* extern */

s32 demo18Cut0Task4Thread1Act52(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        D_801ECFF8 = (*(struct demo18Cut0Task4Thread1Act52_StructA **)(func_801DAAF0 + 0x24))->unk8->unk8->unk24->unk2C->unk8;
        demoFrameTimerStart(4, 1);
        return 0x35;
    }
    return 0x34;
}
#undef demoActor2DIsBlending

#define demo18Cut0Task4Thread1Act53_StructA demo18Cut0Task4Thread1Act53_StructA__demo18Cut0Task4Thread1Act53
#define demo18Cut0Task4Thread1Act53_StructB demo18Cut0Task4Thread1Act53_StructB__demo18Cut0Task4Thread1Act53
#define demo18Cut0Task4Thread1Act53_StructC demo18Cut0Task4Thread1Act53_StructC__demo18Cut0Task4Thread1Act53
#define demo18Cut0Task4Thread1Act53_StructF demo18Cut0Task4Thread1Act53_StructF__demo18Cut0Task4Thread1Act53
#define demo18Cut0Task4Thread1Act53_StructR demo18Cut0Task4Thread1Act53_StructR__demo18Cut0Task4Thread1Act53

typedef struct demo18Cut0Task4Thread1Act53_StructF { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } demo18Cut0Task4Thread1Act53_StructF;
typedef struct demo18Cut0Task4Thread1Act53_StructA { u8 pad[0x2C]; demo18Cut0Task4Thread1Act53_StructF *unk2C; } demo18Cut0Task4Thread1Act53_StructA;
typedef struct demo18Cut0Task4Thread1Act53_StructB { u8 pad[0x24]; demo18Cut0Task4Thread1Act53_StructA *unk24; } demo18Cut0Task4Thread1Act53_StructB;
typedef struct demo18Cut0Task4Thread1Act53_StructC { u8 pad[8]; demo18Cut0Task4Thread1Act53_StructB *unk8; } demo18Cut0Task4Thread1Act53_StructC;
typedef struct demo18Cut0Task4Thread1Act53_StructR { u8 pad[8]; demo18Cut0Task4Thread1Act53_StructC *unk8; } demo18Cut0Task4Thread1Act53_StructR;
#define ROOT (*(demo18Cut0Task4Thread1Act53_StructR **)gDemoTask4Obj)
#define CH ROOT->unk8->unk8->unk24->unk2C
s32 demo18Cut0Task4Thread1Act53(s32 arg0, s32 arg1) {
    f32 t;

    t = (f32)(u32)demoFrameTimerGet(4, 1) / 25.0f;
    CH->unk4 = 6.40000916f * t + (-137.300003f);
    CH->unk8 = ((-18.7000008f) - D_801ECFF8) * t + D_801ECFF8;
    CH->unkC = (-2.80000114f) * t + 32.2000008f;
    if (demoFrameTimerElapsed(4, 1, 0x19) != 0) {
        demoFrameTimerStop(4, 1);
        return 0x36;
    }
    return 0x35;
}
#undef demo18Cut0Task4Thread1Act53_StructA
#undef demo18Cut0Task4Thread1Act53_StructB
#undef demo18Cut0Task4Thread1Act53_StructC
#undef demo18Cut0Task4Thread1Act53_StructF
#undef demo18Cut0Task4Thread1Act53_StructR


s32 demo18Cut0Task4Thread1Act54Hold(s32 arg0, s32 arg1) {
    return 54;
}


s32 demo18Cut0Task4Thread1Act55Hold(s32 arg0, s32 arg1) {
    return 55;
}


s32 demo18Cut0Task4Thread1Act56Hold(s32 arg0, s32 arg1) {
    return 56;
}


s32 demo18Cut0Task4Thread1Act57Hold(s32 arg0, s32 arg1) {
    return 57;
}


s32 demo18Cut0Task4Thread1Act58Hold(s32 arg0, s32 arg1) {
    return 58;
}


s32 demo18Cut0Task4Thread1Act59Hold(s32 arg0, s32 arg1) {
    return 59;
}


s32 demo18Cut0Task4Thread1Act60Hold(s32 arg0, s32 arg1) {
    return 60;
}



s32 demo18Cut0Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo18Cut0Task4Thread2Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo18Cut0Task4Thread2Act1_StructD {
    u8 pad0[0x2C];
    struct demo18Cut0Task4Thread2Act1_StructE *unk2C;
};

struct demo18Cut0Task4Thread2Act1_StructA {
    u8 pad0[8];
    struct demo18Cut0Task4Thread2Act1_StructA *unk8;
    u8 pad1[0x24 - 0xC];
    struct demo18Cut0Task4Thread2Act1_StructD *unk24;
};

s32 demo18Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo18Cut0Task4Thread2Act1_StructD *temp_v0;

    temp_v0 = (*(struct demo18Cut0Task4Thread2Act1_StructA **)gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        (*(struct demo18Cut0Task4Thread2Act1_StructA **)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo18Cut0Task4Thread2Act1_StructA **)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = 5120.0f;
        (*(struct demo18Cut0Task4Thread2Act1_StructA **)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xC2D;
        demoMotionSet(2, 0x03200053, 0, 0x100, 15.0f);
        return 2;
    }
    return 1;
}


s32 demo18Cut0Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}

#define demo02Actor2F148SetBob demo02Actor2F148SetBob__demo18Cut0Task4Thread2Act3Wait

typedef struct demo18Cut0Task4Thread2Act3Wait_Target {
    s32 pad0;
    f32 f4;
    f32 f8;
    f32 fC;
    s16 pad10;
    s16 s12;
} demo18Cut0Task4Thread2Act3Wait_Target;

typedef struct demo18Cut0Task4Thread2Act3Wait_Obj {
    u8 pad0[0x2C];
    demo18Cut0Task4Thread2Act3Wait_Target *p2C;
} demo18Cut0Task4Thread2Act3Wait_Obj;

typedef struct demo18Cut0Task4Thread2Act3Wait_Node {
    u8 pad0[8];
    struct demo18Cut0Task4Thread2Act3Wait_Node *n8;
    u8 pad1[0x18];
    demo18Cut0Task4Thread2Act3Wait_Obj *o24;
} demo18Cut0Task4Thread2Act3Wait_Node;

void demo02Actor2F148FadeStart(s32 a, s32 b, f32 c, s32 d, s32 e, s32 f, s32 g);
void demo02Actor2F148SetBob(s32 a);

s32 demo18Cut0Task4Thread2Act3Wait(s32 arg0, s32 arg1)
{
    demo18Cut0Task4Thread2Act3Wait_Node **pp;
    if (demoTimeElapsed(0x5B8D80) != 0)
    {
        pp = (demo18Cut0Task4Thread2Act3Wait_Node **)func_801DAAF0;
        pp += 9;
        (*pp)->n8->n8->n8->o24->p2C->f4 = 0.0f;
        (*pp)->n8->n8->n8->o24->p2C->f8 = 2.0f;
        (*pp)->n8->n8->n8->o24->p2C->fC = 0.0f;
        (*pp)->n8->n8->n8->o24->p2C->s12 = 0xCA1;
        demo02Actor2F148FadeStart(1, 2, 3.0f, 0, 0xFF, 1, 0);
        demo02Actor2F148SetBob(1);
        return 4;
    }
    return 3;
}
#undef demo02Actor2F148SetBob



s32 demo18Cut0Task4Thread2Act4(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsFadeDone() != 0) {
        return 0x5;
    }
    return 0x4;
}


s32 demo18Cut0Task4Thread2Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo18Cut0Task4Thread2Act6(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200055, 0, 0, 5.0f);
    return 7;
}



s32 demo18Cut0Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200055, 0, 0, 5.0f);
        D_801ED0F8 = 0;
        return 8;
    }
    return 7;
}



s32 demo18Cut0Task4Thread2Act8(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801ED0F8;
    if (state == 0) goto state0;
    if (state == 1) goto state1;
    if (state == 2) goto state2;
    return 8;

state0:
    if (demo02Actor2F148IsMotionEnded() != 0) {
        demoMotionBlend(2, 0x03200056, 0, 0, 5.0f);
        D_801ED0F8 = 1;
    }
    goto done;
state1:
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200056, 0, 0, 10.0f);
        D_801ED0F8 = 2;
    }
    goto done;
state2:
    if (demo02Actor2F148IsMotionEnded() != 0) {
        return 9;
    }
done:
    return 8;
}


struct demo18Cut0Task4Thread2Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo18Cut0Task4Thread2Act9(s32 arg0, s32 arg1) {
    if ((((struct demo18Cut0Task4Thread2Act9_Struct *) demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}


s32 demo18Cut0Task4Thread2Act10(s32 arg0, s32 arg1) {
    if ((*(s32 *) ((u8 *) demoGetTask(7) + 0xC) < 7) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}


s32 demo18Cut0Task4Thread2Act11(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x0320005D, 0, 0, 5.0f);
    return 12;
}


s32 demo18Cut0Task4Thread2Act12(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x0320005D, 0, 0, 7.0f);
        D_801ED0F8 = 0;
        return 0xD;
    }
    return 0xC;
}



s32 demo18Cut0Task4Thread2Act13(s32 arg0, s32 arg1) {
    switch (D_801ED0F8) {
    case 0:
        if (demo02Actor2F148IsMotionEnded() != 0) {
            demoMotionBlend(2, 0x0320005E, 0, 0, 5.0f);
            D_801ED0F8 = 1;
        }
        break;
    case 1:
        if (demo02Actor2F148IsBlending() == 0) {
            demoMotionSet(2, 0x0320005E, 0, 0, 10.0f);
            D_801ED0F8 = 2;
        }
        break;
    case 2:
        if (demo02Actor2F148IsMotionEnded() != 0) {
            demoMotionBlend(2, 0x0320005F, 0, 0, 5.0f);
            D_801ED0F8 = 3;
        }
        break;
    case 3:
        if (demo02Actor2F148IsBlending() == 0) {
            demoMotionSet(2, 0x0320005F, 0, 0, 4.0f);
            D_801ED0F8 = 4;
        }
        break;
    case 4:
        if (demo02Actor2F148IsMotionEnded() != 0) {
            return 0xE;
        }
        break;
    }
    return 0xD;
}

/* starting point: func_801E7414 (file046), whose assembly is 95% the same as this function's */

struct demo18Cut0Task4Thread2Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo18Cut0Task4Thread2Act14(s32 arg0, s32 arg1) {
    if ((((struct demo18Cut0Task4Thread2Act14_Struct *)demoGetTask(7))->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 14;
    }
    return 15;
}


typedef struct demo18Cut0Task4Thread2Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task4Thread2Act15_Struct;

s32 demo18Cut0Task4Thread2Act15(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task4Thread2Act15_Struct *)demoGetTask(7))->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}


s32 demo18Cut0Task4Thread2Act16(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200060, 0, 0, 5.0f);
    return 0x11;
}


s32 demo18Cut0Task4Thread2Act17(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200060, 0, 0, 6.0f);
        D_801ED0F8 = 0;
        return 0x12;
    }
    return 0x11;
}



s32 demo18Cut0Task4Thread2Act18(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801ED0F8;
    if (state == 0) goto state0;
    if (state == 1) goto state1;
    if (state == 2) goto state2;
    return 0x12;

state0:
    if (demo02Actor2F148IsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320005A, 0, 0, 5.0f);
        D_801ED0F8 = 1;
    }
    goto done;
state1:
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x0320005A, 0, 0, 10.0f);
        D_801ED0F8 = 2;
    }
    goto done;
state2:
    if (demo02Actor2F148IsMotionEnded() != 0) {
        return 0x13;
    }
done:
    return 0x12;
}

#define demoSyncDone demoSyncDone__demo18Cut0Task4Thread2Act19
s32 demoSyncDone(void);

typedef struct demo18Cut0Task4Thread2Act19_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task4Thread2Act19_Struct;

s32 demo18Cut0Task4Thread2Act19(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task4Thread2Act19_Struct *)demoGetTask(7))->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}
#undef demoSyncDone

#define demoSyncDone demoSyncDone__demo18Cut0Task4Thread2Act20

extern s32 demoSyncDone(void);

struct demo18Cut0Task4Thread2Act20_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo18Cut0Task4Thread2Act20(s32 arg0, s32 arg1) {
    if ((((struct demo18Cut0Task4Thread2Act20_Struct *)demoGetTask(7))->unkC < 0x17) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}
#undef demoSyncDone


s32 demo18Cut0Task4Thread2Act21(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200061, 0, 0, 30.0f);
    return 0x16;
}

#define demoMotionSet demoMotionSet__demo18Cut0Task4Thread2Act22
#define demo02Actor2F148IsBlending demo02Actor2F148IsBlending__demo18Cut0Task4Thread2Act22

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demo02Actor2F148IsBlending();

s32 demo18Cut0Task4Thread2Act22(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200061, 0, 0, 6.0f);
        return 0x17;
    }
    return 0x16;
}
#undef demoMotionSet
#undef demo02Actor2F148IsBlending



s32 demo18Cut0Task4Thread2Act23(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsMotionEnded() != 0) {
        return 0x18;
    }
    return 0x17;
}

#define demoSyncDone demoSyncDone__demo18Cut0Task4Thread2Act24

typedef struct demo18Cut0Task4Thread2Act24_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task4Thread2Act24_Struct;

s32 demoSyncDone(void);

s32 demo18Cut0Task4Thread2Act24(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task4Thread2Act24_Struct *)demoGetTask(7))->unkC < 0x1C) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}
#undef demoSyncDone


typedef struct demo18Cut0Task4Thread2Act25_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task4Thread2Act25_Struct;

s32 demo18Cut0Task4Thread2Act25(s32 arg0, s32 arg1) {
    if (((demo18Cut0Task4Thread2Act25_Struct *) demoGetTask(7))->unkC < 0x1F || demoSyncDone() == 0) {
        return 0x19;
    }
    return 0x1A;
}


s32 demo18Cut0Task4Thread2Act26(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200062, 0, 0, 30.0f);
    return 0x1B;
}


s32 demo18Cut0Task4Thread2Act27(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200062, 0, 0x100, 6.0f);
        return 0x1C;
    }
    return 0x1B;
}


s32 demo18Cut0Task4Thread2Act28Goto29(s32 arg0, s32 arg1) {
    return 29;
}


struct demo18Cut0Task4Thread2Act29_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo18Cut0Task4Thread2Act29(s32 arg0, s32 arg1) {
    struct demo18Cut0Task4Thread2Act29_Struct *p;

    p = (struct demo18Cut0Task4Thread2Act29_Struct *) demoGetTask(7);
    if ((p->unkC < 0x24) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}


s32 demo18Cut0Task4Thread2Act30Goto31(s32 arg0, s32 arg1) {
    return 31;
}


s32 demo18Cut0Task4Thread2Act31Goto32(s32 arg0, s32 arg1) {
    return 32;
}


s32 demo18Cut0Task4Thread2Act32Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(2, 0x03200063, 0, 0, 5.0f);
        return 0x21;
    }
    return 0x20;
}


s32 demo18Cut0Task4Thread2Act33(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200063, 0, 0, 4.0f);
        D_801ED0F8 = 0;
        return 0x22;
    }
    return 0x21;
}



s32 demo18Cut0Task4Thread2Act34(s32 arg0, s32 arg1) {
    if (D_801ED0F8 >= 0x11) {
        D_801ED0F8 = 0;
        D_801ED0FC = 0;
        demoSoundPlay(0x25C);
        return 0x23;
    }
    D_801ED0F8 += 1;
    return 0x22;
}


s32 demo18Cut0Task4Thread2Act35Camera(s32 arg0, s32 arg1) {
    f32 t;

    t = (f32) D_801ED0FC / 2;
    demoCamSetFov(33.2999992f);
    D_8038BD50((0.5f * t) + 0.600000024f, (0.399999857f * t) + (-2.5999999f), ((-0.600000381f) * t) + -13.0f);
    demoCamSetAt((0.399999619f * t) + 4.80000019f, (0.399999619f * t) + 19.7000008f, (-0.5f * t) + 6.80000019f);
    D_801ED0FC = D_801ED0FC + 1;
    if (D_801ED0FC >= 3) {
        D_801ED0FC = 0;
        return 0x24;
    }
    return 0x23;
}


s32 demo18Cut0Task4Thread2Act36Camera(s32 arg0, s32 arg1) {
    f32 t;
    f32 v;

    t = (f32) D_801ED0FC / (f32)2.0;
    demoCamSetFov(33.2999992f);
    D_8038BD50(-0.5f * t + 1.10000002f, (-0.399999857f) * t + (-2.20000005f), 0.600000381f * t + (-13.6000004f));
    v = (-0.399999619f) * t;
    demoCamSetAt(v + 5.19999981f, v + 20.1000004f, 0.5f * t + 6.30000019f);
    D_801ED0FC++;
    if (D_801ED0FC >= 3) {
        return 0x25;
    }
    return 0x24;
}


s32 demo18Cut0Task4Thread2Act37Goto38(s32 arg0, s32 arg1) {
    return 38;
}


s32 demo18Cut0Task4Thread2Act38Goto39(s32 arg0, s32 arg1) {
    return 39;
}


s32 demo18Cut0Task4Thread2Act39Goto40(s32 arg0, s32 arg1) {
    return 40;
}


s32 demo18Cut0Task4Thread2Act40Goto41(s32 arg0, s32 arg1) {
    return 41;
}


s32 demo18Cut0Task4Thread2Act41Goto42(s32 arg0, s32 arg1) {
    return 42;
}


s32 demo18Cut0Task4Thread2Act42Goto43(s32 arg0, s32 arg1) {
    return 43;
}


s32 demo18Cut0Task4Thread2Act43Goto44(s32 arg0, s32 arg1) {
    return 44;
}



s32 demo18Cut0Task4Thread2Act44(s32 arg0, s32 arg1) {
    demoSoundMoveStart(10.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0x5A, 0x677, 4, 8, 0xA);
    D_801ED100 = 0;
    return 0x2D;
}

#define demoMotionBlend demoMotionBlend__demo18Cut0Task4Thread2Act45
s32 demoMotionBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo18Cut0Task4Thread2Act45(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200065, 0, 0, 5.0f);
    demoSoundMoveUpdate();
    return 0x2E;
}
#undef demoMotionBlend

#define demo02Actor2F148IsBlending demo02Actor2F148IsBlending__demo18Cut0Task4Thread2Act46

extern s32 demo02Actor2F148IsBlending();

s32 demo18Cut0Task4Thread2Act46(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200065, 0, 0, 3.0f);
        return 0x2F;
    }
    demoSoundMoveUpdate();
    return 0x2E;
}
#undef demo02Actor2F148IsBlending



s32 demo18Cut0Task4Thread2Act47(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsMotionEnded() != 0) {
        return 0x30;
    }
    demoSoundMoveUpdate();
    return 0x2F;
}



#define FUNC_801EA8E0_CHAIN(p) (*(u8**)(*(u8**)(*(u8**)(*(u8**)(*(u8**)((p) + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C))

s32 demo18Cut0Task4Thread2Act48Wait(s32 arg0, s32 arg1) {
    u8 **pp;

    if (demoTimeElapsed(0xC96A8) != 0) {
        demo02Actor2F148SetBob(0);
        pp = (u8**)gDemoTask4Obj;
        *(f32*)(FUNC_801EA8E0_CHAIN(*pp) + 0x4) = 0.0f;
        *(f32*)(FUNC_801EA8E0_CHAIN(*pp) + 0x8) = 0.0f;
        *(f32*)(FUNC_801EA8E0_CHAIN(*pp) + 0xC) = 0.0f;
        *(u16*)(FUNC_801EA8E0_CHAIN(*pp) + 0x12) = 0xEC8;
        demoMotionSet(2, 0x03200069, 0, 1, 1.0f);
        return 0x31;
    }
    demoSoundMoveUpdate();
    return 0x30;
}


s32 demo18Cut0Task4Thread2Act49Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF1B30) != 0) {
        demoMotionSet(2, 0x03200069, 0, 0, 3.0f);
        return 0x32;
    }
    return 0x31;
}



s32 demo18Cut0Task4Thread2Act50(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsMotionEnded() != 0) {
        return 0x33;
    }
    return 0x32;
}


typedef struct demo18Cut0Task4Thread2Act51Wait_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo18Cut0Task4Thread2Act51Wait_Data;
typedef struct demo18Cut0Task4Thread2Act51Wait_Node {
    u8 pad0[8];
    struct demo18Cut0Task4Thread2Act51Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo18Cut0Task4Thread2Act51Wait_Node *unk24;
    u8 pad2[4];
    demo18Cut0Task4Thread2Act51Wait_Data *unk2C;
} demo18Cut0Task4Thread2Act51Wait_Node;
s32 demo18Cut0Task4Thread2Act51Wait(s32 arg0, s32 arg1) {
    demo18Cut0Task4Thread2Act51Wait_Node **pp;

    if (demoTimeElapsed(0x20CE70) != 0) {
        pp = (demo18Cut0Task4Thread2Act51Wait_Node **)gDemoTask4Obj;
        (*pp)->unk8->unk8->unk8->unk24->unk2C->unk4 = 91.8000031f;
        (*pp)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk8->unk24->unk2C->unkC = 7.5f;
        (*pp)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1456;
        demoMotionSet(2, 0x03200066, 0, 0x100, 6.0f);
        return 0x34;
    }
    return 0x33;
}


s32 demo18Cut0Task4Thread2Act52Goto53(s32 arg0, s32 arg1) {
    return 53;
}


s32 demo18Cut0Task4Thread2Act53Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3281AF) != 0) {
        return 0x36;
    }
    return 0x35;
}


s32 demo18Cut0Task4Thread2Act54Goto55(s32 arg0, s32 arg1) {
    return 55;
}


s32 demo18Cut0Task4Thread2Act55Goto56(s32 arg0, s32 arg1) {
    return 56;
}


s32 demo18Cut0Task4Thread2Act56Goto57(s32 arg0, s32 arg1) {
    return 57;
}


s32 demo18Cut0Task4Thread2Act57Goto58(s32 arg0, s32 arg1) {
    return 58;
}


s32 demo18Cut0Task4Thread2Act58Goto59(s32 arg0, s32 arg1) {
    return 59;
}


typedef struct demo18Cut0Task4Thread2Act59_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo18Cut0Task4Thread2Act59_Struct;

s32 demo18Cut0Task4Thread2Act59(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task4Thread2Act59_Struct *) demoGetTask(7))->unkC < 0x39) || (demoSyncDone() == 0)) {
        return 0x3B;
    }
    return 0x3C;
}


s32 demo18Cut0Task4Thread2Act60Goto61(s32 arg0, s32 arg1) {
    return 61;
}


s32 demo18Cut0Task4Thread2Act61Goto62(s32 arg0, s32 arg1) {
    return 62;
}


s32 demo18Cut0Task4Thread2Act62Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64) 0x50910) != 0) {
        demoMotionBlend(2, 0x03200067, 0, 0, 5.0f);
        return 0x3F;
    }
    return 0x3E;
}


s32 demo18Cut0Task4Thread2Act63(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200067, 0, 0, 1.0f);
        return 0x40;
    }
    return 0x3F;
}

#define demo02Actor2F148IsMotionEnded demo02Actor2F148IsMotionEnded__demo18Cut0Task4Thread2Act64

s32 demo02Actor2F148IsMotionEnded();

s32 demo18Cut0Task4Thread2Act64(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsMotionEnded() != 0) {
        demoSoundPlay(0x25C);
        return 0x41;
    }
    return 0x40;
}
#undef demo02Actor2F148IsMotionEnded


s32 demo18Cut0Task4Thread2Act65(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(4))[3] >= 0x3A) {
        ((f32 *)((s32 *)((s32 *)((s32 *)((s32 *)(*(s32 **)gDemoTask4Obj)[2])[2])[2])[9])[11])[1] = (f32) 96.3000031f;
        ((f32 *)((s32 *)((s32 *)((s32 *)((s32 *)(*(s32 **)gDemoTask4Obj)[2])[2])[2])[9])[11])[2] = 2.0f;
        ((f32 *)((s32 *)((s32 *)((s32 *)((s32 *)(*(s32 **)gDemoTask4Obj)[2])[2])[2])[9])[11])[3] = (f32) 10.6999998f;
        ((s16 *)((s32 *)((s32 *)((s32 *)((s32 *)(*(s32 **)gDemoTask4Obj)[2])[2])[2])[9])[11])[9] = 0x1456;
        demoMotionSet(2, 0x03200068, 0, 0x100, 1.0f);
        demo02Actor2F148SetBob(1);
        return 0x42;
    }
    return 0x41;
}


s32 demo18Cut0Task4Thread2Act66Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4434EF) != 0) {
        return 0x43;
    }
    return 0x42;
}


s32 demo18Cut0Task4Thread2Act67Goto68(s32 arg0, s32 arg1) {
    return 68;
}


s32 demo18Cut0Task4Thread2Act68Hold(s32 arg0, s32 arg1) {
    return 68;
}


s32 demo18Cut0Task4Thread2Act69Hold(s32 arg0, s32 arg1) {
    return 69;
}


s32 demo18Cut0Task4Thread2Act70Hold(s32 arg0, s32 arg1) {
    return 70;
}


s32 demo18Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (demoTimeElapsed(0x186A0) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 9, 0, 2);
        return 1;
    }
    return 0;
}



s32 demo18Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo18Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo18Cut0Task6Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo18Cut0Task6Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo18Cut0Task6Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo18Cut0Task6Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo18Cut0Task6Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo18Cut0Task6Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo18Cut0Task6Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo18Cut0Task6Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo18Cut0Task6Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo18Cut0Task6Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo18Cut0Task6Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}



s32 demo18Cut0Task6Thread0Act14Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0xE;
    }
    if (demoTimeElapsed(0x6837AF) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0xF, 0, 1);
        demoSoundPlay(0xA);
        return 0xF;
    }
    return 0xE;
}



s32 demo18Cut0Task6Thread0Act15(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 15;
    }
    return 16;
}


s32 demo18Cut0Task6Thread0Act16Hold(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo18Cut0Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}



s32 demo18Cut0Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801EC020);
    return 2;
}



s32 demo18Cut0Task7Thread0Act2Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3;
    }
    return 0x2;
}


typedef struct demo18Cut0Task7Thread0Act3_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo18Cut0Task7Thread0Act3_Struct;

extern demo18Cut0Task7Thread0Act3_Struct D_801ED27C;

extern s32 demoSyncSet();
s32 demo18Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act3_Struct sp1C;
    void *sp;

    sp1C = D_801ED27C;
    sp = &sp1C;
    demoSyncSet(1, sp);
    return 0x4;
}



s32 demo18Cut0Task7Thread0Act4(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4;
    }
    return 0x5;
}


s32 demo18Cut0Task7Thread0Act5(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x6;
}


typedef struct demo18Cut0Task7Thread0Act6_Struct {
    s32 w[9];
} demo18Cut0Task7Thread0Act6_Struct;

s32 demoSyncSet(s32 arg0, demo18Cut0Task7Thread0Act6_Struct *arg1);
extern demo18Cut0Task7Thread0Act6_Struct D_801ED288;

s32 demo18Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act6_Struct sp1C;

    sp1C = D_801ED288;
    demoSyncSet(3, &sp1C);
    return 7;
}



s32 demo18Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7;
    }
    return 0x8;
}



s32 demo18Cut0Task7Thread0Act8Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, gDemo18Cut0Task7Thread0Act8Text);
    return 9;
}



s32 demo18Cut0Task7Thread0Act9Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xA;
    }
    return 0x9;
}


s32 demo18Cut0Task7Thread0Act10(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xB;
}

#define demoSyncSet demoSyncSet__demo18Cut0Task7Thread0Act11

typedef struct demo18Cut0Task7Thread0Act11_Struct {
    s32 w[9];
} demo18Cut0Task7Thread0Act11_Struct;

s32 demoSyncSet(s32 arg0, demo18Cut0Task7Thread0Act11_Struct *arg1);
extern demo18Cut0Task7Thread0Act11_Struct D_801ED2AC;

s32 demo18Cut0Task7Thread0Act11(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act11_Struct sp1C;

    sp1C = D_801ED2AC;
    demoSyncSet(3, &sp1C);
    return 12;
}
#undef demoSyncSet



s32 demo18Cut0Task7Thread0Act12(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}


s32 demo18Cut0Task7Thread0Act13(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xE;
}


typedef struct demo18Cut0Task7Thread0Act14_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo18Cut0Task7Thread0Act14_Struct;

extern demo18Cut0Task7Thread0Act14_Struct D_801ED2D0;

s32 demo18Cut0Task7Thread0Act14(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act14_Struct sp18;

    sp18 = D_801ED2D0;
    demoSyncSet(2, &sp18);
    return 0xF;
}



s32 demo18Cut0Task7Thread0Act15(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xF;
    }
    return 0x10;
}



s32 demo18Cut0Task7Thread0Act16Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801EC210);
    return 17;
}



s32 demo18Cut0Task7Thread0Act17Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x12;
    }
    return 0x11;
}


s32 demo18Cut0Task7Thread0Act18(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x13;
}


typedef struct demo18Cut0Task7Thread0Act19_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo18Cut0Task7Thread0Act19_Struct;

extern demo18Cut0Task7Thread0Act19_Struct D_801ED2E8;

s32 demo18Cut0Task7Thread0Act19(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act19_Struct sp18;

    sp18 = D_801ED2E8;
    demoSyncSet(2, &sp18);
    return 0x14;
}



s32 demo18Cut0Task7Thread0Act20(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x14;
    }
    return 0x15;
}


s32 demo18Cut0Task7Thread0Act21(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x16;
}


typedef struct demo18Cut0Task7Thread0Act22_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo18Cut0Task7Thread0Act22_Struct;

extern demo18Cut0Task7Thread0Act22_Struct D_801ED300;

s32 demo18Cut0Task7Thread0Act22(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act22_Struct sp1C;

    sp1C = D_801ED300;
    demoSyncSet(1, &sp1C);
    return 0x17;
}



s32 demo18Cut0Task7Thread0Act23(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x17;
    }
    return 0x18;
}



s32 demo18Cut0Task7Thread0Act24Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801EC42C);
    return 25;
}



s32 demo18Cut0Task7Thread0Act25Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x1A;
    }
    return 0x19;
}


s32 demo18Cut0Task7Thread0Act26(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1B;
}


typedef struct demo18Cut0Task7Thread0Act27_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo18Cut0Task7Thread0Act27_Struct;

extern demo18Cut0Task7Thread0Act27_Struct D_801ED30C;

s32 demo18Cut0Task7Thread0Act27(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act27_Struct sp1C;

    sp1C = D_801ED30C;
    demoSyncSet(1, &sp1C);
    return 0x1C;
}



s32 demo18Cut0Task7Thread0Act28(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1C;
    }
    return 0x1D;
}


s32 demo18Cut0Task7Thread0Act29(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1E;
}


typedef struct demo18Cut0Task7Thread0Act30_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo18Cut0Task7Thread0Act30_Struct;

extern demo18Cut0Task7Thread0Act30_Struct D_801ED318;

s32 demo18Cut0Task7Thread0Act30(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act30_Struct sp1C;

    sp1C = D_801ED318;
    demoSyncSet(1, &sp1C);
    return 0x1F;
}



s32 demo18Cut0Task7Thread0Act31(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1F;
    }
    return 0x20;
}



s32 demo18Cut0Task7Thread0Act32Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, gDemo18Cut0Task7Thread0Act32Text);
    return 33;
}



s32 demo18Cut0Task7Thread0Act33Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x22;
    }
    return 0x21;
}


s32 demo18Cut0Task7Thread0Act34(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x23;
}


typedef struct demo18Cut0Task7Thread0Act35_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo18Cut0Task7Thread0Act35_Struct;

extern demo18Cut0Task7Thread0Act35_Struct D_801ED324;

s32 demo18Cut0Task7Thread0Act35(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act35_Struct sp1C;

    sp1C = D_801ED324;
    demoSyncSet(1, &sp1C);
    return 0x24;
}



s32 demo18Cut0Task7Thread0Act36(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x24;
    }
    return 0x25;
}


s32 demo18Cut0Task7Thread0Act37(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x26;
}


s32 demo18Cut0Task7Thread0Act38Goto39(s32 arg0, s32 arg1) {
    return 39;
}


s32 demo18Cut0Task7Thread0Act39Goto40(s32 arg0, s32 arg1) {
    return 40;
}


s32 demo18Cut0Task7Thread0Act40Goto41(s32 arg0, s32 arg1) {
    return 41;
}


s32 demo18Cut0Task7Thread0Act41Goto42(s32 arg0, s32 arg1) {
    return 42;
}


typedef struct demo18Cut0Task7Thread0Act42_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo18Cut0Task7Thread0Act42_Struct;

extern demo18Cut0Task7Thread0Act42_Struct D_801ED330;

s32 demo18Cut0Task7Thread0Act42(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act42_Struct sp1C;

    sp1C = D_801ED330;
    demoSyncSet(1, &sp1C);
    return 0x2B;
}



s32 demo18Cut0Task7Thread0Act43(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2B;
    }
    return 0x2C;
}



s32 demo18Cut0Task7Thread0Act44Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, gDemo18Cut0Task7Thread0Act44Text);
    return 45;
}



s32 demo18Cut0Task7Thread0Act45Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x2E;
    }
    return 0x2D;
}


s32 demo18Cut0Task7Thread0Act46(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2F;
}


typedef struct demo18Cut0Task7Thread0Act47_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo18Cut0Task7Thread0Act47_Struct;

extern demo18Cut0Task7Thread0Act47_Struct D_801ED33C;

s32 demo18Cut0Task7Thread0Act47(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act47_Struct sp1C;

    sp1C = D_801ED33C;
    demoSyncSet(1, &sp1C);
    return 0x30;
}



s32 demo18Cut0Task7Thread0Act48(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x30;
    }
    return 0x31;
}


s32 demo18Cut0Task7Thread0Act49(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x32;
}


s32 demo18Cut0Task7Thread0Act50Goto51(s32 arg0, s32 arg1) {
    return 51;
}


s32 demo18Cut0Task7Thread0Act51Goto52(s32 arg0, s32 arg1) {
    return 52;
}


s32 demo18Cut0Task7Thread0Act52Goto53(s32 arg0, s32 arg1) {
    return 53;
}


s32 demo18Cut0Task7Thread0Act53Goto54(s32 arg0, s32 arg1) {
    return 54;
}



s32 demo18Cut0Task7Thread0Act54Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, gDemo18Cut0Task7Thread0Act54Text);
    return 55;
}



s32 demo18Cut0Task7Thread0Act55Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x38;
    }
    return 0x37;
}


typedef struct demo18Cut0Task7Thread0Act56_Struct {
    s32 w[12];
} demo18Cut0Task7Thread0Act56_Struct;

extern demo18Cut0Task7Thread0Act56_Struct D_801ED348;

s32 demo18Cut0Task7Thread0Act56(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act56_Struct sp18;

    sp18 = D_801ED348;
    demoSyncSet(4, (demo18Cut0Task7Thread0Act6_Struct *) &sp18);
    return 0x39;
}



s32 demo18Cut0Task7Thread0Act57(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x39;
    }
    return 0x3A;
}


s32 demo18Cut0Task7Thread0Act58(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3B;
}


typedef struct demo18Cut0Task7Thread0Act59_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo18Cut0Task7Thread0Act59_Struct;

extern demo18Cut0Task7Thread0Act59_Struct D_801ED378;

s32 demo18Cut0Task7Thread0Act59(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act59_Struct sp18;

    sp18 = D_801ED378;
    demoSyncSet(2, &sp18);
    return 0x3C;
}



s32 demo18Cut0Task7Thread0Act60(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3C;
    }
    return 0x3D;
}


s32 demo18Cut0Task7Thread0Act61(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3E;
}


typedef struct demo18Cut0Task7Thread0Act62_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo18Cut0Task7Thread0Act62_Struct;

extern demo18Cut0Task7Thread0Act62_Struct D_801ED390;

s32 demo18Cut0Task7Thread0Act62(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act62_Struct sp18;

    sp18 = D_801ED390;
    demoSyncSet(2, &sp18);
    return 0x3F;
}



s32 demo18Cut0Task7Thread0Act63(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3F;
    }
    return 0x40;
}


s32 demo18Cut0Task7Thread0Act64(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x41;
}


typedef struct demo18Cut0Task7Thread0Act65_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo18Cut0Task7Thread0Act65_Struct;

extern demo18Cut0Task7Thread0Act65_Struct D_801ED3A8;

s32 demo18Cut0Task7Thread0Act65(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act65_Struct sp1C;

    sp1C = D_801ED3A8;
    demoSyncSet(1, &sp1C);
    return 0x42;
}



s32 demo18Cut0Task7Thread0Act66(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x42;
    }
    return 0x43;
}



s32 demo18Cut0Task7Thread0Act67Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801EC6B4);
    return 68;
}



s32 demo18Cut0Task7Thread0Act68Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x45;
    }
    return 0x44;
}


s32 demo18Cut0Task7Thread0Act69(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x46;
}


typedef struct demo18Cut0Task7Thread0Act70_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo18Cut0Task7Thread0Act70_Struct;

extern demo18Cut0Task7Thread0Act70_Struct D_801ED3B4;

s32 demo18Cut0Task7Thread0Act70(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act70_Struct sp1C;

    sp1C = D_801ED3B4;
    demoSyncSet(1, &sp1C);
    return 0x47;
}



s32 demo18Cut0Task7Thread0Act71(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x47;
    }
    return 0x48;
}


s32 demo18Cut0Task7Thread0Act72(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x49;
}


s32 demo18Cut0Task7Thread0Act73Goto74(s32 arg0, s32 arg1) {
    return 74;
}


s32 demo18Cut0Task7Thread0Act74Hold(s32 arg0, s32 arg1) {
    return 74;
}

