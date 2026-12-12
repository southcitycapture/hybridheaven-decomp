#include "common.h"

extern s16 D_80089354;
extern s32 gDemoObj;
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;
extern s32 D_801EA628;
extern s32 D_801EA62C;
extern s32 D_801EA630;
extern s32 D_801EA708;
extern s32 D_801EA70C;
extern s32 D_801EA73C;
extern s32 D_801EA740;
extern s32 D_801EA76C;
extern s32 D_801EA770;
extern s32 D_801EA7A0;
extern s32 D_801EA7A4;
extern s32 D_801EA824[];
extern s32 D_801EA990;
extern s32 D_801EAA54;
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern s32 demoSyncClear();
extern s32 demoSyncDone(void);
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern void demoRoomLightsClear(void);
extern s32 demoActor29IsBlending();
extern void demoActor2DTalkAnim(s32);
extern s32 demoActor2DIsBlending(void);
extern s32 demoActor2DMotionDone(void);
extern s32 demoActor2DAlphaFadeDone();
extern void demo01Actor31SetFaceAnim(s32);
extern s32 demo01Actor31IsBlending();
extern s32 demo01Actor31IsMotionEnded(void);
extern s32 demo02Actor2F148IsBlending(void);
extern s32 demo02Actor2F148IsMotionEnded(void);
extern s32 demo02Actor2F148IsFadeDone(void);
extern s32 demo20LightFlash();
extern s32 demo20Dobj0AlphaPulse();
extern s32 demo20Dobj1AlphaAmbientPulse();
extern s32 demo20Dobj2BobY();
extern s32 demoTalkUpdate(void);
extern s32 func_8038D850;
extern u32 demoFrameTimerGet(s32, s32);
extern u8 gModelSetupDlTexEdge[];
extern u8 D_801BBD54;
extern u8 gDemoActor2DDesc[];
extern u8 gDemoActor2DMotionSetReq[];
extern u8 gDemoActor2DMotionBlendReq[];
extern u8 D_801DB184[];
extern u8 gDemo02Actor2FDesc[];
extern u8 gDemo02Actor2FMotionSetReq[];
extern u8 gDemo02Actor2FMotionBlendReq[];
extern u8 gDemo02Actor2FCopy2Desc[];
extern u8 gDemo02Actor2FCopy2MotionSetReq[];
extern u8 gDemo02Actor2FCopy2MotionBlendReq[];
extern u8 gDemo02Actor2F148Desc[];
extern u8 gDemo02Actor2F148MotionSetReq[];
extern u8 gDemo02Actor2F148MotionBlendReq[];
extern u8 gDemoTask4KindFiles[];
extern u8 D_801E9470[];
extern u8 D_801E95F8[];
extern u8 D_801E96A0[];
extern u8 D_801E9748[];
extern u8 D_801E9A8C[];
extern u8 D_801E9F6C[];
extern u8 gDemo20Cut0Task7Thread0Act73Text[];
extern u8 D_801EA324[];
extern u8 D_801EA47C[];
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 func_801DAAF0[];
extern u8 func_801DAC30[];
extern u8 func_801DB190[];
extern u8 func_8038D830[];
extern u8 func_8038DD54[];
extern void *demoGetTask(s32);
extern s32 D_801CCF48(s32, void *);
extern void D_801CEE74(s32, s32, f32, s32, s32, s32, s32);
extern void D_801CEF04(s32);
extern void D_801CEF10(s32);
extern void D_8038BA70(void);
extern void D_8038BD88(f32 arg0, f32 arg1, f32 arg2);
extern void D_8038C158();
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern void *gobjCreateChild(void *, s32 *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern s32 demoCopyTask(s32, void *);
extern void demoFrameTimerStart(s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBindBlend(s32, s32);
extern void demoActorsStart(void);
extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);
extern void demoActor2DSetChild(s32 arg0);
extern void demoActor2DSetChildVisible(s32 arg0);
extern void demo01Actor31SetPropEnabled(s32 arg0);
extern void demo01Actor31SetPropVisible(s32 arg0);
extern void demo02Actor2F148SetUseKind2F(s32 arg0);
extern void demo02Actor2F148SetBob(s32);
extern void demo20LightFlashReset(void);
extern void demo20Dobj3ScalePulse();
extern void demo20Dobj6Spin();
extern void demoCamSetEye(f32 arg0, f32 arg1, f32 arg2);
extern void demoCamSetFov(f32 arg0);
extern void demoCamSetNear(f32 arg0);
extern void demoTalkStart(f32 arg0, void *arg1);
extern void demoSoundPlay(s32 arg0);



s32 demo20Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0xADF33F) != 0) {
        demoSoundPlay(0x8B);
        demoCamSetFov((6.926f));
        demoCamSetEye(0.0f, (-1.9f), 37.2f);
        D_8038BD88(0.0f, (-1.2f), 100.2f);
        D_8038C158();
        return 1;
    }
    demoCamSetFov((33.3f));
    demoCamSetEye((8.7f), (8.6f), -290.2f);
    D_8038BD88(1.0f, (14.4f), -298.9f);
    return 0;
}


s32 demo20Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    *((f32 *) ((*((s32 *) ((*((s32 *) ((*((s32 *) ((*((s32 *) (func_801DAAF0 + 0x24))) + 8))) + 0x24))) + 0x2C))) + 0xC)) = 0.0f;
    if (D_8038C17C(0.0f, 4.0f, 0.0f, -1.9f, 37.2f, 0.0f, 16.1f, 37.2f, 0.0f, -1.2f, 100.2f, 0.0f, 15.6f, 100.2f, 6.926f, 6.926f) != 0) {
        demoSoundPlay(0x1FC);
        return 2;
    }
    return 1;
}



s32 demo20Cut0Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xEAFC3F) != 0) {
        D_8038C158();
        return 3;
    }
    return 2;
}


s32 demo20Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    f32 a = 36.0999985f;
    f32 b = 27.7000008f;
    f32 k = 33.0f;
    f32 c = 23.8999996f;

    if (D_8038C17C(0.0f, 1.0f, a, b, 186.699997f, a, b, 188.199997f, k, c, 209.899994f, k, c, 209.899994f, 33.2999992f, 33.2999992f) != 0) {
        return 4;
    }
    return 3;
}


s32 demo20Cut0Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0xFA3E7F) != 0) {
        D_8038C158();
        return 5;
    }
    return 4;
}



s32 demo20Cut0Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    f32 a = (-38.29999923706055f);
    f32 b = (23.299999237060547f);
    f32 c = (-38.400001525878906f);
    f32 d = (23.100000381469727f);

    if (D_8038C17C(0.0f, 1.0f, a, b, (182.39999389648438f), a, b, (183.8000030517578f), c, d, (208.6999969482422f), c, d, (208.6999969482422f), (33.29999923706055f), (33.29999923706055f)) != 0) {
        return 6;
    }
    return 5;
}


s32 demo20Cut0Task0Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo20Cut0Task0Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo20Cut0Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    demoCamSetFov((33.29999923706055f));
    demoCamSetEye((0.4000000059604645f), (9.100000381469727f), 56.3f);
    D_8038BD88((0.30000001192092896f), 10.5f, 101.2f);
    return 9;
}


struct demo20Cut0Task0Thread0Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo20Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    if ((((struct demo20Cut0Task0Thread0Act9_Struct *) demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}


s32 demo20Cut0Task0Thread0Act10(s32 arg0, s32 arg1) {
    if ((*(s32 *) ((u8 *) demoGetTask(7) + 0xC) < 7) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}



s32 demo20Cut0Task0Thread0Act11Camera(s32 arg0, s32 arg1) {
    demoCamSetFov((33.29999923706055f));
    demoCamSetEye(18.5f, (25.299999237060547f), 200.6f);
    D_8038BD88((32.70000076293945f), 25.0f, 208.5f);
    return 0xC;
}

/* starting point: func_801E23C4 (file051), whose assembly is 95% the same as this function's */

typedef struct demo20Cut0Task0Thread0Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task0Thread0Act12_Struct;


s32 demo20Cut0Task0Thread0Act12(s32 arg0, s32 arg1) {
    demo20Cut0Task0Thread0Act12_Struct *temp;

    temp = demoGetTask(7);
    if (temp->unkC < 0xA || demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}


s32 demo20Cut0Task0Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo20Cut0Task0Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}



s32 demo20Cut0Task0Thread0Act15CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x16E360) != 0) {
        demoCamSetFov((33.29999923706055f));
        demoCamSetEye((26.299999237060547f), (10.800000190734863f), 186.0f);
        D_8038BD88((35.900001525878906f), (15.899999618530273f), 207.0f);
        return 0x10;
    }
    return 0xF;
}



typedef struct demo20Cut0Task0Thread0Act16Camera_Struct {
    u8 pad[0x3C];
    s32 unk3C;
} demo20Cut0Task0Thread0Act16Camera_Struct;

s32 demo20Cut0Task0Thread0Act16Camera(s32 arg0, s32 arg1) {
    if (((demo20Cut0Task0Thread0Act16Camera_Struct *)demoGetTask(4))->unk3C >= 0xA) {
        D_8038C158();
        return 0x11;
    }
    return 0x10;
}





s32 demo20Cut0Task0Thread0Act17Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.0f, 26.3f, 10.8f,
                   186.0f, 26.3f, 18.8f, 186.0f,
                   35.9f, 15.9f, 207.0f, 35.9f,
                   24.0f, 207.0f, 33.3f, 33.3f) != 0) {
        return 0x12;
    }
    return 0x11;
}


s32 demo20Cut0Task0Thread0Act18Goto19(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo20Cut0Task0Thread0Act19Goto20(s32 arg0, s32 arg1) {
    return 20;
}

/* starting point: func_801E623C (file045), whose assembly is 95% the same as this function's */


struct demo20Cut0Task0Thread0Act20_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo20Cut0Task0Thread0Act20(s32 arg0, s32 arg1) {
    if ((((struct demo20Cut0Task0Thread0Act20_Struct *)demoGetTask(7))->unkC < 0x2C) || (demoSyncDone() == 0)) {
        return 20;
    }
    return 21;
}




s32 demo20Cut0Task0Thread0Act21Camera(s32 arg0, s32 arg1) {
    demoCamSetFov((33.29999923706055f));
    demoCamSetEye((0.6000000238418579f), (13.399999618530273f), 78.3f);
    D_8038BD88((2.0999999046325684f), (14.899999618530273f), 100.0f);
    return 0x16;
}



struct demo20Cut0Task0Thread0Act22_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo20Cut0Task0Thread0Act22(s32 arg0, s32 arg1) {
    if ((((struct demo20Cut0Task0Thread0Act22_Struct *)demoGetTask(7))->unkC < 0x31) || (demoSyncDone() == 0)) {
        return 22;
    }
    return 23;
}


typedef struct demo20Cut0Task0Thread0Act23_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task0Thread0Act23_Struct;

s32 demo20Cut0Task0Thread0Act23(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task0Thread0Act23_Struct *)demoGetTask(7))->unkC < 0x34) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}



s32 demo20Cut0Task0Thread0Act24Camera(s32 arg0, s32 arg1) {
    demoCamSetFov((33.29999923706055f));
    demoCamSetEye(-17.5f, (15.199999809265137f), 51.0f);
    D_8038BD88(0.0f, 14.5f, 45.4f);
    return 0x19;
}


typedef struct demo20Cut0Task0Thread0Act25_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task0Thread0Act25_Struct;

s32 demo20Cut0Task0Thread0Act25(s32 arg0, s32 arg1) {
    if (((demo20Cut0Task0Thread0Act25_Struct *) demoGetTask(7))->unkC < 0x39 || demoSyncDone() == 0) {
        return 0x19;
    }
    return 0x1A;
}


typedef struct demo20Cut0Task0Thread0Act26_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task0Thread0Act26_Struct;

s32 demo20Cut0Task0Thread0Act26(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task0Thread0Act26_Struct *) demoGetTask(7))->unkC < 0x42) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}




s32 demo20Cut0Task0Thread0Act27Camera(s32 arg0, s32 arg1) {
    demoCamSetFov((33.29999923706055f));
    demoCamSetEye((0.6000000238418579f), (13.399999618530273f), 78.3f);
    D_8038BD88((2.0999999046325684f), (14.899999618530273f), 100.0f);
    return 0x1C;
}


typedef struct demo20Cut0Task0Thread0Act28_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task0Thread0Act28_Struct;

s32 demo20Cut0Task0Thread0Act28(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task0Thread0Act28_Struct *) demoGetTask(7))->unkC < 0x45) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}



typedef struct demo20Cut0Task0Thread0Act29_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task0Thread0Act29_Struct;

s32 demo20Cut0Task0Thread0Act29(s32 arg0, s32 arg1) {
    if (((demo20Cut0Task0Thread0Act29_Struct *)demoGetTask(7))->unkC < 0x5E || demoSyncDone() == 0) {
        return 0x1D;
    }
    return 0x1E;
}



s32 demo20Cut0Task0Thread0Act30Camera(s32 arg0, s32 arg1) {
    demoCamSetFov((33.29999923706055f));
    demoCamSetEye(0.0f, 13.0f, 80.3f);
    D_8038BD88(0.0f, (14.199999809265137f), 95.2f);
    return 0x1F;
}


struct demo20Cut0Task0Thread0Act31_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo20Cut0Task0Thread0Act31(s32 arg0, s32 arg1) {
    if ((((struct demo20Cut0Task0Thread0Act31_Struct *)demoGetTask(7))->unkC < 0x63) || (demoSyncDone() == 0)) {
        return 0x1F;
    }
    return 0x20;
}


s32 demo20Cut0Task0Thread0Act32Goto33(s32 arg0, s32 arg1) {
    return 33;
}


s32 demo20Cut0Task0Thread0Act33Hold(s32 arg0, s32 arg1) {
    return 33;
}



s32 demo20Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}



s32 demo20Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0, 0, 0);
    demoLightSetDir(0, 0, 0, -0x40);
    demoLightSetColor(1, 0, 0, 0);
    demoLightSetDir(1, 0, 0x40, 0x20);
    demoLightSetAmbient(0, 0, 0);
    return 2;
}


typedef struct demo20Cut0Task1Thread0Act2_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task1Thread0Act2_Struct;

s32 demo20Cut0Task1Thread0Act2(s32 arg0, s32 arg1) {
    demo20Cut0Task1Thread0Act2_Struct *temp;

    temp = (demo20Cut0Task1Thread0Act2_Struct *)demoGetTask(0);
    if (temp->unkC > 0) {
        return 3;
    }
    return 2;
}


s32 demo20Cut0Task1Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo20Cut0Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo20Cut0Task1Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo20Cut0Task1Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo20Cut0Task1Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo20Cut0Task1Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo20Cut0Task1Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo20Cut0Task1Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



void demo20LightFlashReset(void) {
    demoLightSetColor(0, 0, 0, 0);
    demoLightSetColor(1, 0, 0, 0);
    D_801EA628 = 0;
    D_801EA62C = 0;
    D_801EA630 = 0;
}

#define D_80006214 D_80006214__demo20LightFlash
#define gProcDobjs gProcDobjs__demo20LightFlash
#define demoGetTask demoGetTask__demo20LightFlash
#define func_8038D8B8 func_8038D8B8__demo20LightFlash
void *demoGetTask(s32 arg0);


typedef struct demo20LightFlash_StructB {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ f32 f8;
} demo20LightFlash_StructB;

typedef struct demo20LightFlash_StructA {
    /* 0x00 */ u8 pad0[0x22];
    /* 0x22 */ u8 b22;
    /* 0x23 */ u8 pad23[0xD];
    /* 0x30 */ demo20LightFlash_StructB *p30;
} demo20LightFlash_StructA;

typedef struct demo20LightFlash_StructG {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ demo20LightFlash_StructA *p20;
} demo20LightFlash_StructG;

extern demo20LightFlash_StructG gProcDobjs;
extern u8 func_8038D8B8[];
extern s32 D_80006214(s32);

#undef D_80006214
#undef gProcDobjs
#undef demoGetTask
#undef func_8038D8B8
#define D_80006214 D_80006214__demo20LightFlash_fd5f5dc3
#define gProcDobjs gProcDobjs__demo20LightFlash_fd5f5dc3
#define demoGetTask demoGetTask__demo20LightFlash_fd5f5dc3
#define demo20LightFlash_StructA demo20LightFlash_StructA__demo20LightFlash_fd5f5dc3
#define demo20LightFlash_StructB demo20LightFlash_StructB__demo20LightFlash_fd5f5dc3
#define demo20LightFlash_StructG demo20LightFlash_StructG__demo20LightFlash_fd5f5dc3
#define func_8038D8B8 func_8038D8B8__demo20LightFlash_fd5f5dc3

void *demoGetTask(s32 arg0);


typedef struct demo20LightFlash_StructB {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ f32 f8;
} demo20LightFlash_StructB;

typedef struct demo20LightFlash_StructA {
    /* 0x00 */ u8 pad0[0x22];
    /* 0x22 */ u8 b22;
    /* 0x23 */ u8 pad23[0xD];
    /* 0x30 */ demo20LightFlash_StructB *p30;
} demo20LightFlash_StructA;

typedef struct demo20LightFlash_StructG {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ demo20LightFlash_StructA *p20;
} demo20LightFlash_StructG;

extern demo20LightFlash_StructG gProcDobjs;
extern u8 func_8038D8B8[];
extern s32 D_80006214(s32);

#undef D_80006214
#undef gProcDobjs
#undef demoGetTask
#undef demo20LightFlash_StructA
#undef demo20LightFlash_StructB
#undef demo20LightFlash_StructG
#undef func_8038D8B8
#define D_80006214 D_80006214__demo20LightFlash_a3827437
#define gProcDobjs gProcDobjs__demo20LightFlash_a3827437
#define demoGetTask demoGetTask__demo20LightFlash_a3827437
#define demo20LightFlash_StructA demo20LightFlash_StructA__demo20LightFlash_a3827437
#define demo20LightFlash_StructB demo20LightFlash_StructB__demo20LightFlash_a3827437
#define demo20LightFlash_StructG demo20LightFlash_StructG__demo20LightFlash_a3827437
#define func_8038D8B8 func_8038D8B8__demo20LightFlash_a3827437


void *demoGetTask(s32 arg0);


typedef struct demo20LightFlash_StructB {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ f32 f8;
} demo20LightFlash_StructB;

typedef struct demo20LightFlash_StructA {
    /* 0x00 */ u8 pad0[0x22];
    /* 0x22 */ u8 b22;
    /* 0x23 */ u8 pad23[0xD];
    /* 0x30 */ demo20LightFlash_StructB *p30;
} demo20LightFlash_StructA;

typedef struct demo20LightFlash_StructG {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ demo20LightFlash_StructA *p20;
} demo20LightFlash_StructG;

extern demo20LightFlash_StructG gProcDobjs;
extern u8 func_8038D8B8[];
extern s32 D_80006214(s32);

#define LERP(from, to, t) (((to) - (from)) * (t) + (from))
#define CH(from, to, t) ((u32)LERP(from, to, t) & 0xFF)

s32 demo20LightFlash() {
    f32 f;
    s32 r;
    s32 g;
    s32 b;
    f32 f3;
    s32 t;
    s32 sw;
    f32 f2;

    t = D_801EA628;
    switch (t) {
    case 0:
    {
        if (++D_801EA62C >= 15) {
            D_801EA62C = 0;
            D_801EA628 = 1;
        } else {
            D_801EA62C %= 15;
        }
    }
        break;
    case 1:
    {
        f = (f32)D_801EA62C / 25.0f;
        r = CH(0.0f, 255.0f, f);
        g = CH(0.0f, 103.0f, f);
        b = CH(0.0f, 128.0f, f);
        demoLightSetColor(0, r, g, b);
        r = CH(0.0f, 113.0f, f);
        g = CH(0.0f, 0.0f, f);
        b = CH(0.0f, 246.0f, f);
        demoLightSetColor(1, r, g, b);
        if ((t = ++D_801EA62C) >= 25) {
            D_801EA62C = 0;
            D_801EA628 = 2;
        } else {
            D_801EA62C = t % 25;
        }
    }
        break;
    case 2:
    {
        f2 = (f32)D_801EA62C / 25.0f;
        r = CH(255.0f, 0.0f, f2);
        g = CH(103.0f, 0.0f, f2);
        b = CH(128.0f, 0.0f, f2);
        demoLightSetColor(0, r, g, b);
        r = CH(113.0f, 0.0f, f2);
        g = CH(0.0f, 0.0f, f2);
        b = CH(246.0f, 0.0f, f2);
        demoLightSetColor(1, r, g, b);
        if ((t = ++D_801EA62C) >= 25) {
            D_801EA62C = 0;
            D_801EA628 = 0;
        } else {
            D_801EA62C = t % 25;
        }
    }
    break;
    }
    if (*(s32 *)((u8 *)demoGetTask(3) + 0xC) >= 2) {
        D_80006214(*(s32 *)(func_8038D8B8 + 0x14));
        sw = D_801EA628;
        switch (sw) {
        case 0:
        D_801EA630 = 0;
        gProcDobjs.p20->b22 = 0;
        break;
        case 1:
        case 2:
        f3 = (f32)D_801EA630 / 50.0f;
        if (gProcDobjs.p20->p30 != NULL) {
            gProcDobjs.p20->p30->f8 = LERP(30.0f, 0.0f, f3);
        }
        D_801EA630++;
        gProcDobjs.p20->b22 = 1;
        break;
        }
    }
}
#undef LERP
#undef CH
#undef D_80006214
#undef gProcDobjs
#undef demoGetTask
#undef demo20LightFlash_StructA
#undef demo20LightFlash_StructB
#undef demo20LightFlash_StructG
#undef func_8038D8B8
#define D_80006214 D_80006214__demo20LightFlash_fd5f5dc3
#define gProcDobjs gProcDobjs__demo20LightFlash_fd5f5dc3
#define demoGetTask demoGetTask__demo20LightFlash_fd5f5dc3
#define demo20LightFlash_StructA demo20LightFlash_StructA__demo20LightFlash_fd5f5dc3
#define demo20LightFlash_StructB demo20LightFlash_StructB__demo20LightFlash_fd5f5dc3
#define demo20LightFlash_StructG demo20LightFlash_StructG__demo20LightFlash_fd5f5dc3
#define func_8038D8B8 func_8038D8B8__demo20LightFlash_fd5f5dc3
#undef D_80006214
#undef gProcDobjs
#undef demoGetTask
#undef demo20LightFlash_StructA
#undef demo20LightFlash_StructB
#undef demo20LightFlash_StructG
#undef func_8038D8B8
#define D_80006214 D_80006214__demo20LightFlash
#define gProcDobjs gProcDobjs__demo20LightFlash
#define demoGetTask demoGetTask__demo20LightFlash
#define func_8038D8B8 func_8038D8B8__demo20LightFlash
#undef D_80006214
#undef gProcDobjs
#undef demoGetTask
#undef func_8038D8B8


typedef struct demo20Cut0Task1Thread1Act0_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task1Thread1Act0_Struct;


s32 demo20Cut0Task1Thread1Act0(s32 arg0, s32 arg1) {
    if (((demo20Cut0Task1Thread1Act0_Struct *) demoGetTask(1))->unkC >= 2) {
        demo20LightFlashReset();
        return 1;
    }
    return 0;
}


typedef struct demo20Cut0Task1Thread1Act1_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task1Thread1Act1_Struct;


s32 demo20Cut0Task1Thread1Act1(s32 arg0, s32 arg1) {
    if (((demo20Cut0Task1Thread1Act1_Struct *)demoGetTask(0))->unkC > 0) {
        return 2;
    }
    demo20LightFlash();
    return 1;
}


s32 demo20Cut0Task1Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo20Cut0Task1Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo20Cut0Task1Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo20Cut0Task1Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo20Cut0Task1Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo20Cut0Task1Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo20Cut0Task1Thread1Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo20Cut0Task1Thread1Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo20Cut0Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x466, func_8038DD54 + 0x14);
    return 1;
}


struct demo20Cut0Task2Thread0Act1_StructR {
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

struct demo20Cut0Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo20Cut0Task2Thread0Act1_StructR *unk2C;
};

struct demo20Cut0Task2Thread0Act1_StructP {
    struct demo20Cut0Task2Thread0Act1_StructQ *unk0;
};

extern struct demo20Cut0Task2Thread0Act1_StructP *func_8038D854;

s32 demo20Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D850, func_8038D830);
    gobjCollectDobjs(func_8038D850);
    objSetDobjKindModel(func_8038D850, 0, 0x466, 0);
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


s32 demo20Cut0Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo20Cut0Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo20Cut0Task2Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo20Cut0Task2Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo20Cut0Task2Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo20Cut0Task2Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo20Cut0Task2Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo20Cut0Task2Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo20Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x468, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x469, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x465, D_8038DDC0);
    D_8038BA70();
    return 1;
}


#define gDemoGlowXluDl gDemoGlowXluDl__demo20Cut0Task3Thread0Act1
#define gDemoTexDecalXluDl gDemoTexDecalXluDl__demo20Cut0Task3Thread0Act1
#define D_801EA698 D_801EA698__demo20Cut0Task3Thread0Act1
#define D_801EA6D8 D_801EA6D8__demo20Cut0Task3Thread0Act1
#define D_801EA6E8 D_801EA6E8__demo20Cut0Task3Thread0Act1
#define gDemoMeshObj gDemoMeshObj__demo20Cut0Task3Thread0Act1
#define gDemoMeshDobjs gDemoMeshDobjs__demo20Cut0Task3Thread0Act1
#define demoGetTask demoGetTask__demo20Cut0Task3Thread0Act1
#define demoSetTileOrigin demoSetTileOrigin__demo20Cut0Task3Thread0Act1
#define func_801D9F00 func_801D9F00__demo20Cut0Task3Thread0Act1
#define demo20Cut0Task0Thread0Act9_Struct demo20Cut0Task0Thread0Act9_Struct__demo20Cut0Task3Thread0Act1
#define demo20Cut0Task3Thread3Act2_StructInner demo20Cut0Task3Thread3Act2_StructInner__demo20Cut0Task3Thread0Act1
#define demo20Cut0Task3Thread3Act2_StructOuter demo20Cut0Task3Thread3Act2_StructOuter__demo20Cut0Task3Thread0Act1
struct demo20Cut0Task3Thread3Act2_StructInner {
    u8 pad[0x22];
    u8 flag;
};
struct demo20Cut0Task3Thread3Act2_StructOuter {
    u8 pad[0x8];
    u8 *unk8;
    struct demo20Cut0Task3Thread3Act2_StructInner *unkC;
};
extern struct demo20Cut0Task3Thread3Act2_StructOuter *gDemoMeshDobjs;
void *demoGetTask(s32 arg0);
struct demo20Cut0Task0Thread0Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
};


typedef struct demo20Cut0Task3Thread0Act1_StructLeaf {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} demo20Cut0Task3Thread0Act1_StructLeaf;
typedef struct demo20Cut0Task3Thread0Act1_StructNode {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo20Cut0Task3Thread0Act1_StructLeaf *unk30;
} demo20Cut0Task3Thread0Act1_StructNode;
typedef struct demo20Cut0Task3Thread0Act1_StructData { s32 a, b, c, d; } demo20Cut0Task3Thread0Act1_StructData;
extern void demoSetTileOrigin(void *);
extern u8 gDemoTexDecalXluDl[];
extern u8 gDemoGlowXluDl[];
extern u8 func_801D9F00[];
extern u8 D_801EA6D8[];
extern u8 D_801EA6E8[];
extern demo20Cut0Task3Thread0Act1_StructData D_801EA698[];
#define ITEMS ((demo20Cut0Task3Thread0Act1_StructNode **)gDemoMeshDobjs)
extern s32 gDemoMeshObj;
#define HANDLE gDemoMeshObj
#define ITEM(i) (ITEMS[i])

#undef gDemoGlowXluDl
#undef gDemoTexDecalXluDl
#undef D_801EA698
#undef D_801EA6D8
#undef D_801EA6E8
#undef gDemoMeshObj
#undef gDemoMeshDobjs
#undef HANDLE
#undef ITEM
#undef ITEMS
#undef demoGetTask
#undef demoSetTileOrigin
#undef func_801D9F00
#undef demo20Cut0Task3Thread3Act2_StructInner
#undef demo20Cut0Task3Thread3Act2_StructOuter
#define gDemoGlowXluDl gDemoGlowXluDl__demo20Cut0Task3Thread0Act1_9abb5e0c
#define gDemoTexDecalXluDl gDemoTexDecalXluDl__demo20Cut0Task3Thread0Act1_9abb5e0c
#define D_801EA698 D_801EA698__demo20Cut0Task3Thread0Act1_9abb5e0c
#define D_801EA6D8 D_801EA6D8__demo20Cut0Task3Thread0Act1_9abb5e0c
#define D_801EA6E8 D_801EA6E8__demo20Cut0Task3Thread0Act1_9abb5e0c
#define gDemoMeshObj gDemoMeshObj__demo20Cut0Task3Thread0Act1_9abb5e0c
#define gDemoMeshDobjs gDemoMeshDobjs__demo20Cut0Task3Thread0Act1_9abb5e0c
#define demoGetTask demoGetTask__demo20Cut0Task3Thread0Act1_9abb5e0c
#define demoSetTileOrigin demoSetTileOrigin__demo20Cut0Task3Thread0Act1_9abb5e0c
#define func_801D9F00 func_801D9F00__demo20Cut0Task3Thread0Act1_9abb5e0c
#define demo20Cut0Task3Thread0Act1_StructData demo20Cut0Task3Thread0Act1_StructData__demo20Cut0Task3Thread0Act1_9abb5e0c
#define demo20Cut0Task3Thread0Act1_StructLeaf demo20Cut0Task3Thread0Act1_StructLeaf__demo20Cut0Task3Thread0Act1_9abb5e0c
#define demo20Cut0Task3Thread0Act1_StructNode demo20Cut0Task3Thread0Act1_StructNode__demo20Cut0Task3Thread0Act1_9abb5e0c
#define demo20Cut0Task3Thread3Act2_StructInner demo20Cut0Task3Thread3Act2_StructInner__demo20Cut0Task3Thread0Act1_9abb5e0c
#define demo20Cut0Task3Thread3Act2_StructOuter demo20Cut0Task3Thread3Act2_StructOuter__demo20Cut0Task3Thread0Act1_9abb5e0c
struct demo20Cut0Task3Thread3Act2_StructInner {
    u8 pad[0x22];
    u8 flag;
};
struct demo20Cut0Task3Thread3Act2_StructOuter {
    u8 pad[0x8];
    u8 *unk8;
    struct demo20Cut0Task3Thread3Act2_StructInner *unkC;
};
extern struct demo20Cut0Task3Thread3Act2_StructOuter *gDemoMeshDobjs;
void *demoGetTask(s32 arg0);

typedef struct demo20Cut0Task3Thread0Act1_StructRes {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task3Thread0Act1_StructRes;
typedef struct demo20Cut0Task3Thread0Act1_StructLeaf {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} demo20Cut0Task3Thread0Act1_StructLeaf;
typedef struct demo20Cut0Task3Thread0Act1_StructNode {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo20Cut0Task3Thread0Act1_StructLeaf *unk30;
} demo20Cut0Task3Thread0Act1_StructNode;
typedef struct demo20Cut0Task3Thread0Act1_StructData { s32 a, b, c, d; } demo20Cut0Task3Thread0Act1_StructData;
extern void demoSetTileOrigin(void *);
extern u8 gDemoTexDecalXluDl[];
extern u8 gDemoGlowXluDl[];
extern u8 func_801D9F00[];
extern u8 D_801EA6D8[];
extern u8 D_801EA6E8[];
extern demo20Cut0Task3Thread0Act1_StructData D_801EA698[];
#define ITEMS ((demo20Cut0Task3Thread0Act1_StructNode **)gDemoMeshDobjs)
extern s32 gDemoMeshObj;
#define HANDLE gDemoMeshObj
#define ITEM(i) (ITEMS[i])
#define DPRINT(args)

s32 demo20Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    u8 *list;
    demo20Cut0Task3Thread0Act1_StructRes *result;
    s32 i;
    demo20Cut0Task3Thread0Act1_StructData sp34;
    u8 *anim;
    result = demoGetTask(2);
    if (result->unkC < 2) return 1;
    for (i = 0; i < 2; i++) {
        if (i == 1) { DPRINT((i)); }
        dobjCreate(HANDLE, D_801EA6D8);
    }
    dobjCreate(HANDLE, D_801EA6E8);
    dobjCreate(HANDLE, D_801EA6E8);
    list = func_8038D830 + 0x6C;
    if (list) { DPRINT((list)); }
    if (list) { DPRINT((list)); }
    i = 0;
    do {
        dobjCreate(HANDLE, list);
        i++;
    } while (i < 2);
    dobjCreate(HANDLE, list);
    dobjCreate(HANDLE, list);
    anim = func_8038D830 + 0x5C;
    dobjCreate(HANDLE, anim);
    gobjCollectDobjs(HANDLE);
    objSetDobjKindModel(HANDLE, 0, 0x466, 2);
    objSetDobjKindModel(HANDLE, 1, 0x466, 3);
    objSetDobjKindModel(HANDLE, 2, 0x466, 4);
    objSetDobjKindModel(HANDLE, 3, 0x466, 5);
    objSetDobjKindModel(HANDLE, 4, 0x469, 0);
    objSetDobjKindModel(HANDLE, 5, 0x469, 0);
    objSetDobjKindModel(HANDLE, 6, 0x468, 0);
    objSetDobjKindModel(HANDLE, 7, 0x465, 0);
    objSetDobjKindModel(HANDLE, 8, 0x466, 6);
    ITEMS[0]->unk30->unk4 = 0.0f;
    ITEMS[0]->unk30->unk8 = 0.0f;
    ITEMS[0]->unk30->unkC = 0.0f;
    ITEMS[0]->unk30->unk12 = 0;
    ITEMS[0]->unk30->unk30 = (s32)gDemoTexDecalXluDl | 0x40000000;
    ITEMS[0]->unk30->unk24 = 0x100;
    ITEMS[0]->unk30->unk48 = 0xFF;
    ITEMS[0]->unk30->unk49 = 0xFF;
    ITEMS[0]->unk30->unk4A = 0xFF;
    ITEMS[0]->unk30->unk4B = 0;
    ITEMS[0]->unk22 = 1;
    ITEMS[1]->unk30->unk4 = 0.0f;
    ITEMS[1]->unk30->unk8 = 0.0f;
    ITEMS[1]->unk30->unkC = 0.0f;
    ITEMS[1]->unk30->unk12 = 0;
    ITEMS[1]->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    ITEMS[1]->unk30->unk24 = 0x300;
    ITEMS[1]->unk30->unk48 = 0;
    ITEMS[1]->unk30->unk49 = 0xFF;
    ITEMS[1]->unk30->unk4A = 0xFF;
    ITEMS[1]->unk30->unk4B = 0x7F;
    ITEMS[1]->unk30->unk4C = 0xFF;
    ITEMS[1]->unk30->unk4D = 0xFF;
    ITEMS[1]->unk30->unk4E = 0xFF;
    ITEMS[1]->unk30->unk4F = 0x7F;
    ITEMS[1]->unk22 = 1;
    ITEMS[2]->unk30->unk4 = 0.0f;
    ITEMS[2]->unk30->unk8 = 190.0f;
    ITEMS[2]->unk30->unkC = 0.0f;
    ITEMS[2]->unk30->unk12 = 0;
    ITEMS[2]->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    ITEMS[2]->unk30->unk24 = 0x300;
    ITEMS[2]->unk30->unk48 = 0;
    ITEMS[2]->unk30->unk49 = 0xFF;
    ITEMS[2]->unk30->unk4A = 0xFF;
    ITEMS[2]->unk30->unk4B = 0xFF;
    ITEMS[2]->unk30->unk4C = 0xFF;
    ITEMS[2]->unk30->unk4D = 0xFF;
    ITEMS[2]->unk30->unk4E = 0xFF;
    ITEMS[2]->unk30->unk4F = 0xFF;
    ITEMS[2]->unk22 = 0;
    ITEMS[3]->unk30->unk4 = 0.0f;
    ITEMS[3]->unk30->unk8 = 181.0f;
    ITEMS[3]->unk30->unkC = 0.0f;
    ITEMS[3]->unk30->unk12 = 0;
    ITEMS[3]->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    ITEMS[3]->unk30->unk24 = 0x300;
    ITEMS[3]->unk30->unk48 = 0;
    ITEMS[3]->unk30->unk49 = 0xFF;
    ITEMS[3]->unk30->unk4A = 0xFF;
    ITEMS[3]->unk30->unk4B = 0xFF;
    ITEMS[3]->unk30->unk4C = 0xFF;
    ITEMS[3]->unk30->unk4D = 0xFF;
    ITEMS[3]->unk30->unk4E = 0xFF;
    ITEMS[3]->unk30->unk4F = 0xFF;
    ITEMS[3]->unk22 = 0;
    for (i = 4; i < 6; i++) {
        ITEM(i)->unk30->unk4 = 0.0f;
        ITEM(i)->unk30->unk8 = 0.0f;
        ITEM(i)->unk30->unkC = 0.0f;
        ITEM(i)->unk30->unk12 = 0;
        ITEM(i)->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
        ITEM(i)->unk30->unk24 = 0x300;
        ITEM(i)->unk30->unk48 = 0;
        ITEM(i)->unk30->unk49 = 0xFF;
        ITEM(i)->unk30->unk4A = 0xFF;
        ITEM(i)->unk30->unk4B = 0xFF;
        ITEM(i)->unk30->unk4C = 0xFF;
        ITEM(i)->unk30->unk4D = 0xFF;
        ITEM(i)->unk30->unk4E = 0xFF;
        ITEM(i)->unk30->unk4F = 0xFF;
        ITEM(i)->unk22 = 1;
    }
    ITEMS[6]->unk30->unk4 = 0.0f;
    ITEMS[6]->unk30->unk8 = 0.0f;
    ITEMS[6]->unk30->unkC = 0.0f;
    ITEMS[6]->unk30->unk12 = 0;
    sp34 = D_801EA698[0];
    demoSetTileOrigin(&sp34);
    ITEMS[6]->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    ITEMS[6]->unk30->unk24 = 0x300;
    ITEMS[6]->unk30->unk48 = 0xFF;
    ITEMS[6]->unk30->unk49 = 0;
    ITEMS[6]->unk30->unk4A = 0;
    ITEMS[6]->unk30->unk4B = 0xFF;
    ITEMS[6]->unk30->unk4C = 0xFF;
    ITEMS[6]->unk30->unk4D = 0xFF;
    ITEMS[6]->unk30->unk4E = 0xFF;
    ITEMS[6]->unk30->unk4F = 0xFF;
    ITEMS[6]->unk22 = 0;
    ITEMS[7]->unk30->unk4 = 0.0f;
    ITEMS[7]->unk30->unk8 = 0.0f;
    ITEMS[7]->unk30->unkC = 100.0f;
    ITEMS[7]->unk30->unk12 = 0;
    ITEMS[7]->unk30->unk18 = 1.0f;
    ITEMS[7]->unk30->unk1C = 1.0f;
    ITEMS[7]->unk30->unk20 = 1.0f;
    ITEMS[7]->unk30->unk30 = (s32)func_801D9F00 | 0x40000000;
    ITEMS[7]->unk30->unk24 = 0x300;
    ITEMS[7]->unk30->unk48 = 0;
    ITEMS[7]->unk30->unk49 = 0xFF;
    ITEMS[7]->unk30->unk4A = 0xFF;
    ITEMS[7]->unk30->unk4B = 0;
    ITEMS[7]->unk30->unk4C = 0xFF;
    ITEMS[7]->unk30->unk4D = 0xFF;
    ITEMS[7]->unk30->unk4E = 0xFF;
    ITEMS[7]->unk30->unk4F = 0xFF;
    ITEMS[7]->unk22 = 0;
    ITEMS[8]->unk30->unk4 = 0.0f;
    ITEMS[8]->unk30->unk8 = 0.0f;
    ITEMS[8]->unk30->unkC = -300.0f;
    ITEMS[8]->unk30->unk12 = 0;
    ITEMS[8]->unk22 = 1;
    return 2;
}
#undef ITEMS
#undef HANDLE
#undef ITEM
#undef DPRINT
#undef gDemoGlowXluDl
#undef gDemoTexDecalXluDl
#undef D_801EA698
#undef D_801EA6D8
#undef D_801EA6E8
#undef gDemoMeshObj
#undef gDemoMeshDobjs
#undef demoGetTask
#undef demoSetTileOrigin
#undef func_801D9F00
#undef demo20Cut0Task3Thread0Act1_StructData
#undef demo20Cut0Task3Thread0Act1_StructLeaf
#undef demo20Cut0Task3Thread0Act1_StructNode
#undef demo20Cut0Task3Thread3Act2_StructInner
#undef demo20Cut0Task3Thread3Act2_StructOuter
#define gDemoGlowXluDl gDemoGlowXluDl__demo20Cut0Task3Thread0Act1
#define gDemoTexDecalXluDl gDemoTexDecalXluDl__demo20Cut0Task3Thread0Act1
#define D_801EA698 D_801EA698__demo20Cut0Task3Thread0Act1
#define D_801EA6D8 D_801EA6D8__demo20Cut0Task3Thread0Act1
#define D_801EA6E8 D_801EA6E8__demo20Cut0Task3Thread0Act1
#define gDemoMeshObj gDemoMeshObj__demo20Cut0Task3Thread0Act1
#define gDemoMeshDobjs gDemoMeshDobjs__demo20Cut0Task3Thread0Act1
#define HANDLE gDemoMeshObj
#define ITEM(i) (ITEMS[i])
#define ITEMS ((demo20Cut0Task3Thread0Act1_StructNode **)gDemoMeshDobjs)
#define demoGetTask demoGetTask__demo20Cut0Task3Thread0Act1
#define demoSetTileOrigin demoSetTileOrigin__demo20Cut0Task3Thread0Act1
#define func_801D9F00 func_801D9F00__demo20Cut0Task3Thread0Act1
#define demo20Cut0Task3Thread3Act2_StructInner demo20Cut0Task3Thread3Act2_StructInner__demo20Cut0Task3Thread0Act1
#define demo20Cut0Task3Thread3Act2_StructOuter demo20Cut0Task3Thread3Act2_StructOuter__demo20Cut0Task3Thread0Act1
#undef ITEMS
#undef HANDLE
#undef ITEM
#undef gDemoGlowXluDl
#undef gDemoTexDecalXluDl
#undef D_801EA698
#undef D_801EA6D8
#undef D_801EA6E8
#undef gDemoMeshObj
#undef gDemoMeshDobjs
#undef demoGetTask
#undef demoSetTileOrigin
#undef func_801D9F00
#undef demo20Cut0Task0Thread0Act9_Struct
#undef demo20Cut0Task3Thread3Act2_StructInner
#undef demo20Cut0Task3Thread3Act2_StructOuter

extern struct demo20Cut0Task3Thread3Act2_StructOuter *gDemoMeshDobjs;
struct demo20Cut0Task3Thread3Act2_StructInner {
    u8 pad[0x22];
    u8 flag;
};
struct demo20Cut0Task3Thread3Act2_StructOuter {
    u8 pad[0x8];
    u8 *unk8;
    struct demo20Cut0Task3Thread3Act2_StructInner *unkC;
};

struct demo20Dobj0AlphaPulse_StructLeaf {
    u8 pad[0x4B];
    u8 unk4B;
};
struct demo20Dobj0AlphaPulse_StructMid {
    u8 pad[0x30];
    struct demo20Dobj0AlphaPulse_StructLeaf *unk30;
};
struct demo20Dobj0AlphaPulse_StructRoot {
    struct demo20Dobj0AlphaPulse_StructMid *unk0;
};

s32 demo20Dobj0AlphaPulse(void) {
    s32 temp_v1;
    s32 var_v0;
    f32 scale;

    if (D_801EA708 != 0) {
        var_v0 = D_801EA70C;
    } else {
        var_v0 = 29 - D_801EA70C;
    }
    scale = 255.0f;
    scale *= (f32)var_v0 / 30.0f;
    ((struct demo20Dobj0AlphaPulse_StructRoot *)gDemoMeshDobjs)->unk0->unk30->unk4B = (u32)scale;
    temp_v1 = ++D_801EA70C;
    if (temp_v1 >= 30) {
        if (D_801EA708 != 0) {
            D_801EA708 = 0;
        } else {
            D_801EA708 = 1;
        }
    }
    D_801EA70C = temp_v1 % 30;
}


typedef struct demo20Cut0Task3Thread0Act2Wait_Inner {
    u8 pad[0x22];
    u8 unk22;
} demo20Cut0Task3Thread0Act2Wait_Inner;

typedef struct demo20Cut0Task3Thread0Act2Wait_Struct {
    u8 pad[0x20];
    demo20Cut0Task3Thread0Act2Wait_Inner *unk20;
} demo20Cut0Task3Thread0Act2Wait_Struct;


s32 demo20Cut0Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xADF33F) != 0) {
        ((demo20Cut0Task3Thread0Act2Wait_Struct *) gDemoMeshDobjs)->unk20->unk22 = 0;
        D_801EA708 = 1;
        D_801EA70C = 0;
        return 3;
    }
    return 2;
}


s32 demo20Cut0Task3Thread0Act3(s32 arg0, s32 arg1) {
    demo20Dobj0AlphaPulse();
    return 0x4;
}


s32 demo20Cut0Task3Thread0Act4(s32 arg0, s32 arg1) {
    demo20Dobj0AlphaPulse();
    return 0x5;
}


s32 demo20Cut0Task3Thread0Act5(s32 arg0, s32 arg1) {
    demo20Dobj0AlphaPulse();
    return 0x6;
}


s32 demo20Cut0Task3Thread0Act6(s32 arg0, s32 arg1) {
    demo20Dobj0AlphaPulse();
    return 0x7;
}


s32 demo20Cut0Task3Thread0Act7(s32 arg0, s32 arg1) {
    demo20Dobj0AlphaPulse();
    return 0x8;
}


s32 demo20Cut0Task3Thread0Act8(s32 arg0, s32 arg1) {
    demo20Dobj0AlphaPulse();
    return 0x9;
}


s32 demo20Cut0Task3Thread0Act9(s32 arg0, s32 arg1) {
    demo20Dobj0AlphaPulse();
    return 0xA;
}


s32 demo20Cut0Task3Thread0Act10(s32 arg0, s32 arg1) {
    demo20Dobj0AlphaPulse();
    return 0xA;
}



s32 demo20Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo20Dobj1AlphaAmbientPulse_C { u8 pad[0x4B]; u8 unk4B; } demo20Dobj1AlphaAmbientPulse_C;
typedef struct demo20Dobj1AlphaAmbientPulse_B { u8 pad[0x30]; demo20Dobj1AlphaAmbientPulse_C *unk30; } demo20Dobj1AlphaAmbientPulse_B;
typedef struct demo20Dobj1AlphaAmbientPulse_A { u8 pad[4]; demo20Dobj1AlphaAmbientPulse_B *unk4; } demo20Dobj1AlphaAmbientPulse_A;
typedef struct demo20Dobj1AlphaAmbientPulse_R { u8 pad[0xC]; s32 unkC; } demo20Dobj1AlphaAmbientPulse_R;

#define gDemoMeshDobjs gDemoMeshDobjs__demo20Dobj1AlphaAmbientPulse
#define demoGetTask demoGetTask__demo20Dobj1AlphaAmbientPulse
#define demo20Cut0Task3Thread3Act2_StructInner demo20Cut0Task3Thread3Act2_StructInner__demo20Dobj1AlphaAmbientPulse
#define demo20Cut0Task3Thread3Act2_StructOuter demo20Cut0Task3Thread3Act2_StructOuter__demo20Dobj1AlphaAmbientPulse
struct demo20Cut0Task3Thread3Act2_StructInner {
    u8 pad[0x22];
    u8 flag;
};
struct demo20Cut0Task3Thread3Act2_StructOuter {
    u8 pad[0x8];
    u8 *unk8;
    struct demo20Cut0Task3Thread3Act2_StructInner *unkC;
};
extern struct demo20Cut0Task3Thread3Act2_StructOuter *gDemoMeshDobjs;
void *demoGetTask(s32 arg0);


typedef struct demo20Dobj1AlphaAmbientPulse_StructC { u8 pad[0x4B]; u8 unk4B; } demo20Dobj1AlphaAmbientPulse_StructC;
typedef struct demo20Dobj1AlphaAmbientPulse_StructB { u8 pad[0x30]; demo20Dobj1AlphaAmbientPulse_StructC *unk30; } demo20Dobj1AlphaAmbientPulse_StructB;
typedef struct demo20Dobj1AlphaAmbientPulse_StructA { u8 pad[4]; demo20Dobj1AlphaAmbientPulse_StructB *unk4; } demo20Dobj1AlphaAmbientPulse_StructA;
typedef struct demo20Dobj1AlphaAmbientPulse_StructR { u8 pad[0xC]; s32 unkC; } demo20Dobj1AlphaAmbientPulse_StructR;

s32 demo20Dobj1AlphaAmbientPulse() {
    f32 t;
    s32 v;
    s32 a1;
    u32 opacity;
    u32 red;
    u32 blue;

    if (D_801EA73C != 0) {
        v = D_801EA740;
    } else {
        v = 0x3B - D_801EA740;
    }
    t = (f32)v / 60.0f;
    opacity = (u32)(255.0f * t);
    ((demo20Dobj1AlphaAmbientPulse_StructA *)gDemoMeshDobjs)->unk4->unk30->unk4B = opacity;
    if (((demo20Dobj1AlphaAmbientPulse_StructR *)demoGetTask(0))->unkC > 0) {
        a1 = (u32)(215.0f * t + 40.0f) & 0xFF;
        red = (u32)(87.0f * t + 40.0f) & 0xFF;
        blue = a1 & 0xFF;
        demoLightSetAmbient(red, a1, blue);
        demoLightSetDir(0, -0x40, -0x40, 0xF);
        demoLightSetColor(0, 0x50, 0x46, 0x5A);
        demoLightSetDir(1, 0x40, 0x40, 0xF);
        demoLightSetColor(1, 0x50, 0x46, 0x5A);
    }
    D_801EA740++;
    if (D_801EA740 >= 0x3C) {
        if (D_801EA73C != 0) {
            D_801EA73C = 0;
        } else {
            D_801EA73C = 1;
        }
    }
    D_801EA740 %= 60;
}
#undef gDemoMeshDobjs
#undef demoGetTask
#undef demo20Cut0Task3Thread3Act2_StructInner
#undef demo20Cut0Task3Thread3Act2_StructOuter



s32 demo20Cut0Task3Thread1Act1(s32 arg0, s32 arg1) {
    D_801EA73C = 1;
    D_801EA740 = 0;
    return 2;
}


s32 demo20Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {
    demo20Dobj1AlphaAmbientPulse();
    return 0x3;
}


s32 demo20Cut0Task3Thread1Act3(s32 arg0, s32 arg1) {
    demo20Dobj1AlphaAmbientPulse();
    return 0x4;
}


s32 demo20Cut0Task3Thread1Act4(s32 arg0, s32 arg1) {
    demo20Dobj1AlphaAmbientPulse();
    return 0x5;
}


s32 demo20Cut0Task3Thread1Act5(s32 arg0, s32 arg1) {
    demo20Dobj1AlphaAmbientPulse();
    return 0x6;
}


s32 demo20Cut0Task3Thread1Act6(s32 arg0, s32 arg1) {
    demo20Dobj1AlphaAmbientPulse();
    return 0x7;
}


s32 demo20Cut0Task3Thread1Act7(s32 arg0, s32 arg1) {
    demo20Dobj1AlphaAmbientPulse();
    return 0x8;
}


s32 demo20Cut0Task3Thread1Act8(s32 arg0, s32 arg1) {
    demo20Dobj1AlphaAmbientPulse();
    return 0x9;
}


s32 demo20Cut0Task3Thread1Act9(s32 arg0, s32 arg1) {
    demo20Dobj1AlphaAmbientPulse();
    return 0x9;
}



s32 demo20Cut0Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo20Dobj2BobY_S3 { u8 pad[8]; f32 unk8; };
struct demo20Dobj2BobY_S2 { u8 pad[0x30]; struct demo20Dobj2BobY_S3 *unk30; };
struct demo20Dobj2BobY_S1 { u8 pad[8]; struct demo20Dobj2BobY_S2 *unk8; };

s32 demo20Dobj2BobY() {
    s32 v;
    u32 t;
    s32 n;
    f32 q;

    if (D_801EA76C != 0) {
        v = D_801EA770;
    } else {
        v = 0x3B - D_801EA770;
    }
    q = (f32)v / 60.0f;
    t = (u32)(-190.0f * q + 190.0f) & 0xFF;
    ((struct demo20Dobj2BobY_S1 *)gDemoMeshDobjs)->unk8->unk30->unk8 = (f32)t;
    D_801EA770++;
    n = D_801EA770;
    if (n >= 0x3C) {
        if (D_801EA76C != 0) {
            D_801EA76C = 0;
        } else {
            D_801EA76C = 1;
        }
    }
    D_801EA770 = n % 60;
}



s32 demo20Cut0Task3Thread2Act1(s32 arg0, s32 arg1) {
    D_801EA76C = 1;
    D_801EA770 = 0;
    return 2;
}


s32 demo20Cut0Task3Thread2Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xADF33F) != 0) {
        *(gDemoMeshDobjs->unk8 + 0x22) = 1;
        return 3;
    }
    return 2;
}


s32 demo20Cut0Task3Thread2Act3(s32 arg0, s32 arg1) {
    demo20Dobj2BobY();
    return 0x4;
}


s32 demo20Cut0Task3Thread2Act4(s32 arg0, s32 arg1) {
    demo20Dobj2BobY();
    return 0x5;
}


s32 demo20Cut0Task3Thread2Act5(s32 arg0, s32 arg1) {
    demo20Dobj2BobY();
    return 0x6;
}


s32 demo20Cut0Task3Thread2Act6(s32 arg0, s32 arg1) {
    demo20Dobj2BobY();
    return 0x7;
}


s32 demo20Cut0Task3Thread2Act7(s32 arg0, s32 arg1) {
    demo20Dobj2BobY();
    return 0x8;
}


s32 demo20Cut0Task3Thread2Act8(s32 arg0, s32 arg1) {
    demo20Dobj2BobY();
    return 0x9;
}


s32 demo20Cut0Task3Thread2Act9(s32 arg0, s32 arg1) {
    demo20Dobj2BobY();
    return 0xA;
}


s32 demo20Cut0Task3Thread2Act10(s32 arg0, s32 arg1) {
    demo20Dobj2BobY();
    return 0xA;
}



s32 demo20Cut0Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo20Dobj3ScalePulse_StructB {
    u8 pad[0x18];
    f32 a;
    f32 b;
    f32 c;
};
struct demo20Dobj3ScalePulse_StructA {
    u8 pad[0x30];
    struct demo20Dobj3ScalePulse_StructB *unk30;
};

void demo20Dobj3ScalePulse(void) {
    f32 t;
    f32 d;
    s32 v1;
    s32 v;

    if (D_801EA7A0 != 0) {
        v = D_801EA7A4;
    } else {
        v = 0x3B - D_801EA7A4;
    }
    d = (f32) v / 60.0f;
    t = 4.0f * d + 1.0f;
    ((struct demo20Dobj3ScalePulse_StructA *)gDemoMeshDobjs->unkC)->unk30->a = t;
    ((struct demo20Dobj3ScalePulse_StructA *)gDemoMeshDobjs->unkC)->unk30->b = t;
    ((struct demo20Dobj3ScalePulse_StructA *)gDemoMeshDobjs->unkC)->unk30->c = t;
    D_801EA7A4 += 1;
    v1 = D_801EA7A4;
    if (v1 >= 0x3C) {
        if (D_801EA7A0 != 0) {
            D_801EA7A0 = 0;
        } else {
            D_801EA7A0 = 1;
        }
    }
    D_801EA7A4 = v1 % 60;
}



s32 demo20Cut0Task3Thread3Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xADF33F) != 0) {
        D_801EA7A0 = 1;
        D_801EA7A4 = 0;
        return 2;
    }
    return 1;
}





s32 demo20Cut0Task3Thread3Act2(s32 arg0, s32 arg1) {
    gDemoMeshDobjs->unkC->flag = 1;
    demo20Dobj3ScalePulse();
    return 3;
}


s32 demo20Cut0Task3Thread3Act3(s32 arg0, s32 arg1) {
    demo20Dobj3ScalePulse();
    return 0x4;
}


s32 demo20Cut0Task3Thread3Act4(s32 arg0, s32 arg1) {
    demo20Dobj3ScalePulse();
    return 0x5;
}


s32 demo20Cut0Task3Thread3Act5(s32 arg0, s32 arg1) {
    demo20Dobj3ScalePulse();
    return 0x6;
}


s32 demo20Cut0Task3Thread3Act6(s32 arg0, s32 arg1) {
    demo20Dobj3ScalePulse();
    return 0x7;
}


s32 demo20Cut0Task3Thread3Act7(s32 arg0, s32 arg1) {
    demo20Dobj3ScalePulse();
    return 0x8;
}


s32 demo20Cut0Task3Thread3Act8(s32 arg0, s32 arg1) {
    demo20Dobj3ScalePulse();
    return 0x9;
}


s32 demo20Cut0Task3Thread3Act9(s32 arg0, s32 arg1) {
    demo20Dobj3ScalePulse();
    return 0xA;
}


s32 demo20Cut0Task3Thread3Act10(s32 arg0, s32 arg1) {
    demo20Dobj3ScalePulse();
    return 0xA;
}



s32 demo20Cut0Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo20Cut0Task3Thread4Act1_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo20Cut0Task3Thread4Act1_Inner;

typedef struct demo20Cut0Task3Thread4Act1_Mid {
    u8 pad0[0x30];
    demo20Cut0Task3Thread4Act1_Inner *unk30;
} demo20Cut0Task3Thread4Act1_Mid;

typedef struct demo20Cut0Task3Thread4Act1_Outer {
    u8 pad0[0x10];
    demo20Cut0Task3Thread4Act1_Mid *unk10;
} demo20Cut0Task3Thread4Act1_Outer;


s32 demo20Cut0Task3Thread4Act1(s32 arg0, s32 arg1) {
    ((demo20Cut0Task3Thread4Act1_Outer *) gDemoMeshDobjs)->unk10->unk30->unk4 = (-33.20000076293945f);
    ((demo20Cut0Task3Thread4Act1_Outer *) gDemoMeshDobjs)->unk10->unk30->unk8 = 18.0f;
    ((demo20Cut0Task3Thread4Act1_Outer *) gDemoMeshDobjs)->unk10->unk30->unkC = (208.60000610351562f);
    return 2;
}


s32 demo20Cut0Task3Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo20Cut0Task3Thread4Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo20Cut0Task3Thread4Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo20Cut0Task3Thread4Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo20Cut0Task3Thread4Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo20Cut0Task3Thread4Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo20Cut0Task3Thread4Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo20Cut0Task3Thread4Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo20Cut0Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo20Cut0Task3Thread5Act1_StructMid {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct demo20Cut0Task3Thread5Act1_StructInner {
    u8 pad[0x30];
    struct demo20Cut0Task3Thread5Act1_StructMid *unk30;
};

struct demo20Cut0Task3Thread5Act1_StructOuter {
    u8 pad[0x14];
    struct demo20Cut0Task3Thread5Act1_StructInner *unk14;
};


s32 demo20Cut0Task3Thread5Act1(s32 arg0, s32 arg1) {
    ((struct demo20Cut0Task3Thread5Act1_StructOuter *) gDemoMeshDobjs)->unk14->unk30->unk4 = (-43.29999923706055f);
    ((struct demo20Cut0Task3Thread5Act1_StructOuter *) gDemoMeshDobjs)->unk14->unk30->unk8 = 18.0f;
    ((struct demo20Cut0Task3Thread5Act1_StructOuter *) gDemoMeshDobjs)->unk14->unk30->unkC = (208.39999389648438f);
    return 2;
}


s32 demo20Cut0Task3Thread5Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo20Cut0Task3Thread5Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo20Cut0Task3Thread5Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo20Cut0Task3Thread5Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo20Cut0Task3Thread5Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo20Cut0Task3Thread5Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo20Cut0Task3Thread5Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo20Cut0Task3Thread5Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo20Cut0Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo20Cut0Task3Thread6Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo20Cut0Task3Thread6Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo20Cut0Task3Thread6Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo20Cut0Task3Thread6Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo20Cut0Task3Thread6Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo20Cut0Task3Thread6Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}



typedef struct demo20Cut0Task3Thread6Act7_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task3Thread6Act7_Struct;

s32 demo20Cut0Task3Thread6Act7(s32 arg0, s32 arg1) {
    if (((demo20Cut0Task3Thread6Act7_Struct *)demoGetTask(7))->unkC < 0x5E || demoSyncDone() == 0) {
        return 0x7;
    }
    return 0x8;
}


void demo20Dobj6Spin(void) {
    u8 *temp_v0;

    temp_v0 = (u8 *)((DObj **)gDemoMeshDobjs)[6]->sdata;
    *(s16 *)(temp_v0 + 0x12) = (s16) (*(s16 *)(temp_v0 + 0x12) + 0xE3);
}



struct demo20Cut0Task3Thread6Act8_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x3B];
    u8 unk4B;
};

struct demo20Cut0Task3Thread6Act8_StructB {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    struct demo20Cut0Task3Thread6Act8_StructC *unk30;
};

struct demo20Cut0Task3Thread6Act8_StructA {
    u8 pad0[0x18];
    struct demo20Cut0Task3Thread6Act8_StructB *unk18;
};

s32 demo20Cut0Task3Thread6Act8(s32 arg0, s32 arg1) {
    ((struct demo20Cut0Task3Thread6Act8_StructA *)gDemoMeshDobjs)->unk18->unk30->unk4 = 0.0f;
    ((struct demo20Cut0Task3Thread6Act8_StructA *)gDemoMeshDobjs)->unk18->unk30->unk8 = 0.0f;
    ((struct demo20Cut0Task3Thread6Act8_StructA *)gDemoMeshDobjs)->unk18->unk30->unkC = 100.0f;
    ((struct demo20Cut0Task3Thread6Act8_StructA *)gDemoMeshDobjs)->unk18->unk30->unk4B = 0;
    ((struct demo20Cut0Task3Thread6Act8_StructA *)gDemoMeshDobjs)->unk18->unk22 = 1;
    D_801EA824[0] = 0;
    D_801EA824[1] = 0;
    D_801EA824[2] = 0x1F;
    D_801EA824[3] = 0x1F;
    demoFrameTimerStart(3, 6);
    return 9;
}


struct demo20Cut0Task3Thread6Act9_StructC {
    u8 pad[0x4B];
    u8 unk4B;
};
struct demo20Cut0Task3Thread6Act9_StructB {
    u8 pad[0x30];
    struct demo20Cut0Task3Thread6Act9_StructC *unk30;
};
struct demo20Cut0Task3Thread6Act9_StructA {
    u8 pad[0x18];
    struct demo20Cut0Task3Thread6Act9_StructB *unk18;
};

s32 demo20Cut0Task3Thread6Act9(s32 arg0, s32 arg1) {
    f32 t;
    if (demoFrameTimerElapsed(3, 6, 0x3C) != 0) {
        demoFrameTimerStop(3, 6);
        return 0xA;
    }
    t = (f32)demoFrameTimerGet(3, 6) / 60.0f;
    ((struct demo20Cut0Task3Thread6Act9_StructA *)gDemoMeshDobjs)->unk18->unk30->unk4B = (u32)(255.0f * t);
    demo20Dobj6Spin();
    return 9;
}


s32 demo20Cut0Task3Thread6Act10(s32 arg0, s32 arg1) {
    demo20Dobj6Spin();
    return 0xB;
}



s32 demo20Cut0Task3Thread6Act11(s32 arg0, s32 arg1) {
    demo20Dobj6Spin();
    if ((((demo20Cut0Task0Thread0Act29_Struct *)demoGetTask(7))->unkC < 0x63) || (demoSyncDone() == 0)) {
        return 0xB;
    }
    return 0xC;
}


s32 demo20Cut0Task3Thread6Act12(s32 arg0, s32 arg1) {
    demo20Dobj6Spin();
    return 0xD;
}


s32 demo20Cut0Task3Thread6Act13(s32 arg0, s32 arg1) {
    demo20Dobj6Spin();
    return 0xE;
}



s32 demo20Cut0Task3Thread6Act14Wait(s32 arg0, s32 arg1) {
    demo20Dobj6Spin();
    if (demoTimeElapsed(0) != 0) {
        demoFrameTimerStart(3, 6);
        return 0xF;
    }
    return 0xE;
}


typedef struct demo20Cut0Task3Thread6Act15_Z {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} demo20Cut0Task3Thread6Act15_Z;

typedef struct demo20Cut0Task3Thread6Act15_Y {
    u8 pad0[0x30];
    demo20Cut0Task3Thread6Act15_Z *unk30;
} demo20Cut0Task3Thread6Act15_Y;

typedef struct demo20Cut0Task3Thread6Act15_X {
    u8 pad0[0x18];
    demo20Cut0Task3Thread6Act15_Y *unk18;
} demo20Cut0Task3Thread6Act15_X;


s32 demo20Cut0Task3Thread6Act15(s32 arg0, s32 arg1) {
    f32 temp_fv0;
    f32 ratio;
    s32 max;
    u32 val;

    max = 0x6F;
    if (demoFrameTimerElapsed(3, 6, max) != 0) {
        demoFrameTimerStop(3, 6);
        return 0x10;
    }
    val = demoFrameTimerGet(3, 6);
    ratio = (f32) val / (f32) max;
    temp_fv0 = ((0.20000004768371582f) * ratio) + 1.0f;
    ((demo20Cut0Task3Thread6Act15_X *) gDemoMeshDobjs)->unk18->unk30->unk18 = temp_fv0;
    ((demo20Cut0Task3Thread6Act15_X *) gDemoMeshDobjs)->unk18->unk30->unk1C = temp_fv0;
    ((demo20Cut0Task3Thread6Act15_X *) gDemoMeshDobjs)->unk18->unk30->unk20 = temp_fv0;
    demo20Dobj6Spin();
    return 0xF;
}


s32 demo20Cut0Task3Thread6Act16Hold(s32 arg0, s32 arg1) {
    return 16;
}



s32 demo20Cut0Task3Thread7Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo20Cut0Task3Thread7Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo20Cut0Task3Thread7Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo20Cut0Task3Thread7Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo20Cut0Task3Thread7Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo20Cut0Task3Thread7Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo20Cut0Task3Thread7Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo20Cut0Task3Thread7Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo20Cut0Task3Thread7Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo20Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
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
    demoLoadKindFiles(0x31, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, func_801DB190 + 8);
    demoMotionBindBlend(3, func_801DB190 + 0xC);
    demoLoadKindFiles(0x2F, gDemoTask4KindFiles + 0x60);
    demoTask4ModelsAdd();
    demoMotionBindSet(4, gDemo02Actor2FMotionSetReq);
    demoMotionBindBlend(4, gDemo02Actor2FMotionBlendReq);
    demoMotionBindSet(5, gDemo02Actor2FCopy2MotionSetReq);
    demoMotionBindBlend(5, gDemo02Actor2FCopy2MotionBlendReq);
    return 1;
}


struct demo20Cut0Task4Thread0Act1_StructRet {
    u8 pad0[0xC];
    s32 unkC;
};

struct demo20Cut0Task4Thread0Act2_StructA;
extern struct demo20Cut0Task4Thread0Act2_StructA *gDemoTask4Obj;

#define N(p) (*(s32 *)((p) + 8))
#define ROOT (*(s32 *)(func_801DAAF0 + 0x24))

s32 demo20Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    if (((struct demo20Cut0Task4Thread0Act1_StructRet *)demoGetTask(3))->unkC < 2) {
        return 1;
    }
    gobjCreateChild(ROOT, func_801DAC30 + 0x2C);
    demoActor2DSetChild(1);
    demoActor2DSetChildVisible(1);
    gobjCreateChild(N((s32)gDemoTask4Obj), gDemoActor2DDesc);
    demo02Actor2F148SetUseKind2F(0);
    gobjCreateChild(N(N(ROOT)), gDemo02Actor2F148Desc);
    demo01Actor31SetPropEnabled(0);
    demo01Actor31SetPropVisible(0);
    gobjCreateChild(N(N(N((s32)gDemoTask4Obj))), D_801DB184);
    gobjCreateChild(N(N(N(N(ROOT)))), gDemo02Actor2FDesc);
    gobjCreateChild(N(N(N(N(N((s32)gDemoTask4Obj))))), gDemo02Actor2FCopy2Desc);
    demoActorsStart();
    demoSoundPlay(8);
    return 2;
}


struct demo20Cut0Task4Thread0Act2_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo20Cut0Task4Thread0Act2_StructC {
    u8 pad0[0x2C];
    struct demo20Cut0Task4Thread0Act2_StructD *unk2C;
};

struct demo20Cut0Task4Thread0Act2_StructB {
    u8 pad0[0x24];
    struct demo20Cut0Task4Thread0Act2_StructC *unk24;
};

struct demo20Cut0Task4Thread0Act2_StructA {
    u8 pad0[8];
    struct demo20Cut0Task4Thread0Act2_StructB *unk8;
};


s32 demo20Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo20Cut0Task4Thread0Act2_StructC *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = -300.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x03480028, 0, 0x100, 10.0f);
        demoSoundPlay(0x1FB);
        return 3;
    }
    return 2;
}


s32 demo20Cut0Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo20Cut0Task4Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo20Cut0Task4Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo20Cut0Task4Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo20Cut0Task4Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo20Cut0Task4Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo20Cut0Task4Thread0Act9(s32 arg0, s32 arg1) {
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C) + 0xC) = 45.0f;
    return 0xA;
}


s32 demo20Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    if ((*(s32 *) ((u8 *) demoGetTask(7) + 0xC) < 0x3C) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}


s32 demo20Cut0Task4Thread0Act11(s32 arg0, s32 arg1) {
    demoMotionBlend(0, 0x04100026, 0, 0, 5.0f);
    return 0xC;
}



s32 demo20Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x04100026, 0, 0, 4.0f);
        return 0xD;
    }
    return 0xC;
}


s32 demo20Cut0Task4Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


typedef struct demo20Cut0Task4Thread0Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread0Act14_Struct;

s32 demo20Cut0Task4Thread0Act14(s32 arg0, s32 arg1) {
    demo20Cut0Task4Thread0Act14_Struct *obj;

    obj = (demo20Cut0Task4Thread0Act14_Struct *) demoGetTask(7);
    if (obj->unkC < 0x3F || demoSyncDone() == 0) {
        return 0xE;
    }
    return 0xF;
}


s32 demo20Cut0Task4Thread0Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo20Cut0Task4Thread0Act16Hold(s32 arg0, s32 arg1) {
    return 16;
}



s32 demo20Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo20Cut0Task4Thread1Act1_Struct_Y {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
} demo20Cut0Task4Thread1Act1_Struct_Y;

typedef struct demo20Cut0Task4Thread1Act1_Struct_X {
    u8 pad0[8];
    struct demo20Cut0Task4Thread1Act1_Struct_X *unk8;
    u8 pad1[0x18];
    struct demo20Cut0Task4Thread1Act1_Struct_X *unk24;
    u8 pad2[4];
    demo20Cut0Task4Thread1Act1_Struct_Y *unk2C;
} demo20Cut0Task4Thread1Act1_Struct_X;

s32 demo20Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo20Cut0Task4Thread1Act1_Struct_X *temp_v0;

    temp_v0 = ((demo20Cut0Task4Thread1Act1_Struct_X *)gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 33.0f;
        ((demo20Cut0Task4Thread1Act1_Struct_X *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 10.0f;
        ((demo20Cut0Task4Thread1Act1_Struct_X *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = 210.0f;
        ((demo20Cut0Task4Thread1Act1_Struct_X *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(1, 0x02A80064, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}


s32 demo20Cut0Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo20Cut0Task4Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo20Cut0Task4Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo20Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 7) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}


s32 demo20Cut0Task4Thread1Act6(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A80068, 0, 0, 5.0f);
    return 7;
}


s32 demo20Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80068, 0, 0, 4.0f);
        return 8;
    }
    return 7;
}



s32 demo20Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        return 0x9;
    }
    return 0x8;
}


struct demo20Cut0Task4Thread1Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo20Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    if ((((struct demo20Cut0Task4Thread1Act9_Struct *) demoGetTask(7))->unkC < 0xA) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}


typedef struct demo20Cut0Task4Thread1Act10_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread1Act10_Struct;

s32 demo20Cut0Task4Thread1Act10(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task4Thread1Act10_Struct *)demoGetTask(7))->unkC < 0xD) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}



s32 demo20Cut0Task4Thread1Act11(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A80065, 0, 0, 2.0f);
    demoActor2DTalkAnim(1);
    return 0xC;
}


s32 demo20Cut0Task4Thread1Act12(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80065, 0, 0, 4.0f);
        return 0xD;
    }
    return 0xC;
}



s32 demo20Cut0Task4Thread1Act13(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        return 14;
    }
    return 13;
}

/* starting point: func_801E22B0 (file030), whose assembly is 95% the same as this function's */

typedef struct demo20Cut0Task4Thread1Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread1Act14_Struct;


s32 demo20Cut0Task4Thread1Act14(s32 arg0, s32 arg1) {
    demo20Cut0Task4Thread1Act14_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x12 || demoSyncDone() == 0) {
        return 0xE;
    }
    return 0xF;
}


s32 demo20Cut0Task4Thread1Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo20Cut0Task4Thread1Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo20Cut0Task4Thread1Act17Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(1, 0x02A80067, 0, 0, 1.0f);
        return 0x12;
    }
    return 0x11;
}



s32 demo20Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80067, 0, 0, 2.0f);
        D_801CEE74(1, 1, 2.5f, 0xFF, 0, 1, 1);
        demoFrameTimerStart(3, 0x2673);
        D_801CEF04(1);
        demoSoundPlay(0x204);
        return 0x13;
    }
    return 0x12;
}



s32 demo20Cut0Task4Thread1Act19(s32 arg0, s32 arg1) {
    s32 sp1C;
    s32 sp18;
    s32 temp_v0;
    f32 q;

    sp1C = demoActor2DMotionDone();
    sp18 = demoActor2DAlphaFadeDone();
    temp_v0 = demoFrameTimerElapsed(3, 0x2673, 0x4B);
    if ((sp1C != 0) && (sp18 != 0) && (temp_v0 != 0)) {
        demoFrameTimerStop(3, 0x2673);
        return 0x14;
    }
    if (temp_v0 == 0) {
        q = (f32) demoFrameTimerGet(3, 0x2673) / 75.0f;
        D_801CEF10((u32) ((-255.0f * q) + 255.0f) & 0xFF);
    }
    return 0x13;
}


s32 demo20Cut0Task4Thread1Act20Goto21(s32 arg0, s32 arg1) {
    return 21;
}


s32 demo20Cut0Task4Thread1Act21Goto22(s32 arg0, s32 arg1) {
    return 22;
}


s32 demo20Cut0Task4Thread1Act22Goto23(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo20Cut0Task4Thread1Act23Goto24(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo20Cut0Task4Thread1Act24Goto25(s32 arg0, s32 arg1) {
    return 25;
}


s32 demo20Cut0Task4Thread1Act25Goto26(s32 arg0, s32 arg1) {
    return 26;
}


s32 demo20Cut0Task4Thread1Act26Goto27(s32 arg0, s32 arg1) {
    return 27;
}


s32 demo20Cut0Task4Thread1Act27Goto28(s32 arg0, s32 arg1) {
    return 28;
}


s32 demo20Cut0Task4Thread1Act28Goto29(s32 arg0, s32 arg1) {
    return 29;
}



s32 demo20Cut0Task4Thread1Act29(s32 arg0, s32 arg1) {
    ((GObj **)func_801DAAF0)[9]->child->child->dobjs->ndata->z = 5120.0f;
    return 0x1E;
}


s32 demo20Cut0Task4Thread1Act30Goto31(s32 arg0, s32 arg1) {
    return 31;
}


s32 demo20Cut0Task4Thread1Act31Goto32(s32 arg0, s32 arg1) {
    return 32;
}


s32 demo20Cut0Task4Thread1Act32Goto33(s32 arg0, s32 arg1) {
    return 33;
}


s32 demo20Cut0Task4Thread1Act33Hold(s32 arg0, s32 arg1) {
    return 33;
}



s32 demo20Cut0Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



typedef struct demo20Cut0Task4Thread2Act1_Struct_Vals {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
} demo20Cut0Task4Thread2Act1_Struct_Vals;

typedef struct demo20Cut0Task4Thread2Act1_Struct_Node {
    u8 pad0[8];
    struct demo20Cut0Task4Thread2Act1_Struct_Node *unk8;
    u8 pad1[0x18];
    struct demo20Cut0Task4Thread2Act1_Struct_Node *unk24;
    u8 pad2[4];
    demo20Cut0Task4Thread2Act1_Struct_Vals *unk2C;
} demo20Cut0Task4Thread2Act1_Struct_Node;

s32 demo20Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    demo20Cut0Task4Thread2Act1_Struct_Node *temp_v0;

    temp_v0 = ((demo20Cut0Task4Thread2Act1_Struct_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (34.29999923706055f);
        ((demo20Cut0Task4Thread2Act1_Struct_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 12.0f;
        ((demo20Cut0Task4Thread2Act1_Struct_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = 5120.0f;
        ((demo20Cut0Task4Thread2Act1_Struct_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(2, 0x03200053, 0, 0x100, 15.0f);
        demo02Actor2F148SetBob(1);
        return 2;
    }
    return 1;
}


s32 demo20Cut0Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo20Cut0Task4Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo20Cut0Task4Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo20Cut0Task4Thread2Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo20Cut0Task4Thread2Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


struct demo20Cut0Task4Thread2Act7_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void demo02Actor2F148FadeStart(s32, s32, f32, u8, u8, s32, s32);
s32 demo20Cut0Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (((struct demo20Cut0Task4Thread2Act7_Struct *) demoGetTask(4))->unk24 >= 0x1D) {
        demo02Actor2F148FadeStart(1, 2, 2.0f, 0, 0xFF, 1, 1);
        demoSoundPlay(0x205);
        return 8;
    }
    return 7;
}


typedef struct demo20Cut0Task4Thread2Act8_Vals {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo20Cut0Task4Thread2Act8_Vals;

typedef struct demo20Cut0Task4Thread2Act8_Node {
    u8 pad0[8];
    struct demo20Cut0Task4Thread2Act8_Node *unk8;
    u8 pad1[0x18];
    struct demo20Cut0Task4Thread2Act8_Node *unk24;
    u8 pad2[4];
    demo20Cut0Task4Thread2Act8_Vals *unk2C;
} demo20Cut0Task4Thread2Act8_Node;

extern void demo02Actor2F148FadeStart(s32, s32, f32, u8, u8, s32, s32);

s32 demo20Cut0Task4Thread2Act8(s32 arg0, s32 arg1)
{
  unsigned short new_var;
  new_var = 9;
  (*(((demo20Cut0Task4Thread2Act8_Node **) func_801DAAF0) + new_var))->unk8->unk8->unk8->unk24->unk2C->unk4 = (34.29999923706055f);
  (*(((demo20Cut0Task4Thread2Act8_Node **) func_801DAAF0) + new_var))->unk8->unk8->unk8->unk24->unk2C->unk8 = 10.0f;
  (*(((demo20Cut0Task4Thread2Act8_Node **) func_801DAAF0) + new_var))->unk8->unk8->unk8->unk24->unk2C->unkC = (204.1999969482422f);
  (*(((demo20Cut0Task4Thread2Act8_Node **) func_801DAAF0) + new_var))->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
  if (demo02Actor2F148IsFadeDone() != 0)
  {
    demo02Actor2F148FadeStart(1, 2, 0.5f, 0xFE, 0xFF, 1, 0);
    return new_var;
 } return 8;
}



s32 demo20Cut0Task4Thread2Act9(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsFadeDone() != 0) {
        return 0xA;
    }
    return 0x9;
}


s32 demo20Cut0Task4Thread2Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo20Cut0Task4Thread2Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo20Cut0Task4Thread2Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo20Cut0Task4Thread2Act13(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200054, 0, 0, 15.0f);
    return 0xE;
}


s32 demo20Cut0Task4Thread2Act14(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200054, 0, 0, 15.0f);
        return 0xF;
    }
    return 0xE;
}



s32 demo20Cut0Task4Thread2Act15(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsMotionEnded() != 0) {
        return 0x10;
    }
    return 0xF;
}


s32 demo20Cut0Task4Thread2Act16(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 0x1B) || (demoSyncDone() == 0)) {
        return 0x10;
    }
    return 0x11;
}


typedef struct demo20Cut0Task4Thread2Act17_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread2Act17_Struct;

s32 demo20Cut0Task4Thread2Act17(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task4Thread2Act17_Struct *)demoGetTask(7))->unkC < 0x1E) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}


s32 demo20Cut0Task4Thread2Act18Goto19(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo20Cut0Task4Thread2Act19Goto20(s32 arg0, s32 arg1) {
    return 20;
}


s32 demo20Cut0Task4Thread2Act20Goto21(s32 arg0, s32 arg1) {
    return 21;
}

/* starting point: func_801E23A8 (file039), whose assembly is 95% the same as this function's */

typedef struct demo20Cut0Task4Thread2Act21_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread2Act21_Struct;


s32 demo20Cut0Task4Thread2Act21(s32 arg0, s32 arg1) {
    demo20Cut0Task4Thread2Act21_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x21 || demoSyncDone() == 0) {
        return 0x15;
    }
    return 0x16;
}


typedef struct demo20Cut0Task4Thread2Act22_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread2Act22_Struct;

s32 demo20Cut0Task4Thread2Act22(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task4Thread2Act22_Struct *) demoGetTask(7))->unkC < 0x24) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}


s32 demo20Cut0Task4Thread2Act23(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200055, 0, 0, 30.0f);
    return 24;
}



s32 demo20Cut0Task4Thread2Act24(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200055, 0, 0, 5.0f);
        D_801EA990 = 0;
        return 25;
    }
    return 24;
}


s32 demo20Cut0Task4Thread2Act25(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801EA990;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x19;
case0:
    if (demo02Actor2F148IsMotionEnded() != 0) {
        demoMotionBlend(2, 0x03200056, 0, 0, 5.0f);
        D_801EA990 = 1;
    }
    goto block_9;
case1:
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200056, 0, 0x100, 20.0f);
        D_801EA990 = 2;
    }
    goto block_9;
case2:
    return 0x1A;
block_9:
    return 0x19;
}


typedef struct demo20Cut0Task4Thread2Act26_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread2Act26_Struct;

s32 demo20Cut0Task4Thread2Act26(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task4Thread2Act26_Struct *) demoGetTask(7))->unkC < 0x29) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}

/* starting point: func_801E6BF8 (file041), whose assembly is 95% the same as this function's */

typedef struct demo20Cut0Task4Thread2Act27_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread2Act27_Struct;

s32 demo20Cut0Task4Thread2Act27(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task4Thread2Act27_Struct *)demoGetTask(7))->unkC < 0x2C) || (demoSyncDone() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}



s32 demo20Cut0Task4Thread2Act28(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200057, 0, 0, 5.0f);
    return 0x1D;
}



s32 demo20Cut0Task4Thread2Act29(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200057, 0, 0, 6.0f);
        D_801EA990 = 0;
        return 0x1E;
    }
    return 0x1D;
}


s32 demo20Cut0Task4Thread2Act30(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801EA990;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 0x1E;
case0:
    if (demo02Actor2F148IsMotionEnded() != 0) {
        demoMotionBlend(2, 0x03200058, 0, 0, 5.0f);
        D_801EA990 = 1;
    }
    goto ret1E;
case1:
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200058, 0, 0x100, 20.0f);
        return 0x1F;
    }
ret1E:
    return 0x1E;
}



struct demo20Cut0Task4Thread2Act31_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo20Cut0Task4Thread2Act31(s32 arg0, s32 arg1) {
    if ((((struct demo20Cut0Task4Thread2Act31_Struct *)demoGetTask(7))->unkC < 0x31) || (demoSyncDone() == 0)) {
        return 31;
    }
    return 32;
}


typedef struct demo20Cut0Task4Thread2Act32_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread2Act32_Struct;

s32 demo20Cut0Task4Thread2Act32(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task4Thread2Act32_Struct *) demoGetTask(7))->unkC < 0x42) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}


s32 demo20Cut0Task4Thread2Act33Goto34(s32 arg0, s32 arg1) {
    return 34;
}


s32 demo20Cut0Task4Thread2Act34Goto35(s32 arg0, s32 arg1) {
    return 35;
}


s32 demo20Cut0Task4Thread2Act35Goto36(s32 arg0, s32 arg1) {
    return 36;
}


typedef struct demo20Cut0Task4Thread2Act36_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo20Cut0Task4Thread2Act36_Struct;

s32 demo20Cut0Task4Thread2Act36(s32 arg0, s32 arg1) {
    if (((demo20Cut0Task4Thread2Act36_Struct *)demoGetTask(7))->unkC < 0x45 || demoSyncDone() == 0) {
        return 0x24;
    }
    return 0x25;
}


struct demo20Cut0Task4Thread2Act37_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo20Cut0Task4Thread2Act37(s32 arg0, s32 arg1) {
    if ((((struct demo20Cut0Task4Thread2Act37_Struct *) demoGetTask(7))->unkC < 0x48) || (demoSyncDone() == 0)) {
        return 0x25;
    }
    return 0x26;
}


s32 demo20Cut0Task4Thread2Act38(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200059, 0, 0, 5.0f);
    return 0x27;
}



s32 demo20Cut0Task4Thread2Act39(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200059, 0, 0, 6.0f);
        D_801EA990 = 0;
        return 0x28;
    }
    return 0x27;
}


s32 demo20Cut0Task4Thread2Act40(s32 arg0, s32 arg1) {
    if (D_801EA990 == 0) {
        goto case0;
    }
    if (D_801EA990 != 1) {
        goto done;
    }
    goto case1;
case0:
    if (demo02Actor2F148IsMotionEnded() == 0) {
        goto done;
    }
    demoMotionBlend(2, 0x0320005A, 0, 0, 5.0f);
    D_801EA990 = 1;
    goto done;
case1:
    if (demo02Actor2F148IsBlending() != 0) {
        goto done;
    }
    demoMotionSet(2, 0x0320005A, 0, 0x100, 6.0f);
    return 0x29;
done:
    return 0x28;
}


s32 demo20Cut0Task4Thread2Act41(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x4D) || (demoSyncDone() == 0)) {
        return 0x29;
    }
    return 0x2A;
}


s32 demo20Cut0Task4Thread2Act42(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 0x50) || (demoSyncDone() == 0)) {
        return 0x2A;
    }
    return 0x2B;
}



s32 demo20Cut0Task4Thread2Act43(s32 arg0, s32 arg1) {
    demo02Actor2F148FadeStart(1, 2, 2.5f, 0xFF, 0, 1, 1);
    demoSoundPlay(0x206);
    return 0x2C;
}



s32 demo20Cut0Task4Thread2Act44(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsFadeDone() != 0) {
        return 0x2D;
    }
    return 0x2C;
}


typedef struct demo20Cut0Task4Thread2Act45_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread2Act45_Struct;

s32 demo20Cut0Task4Thread2Act45(s32 arg0, s32 arg1) {
    if (((demo20Cut0Task4Thread2Act45_Struct *)demoGetTask(7))->unkC < 0x53 || demoSyncDone() == 0) {
        return 0x2D;
    }
    return 0x2E;
}


s32 demo20Cut0Task4Thread2Act46Goto47(s32 arg0, s32 arg1) {
    return 47;
}


s32 demo20Cut0Task4Thread2Act47Hold(s32 arg0, s32 arg1) {
    return 47;
}



s32 demo20Cut0Task4Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo20Cut0Task4Thread3Act1_Struct_Y {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
} demo20Cut0Task4Thread3Act1_Struct_Y;

typedef struct demo20Cut0Task4Thread3Act1_Struct_X {
    u8 pad0[8];
    struct demo20Cut0Task4Thread3Act1_Struct_X *unk8;
    u8 pad1[0x18];
    struct demo20Cut0Task4Thread3Act1_Struct_X *unk24;
    u8 pad2[4];
    demo20Cut0Task4Thread3Act1_Struct_Y *unk2C;
} demo20Cut0Task4Thread3Act1_Struct_X;

s32 demo20Cut0Task4Thread3Act1(s32 arg0, s32 arg1) {
    demo20Cut0Task4Thread3Act1_Struct_X *temp_v0;

    temp_v0 = ((demo20Cut0Task4Thread3Act1_Struct_X *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        ((demo20Cut0Task4Thread3Act1_Struct_X *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo20Cut0Task4Thread3Act1_Struct_X *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 100.0f;
        ((demo20Cut0Task4Thread3Act1_Struct_X *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(3, 0x019100FD, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}


s32 demo20Cut0Task4Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo20Cut0Task4Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo20Cut0Task4Thread3Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo20Cut0Task4Thread3Act5(s32 arg0, s32 arg1) {
    demoMotionBlend(3, 0x019100FF, 0, 0, 10.0f);
    demo01Actor31SetFaceAnim(1);
    return 6;
}



s32 demo20Cut0Task4Thread3Act6(s32 arg0, s32 arg1) {
    if (demo01Actor31IsBlending() == 0) {
        demoMotionSet(3, 0x019100FF, 0, 0, 6.0f);
        D_801EAA54 = 0;
        return 7;
    }
    return 6;
}



s32 demo20Cut0Task4Thread3Act7(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801EAA54;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 7;

case0:
    if (demo01Actor31IsMotionEnded() != 0) {
        demoMotionBlend(3, 0x019100FD, 0, 0, 5.0f);
        D_801EAA54 = 1;
    }
    goto ret7;

case1:
    if (demo01Actor31IsBlending() == 0) {
        demoMotionSet(3, 0x019100FD, 0, 0x100, 10.0f);
        demo01Actor31SetFaceAnim(0);
        return 8;
    }

ret7:
    return 7;
}


struct demo20Cut0Task4Thread3Act8_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo20Cut0Task4Thread3Act8(s32 arg0, s32 arg1) {
    if ((((struct demo20Cut0Task4Thread3Act8_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 9;
}


s32 demo20Cut0Task4Thread3Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo20Cut0Task4Thread3Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo20Cut0Task4Thread3Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo20Cut0Task4Thread3Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}



typedef struct demo20Cut0Task4Thread3Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread3Act13_Struct;

s32 demo20Cut0Task4Thread3Act13(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task4Thread3Act13_Struct *)demoGetTask(7))->unkC < 0x56) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}



s32 demo20Cut0Task4Thread3Act14(s32 arg0, s32 arg1) {
    demoMotionBlend(3, 0x019100FE, 0, 0, 5.0f);
    demo01Actor31SetFaceAnim(1);
    return 0xF;
}


s32 demo20Cut0Task4Thread3Act15(s32 arg0, s32 arg1) {
    if (demo01Actor31IsBlending() == 0) {
        demoMotionSet(3, 0x019100FE, 0, 0, 10.0f);
        return 0x10;
    }
    return 0xF;
}



s32 demo20Cut0Task4Thread3Act16(s32 arg0, s32 arg1) {
    if (demo01Actor31IsMotionEnded() != 0) {
        demo01Actor31SetFaceAnim(0);
        return 17;
    }
    return 16;
}


typedef struct demo20Cut0Task4Thread3Act17_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread3Act17_Struct;

s32 demo20Cut0Task4Thread3Act17(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task4Thread3Act17_Struct *)demoGetTask(7))->unkC < 0x5B) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}



typedef struct demo20Cut0Task4Thread3Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread3Act18_Struct;

s32 demo20Cut0Task4Thread3Act18(s32 arg0, s32 arg1) {
    if (((demo20Cut0Task4Thread3Act18_Struct *)demoGetTask(7))->unkC < 0x5E || demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}


s32 demo20Cut0Task4Thread3Act19(s32 arg0, s32 arg1) {
    demoMotionBlend(3, 0x03480006, 0, 0, 5.0f);
    demo01Actor31SetFaceAnim(1);
    return 0x14;
}



s32 demo20Cut0Task4Thread3Act20(s32 arg0, s32 arg1) {
    if (demo01Actor31IsBlending() == 0) {
        demoMotionSet(3, 0x03480006, 0, 0, 3.0f);
        return 0x15;
    }
    return 0x14;
}



s32 demo20Cut0Task4Thread3Act21(s32 arg0, s32 arg1) {
    if (demo01Actor31IsMotionEnded() != 0) {
        demo01Actor31SetFaceAnim(0);
        return 22;
    }
    return 21;
}


typedef struct demo20Cut0Task4Thread3Act22_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread3Act22_Struct;

s32 demo20Cut0Task4Thread3Act22(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task4Thread3Act22_Struct *) demoGetTask(7))->unkC < 0x63) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}


s32 demo20Cut0Task4Thread3Act23Goto24(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo20Cut0Task4Thread3Act24Goto25(s32 arg0, s32 arg1) {
    return 25;
}


s32 demo20Cut0Task4Thread3Act25(s32 arg0, s32 arg1) {
    demoMotionBlend(3, 0x0348000C, 0, 0, 5.0f);
    return 0x1A;
}



s32 demo20Cut0Task4Thread3Act26(s32 arg0, s32 arg1) {
    if (demo01Actor31IsBlending() == 0) {
        demoMotionSet(3, 0x0348000C, 0, 0, 3.0f);
        return 0x1B;
    }
    return 0x1A;
}



s32 demo20Cut0Task4Thread3Act27(s32 arg0, s32 arg1) {
    if (demo01Actor31IsMotionEnded() != 0) {
        return 0x1C;
    }
    return 0x1B;
}


s32 demo20Cut0Task4Thread3Act28Hold(s32 arg0, s32 arg1) {
    return 28;
}



s32 demo20Cut0Task4Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



struct demo20Cut0Task4Thread4Act1_Vals {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad1[2];
    s16 h12;
};

struct demo20Cut0Task4Thread4Act1_Holder {
    u8 pad0[0x2C];
    struct demo20Cut0Task4Thread4Act1_Vals *vals;
};

struct demo20Cut0Task4Thread4Act1_Node {
    u8 pad0[8];
    struct demo20Cut0Task4Thread4Act1_Node *next;
    u8 pad1[0x18];
    struct demo20Cut0Task4Thread4Act1_Holder *holder;
};

s32 demo20Cut0Task4Thread4Act1(s32 arg0, s32 arg1) {
    struct demo20Cut0Task4Thread4Act1_Holder *holder;

    holder = (*(struct demo20Cut0Task4Thread4Act1_Node **)&gDemoTask4Obj)->next->next->next->next->next->holder;
    if (holder != NULL) {
        holder->vals->f4 = (-33.20000076293945f);
        (*(struct demo20Cut0Task4Thread4Act1_Node **)&gDemoTask4Obj)->next->next->next->next->next->holder->vals->f8 = 10.0f;
        (*(struct demo20Cut0Task4Thread4Act1_Node **)&gDemoTask4Obj)->next->next->next->next->next->holder->vals->fC = (208.60000610351562f);
        (*(struct demo20Cut0Task4Thread4Act1_Node **)&gDemoTask4Obj)->next->next->next->next->next->holder->vals->h12 = 0xF77;
        demoMotionSet(4, 0x03200038, 0, 0x100, 6.0f);
        return 2;
    }
    return 1;
}


s32 demo20Cut0Task4Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo20Cut0Task4Thread4Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo20Cut0Task4Thread4Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo20Cut0Task4Thread4Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo20Cut0Task4Thread4Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo20Cut0Task4Thread4Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo20Cut0Task4Thread4Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo20Cut0Task4Thread4Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo20Cut0Task4Thread4Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo20Cut0Task4Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo20Cut0Task4Thread5Act1_Vals {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad1[2];
    s16 h12;
};

struct demo20Cut0Task4Thread5Act1_Holder {
    u8 pad0[0x2C];
    struct demo20Cut0Task4Thread5Act1_Vals *vals;
};

struct demo20Cut0Task4Thread5Act1_Node {
    u8 pad0[8];
    struct demo20Cut0Task4Thread5Act1_Node *next;
    u8 pad1[0x18];
    struct demo20Cut0Task4Thread5Act1_Holder *holder;
};


s32 demo20Cut0Task4Thread5Act1(s32 arg0, s32 arg1) {
    struct demo20Cut0Task4Thread5Act1_Holder *temp_v0;

    temp_v0 = ((struct demo20Cut0Task4Thread5Act1_Node *)gDemoTask4Obj)->next->next->next->next->next->next->holder;
    if (temp_v0 != NULL) {
        temp_v0->vals->f4 = (-43.29999923706055f);
        ((struct demo20Cut0Task4Thread5Act1_Node *)gDemoTask4Obj)->next->next->next->next->next->next->holder->vals->f8 = 10.0f;
        ((struct demo20Cut0Task4Thread5Act1_Node *)gDemoTask4Obj)->next->next->next->next->next->next->holder->vals->fC = (208.39999389648438f);
        ((struct demo20Cut0Task4Thread5Act1_Node *)gDemoTask4Obj)->next->next->next->next->next->next->holder->vals->h12 = 0x1071;
        demoMotionSet(5, 0x03200038, 0, 0x110, 6.0f);
        return 2;
    }
    return 1;
}


s32 demo20Cut0Task4Thread5Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo20Cut0Task4Thread5Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo20Cut0Task4Thread5Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo20Cut0Task4Thread5Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo20Cut0Task4Thread5Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo20Cut0Task4Thread5Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo20Cut0Task4Thread5Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo20Cut0Task4Thread5Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo20Cut0Task4Thread5Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo20Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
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



s32 demo20Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo20Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo20Cut0Task6Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo20Cut0Task6Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo20Cut0Task6Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo20Cut0Task6Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo20Cut0Task6Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo20Cut0Task6Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo20Cut0Task6Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo20Cut0Task6Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0xA;
    }
    if (demoTimeElapsed(0x30D400) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0xF, 0, 1);
        demoSoundPlay(0xA);
        return 0xB;
    }
    return 0xA;
}



s32 demo20Cut0Task6Thread0Act11(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 11;
    }
    return 12;
}


s32 demo20Cut0Task6Thread0Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo20Cut0Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}



s32 demo20Cut0Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9470);
    return 2;
}



s32 demo20Cut0Task7Thread0Act2Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3;
    }
    return 0x2;
}


typedef struct demo20Cut0Task7Thread0Act3_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo20Cut0Task7Thread0Act3_Struct;

extern demo20Cut0Task7Thread0Act3_Struct D_801EAB7C;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act3_Struct sp18;

    sp18 = D_801EAB7C;
    demoSyncSet(2, (void *) &sp18);
    return 4;
}



s32 demo20Cut0Task7Thread0Act4(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4;
    }
    return 0x5;
}


s32 demo20Cut0Task7Thread0Act5(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x6;
}


typedef struct demo20Cut0Task7Thread0Act6_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo20Cut0Task7Thread0Act6_Struct;

extern demo20Cut0Task7Thread0Act6_Struct D_801EAB94;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act6_Struct sp18;

    sp18 = D_801EAB94;
    demoSyncSet(2, (void *) &sp18);
    return 7;
}



s32 demo20Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7;
    }
    return 0x8;
}


s32 demo20Cut0Task7Thread0Act8(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x9;
}


typedef struct demo20Cut0Task7Thread0Act9_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo20Cut0Task7Thread0Act9_Struct;

extern demo20Cut0Task7Thread0Act9_Struct D_801EABAC;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act9(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act9_Struct sp18;

    sp18 = D_801EABAC;
    demoSyncSet(2, (void *) &sp18);
    return 0xA;
}



s32 demo20Cut0Task7Thread0Act10(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xA;
    }
    return 0xB;
}


s32 demo20Cut0Task7Thread0Act11(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xC;
}


typedef struct demo20Cut0Task7Thread0Act12_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act12_Struct;

extern demo20Cut0Task7Thread0Act12_Struct D_801EABC4;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act12(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act12_Struct sp1C;

    sp1C = D_801EABC4;
    demoSyncSet(1, (void *) &sp1C);
    return 0xD;
}



s32 demo20Cut0Task7Thread0Act13(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xD;
    }
    return 0xE;
}



s32 demo20Cut0Task7Thread0Act14Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E95F8);
    return 15;
}



s32 demo20Cut0Task7Thread0Act15Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x10;
    }
    return 0xF;
}


s32 demo20Cut0Task7Thread0Act16(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x11;
}


typedef struct demo20Cut0Task7Thread0Act17_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act17_Struct;

extern demo20Cut0Task7Thread0Act17_Struct D_801EABD0;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act17(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act17_Struct sp1C;

    sp1C = D_801EABD0;
    demoSyncSet(1, (void *) &sp1C);
    return 0x12;
}



s32 demo20Cut0Task7Thread0Act18(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}


s32 demo20Cut0Task7Thread0Act19(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x14;
}


s32 demo20Cut0Task7Thread0Act20Goto21(s32 arg0, s32 arg1) {
    return 21;
}


s32 demo20Cut0Task7Thread0Act21Goto22(s32 arg0, s32 arg1) {
    return 22;
}


s32 demo20Cut0Task7Thread0Act22Goto23(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo20Cut0Task7Thread0Act23Goto24(s32 arg0, s32 arg1) {
    return 24;
}



s32 demo20Cut0Task7Thread0Act24Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E96A0);
    return 25;
}



s32 demo20Cut0Task7Thread0Act25Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x1A;
    }
    return 0x19;
}


typedef struct demo20Cut0Task7Thread0Act26_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act26_Struct;

extern demo20Cut0Task7Thread0Act26_Struct D_801EABDC;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act26(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act26_Struct sp1C;

    sp1C = D_801EABDC;
    demoSyncSet(1, &sp1C);
    return 0x1B;
}



s32 demo20Cut0Task7Thread0Act27(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1B;
    }
    return 0x1C;
}


s32 demo20Cut0Task7Thread0Act28(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1D;
}


typedef struct demo20Cut0Task7Thread0Act29_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act29_Struct;

extern demo20Cut0Task7Thread0Act29_Struct D_801EABE8;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act29(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act29_Struct sp1C;

    sp1C = D_801EABE8;
    demoSyncSet(1, &sp1C);
    return 0x1E;
}



s32 demo20Cut0Task7Thread0Act30(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1E;
    }
    return 0x1F;
}


s32 demo20Cut0Task7Thread0Act31(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x20;
}


typedef struct demo20Cut0Task7Thread0Act32_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act32_Struct;

extern demo20Cut0Task7Thread0Act32_Struct D_801EABF4;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act32(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act32_Struct sp1C;

    sp1C = D_801EABF4;
    demoSyncSet(1, &sp1C);
    return 0x21;
}



s32 demo20Cut0Task7Thread0Act33(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x21;
    }
    return 0x22;
}


s32 demo20Cut0Task7Thread0Act34(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x23;
}


typedef struct demo20Cut0Task7Thread0Act35_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act35_Struct;

extern demo20Cut0Task7Thread0Act35_Struct D_801EAC00;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act35(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act35_Struct sp1C;

    sp1C = D_801EAC00;
    demoSyncSet(1, (void *) &sp1C);
    return 0x24;
}



s32 demo20Cut0Task7Thread0Act36(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x24;
    }
    return 0x25;
}



s32 demo20Cut0Task7Thread0Act37Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9748);
    return 38;
}



s32 demo20Cut0Task7Thread0Act38Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x27;
    }
    return 0x26;
}


s32 demo20Cut0Task7Thread0Act39(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x28;
}


typedef struct demo20Cut0Task7Thread0Act40_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act40_Struct;

extern demo20Cut0Task7Thread0Act40_Struct D_801EAC0C;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act40(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act40_Struct sp1C;

    sp1C = D_801EAC0C;
    demoSyncSet(1, (void *) &sp1C);
    return 0x29;
}



s32 demo20Cut0Task7Thread0Act41(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x29;
    }
    return 0x2A;
}


s32 demo20Cut0Task7Thread0Act42(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2B;
}


typedef struct demo20Cut0Task7Thread0Act43_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo20Cut0Task7Thread0Act43_Struct;

extern demo20Cut0Task7Thread0Act43_Struct D_801EAC18;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act43(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act43_Struct sp18;

    sp18 = D_801EAC18;
    demoSyncSet(2, &sp18);
    return 0x2C;
}



s32 demo20Cut0Task7Thread0Act44(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2C;
    }
    return 0x2D;
}



s32 demo20Cut0Task7Thread0Act45Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9A8C);
    return 46;
}



s32 demo20Cut0Task7Thread0Act46Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x2F;
    }
    return 0x2E;
}


s32 demo20Cut0Task7Thread0Act47(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x30;
}


typedef struct demo20Cut0Task7Thread0Act48_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo20Cut0Task7Thread0Act48_Struct;

extern demo20Cut0Task7Thread0Act48_Struct D_801EAC30;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act48(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act48_Struct sp18;

    sp18 = D_801EAC30;
    demoSyncSet(2, &sp18);
    return 0x31;
}



s32 demo20Cut0Task7Thread0Act49(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x31;
    }
    return 0x32;
}


s32 demo20Cut0Task7Thread0Act50(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x33;
}


typedef struct demo20Cut0Task7Thread0Act51_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act51_Struct;

extern demo20Cut0Task7Thread0Act51_Struct D_801EAC48;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act51(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act51_Struct sp1C;

    sp1C = D_801EAC48;
    demoSyncSet(1, (void *) &sp1C);
    return 0x34;
}



s32 demo20Cut0Task7Thread0Act52(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x34;
    }
    return 0x35;
}



s32 demo20Cut0Task7Thread0Act53Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9F6C);
    return 54;
}



s32 demo20Cut0Task7Thread0Act54Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x37;
    }
    return 0x36;
}


s32 demo20Cut0Task7Thread0Act55(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x38;
}


typedef struct demo20Cut0Task7Thread0Act56_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act56_Struct;

extern demo20Cut0Task7Thread0Act56_Struct D_801EAC54;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act56(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act56_Struct sp1C;

    sp1C = D_801EAC54;
    demoSyncSet(1, &sp1C);
    return 0x39;
}



s32 demo20Cut0Task7Thread0Act57(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x39;
    }
    return 0x3A;
}


s32 demo20Cut0Task7Thread0Act58(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3B;
}


typedef struct demo20Cut0Task7Thread0Act59_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act59_Struct;

extern demo20Cut0Task7Thread0Act59_Struct D_801EAC60;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act59(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act59_Struct sp1C;

    sp1C = D_801EAC60;
    demoSyncSet(1, (void *) &sp1C);
    return 0x3C;
}



s32 demo20Cut0Task7Thread0Act60(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3C;
    }
    return 0x3D;
}


s32 demo20Cut0Task7Thread0Act61(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3E;
}


typedef struct demo20Cut0Task7Thread0Act62_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act62_Struct;

extern demo20Cut0Task7Thread0Act62_Struct D_801EAC6C;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act62(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act62_Struct sp1C;

    sp1C = D_801EAC6C;
    demoSyncSet(1, (void *) &sp1C);
    return 0x3F;
}



s32 demo20Cut0Task7Thread0Act63(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3F;
    }
    return 0x40;
}


s32 demo20Cut0Task7Thread0Act64(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x41;
}


typedef struct demo20Cut0Task7Thread0Act65_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo20Cut0Task7Thread0Act65_Struct;

extern demo20Cut0Task7Thread0Act65_Struct D_801EAC78;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act65(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act65_Struct sp18;

    sp18 = D_801EAC78;
    demoSyncSet(2, (void *) &sp18);
    return 0x42;
}



s32 demo20Cut0Task7Thread0Act66(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x42;
    }
    return 0x43;
}


s32 demo20Cut0Task7Thread0Act67(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x44;
}


typedef struct demo20Cut0Task7Thread0Act68_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo20Cut0Task7Thread0Act68_Struct;

extern demo20Cut0Task7Thread0Act68_Struct D_801EAC90;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act68(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act68_Struct sp18;

    sp18 = D_801EAC90;
    demoSyncSet(2, &sp18);
    return 0x45;
}



s32 demo20Cut0Task7Thread0Act69(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x45;
    }
    return 0x46;
}


s32 demo20Cut0Task7Thread0Act70(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x47;
}


typedef struct demo20Cut0Task7Thread0Act71_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act71_Struct;

extern demo20Cut0Task7Thread0Act71_Struct D_801EACA8;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act71(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act71_Struct sp1C;

    sp1C = D_801EACA8;
    demoSyncSet(1, &sp1C);
    return 0x48;
}



s32 demo20Cut0Task7Thread0Act72(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x48;
    }
    return 0x49;
}



s32 demo20Cut0Task7Thread0Act73Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, gDemo20Cut0Task7Thread0Act73Text);
    return 74;
}



s32 demo20Cut0Task7Thread0Act74Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x4B;
    }
    return 0x4A;
}


s32 demo20Cut0Task7Thread0Act75(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x4C;
}


typedef struct demo20Cut0Task7Thread0Act76_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act76_Struct;

extern demo20Cut0Task7Thread0Act76_Struct D_801EACB4;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act76(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act76_Struct sp1C;

    sp1C = D_801EACB4;
    demoSyncSet(1, (void *) &sp1C);
    return 0x4D;
}



s32 demo20Cut0Task7Thread0Act77(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4D;
    }
    return 0x4E;
}


s32 demo20Cut0Task7Thread0Act78(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x4F;
}


typedef struct demo20Cut0Task7Thread0Act79_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act79_Struct;

extern demo20Cut0Task7Thread0Act79_Struct D_801EACC0;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act79(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act79_Struct sp1C;

    sp1C = D_801EACC0;
    demoSyncSet(1, (void *) &sp1C);
    return 0x50;
}



s32 demo20Cut0Task7Thread0Act80(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x50;
    }
    return 0x51;
}


s32 demo20Cut0Task7Thread0Act81(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x52;
}


typedef struct demo20Cut0Task7Thread0Act82_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act82_Struct;

extern demo20Cut0Task7Thread0Act82_Struct D_801EACCC;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act82(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act82_Struct sp1C;

    sp1C = D_801EACCC;
    demoSyncSet(1, (void *) &sp1C);
    return 0x53;
}



s32 demo20Cut0Task7Thread0Act83(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x53;
    }
    return 0x54;
}


s32 demo20Cut0Task7Thread0Act84(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x55;
}


typedef struct demo20Cut0Task7Thread0Act85_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act85_Struct;

extern demo20Cut0Task7Thread0Act85_Struct D_801EACD8;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act85(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act85_Struct sp1C;

    sp1C = D_801EACD8;
    demoSyncSet(1, &sp1C);
    return 0x56;
}



s32 demo20Cut0Task7Thread0Act86(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x56;
    }
    return 0x57;
}



s32 demo20Cut0Task7Thread0Act87Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801EA324);
    return 88;
}



s32 demo20Cut0Task7Thread0Act88Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x59;
    }
    return 0x58;
}


s32 demo20Cut0Task7Thread0Act89(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x5A;
}


typedef struct demo20Cut0Task7Thread0Act90_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act90_Struct;

extern demo20Cut0Task7Thread0Act90_Struct D_801EACE4;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act90(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act90_Struct sp1C;

    sp1C = D_801EACE4;
    demoSyncSet(1, (void *) &sp1C);
    return 0x5B;
}



s32 demo20Cut0Task7Thread0Act91(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x5B;
    }
    return 0x5C;
}


s32 demo20Cut0Task7Thread0Act92(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x5D;
}


typedef struct demo20Cut0Task7Thread0Act93_Struct {
    s32 w[9];
} demo20Cut0Task7Thread0Act93_Struct;

s32 demoSyncSet(s32 arg0, demo20Cut0Task7Thread0Act93_Struct *arg1);
extern demo20Cut0Task7Thread0Act93_Struct D_801EACF0;

s32 demo20Cut0Task7Thread0Act93(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act93_Struct sp1C;

    sp1C = D_801EACF0;
    demoSyncSet(3, &sp1C);
    return 94;
}



s32 demo20Cut0Task7Thread0Act94(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x5E;
    }
    return 0x5F;
}



s32 demo20Cut0Task7Thread0Act95Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801EA47C);
    return 96;
}



s32 demo20Cut0Task7Thread0Act96Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x61;
    }
    return 0x60;
}


s32 demo20Cut0Task7Thread0Act97(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x62;
}


typedef struct demo20Cut0Task7Thread0Act98_Struct {
    s32 w[9];
} demo20Cut0Task7Thread0Act98_Struct;

extern demo20Cut0Task7Thread0Act98_Struct D_801EAD14;

s32 demo20Cut0Task7Thread0Act98(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act98_Struct sp1C;

    sp1C = D_801EAD14;
    demoSyncSet(3, &sp1C);
    return 99;
}



s32 demo20Cut0Task7Thread0Act99(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x63;
    }
    return 0x64;
}


s32 demo20Cut0Task7Thread0Act100(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x65;
}


s32 demo20Cut0Task7Thread0Act101Goto102(s32 arg0, s32 arg1) {
    return 102;
}


s32 demo20Cut0Task7Thread0Act102Hold(s32 arg0, s32 arg1) {
    return 102;
}











/* Readonly constants retained after the last ASM donor became C. */

/* hh-owned-pool demo20Cut0Task0Thread0Act3Camera 801EB2D4 801EB2F8 */
/* hh-owned-pool demo20Cut0Task0Thread0Act5Camera 801EB2F8 801EB320 */
/* hh-owned-pool demo20Cut0Task0Thread0Act8Camera 801EB320 801EB330 */
/* hh-owned-pool demo20Cut0Task0Thread0Act11Camera 801EB330 801EB33C */
/* hh-owned-pool demo20Cut0Task0Thread0Act15CameraWait 801EB33C 801EB350 */
/* hh-owned-pool demo20Cut0Task0Thread0Act17Camera 801EB350 801EB368 */
/* hh-owned-pool demo20Cut0Task0Thread0Act21Camera 801EB368 801EB37C */
/* hh-owned-pool demo20Cut0Task0Thread0Act24Camera 801EB37C 801EB384 */
/* hh-owned-pool demo20Cut0Task0Thread0Act27Camera 801EB384 801EB398 */
/* hh-owned-pool demo20Cut0Task0Thread0Act30Camera 801EB398 801EB3A0 */
/* hh-owned-pool demo20Cut0Task3Thread4Act1 801EB3A0 801EB3A8 */
/* hh-owned-pool demo20Cut0Task3Thread5Act1 801EB3A8 801EB3B0 */
/* hh-owned-pool demo20Cut0Task3Thread6Act15 801EB3B0 801EB3B4 */
/* hh-owned-pool demo20Cut0Task4Thread2Act1 801EB3B4 801EB3B8 */
/* hh-owned-pool demo20Cut0Task4Thread2Act8 801EB3B8 801EB3C0 */
/* hh-owned-pool demo20Cut0Task4Thread4Act1 801EB3C0 801EB3C8 */
/* hh-owned-pool demo20Cut0Task4Thread5Act1 801EB3C8 801EB3D0 */

/* hh-layout-unit file046/801E1BE0 */
/* hh-placed-function demo20Cut0Task0Thread0Act0CameraWait */
