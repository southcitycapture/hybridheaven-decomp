#include "common.h"

extern f32 D_801E86B0;
extern f32 D_801E86B4;
extern f32 D_801E86B8;
extern f32 D_801E86BC;
extern f32 D_801E86C0;
extern f32 D_801E86C4;
extern f32 D_801E86C8;
extern f32 D_801E86CC;
extern f32 D_801E86D0;
extern f32 D_801E86D4;
extern f32 D_801E86D8;
extern f32 D_801E86DC;
extern f32 D_801E86E0;
extern f32 D_801E86E4;
extern f32 D_801E86E8;
extern f32 D_801E86EC;
extern f32 D_801E86F0;
extern f32 D_801E86F4;
extern f32 D_801E86F8;
extern f32 D_801E86FC;
extern f32 D_801E8700;
extern f32 D_801E8704;
extern f32 D_801E8708;
extern f32 D_801E870C;
extern f32 D_801E8710;
extern f32 D_801E8714;
extern f32 D_801E8718;
extern f32 D_801E871C;
extern f32 D_801E8720;
extern f32 D_801E8724;
extern f32 D_801E8728;
extern f32 D_801E872C;
extern f32 D_801E8730;
extern f32 D_801E8734;
extern f32 D_801E8738;
extern f32 D_801E873C;
extern f32 D_801E8740;
extern f32 D_801E8744;
extern f32 D_801E8748;
extern f32 D_801E874C;
extern f32 D_801E8750;
extern f32 D_801E8754;
extern f32 D_801E8758;
extern f32 D_801E875C;
extern f32 D_801E8760;
extern f32 D_801E8764;
extern f32 D_801E8768;
extern f32 D_801E876C;
extern f32 D_801E8770;
extern f32 D_801E8774;
extern f32 D_801E8778;
extern f32 D_801E877C;
extern f32 D_801E8780;
extern f32 D_801E8784;
extern f32 D_801E8788;
extern f32 D_801E878C;
extern f32 D_801E8790;
extern f32 D_801E8794;
extern f32 D_801E8798;
extern f32 D_801E879C;
extern f32 D_801E87A0;
extern f32 D_801E87A4;
extern f32 D_801E87A8;
extern f32 D_801E87AC;
extern f32 D_801E87B0;
extern f32 D_801E87B4;
extern f32 D_801E87B8;
extern f32 D_801E87BC;
extern f32 D_801E87C0;
extern f32 D_801E87C4;
extern f32 D_801E87C8;
extern f32 D_801E87CC;
extern f32 D_801E87D0;
extern f32 D_801E87D4;
extern f32 D_801E87D8;
extern f32 D_801E87DC;
extern f32 D_801E87E0;
extern f32 D_801E87E4;
extern f32 D_801E87E8;
extern f32 D_801E87EC;
extern f32 D_801E87F0;
extern f32 D_801E87F4;
extern f32 D_801E87F8;
extern f32 D_801E87FC;
extern f32 D_801E8800;
extern f32 D_801E8804;
extern f32 D_801E8808;
extern f32 D_801E880C;
extern f32 D_801E8810;
extern f32 D_801E8814;
extern f32 D_801E8818;
extern f32 D_801E881C;
extern f32 D_801E8820;
extern f32 D_801E8824;
extern f32 D_801E8828;
extern f32 D_801E882C;
extern f32 D_801E8830;
extern f32 D_801E8834;
extern f32 D_801E8838;
extern f32 D_801E883C;
extern f32 D_801E8840;
extern f32 D_801E8844;
extern f32 D_801E8850;
extern f32 D_801E8854;
extern f32 D_801E8858;
extern f32 D_801E885C;
extern f32 D_801E8868;
extern f32 D_801E886C;
extern f32 D_801E8874;
extern f32 D_801E8878;
extern f32 D_801E887C;
extern f32 D_801E8880;
extern f32 D_801E8884;
extern f32 D_801E8888;
extern f32 D_801E888C;
extern f32 D_801E8890;
extern f32 D_801E8894;
extern f32 D_801E8898;
extern f32 D_801E889C;
extern f32 D_801E8908;
extern f32 D_801E890C;
extern f32 D_801E8918;
extern f32 D_801E8948;
extern f32 D_801E894C;
extern f32 D_801E8958;
extern f64 D_801E8848;
extern f64 D_801E8860;
extern f64 D_801E8910;
extern f64 D_801E8950;
extern f64 func_80034C24();
extern s16 D_80089354;
extern s32 gDemoObj;
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;
extern s32 D_801E7FE8;
extern s32 D_801E8178__demo15Cut0Task3Thread7Act5Wait_w;
extern s32 D_801E8178;
extern s32 D_801E81C8;
extern s32 D_801E8220;
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 gDemoMeshObj;
extern s32 demoTimeElapsed(u64);
extern s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2);
extern s32 demoSyncClear();
extern s32 demoSyncDone();
extern void demoRoomLightsClear(void);
extern void demoActor2DTalkAnim(s32);
extern s32 demoActor2DIsBlending(void);
extern s32 demoActor2DMotionDone();
extern s32 demo15LightSweep();
#define demo15MeshPartsScrollDown demo15MeshPartsScrollDown__decl
extern void demo15MeshPartsScrollDown(void);
extern s32 demoTalkUpdate(void);
extern u64 demoTimerGetMicros(s32 arg0, s32 arg1);
extern u8 D_801BBD54;
extern u8 D_801DA1D8[];
extern u8 gDemoActor2DDesc[];
extern u8 gDemoActor2DMotionSetReq[];
extern u8 gDemoActor2DMotionBlendReq[];
extern u8 gDemoTask4KindFiles[];
extern u8 D_801E7C70[];
extern u8 D_801E7CE8[];
extern u8 D_801E7E10[];
extern u8 D_801E7E70[];
extern u8 D_801E7F04[];
extern u8 D_801E800C[];
extern u8 D_801E801C[];
extern u8 D_801E8960[];
extern u8 D_801E89D0[];
extern u8 D_8038D89C[];
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 D_8038DDD8[];
extern u8 D_8038DDF0[];
extern u8 D_8038DE08[];
extern u8 gDemoMeshTexSlots[];
extern u8 func_801DAAF0[];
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
extern void demoTimerStop(s32 arg0, s32 arg1);
extern s32 demoSyncSet(s32, void *);
extern s32 demo15Model1095Create(void);
extern void demo15Model1095Remove(void);
extern void demo15Model1095TweenStart();
extern s32 demo15Sprite733Create(f32, f32, f32, f32, f32, f32, f32, f32, u16);
extern void demo15Sprite733LoopSetEnd(s32);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern void demoActorsStart(void);
extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);
extern void demoMeshCountTex(void);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
extern void demoCamSetNear(f32);
extern void demoTalkStart(f32 arg0, void *arg1);
extern void demoSoundPlay();

#define D_8038C158 D_8038C158__demo15Cut0Task0Thread0Act0CameraWait
#define demoTimeElapsed demoTimeElapsed__demo15Cut0Task0Thread0Act0CameraWait
extern s32 demoTimeElapsed(u64);
s32 demoTimeElapsed(u64 time);

extern void D_8038C158(void);

s32 demo15Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x26C);
        D_8038C158();
        return 1;
    }
    return 0;
}
#undef D_8038C158
#undef demoTimeElapsed



s32 demo15Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 4.0f, -33.9f, -14.7f, 1.20000005f, (-34.2999992f), (-2.0999999f), 25.0f, (-49.2000008f), 10.8000002f, 54.0f, (-48.2000008f), 12.6000004f, 50.2999992f, 28.1000004f, 39.5999985f) != 0) {
        return 2;
    }
    return 1;
}


s32 demo15Cut0Task0Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo15Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(20.0f);
    demoCamSetEye((-58.7000008f), 10.3999996f, 36.9f);
    D_8038BD88((-55.7999992f), 15.1999998f, 48.2f);
    return 4;
}



s32 demo15Cut0Task0Thread0Act4(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 4) || (demoSyncDone() == 0)) {
        return 4;
    }
    return 5;
}


struct demo15Cut0Task0Thread0Act5_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo15Cut0Task0Thread0Act5(s32 arg0, s32 arg1) {
    if ((((struct demo15Cut0Task0Thread0Act5_Struct *)demoGetTask(7))->unkC < 7) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}


s32 demo15Cut0Task0Thread0Act6Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(50.5f);
    demoCamSetEye((-35.7000008f), 3.0999999f, 29.6f);
    D_8038BD88((-49.0999985f), 12.1000004f, 52.8f);
    return 7;
}


typedef struct demo15Cut0Task0Thread0Act7_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task0Thread0Act7_Struct;

s32 demo15Cut0Task0Thread0Act7(s32 arg0, s32 arg1) {
    if (((demo15Cut0Task0Thread0Act7_Struct *)demoGetTask(7))->unkC < 0xC || demoSyncDone() == 0) {
        return 7;
    }
    return 8;
}


struct demo15Cut0Task0Thread0Act8_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo15Cut0Task0Thread0Act8(s32 arg0, s32 arg1) {
    if ((((struct demo15Cut0Task0Thread0Act8_Struct *)demoGetTask(7))->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 9;
}


s32 demo15Cut0Task0Thread0Act9Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(50.5f);
    demoCamSetEye((-77.1999969f), 17.3999996f, 48.1f);
    D_8038BD88((-50.7999992f), 10.6999998f, 49.0f);
    return 0xA;
}


typedef struct demo15Cut0Task0Thread0Act10_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task0Thread0Act10_Struct;

s32 demo15Cut0Task0Thread0Act10(s32 arg0, s32 arg1) {
    if ((((demo15Cut0Task0Thread0Act10_Struct *)demoGetTask(7))->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}


typedef struct demo15Cut0Task0Thread0Act11_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task0Thread0Act11_Struct;

s32 demo15Cut0Task0Thread0Act11(s32 arg0, s32 arg1) {
    demo15Cut0Task0Thread0Act11_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x17 || demoSyncDone() == 0) {
        return 0xB;
    }
    return 0xC;
}


s32 demo15Cut0Task0Thread0Act12Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(28.1000004f);
    demoCamSetEye((-59.7000008f), 14.3000002f, 40.6f);
    D_8038BD88((-55.9000015f), 16.0f, 50.1f);
    return 0xD;
}


typedef struct demo15Cut0Task0Thread0Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task0Thread0Act13_Struct;

s32 demo15Cut0Task0Thread0Act13(s32 arg0, s32 arg1) {
    if ((((demo15Cut0Task0Thread0Act13_Struct *)demoGetTask(7))->unkC < 0x1C) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}


typedef struct demo15Cut0Task0Thread0Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task0Thread0Act14_Struct;

s32 demo15Cut0Task0Thread0Act14(s32 arg0, s32 arg1) {
    demo15Cut0Task0Thread0Act14_Struct *obj;

    obj = (demo15Cut0Task0Thread0Act14_Struct *) demoGetTask(7);
    if (obj->unkC < 0x1F || demoSyncDone() == 0) {
        return 0xE;
    }
    return 0xF;
}


s32 demo15Cut0Task0Thread0Act15Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(50.5f);
    demoCamSetEye((-47.0999985f), 25.5f, 54.0f);
    D_8038BD88((-55.7000008f), 13.5f, 52.4f);
    return 0x10;
}


typedef struct demo15Cut0Task0Thread0Act16_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task0Thread0Act16_Struct;

s32 demo15Cut0Task0Thread0Act16(s32 arg0, s32 arg1) {
    if ((((demo15Cut0Task0Thread0Act16_Struct *) demoGetTask(7))->unkC < 0x24) || (demoSyncDone() == 0)) {
        return 0x10;
    }
    return 0x11;
}


s32 demo15Cut0Task0Thread0Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}



s32 demo15Cut0Task0Thread0Act18CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x85);
        D_8038C158();
        return 0x13;
    }
    return 0x12;
}


s32 demo15Cut0Task0Thread0Act19Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 3.0f, -47.1f, 25.5f, 54.0f, 60.0f, 61.7000008f, (-47.7999992f), (-55.7000008f), 13.5f, 52.4000015f, (-3.70000005f), (-31.6000004f), -2.5f, 50.5f, 50.5f) != 0) {
        return 0x14;
    }
    return 0x13;
}

#define D_8038C158 D_8038C158__demo15Cut0Task0Thread0Act20CameraWait
extern void D_8038C158(void);

s32 demo15Cut0Task0Thread0Act20CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        D_8038C158();
        return 0x15;
    }
    return 20;
}
#undef D_8038C158


s32 demo15Cut0Task0Thread0Act21Camera(s32 arg0, s32 arg1) {
    f32 a = 18.7000008f;
    f32 b = 24.2999992f;
    if (D_8038C17C(0.0f, 4.0f, -35.6f, -5.3f, a, -32.0f, (-2.20000005f), a, (-45.7999992f), 8.89999962f, 43.2000008f, (-44.7000008f), 12.3000002f, 41.9000015f, b, b)) {
        return 0x16;
    }
    return 0x15;
}


s32 demo15Cut0Task0Thread0Act22CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6ACFC0) != 0) {
        D_8038C158();
        return 0x17;
    }
    return 0x16;
}


s32 demo15Cut0Task0Thread0Act23Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 3.0f, 48.6f, 79.9f, -21.0f, (-26.8999996f), 41.0999985f, 31.6000004f, (-21.8999996f), (-15.3000002f), 7.0f, -42.5f, 12.1000004f, 42.2999992f, 50.5f, 55.7000008f) != 0) {
        return 0x18;
    }
    return 0x17;
}

#define D_8038C158 D_8038C158__demo15Cut0Task0Thread0Act24CameraWait
#define demoTimeElapsed demoTimeElapsed__demo15Cut0Task0Thread0Act24CameraWait
extern void D_8038C158(void);
extern s32 demoTimeElapsed(u64 time);


s32 demo15Cut0Task0Thread0Act24CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x989680) != 0) {
        D_8038C158();
        return 0x19;
    }
    return 0x18;
}
#undef D_8038C158
#undef demoTimeElapsed


s32 demo15Cut0Task0Thread0Act25Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 3.0f, -72.6f, 5.7f,
                   40.2999992f, (-73.6999969f), 13.8999996f, 41.0f,
                   (-42.7999992f), 9.39999962f, 45.5f, -43.5f,
                   14.5f, 45.2999992f, 55.5f, 55.7000008f) != 0) {
        return 0x1A;
    }
    return 0x19;
}

#define D_8038C158 D_8038C158__demo15Cut0Task0Thread0Act26CameraWait

extern void D_8038C158(void);

s32 demo15Cut0Task0Thread0Act26CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC65D40) != 0) {
        D_8038C158();
        return 0x1B;
    }
    return 0x1A;
}
#undef D_8038C158


s32 demo15Cut0Task0Thread0Act27Camera(s32 arg0, s32 arg1) {
    f32 k = 24.2999992f;
    if (D_8038C17C(0.0f, 1.0f, -53.2f, 27.2f, 39.2000008f, (-58.9000015f), 11.6000004f, 36.0f, (-54.5999985f), 15.8999996f, 52.2999992f, -55.0f, 15.6000004f, 52.4000015f, k, k) != 0) {
        return 0x1C;
    }
    return 0x1B;
}


s32 demo15Cut0Task0Thread0Act28CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD59F80) != 0) {
        D_8038C158();
        return 0x1D;
    }
    return 0x1C;
}


s32 demo15Cut0Task0Thread0Act29Camera(s32 arg0, s32 arg1) {
    f32 x = 50.5f;
    if (D_8038C17C(0.0f, 4.0f, 474.1f, 536.4f, 533.799988f, 501.5f, 689.299988f, 519.700012f, 548.5f, 719.5f, 455.700012f, 520.099976f, 746.5f, 492.5f, x, x) != 0) {
        return 0x1E;
    }
    return 0x1D;
}

#define D_8038C158 D_8038C158__demo15Cut0Task0Thread0Act30CameraWait

extern void D_8038C158(void);

s32 demo15Cut0Task0Thread0Act30CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0112A880) != 0) {
        D_8038C158();
        return 0x1F;
    }
    return 0x1E;
}
#undef D_8038C158



s32 demo15Cut0Task0Thread0Act31Camera(s32 arg0, s32 arg1) {
    f32 x = 11.1000004f;
    if (D_8038C17C(0.0f, 1.0f, 477.6f, 713.7f, 515.599976f, 474.100006f, 727.5f, 506.799988f, 451.600006f, 730.299988f, 548.299988f, 454.299988f, 743.900024f, 543.700012f, x, x) != 0) {
        return 0x20;
    }
    return 0x1F;
}



s32 demo15Cut0Task0Thread0Act32CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0121EAC0) != 0) {
        D_8038C158();
        return 0x21;
    }
    return 0x20;
}



s32 demo15Cut0Task0Thread0Act33Camera(s32 arg0, s32 arg1) {
    f32 x = 55.7000008f;
    if (D_8038C17C(0.0f, 4.0f, 473.5f, 687.4f, 517.799988f, 480.200012f, 882.900024f, 543.799988f, 461.5f, 721.099976f, 533.5f, 447.600006f, 900.400024f, 548.400024f, x, x) != 0) {
        return 0x22;
    }
    return 0x21;
}


s32 demo15Cut0Task0Thread0Act34Hold(s32 arg0, s32 arg1) {
    return 34;
}


s32 demo15Cut0Task0Thread0Act35Hold(s32 arg0, s32 arg1) {
    return 35;
}


s32 demo15Cut0Task0Thread0Act36Hold(s32 arg0, s32 arg1) {
    return 36;
}


s32 demo15Cut0Task0Thread0Act37Hold(s32 arg0, s32 arg1) {
    return 37;
}


s32 demo15Cut0Task0Thread0Act38Hold(s32 arg0, s32 arg1) {
    return 38;
}


s32 demo15Cut0Task0Thread0Act39Hold(s32 arg0, s32 arg1) {
    return 39;
}


s32 demo15Cut0Task0Thread0Act40Hold(s32 arg0, s32 arg1) {
    return 40;
}



s32 demo15Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}



s32 demo15LightSweep(void)
{

    demoLightSetDir(0, *(((s8 *) (&D_801E7FE8)) + 3), 0, 0);
    if ((D_801E7FE8 += 4) >= 0x70)
    {
        D_801E7FE8 = 0x10;
    }
}



s32 demo15Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(3);
    demoLightSetColor(0, 0xFF, 0, 0);
    demoLightSetDir(0, 0, 0, 0);
    demoLightSetColor(1, 0x60, 0x71, 0xB);
    demoLightSetDir(1, -0x78, 0x5D, -0x34);
    demoLightSetColor(2, 0xFD, 0x10, 0x22);
    demoLightSetDir(2, -0x3C, -0x77, 1);
    demoLightSetAmbient(0x10, 3, 2);
    D_801E7FE8 = 0x10;
    return 2;
}

#define demo15LightSweep demo15LightSweep__demo15Cut0Task1Thread0Act2
extern s32 demo15LightSweep();

s32 demo15Cut0Task1Thread0Act2(s32 arg0, s32 arg1) {
    demo15LightSweep();
    return 0x3;
}
#undef demo15LightSweep

#define demo15LightSweep demo15LightSweep__demo15Cut0Task1Thread0Act3
extern s32 demo15LightSweep();

s32 demo15Cut0Task1Thread0Act3(s32 arg0, s32 arg1) {
    demo15LightSweep();
    return 0x4;
}
#undef demo15LightSweep

#define demo15LightSweep demo15LightSweep__demo15Cut0Task1Thread0Act4
extern s32 demo15LightSweep();

s32 demo15Cut0Task1Thread0Act4(s32 arg0, s32 arg1) {
    demo15LightSweep();
    return 0x5;
}
#undef demo15LightSweep

#define demo15LightSweep demo15LightSweep__demo15Cut0Task1Thread0Act5
extern s32 demo15LightSweep();

s32 demo15Cut0Task1Thread0Act5(s32 arg0, s32 arg1) {
    demo15LightSweep();
    return 0x5;
}
#undef demo15LightSweep


extern s32 demoLoadKindFiles(s32 a0, void *a1);
extern s32 demoAllocKindFile0(s32 a0, void *a1);

s32 demo15Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x263, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x267, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x446, D_8038DDC0);
    D_8038BA70();
    demoLoadKindFiles(0x445, D_8038DDD8);
    D_8038BA70();
    demoLoadKindFiles(0x447, D_8038DDF0);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DE08);
    D_8038BA70();
    *(s32 *)(gDemoMeshTexSlots + 4) = 0xE000;
    if (demoAllocKindFile0(0x2DD, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    *(s32 *)(gDemoMeshTexSlots + 0x10) = 0x3000;
    if (demoAllocKindFile0(0x43C, gDemoMeshTexSlots + 0xC) != 0) {
        demoMeshCountTex();
    }
    return 1;
}


typedef struct demo15Cut0Task3Thread0Act1_Struct2 {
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
} demo15Cut0Task3Thread0Act1_Struct2;

typedef struct demo15Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo15Cut0Task3Thread0Act1_Struct2 *unk30;
} demo15Cut0Task3Thread0Act1_Struct1;

typedef struct demo15Cut0Task3Thread0Act1_Struct0 {
    demo15Cut0Task3Thread0Act1_Struct1 *unk0[16];
} demo15Cut0Task3Thread0Act1_Struct0;

extern struct demo15Cut0Task3Thread1Act7_Struct0 *gDemoMeshDobjs;

#define P ((demo15Cut0Task3Thread0Act1_Struct0 *)gDemoMeshDobjs)

s32 demo15Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 2; i++) {
        dobjCreate(gDemoMeshObj, D_8038D89C);
    }
    for (i = 0; i < 1; i++) {
        dobjCreate(gDemoMeshObj, D_801E800C);
    }
    for (i = 0; i < 12; i++) {
        dobjCreate(gDemoMeshObj, D_801E801C);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x263, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x267, 0);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x446, 0);
    for (i = 0; i < 12; i++) {
        objSetDobjKindModel(gDemoMeshObj, i + 3, 0x445, 0);
    }
    P->unk0[0]->unk30->unk4 = -49.0f;
    P->unk0[0]->unk30->unk8 = 0.0f;
    P->unk0[0]->unk30->unkC = 49.0f;
    P->unk0[0]->unk30->unk12 = 0x1000;
    P->unk0[0]->unk30->unk18 = 1.0f;
    P->unk0[0]->unk30->unk1C = 1.0f;
    P->unk0[0]->unk30->unk20 = 1.0f;
    P->unk0[1]->unk30->unk4 = -49.0f;
    P->unk0[1]->unk30->unk8 = 0.0f;
    P->unk0[1]->unk30->unkC = 49.0f;
    P->unk0[1]->unk30->unk12 = 0x1000;
    P->unk0[1]->unk30->unk30 = (s32)D_801DA1D8 | 0x40000000;
    P->unk0[2]->unk30->unk4 = 500.0f;
    P->unk0[2]->unk30->unk8 = 920.0f;
    P->unk0[2]->unk30->unkC = 500.0f;
    P->unk0[2]->unk30->unk12 = 0;
    P->unk0[2]->unk30->unk18 = 1.0f;
    P->unk0[2]->unk30->unk1C = 1.0f;
    P->unk0[2]->unk30->unk20 = 1.0f;
    P->unk0[2]->unk22 = 0;
    for (i = 0; i < 12; i++) {
        P->unk0[i + 3]->unk30->unk4 = 0.0f;
        P->unk0[i + 3]->unk30->unk8 = 0.0f;
        P->unk0[i + 3]->unk30->unkC = 0.0f;
        P->unk0[i + 3]->unk30->unk12 = 0;
    }
    return 2;
}


s32 demo15Cut0Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo15Cut0Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo15Cut0Task3Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


struct demo15Cut0Task3Thread0Act5Wait_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo15Cut0Task3Thread0Act5Wait_Mid {
    u8 pad[0x30];
    struct demo15Cut0Task3Thread0Act5Wait_Obj *unk30;
};

s32 demo15Cut0Task3Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xE4E1C0) != 0) {
        ((struct demo15Cut0Task3Thread0Act5Wait_Mid *) *(void **) gDemoMeshDobjs)->unk30->unk4 = 451.0f;
        ((struct demo15Cut0Task3Thread0Act5Wait_Mid *) *(void **) gDemoMeshDobjs)->unk30->unk8 = 707.0f;
        ((struct demo15Cut0Task3Thread0Act5Wait_Mid *) *(void **) gDemoMeshDobjs)->unk30->unkC = 549.0f;
        ((struct demo15Cut0Task3Thread0Act5Wait_Mid *) *(void **) gDemoMeshDobjs)->unk30->unk12 = 0x1000;
        return 6;
    }
    return 5;
}


s32 demo15Cut0Task3Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x112A880) != 0) {
        demoTimerStart(3, 0);
        return 7;
    }
    return 6;
}



struct demo15Cut0Task3Thread0Act7_Obj {
    u8 pad[0x8];
    f32 unk8;
};

struct demo15Cut0Task3Thread0Act7_Mid {
    u8 pad[0x30];
    struct demo15Cut0Task3Thread0Act7_Obj *unk30;
};

struct demo15Cut0Task3Thread0Act7_Head {
    struct demo15Cut0Task3Thread0Act7_Mid *unk0;
};

s32 demo15Cut0Task3Thread0Act7(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 0, 5.0f) != 0) {
        demoTimerStop(3, 0);
        return 8;
    }
    temp_ret = demoTimerGetMicros(3, 0);
    ((struct demo15Cut0Task3Thread0Act7_Head *) gDemoMeshDobjs)->unk0->unk30->unk8 = (f32) (((f32) (func_80034C24(temp_ret) / 1000000.0) / 5.0f) * 178.0f) + 707.0f;
    return 7;
}


s32 demo15Cut0Task3Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo15Cut0Task3Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo15Cut0Task3Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo15Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo15Cut0Task3Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo15Cut0Task3Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo15Cut0Task3Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo15Cut0Task3Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


struct demo15Cut0Task3Thread1Act5Wait_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo15Cut0Task3Thread1Act5Wait_Mid {
    u8 pad[0x30];
    struct demo15Cut0Task3Thread1Act5Wait_Obj *unk30;
};

struct demo15Cut0Task3Thread1Act5Wait_Top {
    u8 pad[4];
    struct demo15Cut0Task3Thread1Act5Wait_Mid *unk4;
};

s32 demo15Cut0Task3Thread1Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xE4E1C0) != 0) {
        ((struct demo15Cut0Task3Thread1Act5Wait_Top *) gDemoMeshDobjs)->unk4->unk30->unk4 = 451.0f;
        ((struct demo15Cut0Task3Thread1Act5Wait_Top *) gDemoMeshDobjs)->unk4->unk30->unk8 = 707.0f;
        ((struct demo15Cut0Task3Thread1Act5Wait_Top *) gDemoMeshDobjs)->unk4->unk30->unkC = 549.0f;
        ((struct demo15Cut0Task3Thread1Act5Wait_Top *) gDemoMeshDobjs)->unk4->unk30->unk12 = 0x1000;
        return 6;
    }
    return 5;
}


extern s32 demoTimerStart(s32 a, s32 b);

s32 demo15Cut0Task3Thread1Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x112A880) != 0) {
        demoTimerStart(3, 1);
        return 7;
    }
    return 6;
}


struct demo15Cut0Task3Thread1Act7_Struct8 {
    u8 pad[8];
    f32 unk8;
};

struct demo15Cut0Task3Thread1Act7_Struct4 {
    u8 pad[0x30];
    struct demo15Cut0Task3Thread1Act7_Struct8 *unk30;
};

struct demo15Cut0Task3Thread1Act7_Struct0 {
    u8 pad[4];
    struct demo15Cut0Task3Thread1Act7_Struct4 *unk4;
};



s32 demo15Cut0Task3Thread1Act7(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 1, 5.0f) != 0) {
        demoTimerStop(3, 1);
        return 8;
    }
    temp_ret = demoTimerGetMicros(3, 1);
    gDemoMeshDobjs->unk4->unk30->unk8 = (f32) ((((f32) (func_80034C24(temp_ret) / 1000000.0)) / 5.0f) * 178.0f + 707.0f);
    return 7;
}


s32 demo15Cut0Task3Thread1Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo15Cut0Task3Thread1Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo15Cut0Task3Thread1Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo15Cut0Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo15Cut0Task3Thread2Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo15Cut0Task3Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo15Cut0Task3Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo15Cut0Task3Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


struct demo15Cut0Task3Thread2Act5Wait_Struct_Inner {
    u8 pad[0x22];
    u8 flag;
};

struct demo15Cut0Task3Thread2Act5Wait_Struct_Outer {
    u8 pad[8];
    struct demo15Cut0Task3Thread2Act5Wait_Struct_Inner *inner;
};

s32 demo15Cut0Task3Thread2Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD0896A) != 0) {
        ((struct demo15Cut0Task3Thread2Act5Wait_Struct_Outer *)gDemoMeshDobjs)->inner->flag = 1;
        return 6;
    }
    return 5;
}


s32 demo15Cut0Task3Thread2Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo15Cut0Task3Thread2Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo15Cut0Task3Thread2Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo15Cut0Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo15Cut0Task3Thread3Act1(s32 arg0, s32 arg1) {
    s32 i;
    f32 f;

    f = (-1170.0f);
    for (i = 0; i < 12; i++) {
        P->unk0[i + 3]->unk30->unk4 = 0.0f;
        P->unk0[i + 3]->unk30->unk8 = f;
        f += 195.0f;
        P->unk0[i + 3]->unk30->unkC = 0.0f;
        P->unk0[i + 3]->unk30->unk12 = 0;
    }
    return 2;
}

#undef demo15MeshPartsScrollDown
#define gDemoMeshDobjs gDemoMeshDobjs__demo15MeshPartsScrollDown
#define demo15Cut0Task3Thread1Act7_Struct0 demo15Cut0Task3Thread1Act7_Struct0__demo15MeshPartsScrollDown
#define demo15Cut0Task3Thread1Act7_Struct4 demo15Cut0Task3Thread1Act7_Struct4__demo15MeshPartsScrollDown
#define demo15Cut0Task3Thread1Act7_Struct8 demo15Cut0Task3Thread1Act7_Struct8__demo15MeshPartsScrollDown
struct demo15Cut0Task3Thread1Act7_Struct8 {
    u8 pad[8];
    f32 unk8;
};
struct demo15Cut0Task3Thread1Act7_Struct4 {
    u8 pad[0x30];
    struct demo15Cut0Task3Thread1Act7_Struct8 *unk30;
};
struct demo15Cut0Task3Thread1Act7_Struct0 {
    u8 pad[4];
    struct demo15Cut0Task3Thread1Act7_Struct4 *unk4;
};
extern struct demo15Cut0Task3Thread1Act7_Struct0 *gDemoMeshDobjs;

typedef struct demo15MeshPartsScrollDown_Obj {
    u8 pad0[8];
    f32 unk8;
} demo15MeshPartsScrollDown_Obj;

typedef struct demo15MeshPartsScrollDown_Mid {
    u8 pad0[0x30];
    demo15MeshPartsScrollDown_Obj *unk30;
} demo15MeshPartsScrollDown_Mid;

typedef struct demo15MeshPartsScrollDown_Base {
    u8 pad0[0xC];
    demo15MeshPartsScrollDown_Mid *unkC[12];
} demo15MeshPartsScrollDown_Base;

void demo15MeshPartsScrollDown(void) {
    s32 i;

    for (i = 0; i != 0xC; i += 2) {
        if ((s32)(*(demo15MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i]->unk30->unk8 < -0x491) {
            (*(demo15MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i]->unk30->unk8 = 1170.0f;
        }
        (*(demo15MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i]->unk30->unk8 =
            (*(demo15MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i]->unk30->unk8 - 1.0f;

        if ((s32)(*(demo15MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i + 1]->unk30->unk8 < -0x491) {
            (*(demo15MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i + 1]->unk30->unk8 = 1170.0f;
        }
        (*(demo15MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i + 1]->unk30->unk8 =
            (*(demo15MeshPartsScrollDown_Base **)&gDemoMeshDobjs)->unkC[i + 1]->unk30->unk8 - 1.0f;
    }
}
#undef gDemoMeshDobjs
#undef demo15Cut0Task3Thread1Act7_Struct0
#undef demo15Cut0Task3Thread1Act7_Struct4
#undef demo15Cut0Task3Thread1Act7_Struct8
#define demo15MeshPartsScrollDown demo15MeshPartsScrollDown__decl


s32 demo15Cut0Task3Thread3Act2(s32 arg0, s32 arg1) {
    demo15MeshPartsScrollDown();
    return 0x3;
}


s32 demo15Cut0Task3Thread3Act3(s32 arg0, s32 arg1) {
    demo15MeshPartsScrollDown();
    return 0x4;
}


s32 demo15Cut0Task3Thread3Act4(s32 arg0, s32 arg1) {
    demo15MeshPartsScrollDown();
    return 0x5;
}


s32 demo15Cut0Task3Thread3Act5(s32 arg0, s32 arg1) {
    demo15MeshPartsScrollDown();
    return 0x5;
}



s32 demo15Cut0Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo15Cut0Task3Thread4Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo15Cut0Task3Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo15Cut0Task3Thread4Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}

#define demo15Sprite733Create demo15Sprite733Create__demo15Cut0Task3Thread4Act4Wait

extern s32 demo15Sprite733Create(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, s32 a8);

s32 demo15Cut0Task3Thread4Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF4240) != 0) {
        demo15Sprite733Create(-46.0f, -23.0f, 35.0f, 338.0f, 122.0f, 22.0f, 3.0f, 3.0f, 20);
        return 5;
    }
    return 4;
}
#undef demo15Sprite733Create


s32 demo15Cut0Task3Thread4Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x124F80) != 0) {
        demo15Sprite733Create(-11.0f, -28.0f, 43.0f, 338.0f, 122.0f, 22.0f, 3.0f, 3.0f, 0x14);
        return 6;
    }
    return 5;
}


s32 demo15Cut0Task3Thread4Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x23185F) != 0) {
        demo15Sprite733Create(-48.0f, -39.0f, 16.0f, 318.0f, 107.0f, 0.0f, 5.0f, 5.0f, 0x14);
        return 7;
    }
    return 6;
}


s32 demo15Cut0Task3Thread4Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x27AC3F) != 0) {
        demo15Sprite733Create(-48.0f, -28.0f, -12.0f, 267.0f, 102.0f, 308.0f, 5.0f, 5.0f, 20);
        return 8;
    }
    return 7;
}


s32 demo15Cut0Task3Thread4Act8(s32 arg0, s32 arg1) {
    demo15Sprite733Create(-48.0f, -28.0f, 12.0f, 338.0f, 122.0f, 0.0f, 4.0f, 4.0f, 0x14);
    return 9;
}


s32 demo15Cut0Task3Thread4Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6DDCFF) != 0) {
        demo15Sprite733Create(-43.0f, -56.0f, -7.0f, 320.0f, 101.0f, 0.0f, 5.0f, 5.0f, 0x14);
        return 0xA;
    }
    return 9;
}


s32 demo15Cut0Task3Thread4Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        demo15Sprite733Create(-46.0f, -23.0f, 35.0f, 338.0f, 123.0f, 22.0f, 3.0f, 3.0f, 20);
        return 11;
    }
    return 10;
}


s32 demo15Cut0Task3Thread4Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7D1F3F) != 0) {
        demo15Sprite733Create(-11.0f, -28.0f, 43.0f, 338.0f, 123.0f, 22.0f, 3.0f, 3.0f, 20);
        return 0xC;
    }
    return 0xB;
}

#define demo15Sprite733Create demo15Sprite733Create__demo15Cut0Task3Thread4Act12Wait

s32 demo15Sprite733Create(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, s32 arg8);

s32 demo15Cut0Task3Thread4Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(9500000) != 0) {
        demo15Sprite733Create(-48.0f, -28.0f, -12.0f, 267.0f, 102.0f, 308.0f, 5.0f, 5.0f, 20);
        return 13;
    }
    return 12;
}
#undef demo15Sprite733Create


s32 demo15Cut0Task3Thread4Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x90F560) != 0) {
        demo15Sprite733Create(-48.0f, -28.0f, 12.0f, 320.0f, 107.0f, 2.0f, 4.0f, 4.0f, 0x14);
        return 0xE;
    }
    return 0xD;
}


s32 demo15Cut0Task3Thread4Act14Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9BA3BF) != 0) {
        demo15Sprite733Create(61.0f, 0, 21.0f, 0.0f, 270.0f, 0.0f, 5.0f, 5.0f, 20);
        return 0xF;
    }
    return 0xE;
}


s32 demo15Cut0Task3Thread4Act15Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA344DF) != 0) {
        demo15Sprite733Create(12.0f, 0.0f, 40.0f, 0, 270.0f, 0, 5.0f, 5.0f, 0x14);
        return 0x10;
    }
    return 0xF;
}


s32 demo15Cut0Task3Thread4Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xAF79E0) != 0) {
        demo15Sprite733Create(59.0f, 0.0, 12.0f, 0.0f, 270.0f, 0.0f, 5.0f, 5.0f, 0x14);
        return 0x11;
    }
    return 0x10;
}


s32 demo15Cut0Task3Thread4Act17Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB10080) != 0) {
        demo15Sprite733Create(25.0f, 72.0f, 37.0f, 0.0f, 270.0f, 0.0f, 5.0f, 5.0f, 20);
        return 0x12;
    }
    return 0x11;
}


s32 demo15Cut0Task3Thread4Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB5945F) != 0) {
        demo15Sprite733Create(57.0f, 9.0f, 25.0f, 0.0f, 270.0f, 0.0f, 4.0f, 4.0f, 20);
        return 0x13;
    }
    return 0x12;
}



s32 demo15Cut0Task3Thread4Act19Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xBBAEE0) != 0) {
        demo15Sprite733Create(-18.0f, -9.0f, 50.0f, 0.0f, 270.0f, 0.0f, 4.0f, 4.0f, 20);
        return 20;
    }
    return 19;
}

#define demo15Sprite733Create demo15Sprite733Create__demo15Cut0Task3Thread4Act20Wait

extern s32 demo15Sprite733Create(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, s32 s);

s32 demo15Cut0Task3Thread4Act20Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC1C95F) != 0) {
        demo15Sprite733Create(12.0f, 2.0f, 40.0f, 0.0f, 270.0f, 0.0f, 5.0f, 5.0f, 0x14);
        return 0x15;
    }
    return 0x14;
}
#undef demo15Sprite733Create


s32 demo15Cut0Task3Thread4Act21Hold(s32 arg0, s32 arg1) {
    return 21;
}


s32 demo15Cut0Task3Thread4Act22Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1437C80) != 0) {
        demo15Sprite733Create(453.0f, 806.0f, 544.0f, 0.0f, 158.0f, 0.0f, 3.0f, 3.0f, 0x14);
        demo15Sprite733Create(475.0f, 804.0f, 544.0f, 0.0f, 158.0f, 0.0f, 3.0f, 3.0f, 0x14);
        return 0x17;
    }
    return 0x16;
}


s32 demo15Cut0Task3Thread4Act23Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x14689BF) != 0) {
        demo15Sprite733Create(453.0f, 818.0f, 547.0f, 0.0f, 158.0f, 0.0f, 3.0f, 3.0f, 20);
        return 0x18;
    }
    return 0x17;
}


s32 demo15Cut0Task3Thread4Act24Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01499700) != 0) {
        demo15Sprite733Create(441.0f, 830.0f, 547.0f, 0.0f, 139.0f, 0.0f, 3.0f, 3.0f, 0x14);
        return 0x19;
    }
    return 0x18;
}


s32 demo15Cut0Task3Thread4Act25Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x14B1DA0) != 0) {
        demo15Sprite733Create(464.0f, 832.0f, 554.0f, 0.0f, 169.0f, 0.0f, 4.0f, 4.0f, 20);
        return 0x1A;
    }
    return 0x19;
}


s32 demo15Cut0Task3Thread4Act26Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x014CA43F) != 0) {
        demo15Sprite733Create(453.0f, 841.0f, 547.0f, 0.0f, 158.0f, 0.0f, 3.0f, 3.0f, 20);
        return 27;
    }
    return 26;
}


s32 demo15Cut0Task3Thread4Act27Hold(s32 arg0, s32 arg1) {
    return 27;
}



s32 demo15Cut0Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo15Cut0Task3Thread5Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo15Cut0Task3Thread5Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo15Cut0Task3Thread5Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo15Cut0Task3Thread5Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


#define A(o) (*(f32 *)(D_801E8960 + (o)))
#define B(o) (*(f32 *)(D_801E89D0 + (o)))

#undef A
#undef B
#define A(o) (*(f32 *)(D_801E8960 + (o)))
#define B(o) (*(f32 *)(D_801E89D0 + (o)))

#define A(o) (*(f32 *)(D_801E8960 + (o)))
#define B(o) (*(f32 *)(D_801E89D0 + (o)))

#undef A
#undef B
#define A(o) (*(f32 *)(D_801E8960 + (o)))
#define B(o) (*(f32 *)(D_801E89D0 + (o)))

#define A(o) (*(f32 *)(D_801E8960 + (o)))
#define B(o) (*(f32 *)(D_801E89D0 + (o)))

s32 demo15Cut0Task3Thread5Act5Wait(s32 arg0, s32 arg1)
{
  f32 v;
  if (demoTimeElapsed(0) != 0)
  {
    demo15Model1095Create();
    demo15Model1095TweenStart();
    v = 359.0f;
    A(0x10) = v;
    A(0x30) = v;
    A(0x34) = v;
    A(0x38) = v;
    B(0x54) = v;
    B(0x58) = v;
    B(0x5C) = v;
    A(0x48) = 11.0f;
    A(0x4C) = 11.0f;
    A(0x50) = 11.0f;
    B(0x48) = 11.0f;
    B(0x4C) = 11.0f;
    B(0x50) = 11.0f;
    A(0x0) = 20.0f;
    A(0x8) = 20.0f;
    B(0x0) = 20.0f;
    B(0x8) = 20.0f;
    A(0x24) = 22.0f;
    A(0x2C) = 22.0f;
    B(0x24) = 22.0f;
    B(0x2C) = 22.0f;
    B(0x30) = 180.0f;
    B(0x34) = 180.0f;
    B(0x38) = 180.0f;
    A(0x18) = 0.0f;
    A(0x20) = 0.0f;
    A(0xC) = 0.0f;
    A(0x14) = 0.0f;
    A(0x3C) = 0.0f;
    A(0x44) = 0.0f;
    A(0x60) = 0.0f;
    A(0x68) = 0.0f;
    A(0x54) = 0.0f;
    A(0x58) = 0.0f;
    A(0x5C) = 0.0f;
    B(0x18) = 0.0f;
    B(0x20) = 0.0f;
    B(0xC) = 0.0f;
    B(0x10) = 0.0f;
    B(0x14) = 0.0f;
    B(0x3C) = 0.0f;
    B(0x44) = 0.0f;
    B(0x60) = 0.0f;
    B(0x68) = 0.0f;
    A(0x1C) = -117.0f;
    A(0x4) = 18.0f;
    A(0x40) = -175.0f;
    A(0x28) = 19.0f;
    A(0x64) = -114.0f;
    B(0x1C) = -117.0f;
    B(0x4) = 18.0f;
    B(0x40) = -96.0f;
    B(0x28) = 19.0f;
    B(0x64) = -91.0f;
    return 6;
  }
  return 5;
}
#undef A
#undef B
#define A(o) (*(f32 *)(D_801E8960 + (o)))
#define B(o) (*(f32 *)(D_801E89D0 + (o)))
#undef A
#undef B
#define A(o) (*(f32 *)(D_801E8960 + (o)))
#define B(o) (*(f32 *)(D_801E89D0 + (o)))


s32 demo15Model1095Tween(f32 a, f32 b, void *c, void *d);

s32 demo15Cut0Task3Thread5Act6(s32 arg0, s32 arg1) {
    if (demo15Model1095Tween(0.0f, 3.0f, D_801E8960, D_801E89D0) != 0) {
        return 7;
    }
    return 6;
}




#undef A
#undef B
#define A(o) (*(f32 *)(D_801E8960 + (o)))
#define B(o) (*(f32 *)(D_801E89D0 + (o)))
#define A(o) (*(f32 *)(D_801E8960 + (o)))
#define B(o) (*(f32 *)(D_801E89D0 + (o)))


s32 demo15Cut0Task3Thread5Act7Wait(s32 arg0, s32 arg1)
{
  if (demoTimeElapsed(0x6ACFC0) != 0)
  {
    demo15Model1095TweenStart();

    A(0x1C) = -151.0f;
    A(0x4) = 18.0f;
    A(0x40) = -175.0f;
    A(0x28) = 19.0f;
    A(0x64) = -114.0f;
    B(0x1C) = -117.0f;
    A(0x10) = 359.0f;
    A(0x30) = 359.0f;
    A(0x34) = 359.0f;
    A(0x38) = 359.0f;
    B(0x54) = 359.0f;
    B(0x58) = 359.0f;
    B(0x5C) = 359.0f;
    A(0x48) = 11.0f;
    A(0x4C) = 11.0f;
    A(0x50) = 11.0f;
    B(0x48) = 11.0f;
    B(0x4C) = 11.0f;
    B(0x50) = 11.0f;
    A(0x0) = 20.0f;
    A(0x8) = 20.0f;
    B(0x0) = 20.0f;
    B(0x8) = 20.0f;
    A(0x24) = 22.0f;
    A(0x2C) = 22.0f;
    B(0x24) = 22.0f;
    B(0x2C) = 22.0f;
    B(0x30) = 180.0f;
    B(0x34) = 180.0f;
    B(0x38) = 180.0f;
    A(0x18) = 0.0f;
    A(0x20) = 0.0f;
    A(0xC) = 0.0f;
    A(0x14) = 0.0f;
    A(0x3C) = 0.0f;
    A(0x44) = 0.0f;
    A(0x60) = 0.0f;
    A(0x68) = 0.0f;
    A(0x54) = 0.0f;
    A(0x58) = 0.0f;
    A(0x5C) = 0.0f;
    B(0x18) = 0.0f;
    B(0x20) = 0.0f;
    B(0xC) = 0.0f;
    B(0x10) = 0.0f;
    B(0x14) = 0.0f;
    B(0x3C) = 0.0f;
    B(0x44) = 0.0f;
    B(0x60) = 0.0f;
    B(0x68) = 0.0f;
    B(0x4) = 18.0f;
    B(0x40) = -96.0f;
    B(0x28) = 19.0f;
    B(0x64) = -91.0f;
    return 8;
  }
  return 7;
}
#undef A
#undef B
#define A(o) (*(f32 *)(D_801E8960 + (o)))
#define B(o) (*(f32 *)(D_801E89D0 + (o)))



s32 demo15Cut0Task3Thread5Act8(s32 arg0, s32 arg1) {
    if (demo15Model1095Tween(0.0f, 3.0f, D_801E8960, D_801E89D0) != 0) {
        return 9;
    }
    return 8;
}



struct demo15Cut0Task3Thread5Act9Wait_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    f32 unk60;
    f32 unk64;
    f32 unk68;
};

s32 demo15Cut0Task3Thread5Act9Wait(s32 arg0, s32 arg1) {
    struct demo15Cut0Task3Thread5Act9Wait_Struct *first;
    struct demo15Cut0Task3Thread5Act9Wait_Struct *second;

    if (demoTimeElapsed(0x989680) != 0) {
        demo15Model1095TweenStart();
        first = (struct demo15Cut0Task3Thread5Act9Wait_Struct *)D_801E8960;
        second = (struct demo15Cut0Task3Thread5Act9Wait_Struct *)D_801E89D0;
        first->unk1C = -80.0f;
        first->unk40 = -91.0f;
        first->unk28 = 19.0;
        first->unk64 = -56.0f;
        second->unk1C = -85.0f;
        first->unk48 = 12.0f;
        first->unk4C = 12.0f;
        first->unk50 = 12.0f;
        second->unk48 = 12.0f;
        second->unk4C = 12.0f;
        second->unk50 = 12.0f;
        first->unk10 = 359.0f;
        first->unk34 = 359.0f;
        first->unk54 = 359.0f;
        first->unk58 = 359.0f;
        first->unk5C = 359.0f;
        first->unk18 = 0.0f;
        first->unk20 = 0.0f;
        first->unkC = 0.0f;
        first->unk14 = 0.0f;
        first->unk3C = 0.0f;
        first->unk44 = 0.0f;
        first->unk30 = 0.0f;
        first->unk38 = 0.0f;
        first->unk60 = 0.0f;
        first->unk68 = 0.0f;
        second->unk18 = 0.0f;
        second->unk20 = 0.0f;
        second->unkC = 0.0f;
        second->unk10 = 0.0f;
        second->unk14 = 0.0f;
        second->unk3C = 0.0f;
        second->unk44 = 0.0f;
        second->unk30 = 0.0f;
        second->unk38 = 0.0f;
        second->unk60 = 0.0f;
        second->unk68 = 0.0f;
        second->unk54 = 0.0f;
        second->unk58 = 0.0f;
        second->unk5C = 0.0f;
        first->unk0 = 20.0f;
        first->unk8 = 20.0f;
        second->unk0 = 20.0f;
        second->unk8 = 20.0f;
        first->unk24 = 22.0f;
        first->unk2C = 22.0f;
        second->unk24 = 22.0f;
        second->unk2C = 22.0f;
        first->unk4 = 18.0f;
        second->unk4 = 18.0f;
        second->unk40 = -82.0f;
        second->unk34 = 180.0f;
        second->unk28 = 19.0f;
        second->unk64 = -61.0f;
        return 10;
    }
    return 9;
}



s32 demo15Cut0Task3Thread5Act10(s32 arg0, s32 arg1) {
    if (demo15Model1095Tween(0.0f, 3.0f, D_801E8960, D_801E89D0) != 0) {
        return 11;
    }
    return 10;
}



s32 demo15Cut0Task3Thread5Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x015EF3C0) != 0) {
        demo15Model1095Remove();
        return 0xC;
    }
    return 0xB;
}


s32 demo15Cut0Task3Thread5Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo15Cut0Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo15Cut0Task3Thread6Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo15Cut0Task3Thread6Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo15Cut0Task3Thread6Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo15Cut0Task3Thread6Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo15Cut0Task3Thread7Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo15Cut0Task3Thread7Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo15Cut0Task3Thread7Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo15Cut0Task3Thread7Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo15Cut0Task3Thread7Act4(s32 arg0, s32 arg1) {
    D_801E8178 = 0;
    demo15Sprite733LoopSetEnd(0);
    return 5;
}

#define demo15Sprite733LoopCreate demo15Sprite733LoopCreate__demo15Cut0Task3Thread7Act5Wait
extern s32 demo15Sprite733LoopCreate(s32, f32, f32, f32, f32, f32, s32);


#define STATE0W D_801E8178__demo15Cut0Task3Thread7Act5Wait_w

#define STATE3 D_801E8178
#define STATE4 D_801E8178

s32 demo15Cut0Task3Thread7Act5Wait(arg0, arg1)
s32 arg0;
s32 arg1;
{
    s32 result;
    switch (D_801E8178) {
    case 0:
        if (demoTimeElapsed(0) != 0) {
            demo15Sprite733LoopCreate(1, 0, -9.0f, 0, 13.0f, 13.0f, 0x28);
            D_801E8178__demo15Cut0Task3Thread7Act5Wait_w = D_801E8178 + 1;
        }
        break;
    case 1:
        if (demoTimeElapsed(0xDBB9F) != 0) {
            demo15Sprite733LoopCreate(0, 0, -60.0f, 0, 13.0f, 13.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 2:
        if (demoTimeElapsed(0x155CBF) != 0) {
            demo15Sprite733LoopCreate(0, 0, -40.0f, 0, 13.0f, 13.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 3:
        if (demoTimeElapsed(0x1B773F) != 0) {
            demo15Sprite733LoopCreate(0, 0, -20.0f, 0, 13.0f, 13.0f, 0x28);
            do {
                result = (s32)&D_801E8178;
                (*(s32 *)result)++;
            } while (0);
        }
        break;
    case 4:
        if (demoTimeElapsed(0x2191C0) != 0) {
            demo15Sprite733LoopCreate(0, 0, -16.0f, 0, 13.0f, 13.0f, 0x28);
            do {
                result = (s32)&D_801E8178;
                (*(s32 *)result)++;
            } while (0);
        }
        break;
    case 5:
        if (demoTimeElapsed(0x27AC3F) != 0) {
            demo15Sprite733LoopCreate(0, 0, -15.0f, 0, 13.0f, 13.0f, 0x28);
            D_801E8178 = 0;
            return 6;
        }
        break;
    }
    result = 5;
    return result;
}
#undef STATE0W
#undef STATE3
#undef STATE4
#undef demo15Sprite733LoopCreate

#define demo15Sprite733LoopCreate demo15Sprite733LoopCreate__demo15Cut0Task3Thread7Act6Wait
extern s32 demo15Sprite733LoopCreate(s32, f32, f32, f32, f32, f32, s32);

s32 demo15Cut0Task3Thread7Act6Wait(s32 arg0, s32 arg1) {
    switch (D_801E8178) {
    case 0:
        if (demoTimeElapsed(0x6ACFC0) != 0) {
            demo15Sprite733LoopCreate(1, 0.0f, -9.0f, 0.0f, 13.0f, 13.0f, 0x28);
            D_801E8178 += 1;
        }
        break;
    case 1:
        if (demoTimeElapsed(0x73F77F) != 0) {
            demo15Sprite733LoopCreate(0, 0.0f, -50.0f, 0.0f, 13.0f, 13.0f, 0x28);
            D_801E8178 += 1;
        }
        break;
    case 2:
        if (demoTimeElapsed(0x7A1200) != 0) {
            demo15Sprite733LoopCreate(0, 0.0f, -33.0f, 0.0f, 13.0f, 13.0f, 0x28);
            D_801E8178 += 1;
        }
        break;
    case 3:
        if (demoTimeElapsed(0x81B320) != 0) {
            demo15Sprite733LoopCreate(0, 0.0f, -26.0f, 0.0f, 13.0f, 13.0f, 0x28);
            D_801E8178 += 1;
        }
        break;
    case 4:
        if (demoTimeElapsed(0x87CD9F) != 0) {
            demo15Sprite733LoopCreate(0, 0.0f, -19.0f, 0.0f, 13.0f, 13.0f, 0x28);
            D_801E8178 += 1;
        }
        break;
    case 5:
        if (demoTimeElapsed(0x8DE820) != 0) {
            demo15Sprite733LoopCreate(0, 0.0f, -15.0f, 0.0f, 13.0f, 13.0f, 0x28);
            D_801E8178 += 1;
        }
        break;
    case 6:
        if (demoTimeElapsed(0x94029F) != 0) {
            demo15Sprite733LoopCreate(0, 0.0f, -10.0f, 0.0f, 13.0f, 13.0f, 0x28);
            D_801E8178 = 0;
            return 7;
        }
        break;
    }
    return 6;
}
#undef demo15Sprite733LoopCreate

#define demo15Sprite733LoopCreate demo15Sprite733LoopCreate__demo15Cut0Task3Thread7Act7Wait
extern s32 demo15Sprite733LoopCreate(s32, f32, f32, f32, f32, f32, u16);


struct demo15Cut0Task3Thread7Act7Wait_Struct {
    s32 state;
};

#undef demo15Sprite733LoopCreate
#define demo15Sprite733LoopCreate demo15Sprite733LoopCreate__demo15Cut0Task3Thread7Act7Wait_a5f19b1a

extern s32 demo15Sprite733LoopCreate(s32, f32, f32, f32, f32, f32, u16);


#undef demo15Sprite733LoopCreate
#define demo15Sprite733LoopCreate demo15Sprite733LoopCreate__demo15Cut0Task3Thread7Act7Wait_4e3295db
extern s32 demo15Sprite733LoopCreate(s32, f32, f32, f32, f32, f32, s32);


/* statement macro: show the caption, then the caller advances the step */
#define E5610_CAPTION(a, x, y, z, w, h, t) do { demo15Sprite733LoopCreate(a, x, y, z, w, h, t); } while (0)

s32 demo15Cut0Task3Thread7Act7Wait(s32 arg0, s32 arg1) {
    switch (D_801E8178) {
    case 0:
        if (demoTimeElapsed(0x989680) != 0) {
            E5610_CAPTION(1, -28.0f, -26.0f, 27.0f, 8.0f, 8.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 1:
        if (demoTimeElapsed(0x9EB0FF) != 0) {
            E5610_CAPTION(0, -33.0f, -24.0f, 34.0f, 7.0f, 7.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 2:
        if (demoTimeElapsed(0xA037A0) != 0) {
            E5610_CAPTION(0, -30.0f, -17.0f, 32.0f, 7.0f, 7.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 3:
        if (demoTimeElapsed(0xA1BE40) != 0) {
            E5610_CAPTION(0, -29.0f, -12.0f, 29.0f, 7.0f, 7.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 4:
        if (demoTimeElapsed(0xA7D8C0) != 0) {
            E5610_CAPTION(0, -31.0f, -18.0f, 19.0f, 7.0f, 7.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 5:
        if (demoTimeElapsed(0xAF79E0) != 0) {
            E5610_CAPTION(0, -32.0f, -23.0f, 34.0f, 8.0f, 8.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 6:
        if (demoTimeElapsed(0xBBAEE0) != 0) {
            E5610_CAPTION(0, -31.0f, -17.0f, 33.0f, 7.0f, 7.0f, 0x28);
            return 8;
        }
        break;
    }
    return 7;
}
#undef E5610_CAPTION
#undef demo15Sprite733LoopCreate
#define demo15Sprite733LoopCreate demo15Sprite733LoopCreate__demo15Cut0Task3Thread7Act7Wait_a5f19b1a
#undef demo15Sprite733LoopCreate
#define demo15Sprite733LoopCreate demo15Sprite733LoopCreate__demo15Cut0Task3Thread7Act7Wait
#undef demo15Sprite733LoopCreate

#define demoGetTask demoGetTask__demo15Cut0Task3Thread7Act8

extern void *demoGetTask(s32);

s32 demo15Cut0Task3Thread7Act8(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(6))[3] >= 7) {
        demo15Sprite733LoopSetEnd(1);
        return 9;
    }
    return 8;
}
#undef demoGetTask


s32 demo15Cut0Task3Thread7Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo15Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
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


extern void *gobjCreateChild(void *, s32 *);
extern void demoActor2DSetChild(s32 a0);
extern void demoActor2DSetChildVisible(s32 a0);

s32 demo15Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 8), gDemoActor2DDesc);
    demoActorsStart();
    return 2;
}

extern struct demo15Cut0Task4Thread0Act11Wait_L1 *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

struct demo15Cut0Task4Thread0Act2_Struct_Pos {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    s16 unk12;
};

struct demo15Cut0Task4Thread0Act2_Struct_C {
    u8 pad[0x2C];
    struct demo15Cut0Task4Thread0Act2_Struct_Pos *unk2C;
};

struct demo15Cut0Task4Thread0Act2_Struct_B {
    u8 pad[0x24];
    struct demo15Cut0Task4Thread0Act2_Struct_C *unk24;
};

struct demo15Cut0Task4Thread0Act2_Struct_A {
    u8 pad[8];
    struct demo15Cut0Task4Thread0Act2_Struct_B *unk8;
};

s32 demo15Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo15Cut0Task4Thread0Act2_Struct_C *temp_v0;

    temp_v0 = ((struct demo15Cut0Task4Thread0Act2_Struct_A *) gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -43.0f;
        ((struct demo15Cut0Task4Thread0Act2_Struct_A *) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo15Cut0Task4Thread0Act2_Struct_A *) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 44.0f;
        ((struct demo15Cut0Task4Thread0Act2_Struct_A *) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1B6E;
        demoMotionSet(0, 0x03480048, 0, 0x100, 7.0f);
        return 3;
    }
    return 2;
}


s32 demo15Cut0Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo15Cut0Task4Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo15Cut0Task4Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo15Cut0Task4Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo15Cut0Task4Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);


s32 demo15Cut0Task4Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(0, 0x03480049, 0, 0, 5.0f);
        D_801E81C8 = 0;
        return 9;
    }
    return 8;
}

#define demoActor29IsBlending demoActor29IsBlending__demo15Cut0Task4Thread0Act9Wait
#define demoActor29MotionDone demoActor29MotionDone__demo15Cut0Task4Thread0Act9Wait
extern s32 demoActor29IsBlending(void);
extern s32 demoActor29MotionDone(void);

s32 demo15Cut0Task4Thread0Act9Wait(s32 arg0, s32 arg1) {
    switch (D_801E81C8) {
    case 0:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x03480049, 0, 0, 4.0f);
            D_801E81C8 = 1;
        }
        break;
    case 1:
        if (demoActor29MotionDone() != 0) {
            demoMotionBlend(0, 0x0348004A, 0, 0, 5.0f);
            D_801E81C8 = 2;
        }
        break;
    case 2:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x0348004A, 0, 0x100, 4.0f);
            return 11;
        }
        break;
    case 3:
        if (demoTimeElapsed(0x81B320) != 0) {
            demoMotionBlend(0, 0x03480048, 0, 0, 5.0f);
            D_801E81C8 = 4;
        }
        break;
    case 4:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x03480048, 0, 0x100, 7.0f);
            return 10;
        }
        break;
    }
    return 9;
}
#undef demoActor29IsBlending
#undef demoActor29MotionDone


s32 demo15Cut0Task4Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}



struct demo15Cut0Task4Thread0Act11Wait_Leaf {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    s16 unk12;
};
struct demo15Cut0Task4Thread0Act11Wait_L3 {
    u8 pad[0x2C];
    struct demo15Cut0Task4Thread0Act11Wait_Leaf *unk2C;
};
struct demo15Cut0Task4Thread0Act11Wait_L2 {
    u8 pad[0x24];
    struct demo15Cut0Task4Thread0Act11Wait_L3 *unk24;
};
struct demo15Cut0Task4Thread0Act11Wait_L1 {
    u8 pad[8];
    struct demo15Cut0Task4Thread0Act11Wait_L2 *unk8;
};

s32 demo15Cut0Task4Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xE4E1C0) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = 457.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 707.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 544.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1B6E;
        return 0xC;
    }
    return 0xB;
}


s32 demo15Cut0Task4Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo15Cut0Task4Thread0Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x112A880) != 0) {
        demoTimerStart(4, 0);
        return 14;
    }
    return 13;
}


struct demo15Cut0Task4Thread0Act14_Out {
    u8 pad0[0x8];
    f32 unk8;
};

struct demo15Cut0Task4Thread0Act14_Ext {
    u8 pad0[0x2C];
    struct demo15Cut0Task4Thread0Act14_Out *unk2C;
};

struct demo15Cut0Task4Thread0Act14_Obj2 {
    u8 pad0[0x24];
    struct demo15Cut0Task4Thread0Act14_Ext *unk24;
};

struct demo15Cut0Task4Thread0Act14_Obj {
    u8 pad0[0x8];
    struct demo15Cut0Task4Thread0Act14_Obj2 *unk8;
};

s32 demo15Cut0Task4Thread0Act14(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(4, 0, 5.0f) != 0) {
        demoTimerStop(4, 0);
        return 0xF;
    }
    temp_ret = demoTimerGetMicros(4, 0);
    (*(struct demo15Cut0Task4Thread0Act14_Obj **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C->unk8 = ((((f32) (func_80034C24(temp_ret) / 1000000.0)) / 5.0f) * 178.0f) + 707.0f;
    return 0xE;
}


s32 demo15Cut0Task4Thread0Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo15Cut0Task4Thread0Act16Hold(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo15Cut0Task4Thread0Act17Hold(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo15Cut0Task4Thread0Act18Hold(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo15Cut0Task4Thread0Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo15Cut0Task4Thread0Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}



s32 demo15Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo15Cut0Task4Thread1Act1_Float {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
};

struct demo15Cut0Task4Thread1Act1_Obj {
    u8 pad0[0x2C];
    struct demo15Cut0Task4Thread1Act1_Float *unk2C;
};

struct demo15Cut0Task4Thread1Act1_Node {
    u8 pad0[8];
    struct demo15Cut0Task4Thread1Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo15Cut0Task4Thread1Act1_Obj *unk24;
};

s32 demo15Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo15Cut0Task4Thread1Act1_Obj *temp_v0;

    temp_v0 = ((struct demo15Cut0Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -55.0f;
        ((struct demo15Cut0Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo15Cut0Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = 52.0f;
        ((struct demo15Cut0Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0xABC;
        demoMotionSet(1, 0x02A8003A, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}


s32 demo15Cut0Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo15Cut0Task4Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo15Cut0Task4Thread1Act4(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8003B, 0, 0, 5.0f);
    D_801E8220 = 0;
    demoActor2DTalkAnim(1);
    return 5;
}



s32 demo15Cut0Task4Thread1Act5(s32 arg0, s32 arg1)
{
    switch (D_801E8220) {
    case 0:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x02A8003B, 0, 0, 4.0f);
            D_801E8220 = 1;
        }
        break;
    case 1:
        if (demoActor2DMotionDone() != 0) {
            demoMotionBlend(1, 0x02A8003B, 0, 0, 5.0f);
            D_801E8220 = 2;
        }
        break;
    case 2:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x02A8003B, 0, 0, 4.0f);
            D_801E8220 = 3;
        }
        break;
    case 3:
        if (demoActor2DMotionDone() != 0) {
            demoMotionBlend(1, 0x02A8003A, 0, 0, 5.0f);
            D_801E8220 = 4;
        }
        break;
    case 4:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x02A8003A, 0, 0x100, 10.0f);
            demoActor2DTalkAnim(0);
            return 6;
        }
        break;
    }
    return 5;
}


s32 demo15Cut0Task4Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


typedef struct demo15Cut0Task4Thread1Act7_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task4Thread1Act7_Struct;

s32 demo15Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    if ((((demo15Cut0Task4Thread1Act7_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 8;
}


typedef struct demo15Cut0Task4Thread1Act8_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task4Thread1Act8_Struct;

s32 demo15Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    if ((((demo15Cut0Task4Thread1Act8_Struct *)demoGetTask(7))->unkC < 7) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 9;
}



s32 demo15Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8003C, 0, 0, 30.0f);
    D_801E8220 = 0;
    demoActor2DTalkAnim(1);
    return 0xA;
}


s32 demo15Cut0Task4Thread1Act10(s32 arg0, s32 arg1) {
    s32 s = D_801E8220;
    if (s == 0) goto l0;
    if (s == 1) goto l1;
    if (s == 2) goto l2;
    if (s == 3) goto l3;
    return 0xA;
l0:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8003C, 0, 0, 4.0f);
        D_801E8220 = 1;
    }
    goto end;
l1:
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A8003D, 0, 0, 5.0f);
        D_801E8220 = 2;
    }
    goto end;
l2:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8003D, 0, 0, 10.0f);
        D_801E8220 = 3;
    }
    goto end;
l3:
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        return 0xB;
    }
end:
    return 0xA;
}


s32 demo15Cut0Task4Thread1Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


typedef struct demo15Cut0Task4Thread1Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task4Thread1Act12_Struct;

s32 demo15Cut0Task4Thread1Act12(s32 arg0, s32 arg1) {
    if ((((demo15Cut0Task4Thread1Act12_Struct *)demoGetTask(7))->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}


typedef struct demo15Cut0Task4Thread1Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task4Thread1Act13_Struct;

s32 demo15Cut0Task4Thread1Act13(s32 arg0, s32 arg1) {
    if ((((demo15Cut0Task4Thread1Act13_Struct *)demoGetTask(7))->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}


s32 demo15Cut0Task4Thread1Act14(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8003C, 0, 0, 5.0f);
    D_801E8220 = 0;
    demoActor2DTalkAnim(1);
    return 0xF;
}



s32 demo15Cut0Task4Thread1Act15(s32 arg0, s32 arg1)
{
    switch (D_801E8220) {
    case 0:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x02A8003C, 0, 0, 4.0f);
            D_801E8220 = 1;
        }
        break;
    case 1:
        if (demoActor2DMotionDone() != 0) {
            demoMotionBlend(1, 0x02A8003E, 0, 0, 5.0f);
            D_801E8220 = 2;
        }
        break;
    case 2:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x02A8003E, 0, 0, 5.0f);
            D_801E8220 = 3;
        }
        break;
    case 3:
        if (demoActor2DMotionDone() != 0) {
            demoMotionBlend(1, 0x02A8003D, 0, 0, 5.0f);
            D_801E8220 = 4;
        }
        break;
    case 4:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x02A8003D, 0, 0, 10.0f);
            D_801E8220 = 5;
        }
        break;
    case 5:
        if (demoActor2DMotionDone() != 0) {
            demoActor2DTalkAnim(0);
            return 16;
        }
        break;
    }
    return 15;
}


s32 demo15Cut0Task4Thread1Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


typedef struct demo15Cut0Task4Thread1Act17_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task4Thread1Act17_Struct;

s32 demo15Cut0Task4Thread1Act17(s32 arg0, s32 arg1) {
    if ((((demo15Cut0Task4Thread1Act17_Struct *)demoGetTask(7))->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}


typedef struct demo15Cut0Task4Thread1Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task4Thread1Act18_Struct;

s32 demo15Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    if (((demo15Cut0Task4Thread1Act18_Struct *)demoGetTask(7))->unkC < 0x17 || demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}


s32 demo15Cut0Task4Thread1Act19(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8003C, 0, 0, 5.0f);
    D_801E8220 = 0;
    demoActor2DTalkAnim(1);
    return 20;
}


s32 demo15Cut0Task4Thread1Act20(s32 arg0, s32 arg1) {
    if (D_801E8220 == 0) goto c0;
    if (D_801E8220 == 1) goto c1;
    if (D_801E8220 == 2) goto c2;
    if (D_801E8220 == 3) goto c3;
    return 0x14;
c0:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8003C, 0, 0, 4.0f);
        D_801E8220 = 1;
    }
    goto end;
c1:
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A8003A, 0, 0, 30.0f);
        D_801E8220 = 2;
    }
    goto end;
c2:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8003A, 0, 0, 10.0f);
        D_801E8220 = 3;
    }
    goto end;
c3:
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        return 0x15;
    }
end:
    return 0x14;
}


s32 demo15Cut0Task4Thread1Act21Goto22(s32 arg0, s32 arg1) {
    return 22;
}


typedef struct demo15Cut0Task4Thread1Act22_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task4Thread1Act22_Struct;

s32 demo15Cut0Task4Thread1Act22(s32 arg0, s32 arg1) {
    if ((((demo15Cut0Task4Thread1Act22_Struct *)demoGetTask(7))->unkC < 0x1C) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}


struct demo15Cut0Task4Thread1Act23_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo15Cut0Task4Thread1Act23(s32 arg0, s32 arg1) {
    if ((((struct demo15Cut0Task4Thread1Act23_Struct *) demoGetTask(7))->unkC < 0x1F) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}



s32 demo15Cut0Task4Thread1Act24(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8003B, 0, 0, 5.0f);
    D_801E8220 = 0;
    demoActor2DTalkAnim(1);
    return 25;
}


s32 demo15Cut0Task4Thread1Act25(s32 arg0, s32 arg1) {
    s32 v = D_801E8220;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0x19;
c0:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8003B, 0, 0, 4.0f);
        D_801E8220 = 1;
    }
    goto end;
c1:
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A8003A, 0, 0, 5.0f);
        D_801E8220 = 2;
    }
    goto end;
c2:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8003A, 0, 0, 1.0f);
        D_801E8220 = 3;
    }
    goto end;
c3:
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        return 0x1A;
    }
end:
    return 0x19;
}


s32 demo15Cut0Task4Thread1Act26Goto27(s32 arg0, s32 arg1) {
    return 27;
}


typedef struct demo15Cut0Task4Thread1Act27_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task4Thread1Act27_Struct;

s32 demo15Cut0Task4Thread1Act27(s32 arg0, s32 arg1) {
    if ((((demo15Cut0Task4Thread1Act27_Struct *)demoGetTask(7))->unkC < 0x24) || (demoSyncDone() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}


s32 demo15Cut0Task4Thread1Act28Goto29(s32 arg0, s32 arg1) {
    return 29;
}


s32 demo15Cut0Task4Thread1Act29Goto30(s32 arg0, s32 arg1) {
    return 30;
}



s32 demo15Cut0Task4Thread1Act30Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(1, 0x02A8003F, 0, 0, 5.0f);
        D_801E8220 = 0;
        return 0x1F;
    }
    return 0x1E;
}



s32 demo15Cut0Task4Thread1Act31(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E8220;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x1F;
case0:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8003F, 0, 0, 4.0f);
        D_801E8220 = 1;
    }
    goto block_10;
case1:
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A80040, 0, 0, 5.0f);
        D_801E8220 = 2;
    }
    goto block_10;
case2:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80040, 0, 0x100, 4.0f);
        return 0x25;
    }
block_10:
    return 0x1F;
}

#define demoMotionBlend demoMotionBlend__demo15Cut0Task4Thread1Act32Wait

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo15Cut0Task4Thread1Act32Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x989680) != 0) {
        demoMotionBlend(1, 0x02A8003D, 0, 0, 5.0f);
        D_801E8220 = 0;
        return 0x21;
    }
    return 0x20;
}
#undef demoMotionBlend



s32 demo15Cut0Task4Thread1Act33(s32 arg0, s32 arg1) {
    if (D_801E8220 != 0) {
        if (D_801E8220 == 1) {
            goto case1;
        }
        return 0x21;
    }
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8003D, 0, 0, 10.0f);
        D_801E8220 = 1;
    }
    goto ret21;
case1:
    return 0x22;
ret21:
    return 0x21;
}



s32 demo15Cut0Task4Thread1Act34Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC65D40) != 0) {
        demoMotionBlend(1, 0x02A8003A, 0, 0, 20.0f);
        return 0x23;
    }
    return 0x22;
}


s32 demo15Cut0Task4Thread1Act35(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8003A, 0, 0x100, 10.0f);
        return 0x24;
    }
    return 0x23;
}


s32 demo15Cut0Task4Thread1Act36Goto37(s32 arg0, s32 arg1) {
    return 37;
}


struct demo15Cut0Task4Thread1Act37Wait_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo15Cut0Task4Thread1Act37Wait_L4 {
    u8 pad0[0x2C];
    struct demo15Cut0Task4Thread1Act37Wait_Leaf *unk2C;
};
struct demo15Cut0Task4Thread1Act37Wait_L3 {
    u8 pad0[0x24];
    struct demo15Cut0Task4Thread1Act37Wait_L4 *unk24;
};
struct demo15Cut0Task4Thread1Act37Wait_L2 {
    u8 pad0[8];
    struct demo15Cut0Task4Thread1Act37Wait_L3 *unk8;
};
struct demo15Cut0Task4Thread1Act37Wait_L1 {
    u8 pad0[8];
    struct demo15Cut0Task4Thread1Act37Wait_L2 *unk8;
};

s32 demo15Cut0Task4Thread1Act37Wait(s32 arg0, s32 arg1) {
    struct demo15Cut0Task4Thread1Act37Wait_L1 **pp;
    if (demoTimeElapsed(0xE4E1C0) != 0) {
        pp = (struct demo15Cut0Task4Thread1Act37Wait_L1 **) func_801DAAF0;
        pp += 9;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = 445.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk8 = 707.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unkC = 552.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0xABC;
        return 0x26;
    }
    return 0x25;
}


s32 demo15Cut0Task4Thread1Act38Goto39(s32 arg0, s32 arg1) {
    return 39;
}



s32 demo15Cut0Task4Thread1Act39Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x112A880) != 0) {
        demoTimerStart(4, 1);
        return 40;
    }
    return 39;
}




s32 demo15Cut0Task4Thread1Act40(s32 arg0, s32 arg1) {
    if (demoTimerElapsed(4, 1, 5.0f) != 0) {
        demoTimerStop(4, 1);
        return 0x29;
    }
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8) = (f32) (func_80034C24(demoTimerGetMicros(4, 1)) / 1000000.0) / 5.0f * 178.0f + 707.0f;
    return 0x28;
}


s32 demo15Cut0Task4Thread1Act41Hold(s32 arg0, s32 arg1) {
    return 41;
}


s32 demo15Cut0Task4Thread1Act42Hold(s32 arg0, s32 arg1) {
    return 42;
}


s32 demo15Cut0Task4Thread1Act43Hold(s32 arg0, s32 arg1) {
    return 43;
}


s32 demo15Cut0Task4Thread1Act44Hold(s32 arg0, s32 arg1) {
    return 44;
}


s32 demo15Cut0Task4Thread1Act45Hold(s32 arg0, s32 arg1) {
    return 45;
}


s32 demo15Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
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



s32 demo15Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo15Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo15Cut0Task6Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo15Cut0Task6Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo15Cut0Task6Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo15Cut0Task6Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 6;
    }
    if (demoTimeElapsed(0x14FB180) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
        return 7;
    }
    return 6;
}



s32 demo15Cut0Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 7;
    }
    return 8;
}


s32 demo15Cut0Task6Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo15Cut0Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}



s32 demo15Cut0Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E7C70);
    return 2;
}



s32 demo15Cut0Task7Thread0Act2Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3;
    }
    return 0x2;
}


typedef struct demo15Cut0Task7Thread0Act3_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo15Cut0Task7Thread0Act3_Struct;

extern demo15Cut0Task7Thread0Act3_Struct D_801E8314;

s32 demo15Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo15Cut0Task7Thread0Act3_Struct sp18;

    sp18 = D_801E8314;
    demoSyncSet(2, (void *) &sp18);
    return 4;
}



s32 demo15Cut0Task7Thread0Act4(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4;
    }
    return 0x5;
}


s32 demo15Cut0Task7Thread0Act5(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x6;
}


typedef struct demo15Cut0Task7Thread0Act6_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo15Cut0Task7Thread0Act6_Struct;

extern demo15Cut0Task7Thread0Act6_Struct D_801E832C;

s32 demo15Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    demo15Cut0Task7Thread0Act6_Struct sp18;

    sp18 = D_801E832C;
    demoSyncSet(2, (void *) &sp18);
    return 7;
}



s32 demo15Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7;
    }
    return 0x8;
}



s32 demo15Cut0Task7Thread0Act8Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E7CE8);
    return 9;
}



s32 demo15Cut0Task7Thread0Act9Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xA;
    }
    return 0x9;
}


s32 demo15Cut0Task7Thread0Act10(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xB;
}


typedef struct demo15Cut0Task7Thread0Act11_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo15Cut0Task7Thread0Act11_Struct;

extern demo15Cut0Task7Thread0Act11_Struct D_801E8344;

s32 demo15Cut0Task7Thread0Act11(s32 arg0, s32 arg1) {
    demo15Cut0Task7Thread0Act11_Struct sp18;

    sp18 = D_801E8344;
    demoSyncSet(2, &sp18);
    return 0xC;
}



s32 demo15Cut0Task7Thread0Act12(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}


s32 demo15Cut0Task7Thread0Act13(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xE;
}

#define demoSyncSet demoSyncSet__demo15Cut0Task7Thread0Act14

typedef struct demo15Cut0Task7Thread0Act14_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo15Cut0Task7Thread0Act14_Struct;

s32 demoSyncSet(s32 arg0, demo15Cut0Task7Thread0Act14_Struct *arg1);
extern demo15Cut0Task7Thread0Act14_Struct D_801E835C;

s32 demo15Cut0Task7Thread0Act14(s32 arg0, s32 arg1) {
    demo15Cut0Task7Thread0Act14_Struct sp18;

    sp18 = D_801E835C;
    demoSyncSet(2, &sp18);
    return 0xF;
}
#undef demoSyncSet



s32 demo15Cut0Task7Thread0Act15(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xF;
    }
    return 0x10;
}



s32 demo15Cut0Task7Thread0Act16Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E7E10);
    return 17;
}



s32 demo15Cut0Task7Thread0Act17Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x12;
    }
    return 0x11;
}


s32 demo15Cut0Task7Thread0Act18(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x13;
}

#define demoSyncSet demoSyncSet__demo15Cut0Task7Thread0Act19

typedef struct demo15Cut0Task7Thread0Act19_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo15Cut0Task7Thread0Act19_Struct;

extern demo15Cut0Task7Thread0Act19_Struct D_801E8374;
extern s32 demoSyncSet(s32 arg0, demo15Cut0Task7Thread0Act19_Struct *arg1);

s32 demo15Cut0Task7Thread0Act19(s32 arg0, s32 arg1) {
    demo15Cut0Task7Thread0Act19_Struct sp18;

    sp18 = D_801E8374;
    demoSyncSet(2, &sp18);
    return 0x14;
}
#undef demoSyncSet



s32 demo15Cut0Task7Thread0Act20(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x14;
    }
    return 0x15;
}


s32 demo15Cut0Task7Thread0Act21(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x16;
}


typedef struct demo15Cut0Task7Thread0Act22_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo15Cut0Task7Thread0Act22_Struct;

extern demo15Cut0Task7Thread0Act22_Struct D_801E838C;

s32 demo15Cut0Task7Thread0Act22(s32 arg0, s32 arg1) {
    demo15Cut0Task7Thread0Act22_Struct sp18;

    sp18 = D_801E838C;
    demoSyncSet(2, &sp18);
    return 0x17;
}



s32 demo15Cut0Task7Thread0Act23(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x17;
    }
    return 0x18;
}



s32 demo15Cut0Task7Thread0Act24Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E7E70);
    demoSoundPlay(0x8);
    return 25;
}



s32 demo15Cut0Task7Thread0Act25Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x1A;
    }
    return 0x19;
}


s32 demo15Cut0Task7Thread0Act26(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1B;
}

#define demoSyncSet demoSyncSet__demo15Cut0Task7Thread0Act27

typedef struct demo15Cut0Task7Thread0Act27_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo15Cut0Task7Thread0Act27_Struct;

extern demo15Cut0Task7Thread0Act27_Struct D_801E83A4;
extern s32 demoSyncSet(s32, void *);

s32 demo15Cut0Task7Thread0Act27(s32 arg0, s32 arg1) {
    demo15Cut0Task7Thread0Act27_Struct sp18;

    sp18 = D_801E83A4;
    demoSyncSet(2, &sp18);
    return 0x1C;
}
#undef demoSyncSet



s32 demo15Cut0Task7Thread0Act28(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1C;
    }
    return 0x1D;
}


s32 demo15Cut0Task7Thread0Act29(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1E;
}

#define demoSyncSet demoSyncSet__demo15Cut0Task7Thread0Act30

typedef struct demo15Cut0Task7Thread0Act30_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo15Cut0Task7Thread0Act30_Struct;

extern s32 demoSyncSet(s32 arg0, void *arg1);
extern demo15Cut0Task7Thread0Act30_Struct D_801E83BC;

s32 demo15Cut0Task7Thread0Act30(s32 arg0, s32 arg1) {
    demo15Cut0Task7Thread0Act30_Struct sp18;

    sp18 = D_801E83BC;
    demoSyncSet(2, &sp18);
    return 0x1F;
}
#undef demoSyncSet



s32 demo15Cut0Task7Thread0Act31(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1F;
    }
    return 0x20;
}



s32 demo15Cut0Task7Thread0Act32Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E7F04);
    return 33;
}



s32 demo15Cut0Task7Thread0Act33Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x22;
    }
    return 0x21;
}


s32 demo15Cut0Task7Thread0Act34(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x23;
}

#define demoSyncSet demoSyncSet__demo15Cut0Task7Thread0Act35

typedef struct demo15Cut0Task7Thread0Act35_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo15Cut0Task7Thread0Act35_Struct;

extern s32 demoSyncSet(s32 a0, demo15Cut0Task7Thread0Act35_Struct *a1);
extern demo15Cut0Task7Thread0Act35_Struct D_801E83D4;

s32 demo15Cut0Task7Thread0Act35(s32 arg0, s32 arg1) {
    demo15Cut0Task7Thread0Act35_Struct sp18;

    sp18 = D_801E83D4;
    demoSyncSet(2, &sp18);
    return 0x24;
}
#undef demoSyncSet



s32 demo15Cut0Task7Thread0Act36(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x24;
    }
    return 0x25;
}


s32 demo15Cut0Task7Thread0Act37(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x26;
}


s32 demo15Cut0Task7Thread0Act38Goto39(s32 arg0, s32 arg1) {
    return 39;
}


s32 demo15Cut0Task7Thread0Act39Hold(s32 arg0, s32 arg1) {
    return 39;
}

