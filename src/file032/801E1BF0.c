#include "common.h"

extern f32 D_801EB83C;
extern f32 D_801EB840;
extern f32 D_801EB844;
extern f32 D_801EB848;
extern f32 D_801EB84C;
extern f32 D_801EB850;
extern f32 D_801EB854;
extern f32 D_801EB858;
extern f32 D_801EB85C;
extern f32 D_801EB860;
extern f32 D_801EB864;
extern f32 D_801EB868;
extern f32 D_801EB86C;
extern f32 D_801EB870;
extern f32 D_801EB874;
extern f32 D_801EB878;
extern f32 D_801EB87C;
extern f32 D_801EB880;
extern f32 D_801EB884;
extern f32 D_801EB888;
extern f32 D_801EB88C;
extern f32 D_801EB890;
extern f32 D_801EB894;
extern f32 D_801EB898;
extern f32 D_801EB89C;
extern f32 D_801EB8A0;
extern f32 D_801EB8A4;
extern f32 D_801EB8A8;
extern f32 D_801EB8C4;
extern f32 D_801EB8C8;
extern f32 D_801EB8CC;
extern f32 D_801EB8D0;
extern f32 D_801EB8D4;
extern f32 D_801EB8D8;
extern f32 D_801EB8DC;
extern f32 D_801EB8E0;
extern f32 D_801EB8E4;
extern f32 D_801EB8E8;
extern f32 D_801EB8EC;
extern f32 D_801EB8F0;
extern f32 D_801EB8F4;
extern f32 D_801EB8F8;
extern f32 D_801EB8FC;
extern f32 D_801EB900;
extern f32 D_801EB904;
extern f32 D_801EB908;
extern f32 D_801EB90C;
extern f32 D_801EB910;
extern f32 D_801EB914;
extern f32 D_801EB918;
extern f32 D_801EB91C;
extern f32 D_801EB920;
extern f32 D_801EB924;
extern f32 D_801EB928;
extern f32 D_801EB92C;
extern f32 D_801EB930;
extern f32 D_801EB934;
extern f32 D_801EB938;
extern f32 D_801EB93C;
extern f32 D_801EB940;
extern f32 D_801EB944;
extern f32 D_801EB948;
extern f32 D_801EB94C;
extern f32 D_801EB950;
extern f32 D_801EB954;
extern f32 D_801EB958;
extern f32 D_801EB95C;
extern f32 D_801EB960;
extern f32 D_801EB964;
extern f32 D_801EB968;
extern f32 D_801EB96C;
extern f32 D_801EB970;
extern f32 D_801EB974;
extern f32 D_801EB978;
extern f32 D_801EB97C;
extern f32 D_801EB980;
extern f32 D_801EB984;
extern f32 D_801EB988;
extern f32 D_801EB98C;
extern f32 D_801EB990;
extern f32 D_801EB994;
extern f32 D_801EB998;
extern f32 D_801EB99C;
extern f32 D_801EB9A0;
extern f32 D_801EB9A4;
extern f32 D_801EB9A8;
extern f32 D_801EB9AC;
extern f32 D_801EB9B0;
extern f32 D_801EB9B4;
extern s16 D_80089354;
extern s32 gDemoObj;
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;
extern s32 D_801EAC80;
extern s32 D_801EADAC;
extern s32 D_8038C9D8();
extern s32 demoSyncClear();
extern s32 demoSyncDone();
extern s32 demoFadeBoardCreate(s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 demoFadeBoardIsBusy();
extern s32 demoFadeBoardRestart(s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void demoRoomLightsClear(void);
extern s32 demoActor29IsBlending(void);
extern s32 demoActor29MotionDone(void);
extern s32 demoActor29IsMotion(s32, s32);
extern s32 demoActor2DMotionDone(void);
extern s32 demoActor141MotionDone(void);
extern s32 demo02Actor2FIsBlending();
extern s32 demo02Actor2FIsMotionEnded();
extern s32 demoFadeFlagIsSet();
extern s32 demoTalkUpdate(void);
extern s32 func_8038D850;
extern u8 gModelSetupDlTexEdge[];
extern u8 gDemoTask4Obj[];
extern u8 gDemoActor2DDesc[];
extern u8 gDemoActor2DMotionSetReq[];
extern u8 gDemoActor2DMotionBlendReq[];
extern u8 gDemoActor141Desc[];
extern u8 gDemoActor141MotionSetReq[];
extern u8 gDemoActor141MotionBlendReq[];
extern u8 gDemo02Actor2FDesc[];
extern u8 gDemo02Actor2FMotionSetReq[];
extern u8 gDemo02Actor2FMotionBlendReq[];
extern u8 gDemoTask4KindFiles[];
extern u8 D_801E9640[];
extern u8 D_801E97AC[];
extern u8 D_801E9878[];
extern u8 D_801E99D4[];
extern u8 D_801E9AC8[];
extern u8 D_801E9B70[];
extern u8 D_801E9C54[];
extern u8 D_801E9D0C[];
extern u8 D_801E9DB8[];
extern u8 gDemo06Cut0Task7Thread0Act78Text[];
extern u8 gDemo06Cut0Task7Thread0Act86Text[];
extern u8 gDemo06Cut0Task7Thread0Act98Text[];
extern u8 D_801EA278[];
extern u8 D_801EA3B8[];
extern u8 D_801EA3FC[];
extern u8 D_801EA604[];
extern u8 D_801EA828[];
extern u8 D_801EA8DC[];
extern u8 D_801EA9A0[];
extern u8 D_801EAA28[];
extern u8 func_801DAC30[];
extern u8 func_8038D830[];
extern u8 func_8038DD54[];
extern void *demoGetTask(s32 arg0);
extern s32 D_801CCF48(s32, void *);
extern void D_8038BD88(f32, f32, f32);
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern s32 demoCopyTask(s32, void *);
extern s32 demoLoadKindFiles(s32, void *);
extern void demoFadeBoardDestroy(void);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern void demoActorsStart(void);
extern void demoActor2DTalkAnim(s32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamMoveStart();
extern void demoTalkStart(f32 arg0, void *arg1);
extern void demoSoundPlay();
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);


s32 demo06Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamMoveStart();
        return 1;
    }
    return 0;
}

s32 demoCamMove(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);


#define demoCamMoveStart demoCamMoveStart__demo06Cut0Task0Thread0Act1Camera
extern s32 demoCamMoveStart();
s32 demo06Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 6.0f, -11.5f, 104.3f, (-64.6f), (-6.4f), (40.9f), (-106.9f), (-3.7f), 48.0f, (-8.8f), 0.5f, (14.8f), (-37.8f)) != 0) {
        demoCamMoveStart();
        return 2;
    }
    return 1;
}
#undef demoCamMoveStart



s32 demo06Cut0Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    f32 v0;
    f32 v1;
    f32 v2;

    v0 = (-3.3f);
    v1 = (9.4f);
    v2 = (-42.4f);
    if (demoCamMove(0.0f, 3.0f, 23.8f, 0.9f, (-14.4f), (12.6f), 1.5f, (-6.7f), v0, v1, v2, v0, v1, v2) != 0) {
        return 3;
    }
    return 2;
}


s32 demo06Cut0Task0Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo06Cut0Task0Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo06Cut0Task0Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


struct demo06Cut0Task0Thread0Act6_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo06Cut0Task0Thread0Act6(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act6_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 6;
    }
    return 7;
}


typedef struct demo06Cut0Task0Thread0Act7_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act7_Struct;

s32 demo06Cut0Task0Thread0Act7(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act7_Struct *)demoGetTask(7))->unkC < 7) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 8;
}





s32 demo06Cut0Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((12.7f), (27.8f), -25.0f);
    D_8038BD88((-2.6f), (11.1f), -44.7f);
    return 9;
}

/* starting point: func_801E2140 (file053), whose assembly is 95% the same as this function's */

typedef struct demo06Cut0Task0Thread0Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act9_Struct;

s32 demo06Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act9_Struct *)demoGetTask(7))->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}


typedef struct demo06Cut0Task0Thread0Act10_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act10_Struct;

s32 demo06Cut0Task0Thread0Act10(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act10_Struct *)demoGetTask(7))->unkC < 0x17) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}



s32 demo06Cut0Task0Thread0Act11Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-13.9f), (37.4f), -69.9f);
    D_8038BD88(-3.5f, (13.7f), -41.2f);
    return 0xC;
}


typedef struct demo06Cut0Task0Thread0Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act12_Struct;

s32 demo06Cut0Task0Thread0Act12(s32 arg0, s32 arg1) {
    demo06Cut0Task0Thread0Act12_Struct *temp;

    temp = (demo06Cut0Task0Thread0Act12_Struct *) demoGetTask(7);
    if (temp->unkC < 0x1C || demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}


typedef struct demo06Cut0Task0Thread0Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act13_Struct;

s32 demo06Cut0Task0Thread0Act13(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act13_Struct *)demoGetTask(7))->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}



s32 demo06Cut0Task0Thread0Act14Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(10.5f, (1.8f), -27.0f);
    D_8038BD88((0.2f), (13.2f), -42.7f);
    return 0xF;
}


typedef struct demo06Cut0Task0Thread0Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act15_Struct;

s32 demo06Cut0Task0Thread0Act15(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act15_Struct *)demoGetTask(7))->unkC < 0x2C) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}

/* starting point: func_801E56A4 (file053), whose assembly is 95% the same as this function's */

s32 demo06Cut0Task0Thread0Act16(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 0x2F) || (demoSyncDone() == 0)) {
        return 16;
    }
    return 17;
}



s32 demo06Cut0Task0Thread0Act17Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-7.2f), (-3.1f), -26.8f);
    D_8038BD88((-8.6f), (12.9f), -41.8f);
    return 0x12;
}


typedef struct demo06Cut0Task0Thread0Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act18_Struct;

s32 demo06Cut0Task0Thread0Act18(s32 arg0, s32 arg1) {
    if (((demo06Cut0Task0Thread0Act18_Struct *)demoGetTask(7))->unkC < 0x34 || demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}


typedef struct demo06Cut0Task0Thread0Act19_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act19_Struct;

s32 demo06Cut0Task0Thread0Act19(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act19_Struct *)demoGetTask(7))->unkC < 0x37) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}


s32 demo06Cut0Task0Thread0Act20Camera(s32 arg0, s32 arg1) {
    demoCamMoveStart();
    return 0x15;
}

#define D_801EB8AC D_801EB8AC__demo06Cut0Task0Thread0Act21Camera
#define D_801EB8B0 D_801EB8B0__demo06Cut0Task0Thread0Act21Camera
#define D_801EB8B4 D_801EB8B4__demo06Cut0Task0Thread0Act21Camera
#define D_801EB8B8 D_801EB8B8__demo06Cut0Task0Thread0Act21Camera
#define D_801EB8BC D_801EB8BC__demo06Cut0Task0Thread0Act21Camera
#define D_801EB8C0 D_801EB8C0__demo06Cut0Task0Thread0Act21Camera


extern f32 D_801EB8AC;
extern f32 D_801EB8B0;
extern f32 D_801EB8B4;
extern f32 D_801EB8B8;
extern f32 D_801EB8BC;
extern f32 D_801EB8C0;

s32 demo06Cut0Task0Thread0Act21Camera(s32 arg0, s32 arg1) {
    f32 v0, v1, v2;
    f32 w0, w1, w2;
    v0 = w0 = -4.099999904632568f;
    v1 = w1 = 12.0f;
    v2 = w2 = -41.20000076293945f;
    if (demoCamMove(0.0f, 4.0f, -38.9f, 5.0f, (10.699999809265137f), (-12.699999809265137f), (7.800000190734863f), (3.4000000953674316f), v0, v1, v2, w0, w1, w2) != 0) {
        return 0x16;
    }
    return 0x15;
}
#undef D_801EB8AC
#undef D_801EB8B0
#undef D_801EB8B4
#undef D_801EB8B8
#undef D_801EB8BC
#undef D_801EB8C0


struct demo06Cut0Task0Thread0Act22_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task0Thread0Act22(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act22_Struct *) demoGetTask(7))->unkC < 0x3A) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}


s32 demo06Cut0Task0Thread0Act23(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x3D) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}


s32 demo06Cut0Task0Thread0Act24Goto25(s32 arg0, s32 arg1) {
    return 25;
}


typedef struct demo06Cut0Task0Thread0Act25_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act25_Struct;

s32 demo06Cut0Task0Thread0Act25(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act25_Struct *) demoGetTask(7))->unkC < 0x42) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}

/* starting point: demo06Cut0Task0Thread0Act29 (file046), whose assembly is 95% the same as this function's */

typedef struct demo06Cut0Task0Thread0Act26_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act26_Struct;

s32 demo06Cut0Task0Thread0Act26(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act26_Struct *) demoGetTask(7))->unkC < 0x45) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}



s32 demo06Cut0Task0Thread0Act27Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-7.199999809265137f), (-3.0999999046325684f), -26.8f);
    D_8038BD88((-8.600000381469727f), (12.899999618530273f), -41.8f);
    return 0x1C;
}


typedef struct demo06Cut0Task0Thread0Act28_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act28_Struct;

s32 demo06Cut0Task0Thread0Act28(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act28_Struct *) demoGetTask(7))->unkC < 0x4A) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}


struct demo06Cut0Task0Thread0Act29_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task0Thread0Act29(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act29_Struct *)demoGetTask(7))->unkC < 0x4D) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}



s32 demo06Cut0Task0Thread0Act30Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((24.299999237060547f), (40.400001525878906f), 4.2f);
    D_8038BD88(-8.0f, (7.699999809265137f), -38.2f);
    return 0x1F;
}


struct demo06Cut0Task0Thread0Act31_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo06Cut0Task0Thread0Act31(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act31_Struct *)demoGetTask(7))->unkC < 0x52) || (demoSyncDone() == 0)) {
        return 0x1F;
    }
    return 0x20;
}



s32 demo06Cut0Task0Thread0Act32(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x55) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}



s32 demo06Cut0Task0Thread0Act33Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((14.399999618530273f), (6.400000095367432f), -21.0f);
    D_8038BD88(-1.5f, (12.199999809265137f), -42.9f);
    return 0x22;
}


s32 demo06Cut0Task0Thread0Act34(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x5A) || (demoSyncDone() == 0)) {
        return 34;
    }
    return 35;
}


s32 demo06Cut0Task0Thread0Act35Goto36(s32 arg0, s32 arg1) {
    return 36;
}



s32 demo06Cut0Task0Thread0Act36CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamMoveStart();
        return 0x25;
    }
    return 0x24;
}



s32 demo06Cut0Task0Thread0Act37Camera(s32 arg0, s32 arg1) {
    f32 v0;
    f32 v1;
    f32 v2;

    v0 = (-1.600000023841858f);
    v1 = (13.899999618530273f);
    v2 = (-25.899999618530273f);
    if (demoCamMove(0.0f, 2.0f, -6.1f, 40.4f, (-63.70000076293945f), (-4.800000190734863f), (32.70000076293945f), (-52.79999923706055f), v0, v1, v2, v0, v1, v2) != 0) {
        return 0x26;
    }
    return 0x25;
}


s32 demo06Cut0Task0Thread0Act38CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoCamMoveStart();
        return 0x27;
    }
    return 38;
}



s32 demo06Cut0Task0Thread0Act39Camera(s32 arg0, s32 arg1) {
    f32 temp;

    temp = (-6.599999904632568f);
    if (demoCamMove(0.0f, 6.0f, -175.3f, 16.2f, temp, (-174.89999389648438f), (17.600000381469727f), temp, (-160.5f), 12.5f, -6.0f, (-159.8000030517578f), (15.399999618530273f), (-6.099999904632568f)) != 0) {
        return 0x28;
    }
    return 0x27;
}



s32 demo06Cut0Task0Thread0Act40CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x989680) != 0) {
        demoCamMoveStart();
        return 0x29;
    }
    return 0x28;
}



s32 demo06Cut0Task0Thread0Act41Camera(s32 arg0, s32 arg1) {
    f32 t0 = (-1.600000023841858f);
    f32 t1 = (13.899999618530273f);
    f32 t2 = (-25.899999618530273f);

    if (demoCamMove(0.0f, 3.0f, -5.2f, 34.9f, (-55.900001525878906f), (-3.5999999046325684f), (25.399999618530273f), (-42.29999923706055f), t0, t1, t2, t0, t1, t2) != 0) {
        return 0x2A;
    }
    return 0x29;
}


s32 demo06Cut0Task0Thread0Act42Goto43(s32 arg0, s32 arg1) {
    return 43;
}


s32 demo06Cut0Task0Thread0Act43Goto44(s32 arg0, s32 arg1) {
    return 44;
}



struct demo06Cut0Task0Thread0Act44_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task0Thread0Act44(s32 arg0, s32 arg1) {
    struct demo06Cut0Task0Thread0Act44_Struct *p;

    p = (struct demo06Cut0Task0Thread0Act44_Struct *) demoGetTask(7);
    if (p->unkC < 0x61 || demoSyncDone() == 0) {
        return 0x2C;
    }
    return 0x2D;
}



s32 demo06Cut0Task0Thread0Act45Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(-7.0f, -1.0f, -24.9f);
    D_8038BD88((-8.600000381469727f), (12.899999618530273f), -41.8f);
    return 0x2E;
}


struct demo06Cut0Task0Thread0Act46_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task0Thread0Act46(s32 arg0, s32 arg1) {
    struct demo06Cut0Task0Thread0Act46_Struct *obj;

    obj = (struct demo06Cut0Task0Thread0Act46_Struct *)demoGetTask(7);
    if (obj->unkC < 0x66 || demoSyncDone() == 0) {
        return 0x2E;
    }
    return 0x2F;
}


s32 demo06Cut0Task0Thread0Act47(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act44_Struct *)demoGetTask(7))->unkC < 0x69) || (demoSyncDone() == 0)) {
        return 0x2F;
    }
    return 0x30;
}



s32 demo06Cut0Task0Thread0Act48Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(8.0f, (8.199999809265137f), -28.2f);
    D_8038BD88((-0.20000000298023224f), (15.100000381469727f), -44.7f);
    return 0x31;
}


typedef struct demo06Cut0Task0Thread0Act49_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act49_Struct;

s32 demo06Cut0Task0Thread0Act49(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act49_Struct *) demoGetTask(7))->unkC < 0x6E) || (demoSyncDone() == 0)) {
        return 0x31;
    }
    return 0x32;
}


s32 demo06Cut0Task0Thread0Act50Camera(s32 arg0, s32 arg1) {
    demoCamMoveStart();
    return 0x33;
}



s32 demo06Cut0Task0Thread0Act51Camera(s32 arg0, s32 arg1) {
    f32 temp_a;
    f32 temp_b;
    f32 temp_c;

    temp_a = (-0.20000000298023224f);
    temp_b = (15.100000381469727f);
    temp_c = (-44.70000076293945f);
    if (demoCamMove(0.0f, 2.0f, 8.0f, 8.2f, (-28.200000762939453f), (1.399999976158142f), (11.800000190734863f), (-30.299999237060547f), temp_a, temp_b, temp_c, temp_a, temp_b, temp_c) != 0) {
        return 0x34;
    }
    return 0x33;
}


typedef struct demo06Cut0Task0Thread0Act52_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act52_Struct;

s32 demo06Cut0Task0Thread0Act52(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act52_Struct *)demoGetTask(7))->unkC < 0x71) || (demoSyncDone() == 0)) {
        return 0x34;
    }
    return 0x35;
}


s32 demo06Cut0Task0Thread0Act53Goto54(s32 arg0, s32 arg1) {
    return 54;
}



s32 demo06Cut0Task0Thread0Act54(s32 arg0, s32 arg1) {
    s32 *p;

    p = demoGetTask(7);
    if ((p[3] < 0x76) || (demoSyncDone() == 0)) {
        return 0x36;
    }
    return 0x37;
}


struct demo06Cut0Task0Thread0Act55_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task0Thread0Act55(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act55_Struct *)demoGetTask(7))->unkC < 0x79) || (demoSyncDone() == 0)) {
        return 0x37;
    }
    return 0x38;
}



s32 demo06Cut0Task0Thread0Act56Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(-7.0f, -1.0f, -24.9f);
    D_8038BD88((-8.600000381469727f), (12.899999618530273f), -41.8f);
    return 0x39;
}


struct demo06Cut0Task0Thread0Act57_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task0Thread0Act57(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act57_Struct *)demoGetTask(7))->unkC < 0x7E) || (demoSyncDone() == 0)) {
        return 0x39;
    }
    return 0x3A;
}


s32 demo06Cut0Task0Thread0Act58(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act55_Struct *)demoGetTask(7))->unkC < 0x81) || (demoSyncDone() == 0)) {
        return 0x3A;
    }
    return 0x3B;
}



s32 demo06Cut0Task0Thread0Act59Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(-4.5f, (29.899999618530273f), -8.8f);
    D_8038BD88((-3.9000000953674316f), (8.100000381469727f), -40.2f);
    return 0x3C;
}


typedef struct demo06Cut0Task0Thread0Act60_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act60_Struct;

s32 demo06Cut0Task0Thread0Act60(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act60_Struct *)demoGetTask(7))->unkC < 0x86) || (demoSyncDone() == 0)) {
        return 0x3C;
    }
    return 0x3D;
}


struct demo06Cut0Task0Thread0Act61_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task0Thread0Act61(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act61_Struct *)demoGetTask(7))->unkC < 0x89) || (demoSyncDone() == 0)) {
        return 0x3D;
    }
    return 0x3E;
}



s32 demo06Cut0Task0Thread0Act62Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(18.5f, (29.200000762939453f), -64.3f);
    D_8038BD88(-1.5f, (10.699999809265137f), -37.4f);
    return 0x3F;
}


typedef struct demo06Cut0Task0Thread0Act63_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act63_Struct;

s32 demo06Cut0Task0Thread0Act63(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act63_Struct *) demoGetTask(7))->unkC < 0x8E) || (demoSyncDone() == 0)) {
        return 0x3F;
    }
    return 0x40;
}


struct demo06Cut0Task0Thread0Act64_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task0Thread0Act64(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act64_Struct *)demoGetTask(7))->unkC < 0x91) || (demoSyncDone() == 0)) {
        return 0x40;
    }
    return 0x41;
}

extern struct demo06Cut0Task4Thread3Act6Wait_StructRoot func_801DAAF0;
struct demo06Cut0Task4Thread3Act6Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo06Cut0Task4Thread3Act6Wait_StructB {
    u8 pad0[0x2C];
    struct demo06Cut0Task4Thread3Act6Wait_StructC *unk2C;
};
struct demo06Cut0Task4Thread3Act6Wait_StructA {
    u8 pad0[8];
    struct demo06Cut0Task4Thread3Act6Wait_StructA *unk8;
    u8 pad1[0x18];
    struct demo06Cut0Task4Thread3Act6Wait_StructB *unk24;
};
struct demo06Cut0Task4Thread3Act6Wait_StructRoot {
    u8 pad0[0x24];
    struct demo06Cut0Task4Thread3Act6Wait_StructA *unk24;
};


s32 demo06Cut0Task0Thread0Act65Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((16.200000762939453f), (6.099999904632568f), -24.9f);
    D_8038BD88((-6.199999809265137f), (15.300000190734863f), -31.4f);
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *) &func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = (-38.79999923706055f);
    return 0x42;
}


s32 demo06Cut0Task0Thread0Act66(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act55_Struct *)demoGetTask(7))->unkC < 0x96) || (demoSyncDone() == 0)) {
        return 0x42;
    }
    return 0x43;
}


struct demo06Cut0Task0Thread0Act67_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task0Thread0Act67(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act67_Struct *) demoGetTask(7))->unkC < 0x99) || (demoSyncDone() == 0)) {
        return 0x43;
    }
    return 0x44;
}



s32 demo06Cut0Task0Thread0Act68Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(-7.0f, -1.0f, -24.9f);
    D_8038BD88((-8.600000381469727f), (12.899999618530273f), -41.8f);
    return 0x45;
}


typedef struct demo06Cut0Task0Thread0Act69_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task0Thread0Act69_Struct;

s32 demo06Cut0Task0Thread0Act69(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task0Thread0Act69_Struct *)demoGetTask(7))->unkC < 0x9E) || (demoSyncDone() == 0)) {
        return 0x45;
    }
    return 0x46;
}


s32 demo06Cut0Task0Thread0Act70Goto71(s32 arg0, s32 arg1) {
    return 71;
}


s32 demo06Cut0Task0Thread0Act71Hold(s32 arg0, s32 arg1) {
    return 71;
}



s32 demo06Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}

extern void demoLightSetAmbient(s32 a0, s32 a1, s32 a2);
extern void demoLightSetColor(s32 a0, s32 a1, s32 a2, s32 a3);
extern void demoLightSetDir(s32 a0, s32 a1, s32 a2, s32 a3);

extern s32 demoLightSetCount(s32);

s32 demo06Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0xE5, 0x98, 0x70);
    demoLightSetDir(0, 0x22, -0xC, 0x1F);
    demoLightSetColor(1, 0xB2, 0xFF, 0xFD);
    demoLightSetDir(1, -0x29, 0x3C, -0x10);
    demoLightSetAmbient(0x35, 0x1D, 0xA);
    return 2;
}


s32 demo06Cut0Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo06Cut0Task1Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo06Cut0Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo06Cut0Task1Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoLightSetColor(0, 0xFF, 0xFF, 0xFF);
        demoLightSetDir(0, 0, 0, 0x5A);
        demoLightSetAmbient(0x78, 0x78, 0x78);
        return 6;
    }
    return 5;
}



s32 demo06Cut0Task1Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x895440) != 0) {
        demoLightSetColor(0, 0, 0xC8, 0xFF);
        demoLightSetDir(0, 0, 0, -0x64);
        demoLightSetAmbient(0x87, 0x63, 0x1C);
        return 7;
    }
    return 6;
}


s32 demo06Cut0Task1Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo06Cut0Task1Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo06Cut0Task1Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo06Cut0Task1Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo06Cut0Task1Thread0Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}



s32 demo06Cut0Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x43A, func_8038DD54 + 0x14);
    return 1;
}


struct demo06Cut0Task2Thread0Act1_StructR {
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

struct demo06Cut0Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo06Cut0Task2Thread0Act1_StructR *unk2C;
};

struct demo06Cut0Task2Thread0Act1_StructP {
    struct demo06Cut0Task2Thread0Act1_StructQ *unk0;
};

extern struct demo06Cut0Task2Thread0Act1_StructP *func_8038D854;

s32 demo06Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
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


s32 demo06Cut0Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo06Cut0Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo06Cut0Task2Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo06Cut0Task2Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo06Cut0Task2Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo06Cut0Task2Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo06Cut0Task2Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo06Cut0Task2Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


struct demo06Cut0Task3Thread0Act0_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    struct demo06Cut0Task3Thread0Act0_Struct *ptr;

    ptr = demoGetTask(2);
    if (ptr->unkC <= 0) {
        return 0;
    }
    return 1;
}

#define gGameWork gGameWork__demo06Cut0Task3Thread0Act1
#define D_801DA0E8 D_801DA0E8__demo06Cut0Task3Thread0Act1
#define gDemoMeshObj gDemoMeshObj__demo06Cut0Task3Thread0Act1
#define gDemoMeshDobjs gDemoMeshDobjs__demo06Cut0Task3Thread0Act1
#define demo06Cut0Task3Thread1Act4Wait_StructA demo06Cut0Task3Thread1Act4Wait_StructA__demo06Cut0Task3Thread0Act1
#define demo06Cut0Task3Thread1Act4Wait_StructB demo06Cut0Task3Thread1Act4Wait_StructB__demo06Cut0Task3Thread0Act1
#define demo06Cut0Task3Thread1Act4Wait_StructC demo06Cut0Task3Thread1Act4Wait_StructC__demo06Cut0Task3Thread0Act1
struct demo06Cut0Task3Thread1Act4Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct demo06Cut0Task3Thread1Act4Wait_StructB {
    u8 pad0[0x30];
    struct demo06Cut0Task3Thread1Act4Wait_StructC *unk30;
};
struct demo06Cut0Task3Thread1Act4Wait_StructA {
    u8 pad0[4];
    struct demo06Cut0Task3Thread1Act4Wait_StructB *unk4;
};

struct demo06Cut0Task3Thread0Act1_StructC {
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
    u8 pad28[4];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct demo06Cut0Task3Thread0Act1_StructB {
    u8 pad0[0x30];
    struct demo06Cut0Task3Thread0Act1_StructC *unk30;
};
struct demo06Cut0Task3Thread0Act1_StructA {
    struct demo06Cut0Task3Thread0Act1_StructB *unk0;
    struct demo06Cut0Task3Thread0Act1_StructB *unk4;
};
extern s32 gDemoMeshObj;
extern struct demo06Cut0Task3Thread1Act4Wait_StructA *gDemoMeshDobjs;
extern u8 gGameWork[];
extern u8 D_801DA0E8[];

#define P ((struct demo06Cut0Task3Thread0Act1_StructA **)&gDemoMeshDobjs)

s32 demo06Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i != 2; i++) {
        dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x43A, 2);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x43A, 1);
    P[0]->unk0->unk30->unk4 = 0.0f;
    P[0]->unk0->unk30->unk8 = 0.0f;
    P[0]->unk0->unk30->unkC = 65.0f;
    P[0]->unk0->unk30->unk12 = 0;
    P[0]->unk0->unk30->unk18 = 1.0f;
    P[0]->unk0->unk30->unk1C = 1.0f;
    P[0]->unk0->unk30->unk20 = 1.0f;
    P[0]->unk0->unk30->unk24 = 0x400;
    P[0]->unk0->unk30->unk4C = gGameWork[0xF32];
    P[0]->unk0->unk30->unk4D = gGameWork[0xF33];
    P[0]->unk0->unk30->unk4E = gGameWork[0xF34];
    P[0]->unk0->unk30->unk4F = gGameWork[0xF35];
    P[0]->unk0->unk30->unk30 = (s32)D_801DA0E8 | 0x40000000;
    P[0]->unk4->unk30->unk4 = 5120.0f;
    P[0]->unk4->unk30->unk8 = 0.0f;
    P[0]->unk4->unk30->unkC = 0.0f;
    P[0]->unk4->unk30->unk12 = 0;
    P[0]->unk4->unk30->unk18 = 1.0f;
    P[0]->unk4->unk30->unk1C = 1.0f;
    P[0]->unk4->unk30->unk20 = 1.0f;
    return 2;
}
#undef P
#undef gGameWork
#undef D_801DA0E8
#undef gDemoMeshObj
#undef gDemoMeshDobjs
#undef demo06Cut0Task3Thread1Act4Wait_StructA
#undef demo06Cut0Task3Thread1Act4Wait_StructB
#undef demo06Cut0Task3Thread1Act4Wait_StructC


s32 demo06Cut0Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo06Cut0Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo06Cut0Task3Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo06Cut0Task3Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo06Cut0Task3Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo06Cut0Task3Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo06Cut0Task3Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo06Cut0Task3Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo06Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo06Cut0Task3Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo06Cut0Task3Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo06Cut0Task3Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


struct demo06Cut0Task3Thread1Act4Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct demo06Cut0Task3Thread1Act4Wait_StructB {
    u8 pad0[0x30];
    struct demo06Cut0Task3Thread1Act4Wait_StructC *unk30;
};

struct demo06Cut0Task3Thread1Act4Wait_StructA {
    u8 pad0[4];
    struct demo06Cut0Task3Thread1Act4Wait_StructB *unk4;
};

extern struct demo06Cut0Task3Thread1Act4Wait_StructA *gDemoMeshDobjs;
extern s32 demoTimeElapsed(u64 time);

s32 demo06Cut0Task3Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        gDemoMeshDobjs->unk4->unk30->unk4 = -160.0f;
        gDemoMeshDobjs->unk4->unk30->unk8 = 33.0f;
        gDemoMeshDobjs->unk4->unk30->unkC = -6.0f;
        return 5;
    }
    return 4;
}


s32 demo06Cut0Task3Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo06Cut0Task3Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo06Cut0Task3Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo06Cut0Task3Thread1Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo06Cut0Task3Thread1Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);

s32 demo06Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x2D, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemoActor2DMotionSetReq);
    demoMotionBindBlend(1, gDemoActor2DMotionBlendReq);
    demoLoadKindFiles(0x2F, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, gDemo02Actor2FMotionSetReq);
    demoMotionBindBlend(2, gDemo02Actor2FMotionBlendReq);
    demoLoadKindFiles(0x141, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, gDemoActor141MotionSetReq);
    demoMotionBindBlend(3, gDemoActor141MotionBlendReq);
    return 1;
}



extern void *gobjCreateChild(void *, s32 *);
extern void demoActor2DSetChild(s32 a0);
extern void demoActor2DSetChildVisible(s32 a0);
extern void demoActor141SetChild(s32 a0);
extern void demoActor141SetChildVisible(s32 a0);

s32 demo06Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)((u8 *)&func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)((u8 *)&func_801DAAF0 + 0x24) + 0x8), gDemoActor2DDesc);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)((u8 *)&func_801DAAF0 + 0x24) + 0x8) + 0x8), gDemo02Actor2FDesc);
    demoActor141SetChild(0);
    demoActor141SetChildVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *)&func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8), gDemoActor141Desc);
    demoActorsStart();
    return 2;
}


struct demo06Cut0Task4Thread0Act2_Struct_Pos {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    s16 unk12;
};

struct demo06Cut0Task4Thread0Act2_Struct_C {
    u8 pad[0x2C];
    struct demo06Cut0Task4Thread0Act2_Struct_Pos *unk2C;
};

struct demo06Cut0Task4Thread0Act2_Struct_B {
    u8 pad[0x24];
    struct demo06Cut0Task4Thread0Act2_Struct_C *unk24;
};

struct demo06Cut0Task4Thread0Act2_Struct_A {
    u8 pad[8];
    struct demo06Cut0Task4Thread0Act2_Struct_B *unk8;
};

#define P (*(struct demo06Cut0Task4Thread0Act2_Struct_A **)gDemoTask4Obj)

s32 demo06Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo06Cut0Task4Thread0Act2_Struct_C *temp_v0;

    temp_v0 = P->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -2.0f;
        P->unk8->unk24->unk2C->unk8 = 0.0f;
        P->unk8->unk24->unk2C->unkC = 56.0f;
        P->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x01B8001B, 0, 0x100, 1.0f);
        D_801EAC80 = 0;
        return 3;
    }
    return 2;
}



s32 demo06Cut0Task4Thread0Act3(s32 arg0, s32 arg1) {
    struct demo06Cut0Task4Thread3Act6Wait_StructC *c;

    if (D_801EAC80 != 0) {
        if (D_801EAC80 == 1) {
            goto l1;
        }
        return 3;
    }
    if (func_801DAAF0.unk24->unk8->unk24->unk2C->unkC < -28.0f) {
        demoMotionBlend(0, 0x01B8003C, 0, 0, 10.0f);
        D_801EAC80 = 1;
    }
    if (demoActor29IsMotion(0x01B8001B, 0xC) != 0 || demoActor29IsMotion(0x01B8001B, 0x1E) != 0) {
        c = func_801DAAF0.unk24->unk8->unk24->unk2C;
        demoSoundPlayAt(c->unk4, c->unk8, *(s32 *)&c->unkC, 0x678, (1.2000000476837158f), 1.0f);
        return 3;
    }
    goto end;
l1:
    if (demoActor29IsBlending() == 0) {
        c = func_801DAAF0.unk24->unk8->unk24->unk2C;
        demoSoundPlayAt(c->unk4, c->unk8, *(s32 *)&c->unkC, 0x678, (1.2000000476837158f), 1.0f);
        return 4;
    }
end:
    return 3;
}


s32 demo06Cut0Task4Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo06Cut0Task4Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo06Cut0Task4Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo06Cut0Task4Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo06Cut0Task4Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo06Cut0Task4Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionSet(0, 0x01B8003C, 0, 1, 1.0f);
        return 0xA;
    }
    return 9;
}


s32 demo06Cut0Task4Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}



s32 demo06Cut0Task4Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xAF79E0) != 0) {
        demoMotionSet(0, 0x01B8003C, 0, 0, 4.0f);
        return 0xC;
    }
    return 0xB;
}



s32 demo06Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0xD;
    }
    return 0xC;
}


s32 demo06Cut0Task4Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo06Cut0Task4Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


struct demo06Cut0Task4Thread0Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread0Act15(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread0Act15_Struct *)demoGetTask(7))->unkC < 0x91) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}


s32 demo06Cut0Task4Thread0Act16(s32 arg0, s32 arg1) {
    demoMotionSet(0, 0x03480026, 0, 0, 3.0f);
    return 0x11;
}



s32 demo06Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x12;
    }
    return 0x11;
}


s32 demo06Cut0Task4Thread0Act18(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act55_Struct *)demoGetTask(7))->unkC < 0x96) || (demoSyncDone() == 0)) {
        return 0x12;
    }
    return 0x13;
}


s32 demo06Cut0Task4Thread0Act19Goto20(s32 arg0, s32 arg1) {
    return 20;
}


s32 demo06Cut0Task4Thread0Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}



s32 demo06Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo06Cut0Task4Thread1Act1_Struct2C {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo06Cut0Task4Thread1Act1_Struct24 {
    u8 pad0[0x2C];
    struct demo06Cut0Task4Thread1Act1_Struct2C *unk2C;
};
struct demo06Cut0Task4Thread1Act1_Struct8 {
    u8 pad0[0x24];
    struct demo06Cut0Task4Thread1Act1_Struct24 *unk24;
};
struct demo06Cut0Task4Thread1Act1_StructA {
    u8 pad0[8];
    struct demo06Cut0Task4Thread1Act1_Struct8 *unk8;
};
struct demo06Cut0Task4Thread1Act1_StructB {
    u8 pad0[8];
    struct demo06Cut0Task4Thread1Act1_StructA *unk8;
};
#define Q (*(struct demo06Cut0Task4Thread1Act1_StructB **)&gDemoTask4Obj)

s32 demo06Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo06Cut0Task4Thread1Act1_Struct24 *temp_v0;

    temp_v0 = Q->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        Q->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        Q->unk8->unk8->unk24->unk2C->unkC = -50.0f;
        Q->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(1, 0x02A8005D, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo06Cut0Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo06Cut0Task4Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo06Cut0Task4Thread1Act4(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x02A8005D, 0, 0, 5.0f);
    return 5;
}



s32 demo06Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        return 0x6;
    }
    return 0x5;
}


struct demo06Cut0Task4Thread1Act6_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread1Act6(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread1Act6_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 6;
    }
    return 7;
}


typedef struct demo06Cut0Task4Thread1Act7_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread1Act7_Struct;

s32 demo06Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread1Act7_Struct *)demoGetTask(7))->unkC < 7) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 8;
}



s32 demo06Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x02A8002A, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 9;
}



s32 demo06Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        return 10;
    }
    return 9;
}


typedef struct demo06Cut0Task4Thread1Act10_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread1Act10_Struct;

s32 demo06Cut0Task4Thread1Act10(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread1Act10_Struct *) demoGetTask(7))->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}


typedef struct demo06Cut0Task4Thread1Act11_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread1Act11_Struct;


s32 demo06Cut0Task4Thread1Act11(s32 arg0, s32 arg1) {
    demo06Cut0Task4Thread1Act11_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0xF || demoSyncDone() == 0) {
        return 0xB;
    }
    return 0xC;
}



s32 demo06Cut0Task4Thread1Act12(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x02A8002C, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0xD;
}



s32 demo06Cut0Task4Thread1Act13(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        return 14;
    }
    return 13;
}


typedef struct demo06Cut0Task4Thread1Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread1Act14_Struct;


s32 demo06Cut0Task4Thread1Act14(s32 arg0, s32 arg1) {
    demo06Cut0Task4Thread1Act14_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x14 || demoSyncDone() == 0) {
        return 0xE;
    }
    return 0xF;
}


typedef struct demo06Cut0Task4Thread1Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread1Act15_Struct;

s32 demo06Cut0Task4Thread1Act15(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread1Act15_Struct *)demoGetTask(7))->unkC < 0x17) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}



s32 demo06Cut0Task4Thread1Act16(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x02A8002A, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 17;
}



s32 demo06Cut0Task4Thread1Act17(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        return 18;
    }
    return 17;
}


typedef struct demo06Cut0Task4Thread1Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread1Act18_Struct;

s32 demo06Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    if (((demo06Cut0Task4Thread1Act18_Struct *)demoGetTask(7))->unkC < 0x1C || demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}


typedef struct demo06Cut0Task4Thread1Act19_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread1Act19_Struct;

s32 demo06Cut0Task4Thread1Act19(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread1Act19_Struct *)demoGetTask(7))->unkC < 0x1F) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}



s32 demo06Cut0Task4Thread1Act20(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x02A8002B, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x15;
}



s32 demo06Cut0Task4Thread1Act21(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        return 22;
    }
    return 21;
}


struct demo06Cut0Task4Thread1Act22_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread1Act22(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread1Act22_Struct *) demoGetTask(7))->unkC < 0x24) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}


struct demo06Cut0Task4Thread1Act23_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread1Act23(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread1Act23_Struct *)demoGetTask(7))->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}



s32 demo06Cut0Task4Thread1Act24(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x02A8002C, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x19;
}



s32 demo06Cut0Task4Thread1Act25(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        return 26;
    }
    return 25;
}


typedef struct demo06Cut0Task4Thread1Act26_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread1Act26_Struct;

s32 demo06Cut0Task4Thread1Act26(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread1Act26_Struct *) demoGetTask(7))->unkC < 0x2C) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}


typedef struct demo06Cut0Task4Thread1Act27_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread1Act27_Struct;

s32 demo06Cut0Task4Thread1Act27(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread1Act27_Struct *)demoGetTask(7))->unkC < 0x37) || (demoSyncDone() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}


s32 demo06Cut0Task4Thread1Act28(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x02A8005E, 0, 0, 4.0f);
    demoActor2DTalkAnim(1);
    return 0x1D;
}



s32 demo06Cut0Task4Thread1Act29(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        return 30;
    }
    return 29;
}


struct demo06Cut0Task4Thread1Act30_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread1Act30(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread1Act30_Struct *)demoGetTask(7))->unkC < 0x3A) || (demoSyncDone() == 0)) {
        return 0x1E;
    }
    return 0x1F;
}



s32 demo06Cut0Task4Thread1Act31(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x55) || (demoSyncDone() == 0)) {
        return 0x1F;
    }
    return 0x20;
}



s32 demo06Cut0Task4Thread1Act32(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x02A8002E, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x21;
}


s32 demo06Cut0Task4Thread1Act33(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionSet(1, 0x02A80029, 0, 0x100, 10.0f);
        return 0x22;
    }
    return 0x21;
}


s32 demo06Cut0Task4Thread1Act34(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x5A) || (demoSyncDone() == 0)) {
        return 0x22;
    }
    return 0x23;
}


s32 demo06Cut0Task4Thread1Act35Goto36(s32 arg0, s32 arg1) {
    return 36;
}


s32 demo06Cut0Task4Thread1Act36Goto37(s32 arg0, s32 arg1) {
    return 37;
}


s32 demo06Cut0Task4Thread1Act37Goto38(s32 arg0, s32 arg1) {
    return 38;
}


s32 demo06Cut0Task4Thread1Act38Goto39(s32 arg0, s32 arg1) {
    return 39;
}


s32 demo06Cut0Task4Thread1Act39(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act44_Struct *)demoGetTask(7))->unkC < 0x69) || (demoSyncDone() == 0)) {
        return 0x27;
    }
    return 0x28;
}



s32 demo06Cut0Task4Thread1Act40(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x02A8002B, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x29;
}



s32 demo06Cut0Task4Thread1Act41(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        return 42;
    }
    return 41;
}


typedef struct demo06Cut0Task4Thread1Act42_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread1Act42_Struct;

s32 demo06Cut0Task4Thread1Act42(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread1Act42_Struct *) demoGetTask(7))->unkC < 0x6E) || (demoSyncDone() == 0)) {
        return 0x2A;
    }
    return 0x2B;
}


typedef struct demo06Cut0Task4Thread1Act43_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread1Act43_Struct;

s32 demo06Cut0Task4Thread1Act43(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread1Act43_Struct *)demoGetTask(7))->unkC < 0x71) || (demoSyncDone() == 0)) {
        return 0x2B;
    }
    return 0x2C;
}



s32 demo06Cut0Task4Thread1Act44(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x02A8002E, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x2D;
}



s32 demo06Cut0Task4Thread1Act45(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        return 46;
    }
    return 45;
}



s32 demo06Cut0Task4Thread1Act46(s32 arg0, s32 arg1) {
    s32 *p;

    p = demoGetTask(7);
    if ((p[3] < 0x76) || (demoSyncDone() == 0)) {
        return 0x2E;
    }
    return 0x2F;
}


struct demo06Cut0Task4Thread1Act47_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread1Act47(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread1Act47_Struct *)demoGetTask(7))->unkC < 0x91) || (demoSyncDone() == 0)) {
        return 0x2F;
    }
    return 0x30;
}



s32 demo06Cut0Task4Thread1Act48(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x02A8002F, 0, 0, 3.0f);
    demoActor2DTalkAnim(1);
    return 0x31;
}



s32 demo06Cut0Task4Thread1Act49(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        return 50;
    }
    return 49;
}


s32 demo06Cut0Task4Thread1Act50(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act55_Struct *)demoGetTask(7))->unkC < 0x96) || (demoSyncDone() == 0)) {
        return 0x32;
    }
    return 0x33;
}


s32 demo06Cut0Task4Thread1Act51Goto52(s32 arg0, s32 arg1) {
    return 52;
}


s32 demo06Cut0Task4Thread1Act52Hold(s32 arg0, s32 arg1) {
    return 52;
}



s32 demo06Cut0Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

/* starting point: func_801E244C (file031), whose assembly is 98% the same as this function's */

struct demo06Cut0Task4Thread2Act1_Struct1 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo06Cut0Task4Thread2Act1_Struct2 {
    u8 pad0[0x2C];
    struct demo06Cut0Task4Thread2Act1_Struct1 *unk2C;
};

struct demo06Cut0Task4Thread2Act1_Struct0 {
    u8 pad0[8];
    struct demo06Cut0Task4Thread2Act1_Struct0 *unk8;
    u8 pad1[0x18];
    struct demo06Cut0Task4Thread2Act1_Struct2 *unk24;
};


s32 demo06Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo06Cut0Task4Thread2Act1_Struct2 *temp_v0;
    struct demo06Cut0Task4Thread2Act1_Struct0 **ptr;

    ptr = (struct demo06Cut0Task4Thread2Act1_Struct0 **)&gDemoTask4Obj;
    temp_v0 = (*ptr)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -8.0f;
        ptr = (struct demo06Cut0Task4Thread2Act1_Struct0 **)&gDemoTask4Obj;
        (*ptr)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ptr = (struct demo06Cut0Task4Thread2Act1_Struct0 **)&gDemoTask4Obj;
        (*ptr)->unk8->unk8->unk8->unk24->unk2C->unkC = -42.0f;
        ptr = (struct demo06Cut0Task4Thread2Act1_Struct0 **)&gDemoTask4Obj;
        (*ptr)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x199;
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}


s32 demo06Cut0Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo06Cut0Task4Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo06Cut0Task4Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


typedef struct demo06Cut0Task4Thread2Act5_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread2Act5_Struct;


s32 demo06Cut0Task4Thread2Act5(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread2Act5_Struct *)demoGetTask(7))->unkC < 0x2F) || (demoSyncDone() == 0)) {
        return 5;
    }
    D_801EADAC = 0;
    return 6;
}


s32 demo06Cut0Task4Thread2Act6(s32 arg0, s32 arg1) {
    s32 v = D_801EADAC;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0x6;
c0:
    demoMotionBlend(2, 0x0320001C, 0, 0, 30.0f);
    D_801EADAC = 1;
    goto end;
c1:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001C, 0, 0, 10.0f);
        D_801EADAC = 2;
    }
    goto end;
c2:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320001A, 0, 0, 30.0f);
        D_801EADAC = 3;
    }
    goto end;
c3:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 0x7;
    }
end:
    return 0x6;
}


s32 demo06Cut0Task4Thread2Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


struct demo06Cut0Task4Thread2Act8_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread2Act8(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread2Act8_Struct *)demoGetTask(7))->unkC < 0x34) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 9;
}


s32 demo06Cut0Task4Thread2Act9(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x3D) || (demoSyncDone() == 0)) {
        return 0x9;
    }
    return 0xA;
}



s32 demo06Cut0Task4Thread2Act10(s32 arg0, s32 arg1) {
    D_801EADAC = 0;
    return 0xB;
}


s32 demo06Cut0Task4Thread2Act11(s32 arg0, s32 arg1) {
    s32 v = D_801EADAC;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0xB;
c0:
    demoMotionBlend(2, 0x0320001C, 0, 0, 30.0f);
    D_801EADAC = 1;
    goto end;
c1:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001C, 0, 0, 10.0f);
        D_801EADAC = 2;
    }
    goto end;
c2:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320001A, 0, 0, 30.0f);
        D_801EADAC = 3;
    }
    goto end;
c3:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 0xC;
    }
end:
    return 0xB;
}


typedef struct demo06Cut0Task4Thread2Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread2Act12_Struct;

s32 demo06Cut0Task4Thread2Act12(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread2Act12_Struct *) demoGetTask(7))->unkC < 0x42) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}


typedef struct demo06Cut0Task4Thread2Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread2Act13_Struct;

s32 demo06Cut0Task4Thread2Act13(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread2Act13_Struct *)demoGetTask(7))->unkC < 0x45) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}



s32 demo06Cut0Task4Thread2Act14(s32 arg0, s32 arg1) {
    D_801EADAC = 0;
    return 0xF;
}


s32 demo06Cut0Task4Thread2Act15(s32 arg0, s32 arg1) {
    s32 v = D_801EADAC;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0xF;
c0:
    demoMotionBlend(2, 0x03200020, 0, 0, 30.0f);
    D_801EADAC = 1;
    goto end;
c1:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x03200020, 0, 0, 10.0f);
        D_801EADAC = 2;
    }
    goto end;
c2:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320001A, 0, 0, 30.0f);
        D_801EADAC = 3;
    }
    goto end;
c3:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 0x10;
    }
end:
    return 0xF;
}


s32 demo06Cut0Task4Thread2Act16(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 0x4A) || (demoSyncDone() == 0)) {
        return 16;
    }
    return 17;
}


typedef struct demo06Cut0Task4Thread2Act17_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread2Act17_Struct;

s32 demo06Cut0Task4Thread2Act17(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread2Act17_Struct *) demoGetTask(7))->unkC < 0x4D) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}



s32 demo06Cut0Task4Thread2Act18(s32 arg0, s32 arg1) {
    D_801EADAC = 0;
    return 0x13;
}


s32 demo06Cut0Task4Thread2Act19(s32 arg0, s32 arg1) {
    s32 v = D_801EADAC;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0x13;
c0:
    demoMotionBlend(2, 0x03200027, 0, 0, 30.0f);
    D_801EADAC = 1;
    goto done;
c1:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x03200027, 0, 0, 6.0f);
        D_801EADAC = 2;
    }
    goto done;
c2:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320001A, 0, 0, 30.0f);
        D_801EADAC = 3;
    }
    goto done;
c3:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 0x14;
    }
done:
    return 0x13;
}


struct demo06Cut0Task4Thread2Act20_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread2Act20(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread2Act20_Struct *)demoGetTask(7))->unkC < 0x52) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}


s32 demo06Cut0Task4Thread2Act21Goto22(s32 arg0, s32 arg1) {
    return 22;
}


s32 demo06Cut0Task4Thread2Act22Goto23(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo06Cut0Task4Thread2Act23Goto24(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo06Cut0Task4Thread2Act24Goto25(s32 arg0, s32 arg1) {
    return 25;
}



struct demo06Cut0Task4Thread2Act25_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread2Act25(s32 arg0, s32 arg1) {
    struct demo06Cut0Task4Thread2Act25_Struct *p;

    p = (struct demo06Cut0Task4Thread2Act25_Struct *) demoGetTask(7);
    if (p->unkC < 0x61 || demoSyncDone() == 0) {
        return 0x19;
    }
    return 0x1A;
}



s32 demo06Cut0Task4Thread2Act26(s32 arg0, s32 arg1) {
    D_801EADAC = 0;
    return 0x1B;
}


s32 demo06Cut0Task4Thread2Act27(s32 arg0, s32 arg1) {
    s32 v = D_801EADAC;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0x1B;
c0:
    demoMotionBlend(2, 0x03200020, 0, 0, 30.0f);
    D_801EADAC = 1;
    goto end;
c1:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x03200020, 0, 0, 10.0f);
        D_801EADAC = 2;
    }
    goto end;
c2:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320001A, 0, 0, 30.0f);
        D_801EADAC = 3;
    }
    goto end;
c3:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 0x1C;
    }
end:
    return 0x1B;
}


struct demo06Cut0Task4Thread2Act28_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread2Act28(s32 arg0, s32 arg1) {
    struct demo06Cut0Task4Thread2Act28_Struct *obj;

    obj = (struct demo06Cut0Task4Thread2Act28_Struct *)demoGetTask(7);
    if (obj->unkC < 0x66 || demoSyncDone() == 0) {
        return 0x1C;
    }
    return 0x1D;
}


struct demo06Cut0Task4Thread2Act29_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread2Act29(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread2Act29_Struct *)demoGetTask(7))->unkC < 0x79) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}



s32 demo06Cut0Task4Thread2Act30(s32 arg0, s32 arg1) {
    D_801EADAC = 0;
    return 0x1F;
}


s32 demo06Cut0Task4Thread2Act31(s32 arg0, s32 arg1) {
    s32 v = D_801EADAC;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0x1F;
c0:
    demoMotionBlend(2, 0x0320001C, 0, 0, 30.0f);
    D_801EADAC = 1;
    goto end;
c1:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001C, 0, 0, 10.0f);
        D_801EADAC = 2;
    }
    goto end;
c2:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320001A, 0, 0, 30.0f);
        D_801EADAC = 3;
    }
    goto end;
c3:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 0x20;
    }
end:
    return 0x1F;
}


struct demo06Cut0Task4Thread2Act32_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread2Act32(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread2Act32_Struct *)demoGetTask(7))->unkC < 0x7E) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}


s32 demo06Cut0Task4Thread2Act33(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act55_Struct *)demoGetTask(7))->unkC < 0x81) || (demoSyncDone() == 0)) {
        return 0x21;
    }
    return 0x22;
}



s32 demo06Cut0Task4Thread2Act34(s32 arg0, s32 arg1) {
    D_801EADAC = 0;
    return 0x23;
}


s32 demo06Cut0Task4Thread2Act35(s32 arg0, s32 arg1) {
    s32 v = D_801EADAC;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0x23;
c0:
    demoMotionBlend(2, 0x03200021, 0, 0, 30.0f);
    D_801EADAC = 1;
    goto end;
c1:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x03200021, 0, 0, 10.0f);
        D_801EADAC = 2;
    }
    goto end;
c2:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320001A, 0, 0, 30.0f);
        D_801EADAC = 3;
    }
    goto end;
c3:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 0x24;
    }
end:
    return 0x23;
}


typedef struct demo06Cut0Task4Thread2Act36_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread2Act36_Struct;

s32 demo06Cut0Task4Thread2Act36(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread2Act36_Struct *)demoGetTask(7))->unkC < 0x86) || (demoSyncDone() == 0)) {
        return 0x24;
    }
    return 0x25;
}


struct demo06Cut0Task4Thread2Act37_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread2Act37(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread2Act37_Struct *)demoGetTask(7))->unkC < 0x89) || (demoSyncDone() == 0)) {
        return 0x25;
    }
    return 0x26;
}



s32 demo06Cut0Task4Thread2Act38(s32 arg0, s32 arg1) {
    D_801EADAC = 0;
    return 0x27;
}

/* starting point: func_801EE7A0 (file033), whose assembly is 96% the same as this function's */

s32 demo06Cut0Task4Thread2Act39(s32 arg0, s32 arg1) {
    s32 v = D_801EADAC;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0x27;
c0:
    demoMotionBlend(2, 0x0320001F, 0, 0, 30.0f);
    D_801EADAC = 1;
    goto end;
c1:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001F, 0, 0, 10.0f);
        D_801EADAC = 2;
    }
    goto end;
c2:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320001A, 0, 0, 30.0f);
        D_801EADAC = 3;
    }
    goto end;
c3:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 0x28;
    }
end:
    return 0x27;
}


typedef struct demo06Cut0Task4Thread2Act40_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread2Act40_Struct;

s32 demo06Cut0Task4Thread2Act40(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread2Act40_Struct *) demoGetTask(7))->unkC < 0x8E) || (demoSyncDone() == 0)) {
        return 0x28;
    }
    return 0x29;
}


struct demo06Cut0Task4Thread2Act41_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread2Act41(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task4Thread2Act41_Struct *) demoGetTask(7))->unkC < 0x99) || (demoSyncDone() == 0)) {
        return 0x29;
    }
    return 0x2A;
}



s32 demo06Cut0Task4Thread2Act42(s32 arg0, s32 arg1) {
    D_801EADAC = 0;
    return 0x2B;
}


s32 demo06Cut0Task4Thread2Act43(s32 arg0, s32 arg1) {
    s32 v = D_801EADAC;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0x2B;
c0:
    demoMotionBlend(2, 0x03200020, 0, 0, 30.0f);
    D_801EADAC = 1;
    goto end;
c1:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x03200020, 0, 0, 10.0f);
        D_801EADAC = 2;
    }
    goto end;
c2:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320001A, 0, 0, 30.0f);
        D_801EADAC = 3;
    }
    goto end;
c3:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 0x2C;
    }
end:
    return 0x2B;
}


typedef struct demo06Cut0Task4Thread2Act44_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread2Act44_Struct;

s32 demo06Cut0Task4Thread2Act44(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread2Act44_Struct *)demoGetTask(7))->unkC < 0x9E) || (demoSyncDone() == 0)) {
        return 0x2C;
    }
    return 0x2D;
}


s32 demo06Cut0Task4Thread2Act45(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act55_Struct *) demoGetTask(7))->unkC < 0xA1) || (demoSyncDone() == 0)) {
        return 0x2D;
    }
    return 0x2E;
}



s32 demo06Cut0Task4Thread2Act46(s32 arg0, s32 arg1) {
    D_801EADAC = 0;
    return 0x2F;
}


s32 demo06Cut0Task4Thread2Act47(s32 arg0, s32 arg1) {
    s32 v = D_801EADAC;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0x2F;
c0:
    demoMotionBlend(2, 0x0320001C, 0, 0, 30.0f);
    D_801EADAC = 1;
    goto end;
c1:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001C, 0, 0, 10.0f);
        D_801EADAC = 2;
    }
    goto end;
c2:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320001A, 0, 0, 30.0f);
        D_801EADAC = 3;
    }
    goto end;
c3:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 0x30;
    }
end:
    return 0x2F;
}


struct demo06Cut0Task4Thread2Act48_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread2Act48(s32 arg0, s32 arg1) {
    struct demo06Cut0Task4Thread2Act48_Struct *obj;

    obj = (struct demo06Cut0Task4Thread2Act48_Struct *) demoGetTask(7);
    if ((obj->unkC < 0xA6) || (demoSyncDone() == 0)) {
        return 0x30;
    }
    return 0x31;
}


s32 demo06Cut0Task4Thread2Act49Goto50(s32 arg0, s32 arg1) {
    return 50;
}


s32 demo06Cut0Task4Thread2Act50Hold(s32 arg0, s32 arg1) {
    return 50;
}



s32 demo06Cut0Task4Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo06Cut0Task4Thread3Act1_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo06Cut0Task4Thread3Act1_StructB {
    u8 pad0[0x2C];
    struct demo06Cut0Task4Thread3Act1_StructC *unk2C;
};

struct demo06Cut0Task4Thread3Act1_StructA {
    u8 pad0[8];
    struct demo06Cut0Task4Thread3Act1_StructA *unk8;
    u8 pad1[0x18];
    struct demo06Cut0Task4Thread3Act1_StructB *unk24;
};


#define gDemoTask4Obj gDemoTask4Obj__demo06Cut0Task4Thread3Act1
#define demoMotionSet demoMotionSet__demo06Cut0Task4Thread3Act1
#define demo06Cut0Task4Thread3Act1_StructA demo06Cut0Task4Thread3Act1_StructA__demo06Cut0Task4Thread3Act1
#define demo06Cut0Task4Thread3Act1_StructB demo06Cut0Task4Thread3Act1_StructB__demo06Cut0Task4Thread3Act1
#define demo06Cut0Task4Thread3Act1_StructC demo06Cut0Task4Thread3Act1_StructC__demo06Cut0Task4Thread3Act1
extern u8 *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);


struct demo06Cut0Task4Thread3Act1_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo06Cut0Task4Thread3Act1_StructB {
    u8 pad0[0x2C];
    struct demo06Cut0Task4Thread3Act1_StructC *unk2C;
};

struct demo06Cut0Task4Thread3Act1_StructA {
    u8 pad0[8];
    struct demo06Cut0Task4Thread3Act1_StructA *unk8;
    u8 pad1[0x18];
    struct demo06Cut0Task4Thread3Act1_StructB *unk24;
};

#define ROOT ((struct demo06Cut0Task4Thread3Act1_StructA *)gDemoTask4Obj)

s32 demo06Cut0Task4Thread3Act1(s32 arg0, s32 arg1) {
    struct demo06Cut0Task4Thread3Act1_StructB *temp_v0;

    temp_v0 = ROOT->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ROOT->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ROOT->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -39.0f;
        ROOT->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xC71;
        demoMotionSet(3, 0x02A80002, 0, 0, 12.0f);
        return 2;
    }
    return 1;
}
#undef ROOT
#undef gDemoTask4Obj
#undef demoMotionSet
#undef demo06Cut0Task4Thread3Act1_StructA
#undef demo06Cut0Task4Thread3Act1_StructB
#undef demo06Cut0Task4Thread3Act1_StructC



s32 demo06Cut0Task4Thread3Act2(s32 arg0, s32 arg1) {
    if (demoActor141MotionDone() != 0) {
        return 0x3;
    }
    return 0x2;
}


s32 demo06Cut0Task4Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo06Cut0Task4Thread3Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo06Cut0Task4Thread3Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}








s32 demo06Cut0Task4Thread3Act6Wait(s32 arg0, s32 arg1) {
    struct demo06Cut0Task4Thread3Act6Wait_StructA **pp;

    if (demoTimeElapsed(0) != 0) {
        pp = (struct demo06Cut0Task4Thread3Act6Wait_StructA **)&func_801DAAF0;
        pp += 9;
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-160.3000030517578f);
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = (-6.099999904632568f);
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(3, 0x02A80002, 0, 1, 1.0f);
        return 7;
    }
    return 6;
}


s32 demo06Cut0Task4Thread3Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo06Cut0Task4Thread3Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionSet(3, 0x02A80002, 0, 0, 12.0f);
        return 9;
    }
    return 8;
}



s32 demo06Cut0Task4Thread3Act9(s32 arg0, s32 arg1) {
    if (demoActor141MotionDone() != 0) {
        return 0xA;
    }
    return 0x9;
}


s32 demo06Cut0Task4Thread3Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo06Cut0Task4Thread3Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo06Cut0Task4Thread3Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo06Cut0Task4Thread3Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo06Cut0Task4Thread3Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}



s32 demo06Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (D_8038C9D8() != 0) {
        return 0;
    }
    if (demoTimeElapsed(0xF4240) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 2);
        demoSoundPlay(0x74);
        return 1;
    }
    return 0;
}



s32 demo06Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (demoFadeFlagIsSet() != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo06Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo06Cut0Task6Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo06Cut0Task6Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo06Cut0Task6Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF4240) != 0) {
        return 6;
    }
    return 5;
}



s32 demo06Cut0Task6Thread0Act6(s32 arg0, s32 arg1) {
    if (demoFadeFlagIsSet() != 0) {
        return 6;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 0x1E, 0, 1);
    return 7;
}



s32 demo06Cut0Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (demoFadeFlagIsSet() != 0) {
        return 0x7;
    }
    return 0x8;
}



s32 demo06Cut0Task6Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 0x1E, 0, 2);
        demoFadeBoardCreate(0xFF, 0xFF, 0xFF, 0, 0xFF, 0xFF, 0xFF, 0x7F, 0x1E);
        return 9;
    }
    return 8;
}



s32 demo06Cut0Task6Thread0Act9(s32 arg0, s32 arg1) {
    if (demoFadeFlagIsSet() != 0) {
        return 9;
    }
    if (demoFadeBoardIsBusy() != 0) {
        return 9;
    }
    D_80089354 = 0;
    return 0xA;
}



s32 demo06Cut0Task6Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 0x1E, 0, 1);
        demoFadeBoardRestart(0xFF, 0xFF, 0xFF, 0x7F, 0xFF, 0xFF, 0xFF, 0, 0x1E);
        return 0xB;
    }
    return 0xA;
}



s32 demo06Cut0Task6Thread0Act11(s32 arg0, s32 arg1) {
    if (demoFadeFlagIsSet() != 0) {
        return 0xB;
    }
    if (demoFadeBoardIsBusy() != 0) {
        return 0xB;
    }
    return 0xC;
}



s32 demo06Cut0Task6Thread0Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x989680) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 0x1E, 0, 2);
        demoFadeBoardDestroy();
        return 0xD;
    }
    return 0xC;
}



s32 demo06Cut0Task6Thread0Act13(s32 arg0, s32 arg1) {
    if (demoFadeFlagIsSet() != 0) {
        return 13;
    }
    D_80089354 = 0;
    return 14;
}


s32 demo06Cut0Task6Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo06Cut0Task6Thread0Act15(s32 arg0, s32 arg1) {
    if (((demo06Cut0Task4Thread2Act5_Struct *) demoGetTask(7))->unkC >= 0xA8) {
        return 0x10;
    }
    return 0xF;
}


s32 demo06Cut0Task6Thread0Act16(s32 arg0, s32 arg1) {
    if (demoFadeFlagIsSet() != 0) {
        return 0x10;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
    demoSoundPlay(0xA);
    return 0x11;
}



s32 demo06Cut0Task6Thread0Act17(s32 arg0, s32 arg1) {
    if (demoFadeFlagIsSet() != 0) {
        return 0x11;
    }
    return 0x12;
}


s32 demo06Cut0Task6Thread0Act18Goto19(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo06Cut0Task6Thread0Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo06Cut0Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}



s32 demo06Cut0Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9640);
    return 2;
}



s32 demo06Cut0Task7Thread0Act2Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3;
    }
    return 0x2;
}


typedef struct demo06Cut0Task7Thread0Act3_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act3_Struct;

extern demo06Cut0Task7Thread0Act3_Struct D_801EAF24;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act3_Struct sp18;

    sp18 = D_801EAF24;
    demoSyncSet(2, (void *) &sp18);
    return 4;
}



s32 demo06Cut0Task7Thread0Act4(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4;
    }
    return 0x5;
}


s32 demo06Cut0Task7Thread0Act5(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x6;
}


typedef struct demo06Cut0Task7Thread0Act6_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act6_Struct;

extern demo06Cut0Task7Thread0Act6_Struct D_801EAF3C;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act6_Struct sp18;

    sp18 = D_801EAF3C;
    demoSyncSet(2, (void *) &sp18);
    return 7;
}



s32 demo06Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7;
    }
    return 0x8;
}



s32 demo06Cut0Task7Thread0Act8Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E97AC);
    return 9;
}



s32 demo06Cut0Task7Thread0Act9Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xA;
    }
    return 0x9;
}


s32 demo06Cut0Task7Thread0Act10(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xB;
}


typedef struct demo06Cut0Task7Thread0Act11_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act11_Struct;

extern demo06Cut0Task7Thread0Act11_Struct D_801EAF54;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act11(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act11_Struct sp18;

    sp18 = D_801EAF54;
    demoSyncSet(2, &sp18);
    return 0xC;
}



s32 demo06Cut0Task7Thread0Act12(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}


s32 demo06Cut0Task7Thread0Act13(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xE;
}


typedef struct demo06Cut0Task7Thread0Act14_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo06Cut0Task7Thread0Act14_Struct;

extern demo06Cut0Task7Thread0Act14_Struct D_801EAF6C;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act14(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act14_Struct sp1C;

    sp1C = D_801EAF6C;
    demoSyncSet(1, (void *) &sp1C);
    return 0xF;
}



s32 demo06Cut0Task7Thread0Act15(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xF;
    }
    return 0x10;
}



s32 demo06Cut0Task7Thread0Act16Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9878);
    return 17;
}



s32 demo06Cut0Task7Thread0Act17Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x12;
    }
    return 0x11;
}


s32 demo06Cut0Task7Thread0Act18(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x13;
}


typedef struct demo06Cut0Task7Thread0Act19_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo06Cut0Task7Thread0Act19_Struct;

extern demo06Cut0Task7Thread0Act19_Struct D_801EAF78;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act19(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act19_Struct sp1C;

    sp1C = D_801EAF78;
    demoSyncSet(1, &sp1C);
    return 0x14;
}



s32 demo06Cut0Task7Thread0Act20(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x14;
    }
    return 0x15;
}


s32 demo06Cut0Task7Thread0Act21(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x16;
}


typedef struct demo06Cut0Task7Thread0Act22_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act22_Struct;

extern demo06Cut0Task7Thread0Act22_Struct D_801EAF84;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act22(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act22_Struct sp18;

    sp18 = D_801EAF84;
    demoSyncSet(2, &sp18);
    return 0x17;
}



s32 demo06Cut0Task7Thread0Act23(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x17;
    }
    return 0x18;
}



s32 demo06Cut0Task7Thread0Act24Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E99D4);
    return 25;
}



s32 demo06Cut0Task7Thread0Act25Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x1A;
    }
    return 0x19;
}


s32 demo06Cut0Task7Thread0Act26(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1B;
}


typedef struct demo06Cut0Task7Thread0Act27_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act27_Struct;

extern demo06Cut0Task7Thread0Act27_Struct D_801EAF9C;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act27(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act27_Struct sp18;

    sp18 = D_801EAF9C;
    demoSyncSet(2, &sp18);
    return 0x1C;
}



s32 demo06Cut0Task7Thread0Act28(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1C;
    }
    return 0x1D;
}


s32 demo06Cut0Task7Thread0Act29(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1E;
}


typedef struct demo06Cut0Task7Thread0Act30_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo06Cut0Task7Thread0Act30_Struct;

extern demo06Cut0Task7Thread0Act30_Struct D_801EAFB4;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act30(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act30_Struct sp1C;

    sp1C = D_801EAFB4;
    demoSyncSet(1, &sp1C);
    return 0x1F;
}



s32 demo06Cut0Task7Thread0Act31(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1F;
    }
    return 0x20;
}



s32 demo06Cut0Task7Thread0Act32Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9AC8);
    return 33;
}



s32 demo06Cut0Task7Thread0Act33Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x22;
    }
    return 0x21;
}


s32 demo06Cut0Task7Thread0Act34(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x23;
}


typedef struct demo06Cut0Task7Thread0Act35_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo06Cut0Task7Thread0Act35_Struct;

extern demo06Cut0Task7Thread0Act35_Struct D_801EAFC0;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act35(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act35_Struct sp1C;

    sp1C = D_801EAFC0;
    demoSyncSet(1, &sp1C);
    return 0x24;
}



s32 demo06Cut0Task7Thread0Act36(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x24;
    }
    return 0x25;
}


s32 demo06Cut0Task7Thread0Act37(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x26;
}


typedef struct demo06Cut0Task7Thread0Act38_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act38_Struct;

extern demo06Cut0Task7Thread0Act38_Struct D_801EAFCC;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act38(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act38_Struct sp18;

    sp18 = D_801EAFCC;
    demoSyncSet(2, &sp18);
    return 0x27;
}



s32 demo06Cut0Task7Thread0Act39(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x27;
    }
    return 0x28;
}



s32 demo06Cut0Task7Thread0Act40Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9B70);
    return 41;
}



s32 demo06Cut0Task7Thread0Act41Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x2A;
    }
    return 0x29;
}


s32 demo06Cut0Task7Thread0Act42(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2B;
}


typedef struct demo06Cut0Task7Thread0Act43_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act43_Struct;

extern demo06Cut0Task7Thread0Act43_Struct D_801EAFE4;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act43(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act43_Struct sp18;

    sp18 = D_801EAFE4;
    demoSyncSet(2, &sp18);
    return 0x2C;
}



s32 demo06Cut0Task7Thread0Act44(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2C;
    }
    return 0x2D;
}


s32 demo06Cut0Task7Thread0Act45(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2E;
}


typedef struct demo06Cut0Task7Thread0Act46_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act46_Struct;

extern demo06Cut0Task7Thread0Act46_Struct D_801EAFFC;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act46(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act46_Struct sp18;

    sp18 = D_801EAFFC;
    demoSyncSet(2, (void *) &sp18);
    return 0x2F;
}



s32 demo06Cut0Task7Thread0Act47(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2F;
    }
    return 0x30;
}



s32 demo06Cut0Task7Thread0Act48Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9C54);
    return 49;
}



s32 demo06Cut0Task7Thread0Act49Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x32;
    }
    return 0x31;
}


s32 demo06Cut0Task7Thread0Act50(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x33;
}


typedef struct demo06Cut0Task7Thread0Act51_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act51_Struct;

extern demo06Cut0Task7Thread0Act51_Struct D_801EB014;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act51(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act51_Struct sp18;

    sp18 = D_801EB014;
    demoSyncSet(2, &sp18);
    return 0x34;
}



s32 demo06Cut0Task7Thread0Act52(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x34;
    }
    return 0x35;
}


s32 demo06Cut0Task7Thread0Act53(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x36;
}


typedef struct demo06Cut0Task7Thread0Act54_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act54_Struct;

extern demo06Cut0Task7Thread0Act54_Struct D_801EB02C;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act54(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act54_Struct sp18;

    sp18 = D_801EB02C;
    demoSyncSet(2, &sp18);
    return 0x37;
}



s32 demo06Cut0Task7Thread0Act55(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x37;
    }
    return 0x38;
}


s32 demo06Cut0Task7Thread0Act56(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x39;
}


typedef struct demo06Cut0Task7Thread0Act57_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act57_Struct;

extern demo06Cut0Task7Thread0Act57_Struct D_801EB044;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act57(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act57_Struct sp18;

    sp18 = D_801EB044;
    demoSyncSet(2, (void *) &sp18);
    return 0x3A;
}



s32 demo06Cut0Task7Thread0Act58(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3A;
    }
    return 0x3B;
}


s32 demo06Cut0Task7Thread0Act59(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3C;
}


typedef struct demo06Cut0Task7Thread0Act60_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act60_Struct;

extern demo06Cut0Task7Thread0Act60_Struct D_801EB05C;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act60(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act60_Struct sp18;

    sp18 = D_801EB05C;
    demoSyncSet(2, (void *) &sp18);
    return 0x3D;
}



s32 demo06Cut0Task7Thread0Act61(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3D;
    }
    return 0x3E;
}



s32 demo06Cut0Task7Thread0Act62Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9D0C);
    return 63;
}



s32 demo06Cut0Task7Thread0Act63Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x40;
    }
    return 0x3F;
}


s32 demo06Cut0Task7Thread0Act64(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x41;
}


typedef struct demo06Cut0Task7Thread0Act65_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act65_Struct;

extern demo06Cut0Task7Thread0Act65_Struct D_801EB074;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act65(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act65_Struct sp18;

    sp18 = D_801EB074;
    demoSyncSet(2, &sp18);
    return 0x42;
}



s32 demo06Cut0Task7Thread0Act66(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x42;
    }
    return 0x43;
}


s32 demo06Cut0Task7Thread0Act67(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x44;
}


typedef struct demo06Cut0Task7Thread0Act68_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act68_Struct;

extern demo06Cut0Task7Thread0Act68_Struct D_801EB08C;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act68(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act68_Struct sp18;

    sp18 = D_801EB08C;
    demoSyncSet(2, &sp18);
    return 0x45;
}



s32 demo06Cut0Task7Thread0Act69(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x45;
    }
    return 0x46;
}



s32 demo06Cut0Task7Thread0Act70Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9DB8);
    return 71;
}



s32 demo06Cut0Task7Thread0Act71Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x48;
    }
    return 0x47;
}


s32 demo06Cut0Task7Thread0Act72(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x49;
}


typedef struct demo06Cut0Task7Thread0Act73_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act73_Struct;

extern demo06Cut0Task7Thread0Act73_Struct D_801EB0A4;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act73(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act73_Struct sp18;

    sp18 = D_801EB0A4;
    demoSyncSet(2, &sp18);
    return 0x4A;
}



s32 demo06Cut0Task7Thread0Act74(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4A;
    }
    return 0x4B;
}


s32 demo06Cut0Task7Thread0Act75(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x4C;
}


typedef struct demo06Cut0Task7Thread0Act76_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act76_Struct;

extern demo06Cut0Task7Thread0Act76_Struct D_801EB0BC;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act76(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act76_Struct sp18;

    sp18 = D_801EB0BC;
    demoSyncSet(2, &sp18);
    return 0x4D;
}



s32 demo06Cut0Task7Thread0Act77(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4D;
    }
    return 0x4E;
}



s32 demo06Cut0Task7Thread0Act78Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, gDemo06Cut0Task7Thread0Act78Text);
    return 79;
}



s32 demo06Cut0Task7Thread0Act79Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x50;
    }
    return 0x4F;
}


s32 demo06Cut0Task7Thread0Act80(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x51;
}


typedef struct demo06Cut0Task7Thread0Act81_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act81_Struct;

extern demo06Cut0Task7Thread0Act81_Struct D_801EB0D4;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act81(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act81_Struct sp18;

    sp18 = D_801EB0D4;
    demoSyncSet(2, &sp18);
    return 0x52;
}



s32 demo06Cut0Task7Thread0Act82(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x52;
    }
    return 0x53;
}


s32 demo06Cut0Task7Thread0Act83(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x54;
}


typedef struct demo06Cut0Task7Thread0Act84_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act84_Struct;

extern demo06Cut0Task7Thread0Act84_Struct D_801EB0EC;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act84(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act84_Struct sp18;

    sp18 = D_801EB0EC;
    demoSyncSet(2, (void *) &sp18);
    return 0x55;
}



s32 demo06Cut0Task7Thread0Act85(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x55;
    }
    return 0x56;
}



s32 demo06Cut0Task7Thread0Act86Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, gDemo06Cut0Task7Thread0Act86Text);
    return 87;
}



s32 demo06Cut0Task7Thread0Act87Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x58;
    }
    return 0x57;
}


s32 demo06Cut0Task7Thread0Act88(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x59;
}


extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act89(s32 arg0, s32 arg1) {
    struct demo06Cut0Task7Thread0Act89_Struct {
        s32 unk0;
        s32 unk4;
        s32 unk8;
        s32 unkC;
        s32 unk10;
        s32 unk14;
    } sp18;
    extern struct demo06Cut0Task7Thread0Act89_Struct D_801EB104;

    sp18 = D_801EB104;
    demoSyncSet(2, &sp18);
    return 0x5A;
}



s32 demo06Cut0Task7Thread0Act90(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x5A;
    }
    return 0x5B;
}


s32 demo06Cut0Task7Thread0Act91(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x5C;
}


s32 demo06Cut0Task7Thread0Act92Goto93(s32 arg0, s32 arg1) {
    return 93;
}


s32 demo06Cut0Task7Thread0Act93Goto94(s32 arg0, s32 arg1) {
    return 94;
}


s32 demo06Cut0Task7Thread0Act94Goto95(s32 arg0, s32 arg1) {
    return 95;
}


s32 demo06Cut0Task7Thread0Act95Goto96(s32 arg0, s32 arg1) {
    return 96;
}


typedef struct demo06Cut0Task7Thread0Act96_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act96_Struct;

extern demo06Cut0Task7Thread0Act96_Struct D_801EB11C;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act96(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act96_Struct sp18;

    sp18 = D_801EB11C;
    demoSyncSet(2, (void *) &sp18);
    return 0x61;
}



s32 demo06Cut0Task7Thread0Act97(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x61;
    }
    return 0x62;
}



s32 demo06Cut0Task7Thread0Act98Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, gDemo06Cut0Task7Thread0Act98Text);
    return 99;
}



s32 demo06Cut0Task7Thread0Act99Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x64;
    }
    return 0x63;
}


s32 demo06Cut0Task7Thread0Act100(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x65;
}


typedef struct demo06Cut0Task7Thread0Act101_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act101_Struct;

extern demo06Cut0Task7Thread0Act101_Struct D_801EB134;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act101(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act101_Struct sp18;

    sp18 = D_801EB134;
    demoSyncSet(2, &sp18);
    return 0x66;
}



s32 demo06Cut0Task7Thread0Act102(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x66;
    }
    return 0x67;
}


s32 demo06Cut0Task7Thread0Act103(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x68;
}


typedef struct demo06Cut0Task7Thread0Act104_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act104_Struct;

extern demo06Cut0Task7Thread0Act104_Struct D_801EB14C;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act104(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act104_Struct sp18;

    sp18 = D_801EB14C;
    demoSyncSet(2, (void *) &sp18);
    return 0x69;
}



s32 demo06Cut0Task7Thread0Act105(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x69;
    }
    return 0x6A;
}



s32 demo06Cut0Task7Thread0Act106Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801EA278);
    return 107;
}



s32 demo06Cut0Task7Thread0Act107Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x6C;
    }
    return 0x6B;
}


s32 demo06Cut0Task7Thread0Act108(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x6D;
}


typedef struct demo06Cut0Task7Thread0Act109_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act109_Struct;

extern demo06Cut0Task7Thread0Act109_Struct D_801EB164;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act109(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act109_Struct sp18;

    sp18 = D_801EB164;
    demoSyncSet(2, &sp18);
    return 0x6E;
}



s32 demo06Cut0Task7Thread0Act110(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x6E;
    }
    return 0x6F;
}


s32 demo06Cut0Task7Thread0Act111(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x70;
}


typedef struct demo06Cut0Task7Thread0Act112_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act112_Struct;

extern demo06Cut0Task7Thread0Act112_Struct D_801EB17C;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act112(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act112_Struct sp18;

    sp18 = D_801EB17C;
    demoSyncSet(2, &sp18);
    return 0x71;
}



s32 demo06Cut0Task7Thread0Act113(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x71;
    }
    return 0x72;
}



s32 demo06Cut0Task7Thread0Act114Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801EA3B8);
    return 115;
}



s32 demo06Cut0Task7Thread0Act115Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x74;
    }
    return 0x73;
}


s32 demo06Cut0Task7Thread0Act116(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x75;
}


typedef struct demo06Cut0Task7Thread0Act117_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act117_Struct;

extern demo06Cut0Task7Thread0Act117_Struct D_801EB194;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act117(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act117_Struct sp18;

    sp18 = D_801EB194;
    demoSyncSet(2, (void *) &sp18);
    return 0x76;
}



s32 demo06Cut0Task7Thread0Act118(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x76;
    }
    return 0x77;
}


s32 demo06Cut0Task7Thread0Act119(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x78;
}


typedef struct demo06Cut0Task7Thread0Act120_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act120_Struct;

extern demo06Cut0Task7Thread0Act120_Struct gDemo06Cut0Task7Thread0Act120Sync;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act120(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act120_Struct sp18;

    sp18 = gDemo06Cut0Task7Thread0Act120Sync;
    demoSyncSet(2, (void *) &sp18);
    return 0x79;
}



s32 demo06Cut0Task7Thread0Act121(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x79;
    }
    return 0x7A;
}



s32 demo06Cut0Task7Thread0Act122Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801EA3FC);
    return 123;
}



s32 demo06Cut0Task7Thread0Act123Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x7C;
    }
    return 0x7B;
}


s32 demo06Cut0Task7Thread0Act124(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x7D;
}


typedef struct demo06Cut0Task7Thread0Act125_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act125_Struct;

extern demo06Cut0Task7Thread0Act125_Struct D_801EB1C4;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act125(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act125_Struct sp18;

    sp18 = D_801EB1C4;
    demoSyncSet(2, (void *) &sp18);
    return 0x7E;
}



s32 demo06Cut0Task7Thread0Act126(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7E;
    }
    return 0x7F;
}


s32 demo06Cut0Task7Thread0Act127(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x80;
}


typedef struct demo06Cut0Task7Thread0Act128_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act128_Struct;

extern demo06Cut0Task7Thread0Act128_Struct D_801EB1DC;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act128(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act128_Struct sp18;

    sp18 = D_801EB1DC;
    demoSyncSet(2, &sp18);
    return 0x81;
}



s32 demo06Cut0Task7Thread0Act129(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x81;
    }
    return 0x82;
}



s32 demo06Cut0Task7Thread0Act130Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801EA604);
    return 131;
}



s32 demo06Cut0Task7Thread0Act131Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x84;
    }
    return 0x83;
}


s32 demo06Cut0Task7Thread0Act132(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x85;
}


struct demo06Cut0Task7Thread0Act133_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};

extern struct demo06Cut0Task7Thread0Act133_Struct D_801EB1F4;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act133(s32 arg0, s32 arg1) {
    struct demo06Cut0Task7Thread0Act133_Struct sp18;

    sp18 = D_801EB1F4;
    demoSyncSet(2, (void *) &sp18);
    return 0x86;
}



s32 demo06Cut0Task7Thread0Act134(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x86;
    }
    return 0x87;
}


s32 demo06Cut0Task7Thread0Act135(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x88;
}


typedef struct demo06Cut0Task7Thread0Act136_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act136_Struct;

extern demo06Cut0Task7Thread0Act136_Struct D_801EB20C;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act136(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act136_Struct sp18;

    sp18 = D_801EB20C;
    demoSyncSet(2, &sp18);
    return 0x89;
}



s32 demo06Cut0Task7Thread0Act137(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x89;
    }
    return 0x8A;
}



s32 demo06Cut0Task7Thread0Act138Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801EA828);
    return 139;
}



s32 demo06Cut0Task7Thread0Act139Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x8C;
    }
    return 0x8B;
}


s32 demo06Cut0Task7Thread0Act140(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x8D;
}


typedef struct demo06Cut0Task7Thread0Act141_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act141_Struct;

extern demo06Cut0Task7Thread0Act141_Struct D_801EB224;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act141(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act141_Struct sp18;

    sp18 = D_801EB224;
    demoSyncSet(2, &sp18);
    return 0x8E;
}



s32 demo06Cut0Task7Thread0Act142(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x8E;
    }
    return 0x8F;
}


s32 demo06Cut0Task7Thread0Act143(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x90;
}


typedef struct demo06Cut0Task7Thread0Act144_Struct {
    s32 w[9];
} demo06Cut0Task7Thread0Act144_Struct;

s32 demoSyncSet(s32 arg0, demo06Cut0Task7Thread0Act144_Struct *arg1);
extern demo06Cut0Task7Thread0Act144_Struct D_801EB23C;

s32 demo06Cut0Task7Thread0Act144(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act144_Struct sp1C;

    sp1C = D_801EB23C;
    demoSyncSet(3, &sp1C);
    return 145;
}



s32 demo06Cut0Task7Thread0Act145(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x91;
    }
    return 0x92;
}



s32 demo06Cut0Task7Thread0Act146Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801EA8DC);
    return 147;
}



s32 demo06Cut0Task7Thread0Act147Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x94;
    }
    return 0x93;
}


s32 demo06Cut0Task7Thread0Act148(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x95;
}


typedef struct demo06Cut0Task7Thread0Act149_Struct {
    s32 w[9];
} demo06Cut0Task7Thread0Act149_Struct;

extern demo06Cut0Task7Thread0Act149_Struct D_801EB260;

s32 demo06Cut0Task7Thread0Act149(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act149_Struct sp1C;

    sp1C = D_801EB260;
    demoSyncSet(3, &sp1C);
    return 150;
}



s32 demo06Cut0Task7Thread0Act150(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x96;
    }
    return 0x97;
}


s32 demo06Cut0Task7Thread0Act151(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x98;
}


typedef struct demo06Cut0Task7Thread0Act152_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act152_Struct;

extern demo06Cut0Task7Thread0Act152_Struct D_801EB284;

s32 demo06Cut0Task7Thread0Act152(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act152_Struct sp18;

    sp18 = D_801EB284;
    demoSyncSet(2, &sp18);
    return 0x99;
}



s32 demo06Cut0Task7Thread0Act153(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x99;
    }
    return 0x9A;
}



s32 demo06Cut0Task7Thread0Act154Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801EA9A0);
    return 155;
}



s32 demo06Cut0Task7Thread0Act155Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x9C;
    }
    return 0x9B;
}


s32 demo06Cut0Task7Thread0Act156(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x9D;
}


typedef struct demo06Cut0Task7Thread0Act157_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act157_Struct;

extern demo06Cut0Task7Thread0Act157_Struct D_801EB29C;

s32 demo06Cut0Task7Thread0Act157(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act157_Struct sp18;

    sp18 = D_801EB29C;
    demoSyncSet(2, &sp18);
    return 0x9E;
}



s32 demo06Cut0Task7Thread0Act158(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x9E;
    }
    return 0x9F;
}


s32 demo06Cut0Task7Thread0Act159(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA0;
}


typedef struct demo06Cut0Task7Thread0Act160_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo06Cut0Task7Thread0Act160_Struct;

extern demo06Cut0Task7Thread0Act160_Struct D_801EB2B4;

s32 demo06Cut0Task7Thread0Act160(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act160_Struct sp1C;

    sp1C = D_801EB2B4;
    demoSyncSet(1, &sp1C);
    return 0xA1;
}



s32 demo06Cut0Task7Thread0Act161(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xA1;
    }
    return 0xA2;
}



s32 demo06Cut0Task7Thread0Act162Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801EAA28);
    return 163;
}



s32 demo06Cut0Task7Thread0Act163Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xA4;
    }
    return 0xA3;
}


s32 demo06Cut0Task7Thread0Act164(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA5;
}


typedef struct demo06Cut0Task7Thread0Act165_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo06Cut0Task7Thread0Act165_Struct;

extern demo06Cut0Task7Thread0Act165_Struct D_801EB2C0;

s32 demo06Cut0Task7Thread0Act165(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act165_Struct sp1C;

    sp1C = D_801EB2C0;
    demoSyncSet(1, &sp1C);
    return 0xA6;
}



s32 demo06Cut0Task7Thread0Act166(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xA6;
    }
    return 0xA7;
}


s32 demo06Cut0Task7Thread0Act167(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA8;
}


s32 demo06Cut0Task7Thread0Act168Goto169(s32 arg0, s32 arg1) {
    return 169;
}


s32 demo06Cut0Task7Thread0Act169Hold(s32 arg0, s32 arg1) {
    return 169;
}





















/* Readonly diagnostics, formerly D_801EB830.s. */
const u8 D_801EB830[0xC] =
    " false.\n\000\000\000";
/* hh-owned-pool demo06Cut0Task0Thread0Act1Camera 801EB83C 801EB85C */
/* hh-owned-pool demo06Cut0Task0Thread0Act2Camera 801EB85C 801EB874 */
/* hh-owned-pool demo06Cut0Task0Thread0Act8Camera 801EB874 801EB884 */
/* hh-owned-pool demo06Cut0Task0Thread0Act11Camera 801EB884 801EB890 */
/* hh-owned-pool demo06Cut0Task0Thread0Act14Camera 801EB890 801EB89C */
/* hh-owned-pool demo06Cut0Task0Thread0Act17Camera 801EB89C 801EB8AC */
/* hh-owned-pool demo06Cut0Task0Thread0Act21Camera 801EB8AC 801EB8C4 */
/* hh-owned-pool demo06Cut0Task0Thread0Act27Camera 801EB8C4 801EB8D4 */
/* hh-owned-pool demo06Cut0Task0Thread0Act30Camera 801EB8D4 801EB8E0 */
/* hh-owned-pool demo06Cut0Task0Thread0Act33Camera 801EB8E0 801EB8EC */
/* hh-owned-pool demo06Cut0Task0Thread0Act37Camera 801EB8EC 801EB908 */
/* hh-owned-pool demo06Cut0Task0Thread0Act39Camera 801EB908 801EB924 */
/* hh-owned-pool demo06Cut0Task0Thread0Act41Camera 801EB924 801EB940 */
/* hh-owned-pool demo06Cut0Task0Thread0Act45Camera 801EB940 801EB948 */
/* hh-owned-pool demo06Cut0Task0Thread0Act48Camera 801EB948 801EB954 */
/* hh-owned-pool demo06Cut0Task0Thread0Act51Camera 801EB954 801EB970 */
/* hh-owned-pool demo06Cut0Task0Thread0Act56Camera 801EB970 801EB978 */
/* hh-owned-pool demo06Cut0Task0Thread0Act59Camera 801EB978 801EB984 */
/* hh-owned-pool demo06Cut0Task0Thread0Act62Camera 801EB984 801EB98C */
/* hh-owned-pool demo06Cut0Task0Thread0Act65Camera 801EB98C 801EB9A0 */
/* hh-owned-pool demo06Cut0Task0Thread0Act68Camera 801EB9A0 801EB9A8 */
/* hh-owned-pool demo06Cut0Task4Thread0Act3 801EB9A8 801EB9B0 */
/* hh-owned-pool demo06Cut0Task4Thread3Act6Wait 801EB9B0 801EB9B8 */
