#include "common.h"

extern f32 D_801E7144;
extern f32 D_801E7148;
extern f32 gDemo25CamEyeYSwaySpeed;
extern f32 gDemo25CamEyeYSwayDecel;
extern f32 D_801E72F4;
extern f32 D_801E72F8;
extern f32 D_801E72FC;
extern const f32 D_801E77F0;
extern const f32 D_801E77F4;
extern const f32 D_801E77F8;
extern const f32 D_801E77FC;
extern const f32 D_801E7800;
extern const f32 D_801E7804;
extern const f32 D_801E7808;
extern const f32 D_801E780C;
extern f32 D_801E7828;
extern f32 D_801E782C;
extern f32 D_801E7830;
extern f32 D_801E7834;
extern f32 D_801E7838;
extern f32 D_801E783C;
extern f32 D_801E7840;
extern f32 D_801E7844;
extern f32 D_801E7848;
extern f32 D_801E784C;
extern f32 D_801E7850;
extern f32 D_801E7854;
extern f32 D_801E7858;
extern f32 D_801E785C;
extern f32 D_801E7860;
extern f32 D_801E7864;
extern f32 D_801E7868;
extern f32 D_801E786C;
extern f32 D_801E7870;
extern f32 D_801E7874;
extern f32 D_801E7878;
extern f32 D_801E787C;
extern f32 D_801E7880;
extern f32 D_801E7884;
extern f32 D_801E7888;
extern f32 D_801E788C;
extern f32 D_801E7890;
extern f32 D_801E7894;
extern f32 D_801E7898;
extern f32 D_801E789C;
extern f32 D_801E78A0;
extern f32 D_801E78A4;
extern f32 D_801E78A8;
extern f32 D_801E78EC;
extern f32 D_801E78F0;
extern f32 D_801E78F4;
extern f32 D_801E78F8;
extern f32 D_801E78FC;
extern f32 D_801E7900;
extern f32 D_801E7904;
extern f32 D_801E7908;
extern f32 D_801E790C;
extern f32 D_801E7910;
extern f32 D_801E7934;
extern f32 D_801E7938;
extern f32 D_801E7948;
extern f32 D_801E794C;
extern f32 D_801E7950[];
extern f32 D_801E7960[];
extern s16 D_80089354;
extern s32 gDemoObj;
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;
extern s32 gDemoActor2DDesc[];
extern s32 gDemo02Actor2F148Desc[];
extern s32 D_801DBAC0[];
extern s32 D_801E72AC;
extern s32 D_801E72DC;
extern s32 D_801E72E0;
extern s32 D_801E72E4;
extern s32 D_801E72E8;
extern s32 D_801E72EC;
extern s32 D_801E72F0;
extern s32 D_801E732C;
extern s32 D_801E73AC;
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern s32 gDemoMeshObj;
extern s32 demoTimeElapsed(u64);
extern void demoFrameTimerStart(s32, s32);
extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern s32 demoFrameTimerGet(s32, s32);
extern s32 demoSyncClear();
extern s32 demoSyncDone();
extern void demoRoomLightsClear(void);
extern s32 demoActor29IsBlending(void);
extern s32 demoActor29MotionDone();
extern s32 demoActor2DIsBlending();
extern s32 demoActor2DMotionDone();
extern s32 demo02Actor2F148IsBlending();
extern s32 demo02Actor2F148CollapseStep(void);
extern s32 demo25Actor11DIsBlending();
extern s32 demo25Actor11DIsAtMotionFrame(s32, s32);
extern void demo25Actor11DAssembleStart(f32, f32, f32);
extern s32 demo25Actor11DAssembleStep(void);
extern s32 func_801DAAF0[];
extern s32 func_801DAC30[];
extern u8 gDemoActor29MotionSetReq[];
extern u8 gDemoActor29MotionBlendReq[];
extern s32 demo25Dobj6AlphaPulse();
extern s32 demo25Dobj7AlphaPulse();
extern s32 demo25AmbientRedPulse();
extern s32 demoTalkUpdate(void);
extern s32 demoSoundPlay(s32 arg0);
extern u8 D_801BBD54;
extern u8 gDemoTexPrimAlphaXluDl[];
extern u8 gDemoTexCutoutDl[];
extern u8 gDemoTexDecalCutoutDl[];
extern u8 gDemoGlowDecalXluDl[];
extern u8 gDemoTask4Obj[];
extern u8 gDemoActor2DMotionSetReq[];
extern u8 gDemoActor2DMotionBlendReq[];
extern u8 gDemo02Actor2F148MotionSetReq[];
extern u8 gDemo02Actor2F148MotionBlendReq[];
extern u8 gDemo25Actor11DMotionSetReq[];
extern u8 gDemo25Actor11DMotionBlendReq[];
extern u8 gDemoTask4KindFiles[];
extern u8 D_801E6D70[];
extern u8 D_801E6DC8[];
extern u8 D_801E6E8C[];
extern u8 gDemoMeshObjSlots[];
extern void *gDemoMeshDobjs;
extern void *demoGetTask(s32 arg0);
extern s32 D_801CCF48(s32, void *);
extern void D_8038BA70(void);
extern void D_8038BD88(f32, f32, f32);
extern void D_8038C158();
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern s32 demoCopyTask(s32, void *);
extern void demoFrameTimerStop(s32, s32);
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern void demoActorsStart();
extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);
extern void demo02Actor2F148SetBob(s32);
extern void demo02Actor2F148CollapseStart(f32, f32, f32);
extern void demo25CamEyeYSwayStart();
extern void demo25CamEyeYSway();
extern void demo25Dobj6AlphaPulseReset();
extern void demo25Dobj7AlphaPulseReset();
extern void demo25AmbientRedPulseReset();
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
extern void demoCamSetNear(f32);
extern void demoTalkStart(f32 arg0, void *arg1);
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);


typedef struct demo25CamEyeYSwayStart_StructB {
    u8 pad0[0x34];
    f32 unk34;
} demo25CamEyeYSwayStart_StructB;
typedef struct demo25CamEyeYSwayStart_StructA {
    u8 pad0[0x2C];
    demo25CamEyeYSwayStart_StructB *unk2C;
} demo25CamEyeYSwayStart_StructA;

extern demo25CamEyeYSwayStart_StructA *D_801BBCD8;

extern const f32 D_801E77F0__load_demo25CamEyeYSwayStart;
extern const f32 D_801E77F4__load_demo25CamEyeYSwayStart;
void demo25CamEyeYSwayStart(void) {
    D_801E7144 = D_801BBCD8->unk2C->unk34;
    D_801E7148 = 0.0f;
    gDemo25CamEyeYSwaySpeed = D_801E77F0__load_demo25CamEyeYSwayStart;
    gDemo25CamEyeYSwayDecel = D_801E77F4__load_demo25CamEyeYSwayStart;
}


extern const f32 D_801E77F8__load_demo25CamEyeYSway;
extern const f32 D_801E77FC__load_demo25CamEyeYSway;
extern const f32 D_801E7800__load_demo25CamEyeYSway;
extern const f32 D_801E7804__load_demo25CamEyeYSway;
void demo25CamEyeYSway(void) {
    f32 temp_fv0;

    temp_fv0 = D_801E7148;
    D_801E7148 += gDemo25CamEyeYSwaySpeed;
    gDemo25CamEyeYSwaySpeed -= gDemo25CamEyeYSwayDecel;
    if ((temp_fv0 * D_801E7148) < 0.0f) {
        if (D_801E7148 < 0.0f) {
            gDemo25CamEyeYSwaySpeed = (D_801E77F8__load_demo25CamEyeYSway);
            gDemo25CamEyeYSwayDecel = (D_801E77FC__load_demo25CamEyeYSway);
        } else {
            gDemo25CamEyeYSwaySpeed = D_801E7800__load_demo25CamEyeYSway;
            gDemo25CamEyeYSwayDecel = D_801E7804__load_demo25CamEyeYSway;
        }
    }
    D_801BBCD8->unk2C->unk34 = D_801E7148 + D_801E7144;
}

#define demo25CamEyeYSwayStart demo25CamEyeYSwayStart__demo25Cut0Task0Thread0Act0CameraWait
#define demoSoundPlay demoSoundPlay__demo25Cut0Task0Thread0Act0CameraWait
extern s32 demoSoundPlay(s32);

extern void demo25CamEyeYSwayStart();

extern const f32 D_801E7808__load_demo25Cut0Task0Thread0Act0CameraWait;
extern const f32 D_801E780C__load_demo25Cut0Task0Thread0Act0CameraWait;
s32 demo25Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x8C);
        demoCamSetEye(-111.5f, D_801E7808__load_demo25Cut0Task0Thread0Act0CameraWait, 335.0f);
        D_8038BD88((D_801E780C__load_demo25Cut0Task0Thread0Act0CameraWait), 13.0f, 335.0f);
        demo25CamEyeYSwayStart();
        D_8038C158();
        return 1;
    }
    return 0;
}
#undef demo25CamEyeYSwayStart
#undef demoSoundPlay

#define D_801BBCD8 D_801BBCD8__demo25Cut0Task0Thread0Act1Camera
#define demo25CamEyeYSwayStart_StructA demo25CamEyeYSwayStart_StructA__demo25Cut0Task0Thread0Act1Camera
#define demo25CamEyeYSwayStart_StructB demo25CamEyeYSwayStart_StructB__demo25Cut0Task0Thread0Act1Camera
#define demo25CamEyeYSway demo25CamEyeYSway__demo25Cut0Task0Thread0Act1Camera
typedef struct demo25CamEyeYSwayStart_StructB {
    u8 pad0[0x34];
    f32 unk34;
} demo25CamEyeYSwayStart_StructB;
typedef struct demo25CamEyeYSwayStart_StructA {
    u8 pad0[0x2C];
    demo25CamEyeYSwayStart_StructB *unk2C;
} demo25CamEyeYSwayStart_StructA;
extern demo25CamEyeYSwayStart_StructA *D_801BBCD8;
void demo25CamEyeYSway(void);


typedef struct demo25Cut0Task0Thread0Act1Camera_StructB { u8 pad[0x30]; f32 f[6]; } demo25Cut0Task0Thread0Act1Camera_StructB;
typedef struct demo25Cut0Task0Thread0Act1Camera_StructA { u8 pad[0x2C]; demo25Cut0Task0Thread0Act1Camera_StructB *p; } demo25Cut0Task0Thread0Act1Camera_StructA;

s32 demo25Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 1.899999976158142f, -111.5f, 14.899999618530273f, 335.0f, -51.0f, 14.899999618530273f, 335.0f, -89.9000015258789f, 13.0f, 335.0f, -29.399999618530273f, 13.0f, 335.0f, 33.29999923706055f, 33.29999923706055f) != 0) {
        D_801E7950[0] = ((demo25Cut0Task0Thread0Act1Camera_StructA *)D_801BBCD8)->p->f[0];
        D_801E7950[1] = ((demo25Cut0Task0Thread0Act1Camera_StructA *)D_801BBCD8)->p->f[1];
        D_801E7950[2] = ((demo25Cut0Task0Thread0Act1Camera_StructA *)D_801BBCD8)->p->f[2];
        D_801E7960[0] = ((demo25Cut0Task0Thread0Act1Camera_StructA *)D_801BBCD8)->p->f[3];
        D_801E7960[1] = ((demo25Cut0Task0Thread0Act1Camera_StructA *)D_801BBCD8)->p->f[4];
        D_801E7960[2] = ((demo25Cut0Task0Thread0Act1Camera_StructA *)D_801BBCD8)->p->f[5];
        return 2;
    }
    demo25CamEyeYSway();
    return 1;
}
#undef D_801BBCD8
#undef demo25CamEyeYSwayStart_StructA
#undef demo25CamEyeYSwayStart_StructB
#undef demo25CamEyeYSway

#define demo25CamEyeYSway demo25CamEyeYSway__demo25Cut0Task0Thread0Act2CameraWait

extern void demo25CamEyeYSway();

s32 demo25Cut0Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    demo25CamEyeYSway();
    if (demoTimeElapsed(0x1CFDDF) != 0) {
        D_8038C158();
        return 3;
    }
    return 2;
}
#undef demo25CamEyeYSway



extern const f32 D_801E7828__load_demo25Cut0Task0Thread0Act3Camera;
extern const f32 D_801E782C__load_demo25Cut0Task0Thread0Act3Camera;
extern const f32 D_801E7830__load_demo25Cut0Task0Thread0Act3Camera;
extern const f32 D_801E7834__load_demo25Cut0Task0Thread0Act3Camera;
extern const f32 D_801E7838__load_demo25Cut0Task0Thread0Act3Camera;
s32 demo25Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    f32 k = (33.29999923706055f);
    if (D_8038C17C(0.0f, (1.5000001192092896f), D_801E7950[0], D_801E7950[1], D_801E7950[2], 0.0f, (14.899999618530273f), (318.8999938964844f), D_801E7960[0], D_801E7960[1], D_801E7960[2], 0.0f, 13.0f, (299.20001220703125f), k, k) != 0) {
        D_801E7950[0] = ((f32 *)D_801BBCD8->unk2C)[0xC];
        D_801E7950[1] = ((f32 *)D_801BBCD8->unk2C)[0xD];
        D_801E7950[2] = ((f32 *)D_801BBCD8->unk2C)[0xE];
        D_801E7960[0] = ((f32 *)D_801BBCD8->unk2C)[0xF];
        D_801E7960[1] = ((f32 *)D_801BBCD8->unk2C)[0x10];
        D_801E7960[2] = ((f32 *)D_801BBCD8->unk2C)[0x11];
        return 4;
    }
    demo25CamEyeYSway();
    return 3;
}

#define demo25CamEyeYSway demo25CamEyeYSway__demo25Cut0Task0Thread0Act4CameraWait

extern void demo25CamEyeYSway();

s32 demo25Cut0Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    demo25CamEyeYSway();
    if (demoTimeElapsed(0x33E140) != 0) {
        D_8038C158();
        return 5;
    }
    return 4;
}
#undef demo25CamEyeYSway



extern const f32 D_801E783C__load_demo25Cut0Task0Thread0Act5Camera;
extern const f32 D_801E7840__load_demo25Cut0Task0Thread0Act5Camera;
extern const f32 D_801E7844__load_demo25Cut0Task0Thread0Act5Camera;
s32 demo25Cut0Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    f32 k = (33.29999923706055f);
    if (D_8038C17C(0.0f, 2.0f, D_801E7950[0], D_801E7950[1], D_801E7950[2], 0.0f, (14.899999618530273f), (141.1999969482422f), D_801E7960[0], D_801E7960[1], D_801E7960[2], 0.0f, 13.0f, 121.5f, k, k) != 0) {
        return 6;
    }
    demo25CamEyeYSway();
    return 5;
}

#define demo25CamEyeYSway demo25CamEyeYSway__demo25Cut0Task0Thread0Act6CameraWait

extern void demo25CamEyeYSway();

extern const f32 D_801E7848__load_demo25Cut0Task0Thread0Act6CameraWait;
extern const f32 D_801E784C__load_demo25Cut0Task0Thread0Act6CameraWait;
extern const f32 D_801E7850__load_demo25Cut0Task0Thread0Act6CameraWait;
extern const f32 D_801E7854__load_demo25Cut0Task0Thread0Act6CameraWait;
extern const f32 D_801E7858__load_demo25Cut0Task0Thread0Act6CameraWait;
s32 demo25Cut0Task0Thread0Act6CameraWait(s32 arg0, s32 arg1) {
    demo25CamEyeYSway();
    if (demoTimeElapsed(0x70EA40) != 0) {
        demoCamSetFov((33.29999923706055f));
        demoCamSetEye(((-26.700000762939453f)), (11.600000381469727f), 14.4f);
        D_8038BD88(((-21.799999237060547f)), (15.100000381469727f), 2.0f);
        return 7;
    }
    return 6;
}
#undef demo25CamEyeYSway


extern const f32 D_801E785C__load_demo25Cut0Task0Thread0Act7CameraWait;
extern const f32 D_801E7860__load_demo25Cut0Task0Thread0Act7CameraWait;
s32 demo25Cut0Task0Thread0Act7CameraWait(s32 arg0, s32 arg1) {
    u8 **g;

    if (demoTimeElapsed(0x802C7F) != 0) {
        demoCamSetFov((33.29999923706055f));
        demoCamSetEye(0.0f, (10.199999809265137f), 60.3f);
        D_8038BD88(0.0f, 12.5f, 113.7f);
        g = (u8 **)gDemoTask4Obj;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*g + 8) + 8) + 8) + 0x24) + 0x2C) + 4) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*g + 8) + 8) + 8) + 0x24) + 0x2C) + 8) = 2.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*g + 8) + 8) + 8) + 0x24) + 0x2C) + 0xC) = 95.0f;
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*g + 8) + 8) + 8) + 0x24) + 0x2C) + 0x12) = 0x1000;
        return 8;
    }
    return 7;
}


s32 demo25Cut0Task0Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo25Cut0Task0Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


typedef struct demo25Cut0Task0Thread0Act10_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo25Cut0Task0Thread0Act10_Struct;

s32 demo25Cut0Task0Thread0Act10(s32 arg0, s32 arg1) {
    if ((((demo25Cut0Task0Thread0Act10_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}


extern const f32 D_801E7864__load_demo25Cut0Task0Thread0Act11Camera;
extern const f32 D_801E7868__load_demo25Cut0Task0Thread0Act11Camera;
extern const f32 D_801E786C__load_demo25Cut0Task0Thread0Act11Camera;
extern const f32 D_801E7870__load_demo25Cut0Task0Thread0Act11Camera;
s32 demo25Cut0Task0Thread0Act11Camera(s32 arg0, s32 arg1) {
    demoCamSetFov((42.099998474121094f));
    demoCamSetEye((30.399999618530273f), 7.5f, 118.1f);
    D_8038BD88(((-10.800000190734863f)), (10.100000381469727f), 58.3f);
    *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 8) + 0x24) + 0x2C) + 0x12) = 0;
    *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 8) + 8) + 0x24) + 0x2C) + 0x12) = 0;
    return 0xC;
}

#define demoSyncDone demoSyncDone__demo25Cut0Task0Thread0Act12

typedef struct demo25Cut0Task0Thread0Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo25Cut0Task0Thread0Act12_Struct;

s32 demoSyncDone(void);

s32 demo25Cut0Task0Thread0Act12(s32 arg0, s32 arg1) {
    demo25Cut0Task0Thread0Act12_Struct *temp;

    temp = demoGetTask(7);
    if (temp->unkC < 9 || demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}
#undef demoSyncDone

#define demoSyncDone demoSyncDone__demo25Cut0Task0Thread0Act13
s32 demoSyncDone(void);


s32 demo25Cut0Task0Thread0Act13(s32 arg0, s32 arg1) {
    if (((s32)*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0xC) || (demoSyncDone() == 0)) {
        return 13;
    }
    return 0xE;
}
#undef demoSyncDone


extern const f32 D_801E7874__load_demo25Cut0Task0Thread0Act14Camera;
extern const f32 D_801E7878__load_demo25Cut0Task0Thread0Act14Camera;
s32 demo25Cut0Task0Thread0Act14Camera(s32 arg0, s32 arg1) {
    demoCamSetFov((33.29999923706055f));
    demoCamSetEye(0.0f, 11.0f, 72.8f);
    D_8038BD88(0.0f, (18.100000381469727f), 113.7f);
    return 0xF;
}


s32 demo25Cut0Task0Thread0Act15(s32 arg0, s32 arg1) {
    if ((((demo25Cut0Task0Thread0Act12_Struct *)demoGetTask(7))->unkC < 0x11) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}


s32 demo25Cut0Task0Thread0Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo25Cut0Task0Thread0Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo25Cut0Task0Thread0Act18CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF4240) != 0) {
        D_8038C158();
        return 0x13;
    }
    return 0x12;
}



extern const f32 D_801E787C__load_demo25Cut0Task0Thread0Act19Camera;
extern const f32 D_801E7880__load_demo25Cut0Task0Thread0Act19Camera;
extern const f32 D_801E7884__load_demo25Cut0Task0Thread0Act19Camera;
extern const f32 D_801E7888__load_demo25Cut0Task0Thread0Act19Camera;
extern const f32 D_801E788C__load_demo25Cut0Task0Thread0Act19Camera;
extern const f32 D_801E7890__load_demo25Cut0Task0Thread0Act19Camera;
extern const f32 D_801E7894__load_demo25Cut0Task0Thread0Act19Camera;
s32 demo25Cut0Task0Thread0Act19Camera(s32 arg0, s32 arg1) {
    f32 fv0;
    f32 fv1;

    fv0 = (113.69999694824219f);
    fv1 = (33.29999923706055f);
    if (D_8038C17C(0.0f, 28.5f, 0.0f, 11.0f, (72.80000305175781f), 0.0f, (6.599999904632568f), (20.399999618530273f), 0.0f, (18.100000381469727f), fv0, 0.0f, (9.899999618530273f), fv0, fv1, fv1) != 0) {
        return 0x14;
    }
    return 0x13;
}


extern const f32 D_801E7898__load_demo25Cut0Task0Thread0Act20CameraWait;
extern const f32 D_801E789C__load_demo25Cut0Task0Thread0Act20CameraWait;
extern const f32 D_801E78A0__load_demo25Cut0Task0Thread0Act20CameraWait;
extern const f32 D_801E78A4__load_demo25Cut0Task0Thread0Act20CameraWait;
extern const f32 D_801E78A8__load_demo25Cut0Task0Thread0Act20CameraWait;
s32 demo25Cut0Task0Thread0Act20CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01C22260) != 0) {
        demoCamSetFov((33.29999923706055f));
        demoCamSetEye(((-27.799999237060547f)), (0.8999999761581421f), 66.4f);
        D_8038BD88((0.8999999761581421f), (13.300000190734863f), 86.6f);
        return 0x15;
    }
    return 0x14;
}



#define gDemoTask4Obj gDemoTask4Obj__demo25Cut0Task0Thread0Act21CameraWait
#define D_801E78AC D_801E78AC__demo25Cut0Task0Thread0Act21CameraWait
#define D_801E78B0 D_801E78B0__demo25Cut0Task0Thread0Act21CameraWait
#define D_801E78B4 D_801E78B4__demo25Cut0Task0Thread0Act21CameraWait
#define D_801E78B8 D_801E78B8__demo25Cut0Task0Thread0Act21CameraWait
#define D_801E78BC D_801E78BC__demo25Cut0Task0Thread0Act21CameraWait
#define D_801E78C0 D_801E78C0__demo25Cut0Task0Thread0Act21CameraWait
#define D_801E78C4 D_801E78C4__demo25Cut0Task0Thread0Act21CameraWait
extern u8 *gDemoTask4Obj;


extern f32 D_801E78AC;
extern f32 D_801E78B0;
extern f32 D_801E78B4;
extern f32 D_801E78B8;
extern f32 D_801E78BC;
extern f32 D_801E78C0;
extern f32 D_801E78C4;

#define A(p) ((u8 *)(p))
#define L(p, o) (*(u8 **)(A(p) + (o)))
#define C1 L(L(L(gDemoTask4Obj, 8), 0x24), 0x2C)
#define C2 L(L(L(L(gDemoTask4Obj, 8), 8), 0x24), 0x2C)

s32 demo25Cut0Task0Thread0Act21CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x020E6DA0) != 0) {
        demoCamSetFov((33.29999923706055f));
        demoCamSetEye((-12.600000381469727f), 17.0f, 10.9f);
        D_8038BD88((-10.800000190734863f), 15.0f, -10.2f);
        *(f32 *)(C1 + 4) = (-13.800000190734863f);
        *(f32 *)(C1 + 8) = 0.0f;
        *(f32 *)(C1 + 0xC) = (-9.100000381469727f);
        *(s16 *)(C1 + 0x12) = 0;
        *(f32 *)(C2 + 4) = (-6.199999809265137f);
        *(f32 *)(C2 + 8) = 0.0f;
        *(f32 *)(C2 + 0xC) = (-16.899999618530273f);
        *(s16 *)(C2 + 0x12) = 0;
        return 0x16;
    }
    return 0x15;
}
#undef A
#undef L
#undef C1
#undef C2
#undef gDemoTask4Obj
#undef D_801E78AC
#undef D_801E78B0
#undef D_801E78B4
#undef D_801E78B8
#undef D_801E78BC
#undef D_801E78C0
#undef D_801E78C4





#define gDemoTask4Obj gDemoTask4Obj__demo25Cut0Task0Thread0Act22CameraWait
#define A(p) ((u8 *)(p))
#define P(b, o) (*(u8 **)((b) + (o)))
extern u8 *gDemoTask4Obj;

extern f32 D_801E78C8__load_demo25Cut0Task0Thread0Act22CameraWait;
extern f32 D_801E78CC__load_demo25Cut0Task0Thread0Act22CameraWait;
extern f32 D_801E78D0__load_demo25Cut0Task0Thread0Act22CameraWait;
extern f32 D_801E78D4__load_demo25Cut0Task0Thread0Act22CameraWait;
extern f32 D_801E78D8__load_demo25Cut0Task0Thread0Act22CameraWait;
extern f32 D_801E78DC__load_demo25Cut0Task0Thread0Act22CameraWait;
extern f32 D_801E78E0__load_demo25Cut0Task0Thread0Act22CameraWait;
extern f32 D_801E78E4__load_demo25Cut0Task0Thread0Act22CameraWait;
extern f32 D_801E78E8__load_demo25Cut0Task0Thread0Act22CameraWait;

#define P(p, o) (*(u8 **)((p) + (o)))
#define A (P(P(P(gDemoTask4Obj, 8), 8), 0x24))
#define B (P(P(P(P(P(gDemoTask4Obj, 8), 8), 8), 8), 0x24))

s32 demo25Cut0Task0Thread0Act22CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x029F6300) != 0) {
        demoCamSetFov((33.29999923706055f));
        demoCamSetEye((14.600000381469727f), (0.6000000238418579f), 68.2f);
        D_8038BD88((5.599999904632568f), (6.099999904632568f), 44.8f);
        *(f32 *)(P(A, 0x2C) + 4) = (-6.199999809265137f);
        *(f32 *)(P(A, 0x2C) + 8) = 0.0f;
        *(f32 *)(P(A, 0x2C) + 0xC) = (-16.899999618530273f);
        *(s16 *)(P(A, 0x2C) + 0x12) = 0x1000;
        *(f32 *)(P(B, 0x2C) + 4) = (-4.699999809265137f);
        *(f32 *)(P(B, 0x2C) + 8) = 0.0f;
        *(f32 *)(P(B, 0x2C) + 0xC) = (72.4000015258789f);
        *(s16 *)(P(B, 0x2C) + 0x12) = 0x1000;
        return 0x17;
    }
    return 0x16;
}
#undef A
#undef P
#undef B
#undef gDemoTask4Obj


typedef struct demo25Cut0Task0Thread0Act23CameraWait_Vals {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo25Cut0Task0Thread0Act23CameraWait_Vals;

typedef struct demo25Cut0Task0Thread0Act23CameraWait_Node {
    u8 pad0[8];
    struct demo25Cut0Task0Thread0Act23CameraWait_Node *unk8;
    u8 pad1[0x18];
    struct demo25Cut0Task0Thread0Act23CameraWait_Node *unk24;
    u8 pad2[4];
    demo25Cut0Task0Thread0Act23CameraWait_Vals *unk2C;
} demo25Cut0Task0Thread0Act23CameraWait_Node;

#define FUNC_801E29B0_VALS ((*(demo25Cut0Task0Thread0Act23CameraWait_Node **)((u8 *)func_801DAAF0 + 0x24))->unk8->unk8->unk8->unk8->unk24->unk2C)

s32 demo25Cut0Task0Thread0Act23CameraWait(s32 arg0, s32 arg1)
{
  demo25Cut0Task0Thread0Act23CameraWait_Node **new_var2;
  if (demoTimeElapsed(0x2E0FFDF) != 0)
  {
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-3.9000001f), (-3.20000005f), 3.9f);
    D_8038BD88((-4.0999999f), 15.3999996f, 45.7f);
    new_var2 = (demo25Cut0Task0Thread0Act23CameraWait_Node **)&gDemoTask4Obj;
    (*new_var2)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-4.69999981f);
    (*new_var2)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*new_var2)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 69.0f;
    (*new_var2)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
    return 0x18;
  }
  return 0x17;
}


s32 demo25Cut0Task0Thread0Act24Hold(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo25Cut0Task0Thread0Act25Hold(s32 arg0, s32 arg1) {
    return 25;
}


s32 demo25Cut0Task0Thread0Act26Hold(s32 arg0, s32 arg1) {
    return 26;
}


s32 demo25Cut0Task0Thread0Act27Hold(s32 arg0, s32 arg1) {
    return 27;
}


s32 demo25Cut0Task0Thread0Act28Hold(s32 arg0, s32 arg1) {
    return 28;
}


s32 demo25Cut0Task0Thread0Act29Hold(s32 arg0, s32 arg1) {
    return 29;
}


s32 demo25Cut0Task0Thread0Act30Hold(s32 arg0, s32 arg1) {
    return 30;
}



s32 demo25Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}



s32 demo25Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0xB3, 0xB3, 0xB3);
    demoLightSetDir(0, -0x40, -0x40, 0x1A);
    demoLightSetColor(1, 0xB3, 0xB3, 0xB3);
    demoLightSetDir(1, 0x40, 0x40, -0x1A);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    return 2;
}


s32 demo25Cut0Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo25Cut0Task1Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo25Cut0Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo25Cut0Task1Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo25Cut0Task1Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo25Cut0Task1Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}



s32 demo25Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x470, gDemoMeshObjSlots);
    D_8038BA70();
    return 1;
}


typedef struct demo25Cut0Task3Thread0Act1_Struct2 {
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
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo25Cut0Task3Thread0Act1_Struct2;

typedef struct demo25Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo25Cut0Task3Thread0Act1_Struct2 *unk30;
} demo25Cut0Task3Thread0Act1_Struct1;

typedef struct demo25Cut0Task3Thread0Act1_Vec {
    s32 v[4];
} demo25Cut0Task3Thread0Act1_Vec;

extern demo25Cut0Task3Thread0Act1_Vec D_801E7200;
extern demo25Cut0Task3Thread0Act1_Vec D_801E7210;
extern demo25Cut0Task3Thread0Act1_Vec D_801E7220;
extern demo25Cut0Task3Thread0Act1_Vec D_801E7230;
extern demo25Cut0Task3Thread0Act1_Vec D_801E7240;
extern demo25Cut0Task3Thread0Act1_Vec D_801E7250;
extern demo25Cut0Task3Thread0Act1_Vec D_801E7260;
extern demo25Cut0Task3Thread0Act1_Vec D_801E7270;

#define O(i) (((demo25Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)

#undef O
#define D_801E7200 D_801E7200__demo25Cut0Task3Thread0Act1
#define D_801E7210 D_801E7210__demo25Cut0Task3Thread0Act1
#define D_801E7220 D_801E7220__demo25Cut0Task3Thread0Act1
#define D_801E7230 D_801E7230__demo25Cut0Task3Thread0Act1
#define D_801E7240 D_801E7240__demo25Cut0Task3Thread0Act1
#define D_801E7250 D_801E7250__demo25Cut0Task3Thread0Act1
#define D_801E7260 D_801E7260__demo25Cut0Task3Thread0Act1
#define D_801E7270 D_801E7270__demo25Cut0Task3Thread0Act1
#define demo25Cut0Task3Thread0Act1_Struct1 demo25Cut0Task3Thread0Act1_Struct1__demo25Cut0Task3Thread0Act1
#define demo25Cut0Task3Thread0Act1_Struct2 demo25Cut0Task3Thread0Act1_Struct2__demo25Cut0Task3Thread0Act1
#define demo25Cut0Task3Thread0Act1_Vec demo25Cut0Task3Thread0Act1_Vec__demo25Cut0Task3Thread0Act1
#define O(i) (((demo25Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)
typedef struct demo25Cut0Task3Thread0Act1_Struct2 {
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
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo25Cut0Task3Thread0Act1_Struct2;
typedef struct demo25Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo25Cut0Task3Thread0Act1_Struct2 *unk30;
} demo25Cut0Task3Thread0Act1_Struct1;
#define O(i) (((demo25Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)


typedef struct demo25Cut0Task3Thread0Act1_Vec {
    u64 v[2];
} demo25Cut0Task3Thread0Act1_Vec;
extern demo25Cut0Task3Thread0Act1_Vec D_801E7200;
extern demo25Cut0Task3Thread0Act1_Vec D_801E7210;
extern demo25Cut0Task3Thread0Act1_Vec D_801E7220;
extern demo25Cut0Task3Thread0Act1_Vec D_801E7230;
extern demo25Cut0Task3Thread0Act1_Vec D_801E7240;
extern demo25Cut0Task3Thread0Act1_Vec D_801E7250;
extern demo25Cut0Task3Thread0Act1_Vec D_801E7260;
extern demo25Cut0Task3Thread0Act1_Vec D_801E7270;

s32 demo25Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    demo25Cut0Task3Thread0Act1_Vec sp98;
    demo25Cut0Task3Thread0Act1_Vec sp88;
    demo25Cut0Task3Thread0Act1_Vec sp78;
    demo25Cut0Task3Thread0Act1_Vec sp68;
    demo25Cut0Task3Thread0Act1_Vec sp58;
    demo25Cut0Task3Thread0Act1_Vec sp48;
    demo25Cut0Task3Thread0Act1_Vec sp38;
    demo25Cut0Task3Thread0Act1_Vec sp28;
    s32 flags;

    sp98 = D_801E7200;
    sp88 = D_801E7210;
    sp78 = D_801E7220;
    sp68 = D_801E7230;
    sp58 = D_801E7240;
    sp48 = D_801E7250;
    sp38 = D_801E7260;
    sp28 = D_801E7270;
    dobjCreate(gDemoMeshObj, &sp88);
    goto l1;
l1:
    dobjCreate(gDemoMeshObj, &sp88);
    goto l2;
l2:
    dobjCreate(gDemoMeshObj, &sp88);
    goto l3;
l3:
    dobjCreate(gDemoMeshObj, &sp88);
    goto l4;
l4:
    dobjCreate(gDemoMeshObj, &sp88);
    goto l5;
l5:
    dobjCreate(gDemoMeshObj, &sp88);
    dobjCreate(gDemoMeshObj, &sp58);
    dobjCreate(gDemoMeshObj, &sp48);
    dobjCreate(gDemoMeshObj, &sp48);
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x470, 6);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x470, 7);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x470, 6);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x470, 7);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x470, 0);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x470, 2);
    objSetDobjKindModel(gDemoMeshObj, 6, 0x470, 3);
    objSetDobjKindModel(gDemoMeshObj, 7, 0x470, 4);
    objSetDobjKindModel(gDemoMeshObj, 8, 0x470, 8);
    flags = 0x100;
    O(0)->unk4 = 0.0f;
    O(0)->unk8 = 0.0f;
    O(0)->unkC = 125.0f;
    O(0)->unk12 = 0;
    O(0)->unk18 = 1.0f;
    O(0)->unk1C = 1.0f;
    O(0)->unk20 = 1.0f;
    O(1)->unk4 = 0.0f;
    O(1)->unk8 = 0.0f;
    O(1)->unkC = 125.0f;
    O(1)->unk12 = 0;
    O(1)->unk18 = 1.0f;
    O(1)->unk1C = 1.0f;
    O(1)->unk20 = 1.0f;
    O(2)->unk4 = 0.0f;
    O(2)->unk8 = 0.0f;
    O(2)->unkC = -125.0f;
    O(2)->unk12 = 0;
    O(2)->unk18 = 1.0f;
    O(2)->unk1C = 1.0f;
    O(2)->unk20 = 1.0f;
    O(3)->unk4 = 0.0f;
    O(3)->unk8 = 0.0f;
    O(3)->unkC = -125.0f;
    O(3)->unk12 = 0;
    O(3)->unk18 = 1.0f;
    O(3)->unk1C = 1.0f;
    O(3)->unk20 = 1.0f;
    O(4)->unk4 = 0.0f;
    O(4)->unk8 = 0.0f;
    O(4)->unkC = 0.0f;
    O(4)->unk12 = 0;
    O(4)->unk18 = 1.0f;
    O(4)->unk1C = 1.0f;
    O(4)->unk20 = 1.0f;
    O(5)->unk4 = 0.0f;
    O(5)->unk8 = 0.0f;
    O(5)->unkC = 0.0f;
    O(5)->unk12 = 0;
    O(5)->unk30 = (s32)gDemoTexCutoutDl | 0x40000000;
    O(5)->unk24 = flags;
    O(5)->unk48 = 0xFF;
    O(5)->unk49 = 0xFF;
    O(5)->unk4A = 0xFF;
    O(5)->unk4B = 0xFF;
    O(5)->unk18 = 1.0f;
    O(5)->unk1C = 1.0f;
    O(5)->unk20 = 1.0f;
    O(6)->unk4 = 0.0f;
    O(6)->unk8 = 0.0f;
    O(6)->unkC = 0.0f;
    O(6)->unk12 = 0;
    O(6)->unk30 = (s32)gDemoTexPrimAlphaXluDl | 0x40000000;
    O(6)->unk24 = flags;
    O(6)->unk48 = 0xFF;
    O(6)->unk49 = 0xFF;
    O(6)->unk4A = 0xFF;
    O(6)->unk4B = 0xFF;
    O(7)->unk4 = 0.0f;
    O(7)->unk8 = 0.0f;
    O(7)->unkC = 0.0f;
    O(7)->unk12 = 0;
    O(7)->unk30 = (s32)gDemoTexDecalCutoutDl | 0x40000000;
    O(7)->unk24 = flags;
    O(7)->unk48 = 0xFF;
    O(7)->unk49 = 0xFF;
    O(7)->unk4A = 0xFF;
    O(7)->unk4B = 0xFF;
    O(8)->unk4 = 0.0f;
    O(8)->unk8 = 0.0f;
    O(8)->unkC = 0.0f;
    O(8)->unk12 = 0;
    O(8)->unk30 = (s32)gDemoGlowDecalXluDl | 0x40000000;
    O(8)->unk24 = 0x300;
    O(8)->unk48 = 0;
    O(8)->unk49 = 0;
    O(8)->unk4A = 0;
    O(8)->unk4B = 0x7F;
    O(8)->unk4C = 0x3F;
    O(8)->unk4D = 0x5D;
    O(8)->unk4E = 0x29;
    O(8)->unk4F = 0x7F;
    return 2;
}
#undef O
#undef D_801E7200
#undef D_801E7210
#undef D_801E7220
#undef D_801E7230
#undef D_801E7240
#undef D_801E7250
#undef D_801E7260
#undef D_801E7270
#undef demo25Cut0Task3Thread0Act1_Struct1
#undef demo25Cut0Task3Thread0Act1_Struct2
#undef demo25Cut0Task3Thread0Act1_Vec
#define O(i) (((demo25Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)

#define demoSoundPlay demoSoundPlay__demo25Cut0Task3Thread0Act2Wait

extern s32 demoSoundPlay(s32);

s32 demo25Cut0Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x61A800) != 0) {
        demoSoundPlay(0x200);
        demoFrameTimerStart(3, 0);
        return 3;
    }
    return 2;
}
#undef demoSoundPlay

#undef O
#define demoFrameTimerGet demoFrameTimerGet__demo25Cut0Task3Thread0Act3
#define demo25Cut0Task3Thread0Act1_Struct1 demo25Cut0Task3Thread0Act1_Struct1__demo25Cut0Task3Thread0Act3
#define demo25Cut0Task3Thread0Act1_Struct2 demo25Cut0Task3Thread0Act1_Struct2__demo25Cut0Task3Thread0Act3
#define O(i) (((demo25Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)
typedef struct demo25Cut0Task3Thread0Act1_Struct2 {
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
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo25Cut0Task3Thread0Act1_Struct2;
typedef struct demo25Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo25Cut0Task3Thread0Act1_Struct2 *unk30;
} demo25Cut0Task3Thread0Act1_Struct1;
#define O(i) (((demo25Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)
extern u32 demoFrameTimerGet(s32, s32);

s32 demo25Cut0Task3Thread0Act3(s32 arg0, s32 arg1) {
    f32 t;

    t = (f32)demoFrameTimerGet(3, 0) / 10.0f;
    O(0)->unk4 = 15.0f * t;
    goto l1;
l1:
    O(1)->unk4 = -15.0f * t;
    if (demoFrameTimerElapsed(3, 0, 10) != 0) {
        demoFrameTimerStop(3, 0);
        return 4;
    }
    return 3;
}
#undef O
#undef demoFrameTimerGet
#undef demo25Cut0Task3Thread0Act1_Struct1
#undef demo25Cut0Task3Thread0Act1_Struct2
#define O(i) (((demo25Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)


s32 demo25Cut0Task3Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8A58AA) != 0) {
        demoFrameTimerStart(3, 0);
        demoSoundPlay(0x201);
        return 5;
    }
    return 4;
}

#undef O
#define demo25Cut0Task3Thread0Act1_Struct1 demo25Cut0Task3Thread0Act1_Struct1__demo25Cut0Task3Thread0Act5
#define demo25Cut0Task3Thread0Act1_Struct2 demo25Cut0Task3Thread0Act1_Struct2__demo25Cut0Task3Thread0Act5
#define O(i) (((demo25Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)
typedef struct demo25Cut0Task3Thread0Act1_Struct2 {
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
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo25Cut0Task3Thread0Act1_Struct2;
typedef struct demo25Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo25Cut0Task3Thread0Act1_Struct2 *unk30;
} demo25Cut0Task3Thread0Act1_Struct1;
#define O(i) (((demo25Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)


s32 demo25Cut0Task3Thread0Act5(s32 arg0, s32 arg1) {
    f32 t;
    f32 a;

    t = (f32)(u32)demoFrameTimerGet(3, 0) / 10.0f;
    a = -15.0f;
    O(0)->unk4 = a * t + -a;
    O(1)->unk4 = 15.0f * t + a;
    if (demoFrameTimerElapsed(3, 0, 10) != 0) {
        demoFrameTimerStop(3, 0);
        return 6;
    }
    return 5;
}
#undef O
#undef demo25Cut0Task3Thread0Act1_Struct1
#undef demo25Cut0Task3Thread0Act1_Struct2
#define O(i) (((demo25Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)


s32 demo25Cut0Task3Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo25Cut0Task3Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo25Cut0Task3Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo25Cut0Task3Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo25Cut0Task3Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo25Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo25Cut0Task3Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo25Cut0Task3Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo25Cut0Task3Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo25Cut0Task3Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


typedef struct demo25Cut0Task3Thread1Act5_Struct {
    u8 pad[0x24];
    s32 unk24;
} demo25Cut0Task3Thread1Act5_Struct;

s32 demo25Cut0Task3Thread1Act5(s32 arg0, s32 arg1) {
    if (((demo25Cut0Task3Thread1Act5_Struct *)demoGetTask(4))->unk24 >= 0x21) {
        demoSoundPlay(0x202);
        demoFrameTimerStart(3, 1);
        return 6;
    }
    return 5;
}

#undef O
#define demoFrameTimerGet demoFrameTimerGet__demo25Cut0Task3Thread1Act6
#define demo25Cut0Task3Thread0Act1_Struct1 demo25Cut0Task3Thread0Act1_Struct1__demo25Cut0Task3Thread1Act6
#define demo25Cut0Task3Thread0Act1_Struct2 demo25Cut0Task3Thread0Act1_Struct2__demo25Cut0Task3Thread1Act6
#define O(i) (((demo25Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)
typedef struct demo25Cut0Task3Thread0Act1_Struct2 {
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
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo25Cut0Task3Thread0Act1_Struct2;
typedef struct demo25Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo25Cut0Task3Thread0Act1_Struct2 *unk30;
} demo25Cut0Task3Thread0Act1_Struct1;
#define O(i) (((demo25Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)
extern u32 demoFrameTimerGet(s32, s32);

s32 demo25Cut0Task3Thread1Act6(s32 arg0, s32 arg1) {
    f32 t;
    f32 a;
    f32 b;

    t = (f32)demoFrameTimerGet(3, 1) / 10.0f;
    a = 15.0f * t;
    b = -15.0f * t;
    O(2)->unk4 = a;
    O(3)->unk4 = b;
    if (demoFrameTimerElapsed(3, 1, 10) != 0) {
        demoFrameTimerStop(3, 1);
        D_801E72AC = 0;
        return 7;
    }
    return 6;
}
#undef O
#undef demoFrameTimerGet
#undef demo25Cut0Task3Thread0Act1_Struct1
#undef demo25Cut0Task3Thread0Act1_Struct2
#define O(i) (((demo25Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)



s32 demo25Cut0Task3Thread1Act7(s32 arg0, s32 arg1) {
    if (D_801E72AC >= 0x1F) {
        demoSoundPlay(0x203);
        demoFrameTimerStart(3, 1);
        return 8;
    }
    D_801E72AC += 1;
    return 7;
}

#undef O
#define demoFrameTimerGet demoFrameTimerGet__demo25Cut0Task3Thread1Act8
#define demo25Cut0Task3Thread0Act1_Struct1 demo25Cut0Task3Thread0Act1_Struct1__demo25Cut0Task3Thread1Act8
#define demo25Cut0Task3Thread0Act1_Struct2 demo25Cut0Task3Thread0Act1_Struct2__demo25Cut0Task3Thread1Act8
#define O(i) (((demo25Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)
typedef struct demo25Cut0Task3Thread0Act1_Struct2 {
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
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo25Cut0Task3Thread0Act1_Struct2;
typedef struct demo25Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo25Cut0Task3Thread0Act1_Struct2 *unk30;
} demo25Cut0Task3Thread0Act1_Struct1;
#define O(i) (((demo25Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)
extern u32 demoFrameTimerGet(s32, s32);

s32 demo25Cut0Task3Thread1Act8(s32 arg0, s32 arg1) {
    f32 temp_fv0;

    temp_fv0 = (f32) demoFrameTimerGet(3, 1) / 10.0f;
    O(2)->unk4 = (-15.0f * temp_fv0) + 15.0f, O(3)->unk4 = ((0.0f - -15.0f) * temp_fv0) + -15.0f;
    if (demoFrameTimerElapsed(3, 1, 10) != 0) {
        demoFrameTimerStop(3, 1);
        return 9;
    }
    return 8;
}
#undef O
#undef demoFrameTimerGet
#undef demo25Cut0Task3Thread0Act1_Struct1
#undef demo25Cut0Task3Thread0Act1_Struct2
#define O(i) (((demo25Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)


s32 demo25Cut0Task3Thread1Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo25Cut0Task3Thread1Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo25Cut0Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



void demo25Dobj6AlphaPulseReset(void) {
    D_801E72DC = 0;
    D_801E72E0 = 1;
}



struct demo25Dobj6AlphaPulse_Struct1 {
    u8 pad0[0x4B];
    u8 unk4B;
};
struct demo25Dobj6AlphaPulse_Struct2 {
    u8 pad0[0x30];
    struct demo25Dobj6AlphaPulse_Struct1 *unk30;
};
struct demo25Dobj6AlphaPulse_Struct3 {
    u8 pad0[0x18];
    struct demo25Dobj6AlphaPulse_Struct2 *unk18;
};

s32 demo25Dobj6AlphaPulse() {
    f32 t;
    u8 v;
    t = (f32) D_801E72DC / 30.0f;
    if (D_801E72E0 != 0) {
        v = (u8)(255.0f * t);
    } else {
        v = (u8)(-255.0f * t + 255.0f);
    }
    ((struct demo25Dobj6AlphaPulse_Struct3 *)gDemoMeshDobjs)->unk18->unk30->unk4B = v;
    D_801E72DC += 1;
    if (D_801E72DC >= 31) {
        if (D_801E72E0 != 0) {
            D_801E72E0 = 0;
        } else {
            D_801E72E0 = 1;
        }
        D_801E72DC = 0;
    }
}



void demo25Dobj7AlphaPulseReset(void) {
    D_801E72E4 = 0;
    D_801E72E8 = 1;
}



struct demo25Dobj7AlphaPulse_Struct1 {
    u8 pad0[0x4B];
    u8 unk4B;
};
struct demo25Dobj7AlphaPulse_Struct2 {
    u8 pad0[0x30];
    struct demo25Dobj7AlphaPulse_Struct1 *unk30;
};
struct demo25Dobj7AlphaPulse_Struct3 {
    u8 pad0[0x1C];
    struct demo25Dobj7AlphaPulse_Struct2 *unk18;
};

s32 demo25Dobj7AlphaPulse() {
    f32 t;
    u8 v;
    t = (f32) D_801E72E4 / 30.0f;
    if (D_801E72E8 != 0) {
        v = (u8)(255.0f * t);
    } else {
        v = (u8)(-255.0f * t + 255.0f);
    }
    ((struct demo25Dobj7AlphaPulse_Struct3 *)gDemoMeshDobjs)->unk18->unk30->unk4B = v;
    D_801E72E4 += 1;
    if (D_801E72E4 >= 31) {
        if (D_801E72E8 != 0) {
            D_801E72E8 = 0;
        } else {
            D_801E72E8 = 1;
        }
        D_801E72E4 = 0;
    }
}



void demo25AmbientRedPulseReset(void) {
    D_801E72EC = 0;
    D_801E72F0 = 1;
}





#define DPRINT(args) ((void)(args))
#define SET_FADE_COLOUR(r, g, b, ir, ig, ib) \
  do { ib = (u8) (b); if (ib) { DPRINT((ib)); } D_801E72F4 = (r); D_801E72F8 = (g); D_801E72FC = (b); demoLightSetAmbient((ir), (ig), (ib)); } while (0)


s32 demo25AmbientRedPulse(void)
{
  f32 t;
  f32 r;
  f32 g;
  f32 b;
  s32 ir;
  s32 ig;
  u32 ib;
  t = ((f32) D_801E72EC) / 30.0f;
  if (D_801E72F0 != 0)
  {
    r = (u8) ((215.0f * t) + 40.0f);
    g = (u8) (((-40.0f) * t) + 40.0f);
    b = g;
  }
  else
  {
    r = (u8) (((-215.0f) * t) + 255.0f);
    g = (u8) (40 * t);
    b = g;
  }
  ir = (u8) r;
  if (ir)
  {
    DPRINT((ir));
  }
  ig = (u8) g;
  if (ig)
  {
    DPRINT((ig));
  }
  SET_FADE_COLOUR(r, g, b, ir, ig, ib);
  if ((++D_801E72EC) >= 31)
  {
    if (D_801E72F0 != 0)
    {
      D_801E72F0 = 0;
    }
    else
    {
      D_801E72F0 = 1;
    }
    D_801E72EC = 0;
  }
}
#undef DPRINT
#undef SET_FADE_COLOUR

#define demo25Dobj6AlphaPulseReset demo25Dobj6AlphaPulseReset__demo25Cut0Task3Thread2Act1
#define demo25Dobj7AlphaPulseReset demo25Dobj7AlphaPulseReset__demo25Cut0Task3Thread2Act1
#define demo25AmbientRedPulseReset demo25AmbientRedPulseReset__demo25Cut0Task3Thread2Act1

extern void demo25Dobj6AlphaPulseReset();
extern void demo25Dobj7AlphaPulseReset();
extern void demo25AmbientRedPulseReset();

s32 demo25Cut0Task3Thread2Act1(s32 arg0, s32 arg1) {
    if (((demo25Cut0Task0Thread0Act12_Struct *)demoGetTask(1))->unkC < 2) {
        return 1;
    }
    demo25Dobj6AlphaPulseReset();
    demo25Dobj7AlphaPulseReset();
    demo25AmbientRedPulseReset();
    return 2;
}
#undef demo25Dobj6AlphaPulseReset
#undef demo25Dobj7AlphaPulseReset
#undef demo25AmbientRedPulseReset

#define demo25Dobj6AlphaPulse demo25Dobj6AlphaPulse__demo25Cut0Task3Thread2Act2
#define demo25Dobj7AlphaPulse demo25Dobj7AlphaPulse__demo25Cut0Task3Thread2Act2
#define demo25AmbientRedPulse demo25AmbientRedPulse__demo25Cut0Task3Thread2Act2

extern s32 demo25Dobj6AlphaPulse();
extern s32 demo25Dobj7AlphaPulse();
extern s32 demo25AmbientRedPulse();

s32 demo25Cut0Task3Thread2Act2(s32 arg0, s32 arg1) {
    demo25Dobj6AlphaPulse();
    demo25Dobj7AlphaPulse();
    demo25AmbientRedPulse();
    return 3;
}
#undef demo25Dobj6AlphaPulse
#undef demo25Dobj7AlphaPulse
#undef demo25AmbientRedPulse

#define demo25Dobj6AlphaPulse demo25Dobj6AlphaPulse__demo25Cut0Task3Thread2Act3
#define demo25Dobj7AlphaPulse demo25Dobj7AlphaPulse__demo25Cut0Task3Thread2Act3
#define demo25AmbientRedPulse demo25AmbientRedPulse__demo25Cut0Task3Thread2Act3

extern s32 demo25Dobj6AlphaPulse();
extern s32 demo25Dobj7AlphaPulse();
extern s32 demo25AmbientRedPulse();

s32 demo25Cut0Task3Thread2Act3(s32 arg0, s32 arg1) {
    demo25Dobj6AlphaPulse();
    demo25Dobj7AlphaPulse();
    demo25AmbientRedPulse();
    return 4;
}
#undef demo25Dobj6AlphaPulse
#undef demo25Dobj7AlphaPulse
#undef demo25AmbientRedPulse

#define demo25Dobj6AlphaPulse demo25Dobj6AlphaPulse__demo25Cut0Task3Thread2Act4
#define demo25Dobj7AlphaPulse demo25Dobj7AlphaPulse__demo25Cut0Task3Thread2Act4
#define demo25AmbientRedPulse demo25AmbientRedPulse__demo25Cut0Task3Thread2Act4

extern s32 demo25Dobj6AlphaPulse();
extern s32 demo25Dobj7AlphaPulse();
extern s32 demo25AmbientRedPulse();

s32 demo25Cut0Task3Thread2Act4(s32 arg0, s32 arg1) {
    demo25Dobj6AlphaPulse();
    demo25Dobj7AlphaPulse();
    demo25AmbientRedPulse();
    return 5;
}
#undef demo25Dobj6AlphaPulse
#undef demo25Dobj7AlphaPulse
#undef demo25AmbientRedPulse

#define demo25Dobj6AlphaPulse demo25Dobj6AlphaPulse__demo25Cut0Task3Thread2Act5
#define demo25Dobj7AlphaPulse demo25Dobj7AlphaPulse__demo25Cut0Task3Thread2Act5
#define demo25AmbientRedPulse demo25AmbientRedPulse__demo25Cut0Task3Thread2Act5

extern s32 demo25Dobj6AlphaPulse();
extern s32 demo25Dobj7AlphaPulse();
extern s32 demo25AmbientRedPulse();

s32 demo25Cut0Task3Thread2Act5(s32 arg0, s32 arg1) {
    demo25Dobj6AlphaPulse();
    demo25Dobj7AlphaPulse();
    demo25AmbientRedPulse();
    return 5;
}
#undef demo25Dobj6AlphaPulse
#undef demo25Dobj7AlphaPulse
#undef demo25AmbientRedPulse



s32 demo25Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, gDemoActor29MotionSetReq);
    demoMotionBindBlend(0, gDemoActor29MotionBlendReq);
    demoLoadKindFiles(0x2D, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemoActor2DMotionSetReq);
    demoMotionBindBlend(1, gDemoActor2DMotionBlendReq);
    demoLoadKindFiles(0x148, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, gDemo02Actor2F148MotionSetReq);
    demoMotionBindBlend(2, gDemo02Actor2F148MotionBlendReq);
    demoLoadKindFiles(0x11D, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, gDemo25Actor11DMotionSetReq);
    demoMotionBindBlend(3, gDemo25Actor11DMotionBlendReq);
    return 1;
}


extern void *gobjCreateChild(void *, s32 *);
extern void demoActor2DSetChild(s32 a0);
extern void demoActor2DSetChildVisible(s32 a0);
extern void demo02Actor2F148SetUseKind2F(s32 a0);

typedef struct demo25Cut0Task4Thread0Act1_Func_801DAC30 {
    u8 pad0[0x2C];
    s32 unk2C;
} demo25Cut0Task4Thread0Act1_Func_801DAC30;
s32 demo25Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild((void *)func_801DAAF0[9], &((demo25Cut0Task4Thread0Act1_Func_801DAC30 *)func_801DAC30)->unk2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild((void *)((s32 *)func_801DAAF0[9])[2], gDemoActor2DDesc);
    demo02Actor2F148SetUseKind2F(0);
    gobjCreateChild((void *)((s32 *)((s32 *)func_801DAAF0[9])[2])[2], gDemo02Actor2F148Desc);
    gobjCreateChild((void *)((s32 *)((s32 *)((s32 *)func_801DAAF0[9])[2])[2])[2], D_801DBAC0);
    demoActorsStart();
    return 2;
}

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

#define FUNC_801E46A4_BASE (*(u8 **)gDemoTask4Obj)
#define FUNC_801E46A4_OBJ (*(u8 **)(FUNC_801E46A4_BASE + 8))
#define FUNC_801E46A4_SUB (*(u8 **)(*(u8 **)(FUNC_801E46A4_OBJ + 0x24) + 0x2C))

s32 demo25Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = *(u8 **)(FUNC_801E46A4_OBJ + 0x24);
    if (temp_v0 != NULL) {
        *(f32 *)(*(u8 **)(temp_v0 + 0x2C) + 4) = (-23.3999996f);
        *(f32 *)(FUNC_801E46A4_SUB + 8) = 0.0f;
        *(f32 *)(FUNC_801E46A4_SUB + 0xC) = 0.200000003f;
        *(s16 *)(FUNC_801E46A4_SUB + 0x12) = 0x400;
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 3;
    }
    return 2;
}


s32 demo25Cut0Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}

#define demoMotionBlend demoMotionBlend__demo25Cut0Task4Thread0Act4Wait
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo25Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x70EA40) != 0) {
        demoMotionBlend(0, 0x0348005F, 0, 0, 5.0f);
        return 5;
    }
    return 4;
}
#undef demoMotionBlend



s32 demo25Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348005F, 0, 0, 3.0f);
        D_801E732C = 0;
        return 6;
    }
    return 5;
}


s32 demo25Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    D_801E732C += 1;
    return 7;
}



s32 demo25Cut0Task4Thread0Act7(s32 arg0, s32 arg1) {
    if (D_801E732C == 0x12) {
        demoSoundPlay(0x677);
    }
    D_801E732C = D_801E732C + 1;
    return 8;
}



s32 demo25Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    if (D_801E732C == 0x12) {
        demoSoundPlay(0x677);
    }
    D_801E732C = D_801E732C + 1;
    return 9;
}


s32 demo25Cut0Task4Thread0Act9(s32 arg0, s32 arg1) {
    s32 temp_v1;

    if ((((demo25Cut0Task0Thread0Act12_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 9;
    }
    if (D_801E732C == 0x12) {
        demoSoundPlay(0x677);
    }
    temp_v1 = D_801E732C;
    D_801E732C = temp_v1 + 1;
    return 0xA;
}


s32 demo25Cut0Task4Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo25Cut0Task4Thread0Act11(s32 arg0, s32 arg1) {
    demoMotionSet(0, 0x04100026, 0, 0x100, 3.0f);
    return 0xC;
}


s32 demo25Cut0Task4Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo25Cut0Task4Thread0Act13(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 9) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}


s32 demo25Cut0Task4Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo25Cut0Task4Thread0Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo25Cut0Task4Thread0Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}

#define demoMotionBlend demoMotionBlend__demo25Cut0Task4Thread0Act17
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo25Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    if (((demo25Cut0Task0Thread0Act12_Struct *)demoGetTask(0))->unkC >= 0x16) {
        demoMotionBlend(0, 0x01B80026, 0, 0, 5.0f);
        return 0x12;
    }
    return 0x11;
}
#undef demoMotionBlend


s32 demo25Cut0Task4Thread0Act18(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B80026, 0, 0x100, 3.0f);
        return 0x13;
    }
    return 0x12;
}


s32 demo25Cut0Task4Thread0Act19Goto20(s32 arg0, s32 arg1) {
    return 20;
}

#define demoMotionBlend demoMotionBlend__demo25Cut0Task4Thread0Act20Wait

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo25Cut0Task4Thread0Act20Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x022CF220) != 0) {
        demoMotionBlend(0, 0x01B80028, 0, 0, 5.0f);
        return 0x15;
    }
    return 0x14;
}
#undef demoMotionBlend


s32 demo25Cut0Task4Thread0Act21(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B80028, 0, 0, 3.0f);
        return 0x16;
    }
    return 0x15;
}



s32 demo25Cut0Task4Thread0Act22(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x01B80029, 0, 0, 20.0f);
        return 0x17;
    }
    return 0x16;
}


s32 demo25Cut0Task4Thread0Act23(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B80029, 0, 0x100, 10.0f);
        return 0x18;
    }
    return 0x17;
}

#define demoMotionBlend demoMotionBlend__demo25Cut0Task4Thread0Act24Wait

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo25Cut0Task4Thread0Act24Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02625A00) != 0) {
        demoMotionBlend(0, 0x01B8002A, 0, 0, 5.0f);
        return 0x19;
    }
    return 0x18;
}
#undef demoMotionBlend


s32 demo25Cut0Task4Thread0Act25(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B8002A, 0, 0, 3.0f);
        return 0x1A;
    }
    return 0x19;
}


s32 demo25Cut0Task4Thread0Act26(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x01B8002B, 0, 0, 5.0f);
        return 0x1B;
    }
    return 0x1A;
}


s32 demo25Cut0Task4Thread0Act27(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B8002B, 0, 0x100, 10.0f);
        return 0x1C;
    }
    return 0x1B;
}


s32 demo25Cut0Task4Thread0Act28Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x029F6300) != 0) {
        demoMotionBlend(0, 0x01B80026, 0, 0, 5.0f);
        return 0x1D;
    }
    return 0x1C;
}


s32 demo25Cut0Task4Thread0Act29(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B80026, 0, 0, 3.0f);
        return 0x1E;
    }
    return 0x1D;
}


s32 demo25Cut0Task4Thread0Act30Hold(s32 arg0, s32 arg1) {
    return 30;
}



s32 demo25Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo25Cut0Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo25Cut0Task4Thread1Act1_StructE;

typedef struct demo25Cut0Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo25Cut0Task4Thread1Act1_StructE *unk2C;
} demo25Cut0Task4Thread1Act1_StructD;

typedef struct demo25Cut0Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo25Cut0Task4Thread1Act1_StructD *unk24;
} demo25Cut0Task4Thread1Act1_StructC;

typedef struct demo25Cut0Task4Thread1Act1_StructB {
    u8 pad0[0x8];
    demo25Cut0Task4Thread1Act1_StructC *unk8;
} demo25Cut0Task4Thread1Act1_StructB;

typedef struct demo25Cut0Task4Thread1Act1_StructA {
    u8 pad0[0x8];
    demo25Cut0Task4Thread1Act1_StructB *unk8;
} demo25Cut0Task4Thread1Act1_StructA;

s32 demo25Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo25Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = (*(demo25Cut0Task4Thread1Act1_StructA **) gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-6.19999981f);
        (*(demo25Cut0Task4Thread1Act1_StructA **) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(demo25Cut0Task4Thread1Act1_StructA **) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-16.8999996f);
        (*(demo25Cut0Task4Thread1Act1_StructA **) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(1, 0x02A80046, 0, 0x100, 3.0f);
        return 2;
    }
    return 1;
}


s32 demo25Cut0Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo25Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x70EA40) != 0) {
        D_801E73AC = 0;
        return 4;
    }
    return 3;
}



s32 demo25Cut0Task4Thread1Act4(s32 arg0, s32 arg1) {
    s32 temp;

    temp = D_801E73AC;
    if (temp >= 6) {
        demoMotionBlend(1, 0x04100034, 0, 0, 5.0f);
        return 5;
    }
    D_801E73AC = temp + 1;
    return 4;
}


s32 demo25Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x04100034, 0, 0, 3.0f);
        return 6;
    }
    return 5;
}


s32 demo25Cut0Task4Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo25Cut0Task4Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo25Cut0Task4Thread1Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


typedef struct demo25Cut0Task4Thread1Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo25Cut0Task4Thread1Act9_Struct;

s32 demo25Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    if ((((demo25Cut0Task4Thread1Act9_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}


s32 demo25Cut0Task4Thread1Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo25Cut0Task4Thread1Act11(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x03480028, 0, 0x100, 10.0f);
    return 0xC;
}


s32 demo25Cut0Task4Thread1Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo25Cut0Task4Thread1Act13(s32 arg0, s32 arg1) {
    if (((s32)*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 9) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}


s32 demo25Cut0Task4Thread1Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo25Cut0Task4Thread1Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo25Cut0Task4Thread1Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo25Cut0Task4Thread1Act17(s32 arg0, s32 arg1) {
    if (((demo25Cut0Task0Thread0Act12_Struct *)demoGetTask(0))->unkC >= 0x16) {
        demoMotionBlend(1, 0x01B80027, 0, 0, 5.0f);
        return 0x12;
    }
    return 0x11;
}


s32 demo25Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x01B80027, 0, 0x100, 10.0f);
        return 0x13;
    }
    return 0x12;
}


s32 demo25Cut0Task4Thread1Act19Goto20(s32 arg0, s32 arg1) {
    return 20;
}


s32 demo25Cut0Task4Thread1Act20Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0243D580) != 0) {
        demoMotionBlend(1, 0x01B8002C, 0, 0, 10.0f);
        return 0x15;
    }
    return 0x14;
}



s32 demo25Cut0Task4Thread1Act21(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x01B8002C, 0, 0, 5.0f);
        return 0x16;
    }
    return 0x15;
}

#define demoMotionBlend demoMotionBlend__demo25Cut0Task4Thread1Act22

extern s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 demo25Cut0Task4Thread1Act22(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x01B8002D, 0, 0, 5.0f);
        return 0x17;
    }
    return 0x16;
}
#undef demoMotionBlend


s32 demo25Cut0Task4Thread1Act23(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x01B8002D, 0, 0x100, 9.0f);
        return 0x18;
    }
    return 0x17;
}


s32 demo25Cut0Task4Thread1Act24Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0280DE80) != 0) {
        demoMotionBlend(1, 0x01B8002E, 0, 0, 5.0f);
        return 0x19;
    }
    return 0x18;
}


s32 demo25Cut0Task4Thread1Act25(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x01B8002E, 0, 0, 5.0f);
        return 0x1A;
    }
    return 0x19;
}


s32 demo25Cut0Task4Thread1Act26Goto27(s32 arg0, s32 arg1) {
    return 27;
}


s32 demo25Cut0Task4Thread1Act27(s32 arg0, s32 arg1) {
    if (((demo25Cut0Task0Thread0Act12_Struct *)demoGetTask(0))->unkC >= 0x17) {
        demoMotionBlend(1, 0x04100000, 0, 0, 5.0f);
        return 0x1C;
    }
    return 0x1B;
}


s32 demo25Cut0Task4Thread1Act28(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x04100000, 0, 0x100, 1.0f);
        demoFrameTimerStart(4, 1);
        return 0x1D;
    }
    return 0x1C;
}



#define gDemoTask4Obj gDemoTask4Obj__demo25Cut0Task4Thread1Act29
#define demoFrameTimerGet demoFrameTimerGet__demo25Cut0Task4Thread1Act29
#define demoActor2DIsMotion demoActor2DIsMotion__demo25Cut0Task4Thread1Act29
extern u8 *gDemoTask4Obj;


typedef struct demo25Cut0Task4Thread1Act29_S3 { u8 pad[0x4]; f32 f4; f32 unk8; f32 fC; } demo25Cut0Task4Thread1Act29_S3;
typedef struct demo25Cut0Task4Thread1Act29_S2 { u8 pad[0x2C]; demo25Cut0Task4Thread1Act29_S3 *p2C; } demo25Cut0Task4Thread1Act29_S2;
typedef struct demo25Cut0Task4Thread1Act29_S1 { u8 pad[0x24]; demo25Cut0Task4Thread1Act29_S2 *p24; } demo25Cut0Task4Thread1Act29_S1;
typedef struct demo25Cut0Task4Thread1Act29_S0 { u8 pad[8]; struct demo25Cut0Task4Thread1Act29_S0b *p8; } demo25Cut0Task4Thread1Act29_S0;
typedef struct demo25Cut0Task4Thread1Act29_S0b { u8 pad[8]; demo25Cut0Task4Thread1Act29_S1 *p8; } demo25Cut0Task4Thread1Act29_S0b;
extern u32 demoFrameTimerGet(s32, s32);
extern s32 demoActor2DIsMotion(s32, s32);

#define ROOT ((demo25Cut0Task4Thread1Act29_S0 *)gDemoTask4Obj)

s32 demo25Cut0Task4Thread1Act29(s32 arg0, s32 arg1) {
    f32 t;
    demo25Cut0Task4Thread1Act29_S3 *q;

    t = (f32)demoFrameTimerGet(4, 1) / 55.0f;
    ROOT->p8->p8->p24->p2C->f4 = 6.39999962f * t + (-6.19999981f);
    ROOT->p8->p8->p24->p2C->fC = -97.0f * t + (-16.8999996f);
    if (demoFrameTimerElapsed(4, 1, 0x37) != 0) {
        demoFrameTimerStop(4, 1);
        return 0x1E;
    }
    if (demoActor2DIsMotion(0x4100000, 9) != 0 || demoActor2DIsMotion(0x4100000, 0x12) != 0) {
        q = ROOT->p8->p8->p24->p2C;
        demoSoundPlayAt(q->f4, q->unk8, *(s32 *)&q->fC, 0x677, 1.20000005f, 1.0f);
    }
    return 0x1D;
}
#undef ROOT
#undef gDemoTask4Obj
#undef demoFrameTimerGet
#undef demoActor2DIsMotion


s32 demo25Cut0Task4Thread1Act30(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A80045, 0, 0, 5.0f);
    return 0x1F;
}


s32 demo25Cut0Task4Thread1Act31(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80045, 0, 0x100, 10.0f);
        return 0x20;
    }
    return 31;
}


s32 demo25Cut0Task4Thread1Act32Goto33(s32 arg0, s32 arg1) {
    return 33;
}


s32 demo25Cut0Task4Thread1Act33(s32 arg0, s32 arg1) {
    if (((demo25Cut0Task3Thread1Act5_Struct *)demoGetTask(3))->unk24 >= 7) {
        demoMotionBlend(1, 0x04100000, 0, 0, 5.0f);
        return 0x22;
    }
    return 0x21;
}


s32 demo25Cut0Task4Thread1Act34(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x04100000, 0, 0x100, 1.0f);
        demoFrameTimerStart(4, 1);
        return 0x23;
    }
    return 0x22;
}



#define gDemoTask4Obj gDemoTask4Obj__demo25Cut0Task4Thread1Act35
#define D_801E7924 D_801E7924__demo25Cut0Task4Thread1Act35
#define D_801E7928 D_801E7928__demo25Cut0Task4Thread1Act35
#define D_801E792C D_801E792C__demo25Cut0Task4Thread1Act35
#define demoFrameTimerElapsed demoFrameTimerElapsed__demo25Cut0Task4Thread1Act35
#define demoFrameTimerStop demoFrameTimerStop__demo25Cut0Task4Thread1Act35
#define demoFrameTimerGet demoFrameTimerGet__demo25Cut0Task4Thread1Act35
#define demoActor2DIsMotion demoActor2DIsMotion__demo25Cut0Task4Thread1Act35
extern u8 *gDemoTask4Obj;
extern s32 demoFrameTimerGet();
extern s32 demoFrameTimerElapsed();
extern void demoFrameTimerStop();
extern s32 demoActor2DIsMotion();
extern f32 D_801E7924;
extern f32 D_801E7928;
extern f32 D_801E792C;

s32 demo25Cut0Task4Thread1Act35(s32 arg0, s32 arg1) {
    u32 t;
    f32 q;
    t = demoFrameTimerGet(4, 1);
    q = (f32)t / 45.0f;
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 8) + 0x24) + 0x2C) + 0xC) = (-163.20001220703125f) * q + (-113.9000015258789f);
    if (demoFrameTimerElapsed(4, 1, 0x2D)) {
        demoFrameTimerStop(4, 1);
        return 0x24;
    }
    if (demoActor2DIsMotion(0x4100000, 9) || demoActor2DIsMotion(0x4100000, 0x12)) {
        u8 *p = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 8) + 0x24) + 0x2C);
        demoSoundPlayAt(*(f32 *)(p + 4), *(f32 *)(p + 8), *(s32 *)(p + 0xC), 0x67B, (1.2000000476837158f), 1.0f);
    }
    return 0x23;
}
#undef gDemoTask4Obj
#undef D_801E7924
#undef D_801E7928
#undef D_801E792C
#undef demoFrameTimerElapsed
#undef demoFrameTimerStop
#undef demoFrameTimerGet
#undef demoActor2DIsMotion


s32 demo25Cut0Task4Thread1Act36Hold(s32 arg0, s32 arg1) {
    return 36;
}


s32 demo25Cut0Task4Thread1Act37Hold(s32 arg0, s32 arg1) {
    return 37;
}


s32 demo25Cut0Task4Thread1Act38Hold(s32 arg0, s32 arg1) {
    return 38;
}


s32 demo25Cut0Task4Thread1Act39Hold(s32 arg0, s32 arg1) {
    return 39;
}


s32 demo25Cut0Task4Thread1Act40Hold(s32 arg0, s32 arg1) {
    return 40;
}



s32 demo25Cut0Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo25Cut0Task4Thread2Act1_Vals {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
} demo25Cut0Task4Thread2Act1_Vals;

typedef struct demo25Cut0Task4Thread2Act1_Node {
    u8 pad0[8];
    struct demo25Cut0Task4Thread2Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo25Cut0Task4Thread2Act1_Node *unk24;
    u8 pad2[4];
    demo25Cut0Task4Thread2Act1_Vals *unk2C;
} demo25Cut0Task4Thread2Act1_Node;

s32 demo25Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    demo25Cut0Task4Thread2Act1_Node *temp_v0;

    temp_v0 = (*(demo25Cut0Task4Thread2Act1_Node **)gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        (*(demo25Cut0Task4Thread2Act1_Node **)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 4.0f;
        (*(demo25Cut0Task4Thread2Act1_Node **)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = 95.0f;
        (*(demo25Cut0Task4Thread2Act1_Node **)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(2, 0x0320005B, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo25Cut0Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}

#define demo02Actor2F148SetBob demo02Actor2F148SetBob__demo25Cut0Task4Thread2Act3

extern void demo02Actor2F148SetBob(s32 a0);

s32 demo25Cut0Task4Thread2Act3(s32 arg0, s32 arg1) {
    if (((demo25Cut0Task0Thread0Act12_Struct *)demoGetTask(0))->unkC >= 8) {
        demo02Actor2F148SetBob(1);
        return 4;
    }
    return 3;
}
#undef demo02Actor2F148SetBob


s32 demo25Cut0Task4Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo25Cut0Task4Thread2Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo25Cut0Task4Thread2Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo25Cut0Task4Thread2Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo25Cut0Task4Thread2Act8(s32 arg0, s32 arg1) {
    demoSoundPlay(0x20E);
    return 9;
}


s32 demo25Cut0Task4Thread2Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        return 10;
    }
    return 9;
}



s32 demo25Cut0Task4Thread2Act10(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x0320005C, 0, 0, 4.0f);
        return 0xB;
    }
    return 0xA;
}


s32 demo25Cut0Task4Thread2Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo25Cut0Task4Thread2Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF4240) != 0) {
        demo02Actor2F148SetBob(0);
        demo02Actor2F148CollapseStart(0.0f, 0.0f, 95.0f);
        return 0xD;
    }
    return 0xC;
}



s32 demo25Cut0Task4Thread2Act13(s32 arg0, s32 arg1) {
    if (demo02Actor2F148CollapseStep() != 0) {
        return 0xE;
    }
    return 0xD;
}


s32 demo25Cut0Task4Thread2Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo25Cut0Task4Thread2Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo25Cut0Task4Thread2Act16Hold(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo25Cut0Task4Thread2Act17Hold(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo25Cut0Task4Thread2Act18Hold(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo25Cut0Task4Thread2Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo25Cut0Task4Thread2Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}



s32 demo25Cut0Task4Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

#define demoMotionSet demoMotionSet__demo25Cut0Task4Thread3Act1

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

#define FUNC_801E5E40_BASE (*(u8 **)gDemoTask4Obj)
#define FUNC_801E5E40_OBJ (*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(FUNC_801E5E40_BASE + 8) + 8) + 8) + 8))
#define FUNC_801E5E40_SUB (*(u8 **)(*(u8 **)(FUNC_801E5E40_OBJ + 0x24) + 0x2C))

s32 demo25Cut0Task4Thread3Act1(s32 arg0, s32 arg1) {
    u8 *v0;

    v0 = *(u8 **)(FUNC_801E5E40_OBJ + 0x24);
    if (v0 != NULL) {
        *(f32 *)(*(u8 **)(v0 + 0x2C) + 4) = 5120.0f;
        *(f32 *)(FUNC_801E5E40_SUB + 8) = 0.0f;
        *(f32 *)(FUNC_801E5E40_SUB + 0xC) = 95.0f;
        *(s16 *)(FUNC_801E5E40_SUB + 0x12) = 0x1000;
        demoMotionSet(3, 0x0191009E, 0, 0x100, 4.0f);
        return 2;
    }
    return 1;
}
#undef demoMotionSet


s32 demo25Cut0Task4Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo25Cut0Task4Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo25Cut0Task4Thread3Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo25Cut0Task4Thread3Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


typedef struct demo25Cut0Task4Thread3Act6_Struct {
    u8 pad[0x3C];
    s32 unk3C;
} demo25Cut0Task4Thread3Act6_Struct;


s32 demo25Cut0Task4Thread3Act6(s32 arg0, s32 arg1) {
    if (((demo25Cut0Task4Thread3Act6_Struct *)demoGetTask(4))->unk3C >= 0xE) {
        demoSoundPlay(0x20F);
        demo25Actor11DAssembleStart(0.0f, 0.0f, 95.0f);
        return 7;
    }
    return 6;
}



s32 demo25Cut0Task4Thread3Act7(s32 arg0, s32 arg1) {
    if (demo25Actor11DAssembleStep() != 0) {
        return 0x8;
    }
    return 0x7;
}


s32 demo25Cut0Task4Thread3Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo25Cut0Task4Thread3Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo25Cut0Task4Thread3Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}



s32 demo25Cut0Task4Thread3Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1C22260) != 0) {
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 8) + 8) + 8) + 8) + 0x24) + 0x2C) + 4) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 8) + 8) + 8) + 8) + 0x24) + 0x2C) + 8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 8) + 8) + 8) + 8) + 0x24) + 0x2C) + 0xC) = 95.0f;
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 8) + 8) + 8) + 8) + 0x24) + 0x2C) + 0x12) = 0x1000;
        return 0xC;
    }
    return 0xB;
}


s32 demo25Cut0Task4Thread3Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo25Cut0Task4Thread3Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01EFE920) != 0) {
        demoMotionBlend(3, 0x01B80047, 0, 0, 30.0f);
        return 0xE;
    }
    return 0xD;
}



s32 demo25Cut0Task4Thread3Act14(s32 arg0, s32 arg1) {
    if (demo25Actor11DIsBlending() == 0) {
        demoMotionSet(3, 0x01B80047, 0, 0x1100, 6.0f);
        demoFrameTimerStart(4, 3);
        return 0xF;
    }
    return 0xE;
}






#define gDemoTask4Obj gDemoTask4Obj__demo25Cut0Task4Thread3Act15
#define D_801E7930 D_801E7930__demo25Cut0Task4Thread3Act15
extern u8 *gDemoTask4Obj;

extern f32 D_801E7930;
typedef struct demo25Cut0Task4Thread3Act15_T { u8 pad[4]; f32 a; f32 b; f32 c; } demo25Cut0Task4Thread3Act15_T;
typedef struct demo25Cut0Task4Thread3Act15_R { u8 pad[0x2C]; demo25Cut0Task4Thread3Act15_T *t; } demo25Cut0Task4Thread3Act15_R;
typedef struct demo25Cut0Task4Thread3Act15_S { u8 pad[8]; struct demo25Cut0Task4Thread3Act15_S *n; u8 pad2[0x18]; demo25Cut0Task4Thread3Act15_R *m; } demo25Cut0Task4Thread3Act15_S;
#define CH ((demo25Cut0Task4Thread3Act15_S *)gDemoTask4Obj)->n->n->n->n->m->t
s32 demo25Cut0Task4Thread3Act15(s32 arg0, s32 arg1) {
    u32 v = demoFrameTimerGet(4, 3);
    f32 q = (f32)v / 60.0f;
    CH->c = -11.5f * q + 95.0f;
    if (demo25Actor11DIsAtMotionFrame(0x01B80047, 6) != 0 || demo25Actor11DIsAtMotionFrame(0x01B80047, 0x24) != 0) {
        demoSoundPlayAt(CH->a, CH->b, *(s32 *)&CH->c, 0x654, (1.2000000476837158f), 1.0f);
    }
    if (demoFrameTimerElapsed(4, 3, 0x3C) != 0) {
        demoFrameTimerStop(4, 3);
        return 0x10;
    }
    return 0xF;
}
#undef CH
#undef gDemoTask4Obj
#undef D_801E7930



typedef struct demo25Cut0Task4Thread3Act16_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo25Cut0Task4Thread3Act16_Struct;

typedef struct demo25Cut0Task4Thread3Act16_Vec {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo25Cut0Task4Thread3Act16_Vec;

#define demo25Cut0Task4Thread3Act16_Struct demo25Cut0Task4Thread3Act16_Struct__demo25Cut0Task4Thread3Act16
#define demo25Cut0Task4Thread3Act16_Vec demo25Cut0Task4Thread3Act16_Vec__demo25Cut0Task4Thread3Act16

typedef struct demo25Cut0Task4Thread3Act16_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo25Cut0Task4Thread3Act16_Struct;

typedef struct demo25Cut0Task4Thread3Act16_Vec {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo25Cut0Task4Thread3Act16_Vec;

#undef demo25Cut0Task4Thread3Act16_Struct
#undef demo25Cut0Task4Thread3Act16_Vec
#define demo25Cut0Task4Thread3Act16_Struct demo25Cut0Task4Thread3Act16_Struct__demo25Cut0Task4Thread3Act16_dfcc73cc
#define demo25Cut0Task4Thread3Act16_Vec demo25Cut0Task4Thread3Act16_Vec__demo25Cut0Task4Thread3Act16_dfcc73cc

typedef struct demo25Cut0Task4Thread3Act16_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo25Cut0Task4Thread3Act16_Struct;

typedef struct demo25Cut0Task4Thread3Act16_Vec {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo25Cut0Task4Thread3Act16_Vec;

s32 demo25Cut0Task4Thread3Act16(s32 arg0, s32 arg1) {
    demo25Cut0Task4Thread3Act16_Vec *temp_v0;

    if (((demo25Cut0Task4Thread3Act16_Struct *)demoGetTask(0))->unkC >= 0x17) {
        return 0x11;
    }
    if ((demo25Actor11DIsAtMotionFrame(0x01B80047, 6) != 0) || (demo25Actor11DIsAtMotionFrame(0x01B80047, 0x24) != 0)) {
        temp_v0 = *(demo25Cut0Task4Thread3Act16_Vec **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *)func_801DAAF0[9] + 8) + 8) + 8) + 8) + 0x24) + 0x2C);
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x654, 1.20000005f, 1.0f);
    }
    return 0x10;
}
#undef demo25Cut0Task4Thread3Act16_Struct
#undef demo25Cut0Task4Thread3Act16_Vec
#define demo25Cut0Task4Thread3Act16_Struct demo25Cut0Task4Thread3Act16_Struct__demo25Cut0Task4Thread3Act16
#define demo25Cut0Task4Thread3Act16_Vec demo25Cut0Task4Thread3Act16_Vec__demo25Cut0Task4Thread3Act16
#undef demo25Cut0Task4Thread3Act16_Struct
#undef demo25Cut0Task4Thread3Act16_Vec

#define demo25Actor11DIsAtMotionFrame demo25Actor11DIsAtMotionFrame__demo25Cut0Task4Thread3Act17
#define demoSoundPlayAt demoSoundPlayAt__demo25Cut0Task4Thread3Act17

typedef struct demo25Cut0Task4Thread3Act17_Struct {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo25Cut0Task4Thread3Act17_Struct;

extern s32 demo25Actor11DIsAtMotionFrame(s32 arg0, s32 arg1);
extern void demoSoundPlayAt(f32 a0, f32 a1, s32 a2, s32 a3, f32 a4, f32 a5);

#undef demo25Actor11DIsAtMotionFrame
#undef demoSoundPlayAt
#define demo25Actor11DIsAtMotionFrame demo25Actor11DIsAtMotionFrame__demo25Cut0Task4Thread3Act17_9ecc1c0c
#define demo25Cut0Task4Thread3Act17_Struct demo25Cut0Task4Thread3Act17_Struct__demo25Cut0Task4Thread3Act17_9ecc1c0c
#define demoSoundPlayAt demoSoundPlayAt__demo25Cut0Task4Thread3Act17_9ecc1c0c

typedef struct demo25Cut0Task4Thread3Act17_Struct {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo25Cut0Task4Thread3Act17_Struct;
extern s32 demo25Actor11DIsAtMotionFrame(s32 arg0, s32 arg1);
extern void demoSoundPlayAt(f32 a0, f32 a1, s32 a2, s32 a3, f32 a4, f32 a5);

#undef demo25Actor11DIsAtMotionFrame
#undef demo25Cut0Task4Thread3Act17_Struct
#undef demoSoundPlayAt
#define gDemoTask4Obj gDemoTask4Obj__demo25Cut0Task4Thread3Act17_cc237490
#define demo25Actor11DIsAtMotionFrame demo25Actor11DIsAtMotionFrame__demo25Cut0Task4Thread3Act17_cc237490
#define demo25Cut0Task4Thread3Act17_Struct demo25Cut0Task4Thread3Act17_Struct__demo25Cut0Task4Thread3Act17_cc237490
#define demoSoundPlayAt demoSoundPlayAt__demo25Cut0Task4Thread3Act17_cc237490
extern u8 *gDemoTask4Obj;


typedef struct demo25Cut0Task4Thread3Act17_Struct {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo25Cut0Task4Thread3Act17_Struct;
extern s32 demo25Actor11DIsAtMotionFrame(s32 arg0, s32 arg1);
extern void demoSoundPlayAt(f32 a0, f32 a1, s32 a2, s32 a3, f32 a4, f32 a5);

s32 demo25Cut0Task4Thread3Act17(s32 arg0, s32 arg1) {
    demo25Cut0Task4Thread3Act17_Struct *temp_v0;

    demoFrameTimerStart(4, 3);
    if ((demo25Actor11DIsAtMotionFrame(0x01B80047, 6) != 0) || (demo25Actor11DIsAtMotionFrame(0x01B80047, 0x24) != 0)) {
        temp_v0 = (demo25Cut0Task4Thread3Act17_Struct *)*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 8) + 8) + 8) + 0x24) + 0x2C);
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x654, 1.20000005f, 1.0f);
    }
    return 0x12;
}
#undef gDemoTask4Obj
#undef demo25Actor11DIsAtMotionFrame
#undef demo25Cut0Task4Thread3Act17_Struct
#undef demoSoundPlayAt
#define demo25Actor11DIsAtMotionFrame demo25Actor11DIsAtMotionFrame__demo25Cut0Task4Thread3Act17_9ecc1c0c
#define demo25Cut0Task4Thread3Act17_Struct demo25Cut0Task4Thread3Act17_Struct__demo25Cut0Task4Thread3Act17_9ecc1c0c
#define demoSoundPlayAt demoSoundPlayAt__demo25Cut0Task4Thread3Act17_9ecc1c0c
#undef demo25Actor11DIsAtMotionFrame
#undef demo25Cut0Task4Thread3Act17_Struct
#undef demoSoundPlayAt
#define demo25Actor11DIsAtMotionFrame demo25Actor11DIsAtMotionFrame__demo25Cut0Task4Thread3Act17
#define demoSoundPlayAt demoSoundPlayAt__demo25Cut0Task4Thread3Act17
#undef demo25Actor11DIsAtMotionFrame
#undef demoSoundPlayAt

#define gDemoTask4Obj gDemoTask4Obj__demo25Cut0Task4Thread3Act18
extern u8 *gDemoTask4Obj;

#define P(b, o) (*(u8 **)((b) + (o)))
s32 demo25Cut0Task4Thread3Act18(s32 arg0, s32 arg1) {
    u32 t;
    f32 d;
    t = demoFrameTimerGet(4, 3);
    d = (f32)t / 135.0f;
    *(f32 *)(P(P(P(P(P(P(gDemoTask4Obj, 8), 8), 8), 8), 0x24), 0x2C) + 0xC) = (-23.4000015f) * d + 72.4000015f;
    if (*(s32 *)((u8 *)demoGetTask(0) + 0xC) >= 0x18) {
        demoFrameTimerStop(4, 3);
        demoFrameTimerStart(4, 3);
        return 0x13;
    }
    if (demo25Actor11DIsAtMotionFrame(0x01B80047, 6) != 0 || demo25Actor11DIsAtMotionFrame(0x01B80047, 0x24) != 0) {
#define Q P(P(P(P(P(P(gDemoTask4Obj, 8), 8), 8), 8), 0x24), 0x2C)
        demoSoundPlayAt(*(f32 *)(Q + 4), *(f32 *)(Q + 8), *(s32 *)(Q + 0xC), 0x654, 1.20000005f, 1.0f);
    }
    return 0x12;
}
#undef P
#undef Q
#undef gDemoTask4Obj



typedef struct demo25Cut0Task4Thread3Act19_StructVals {
    u8 pad[4];
    f32 x;
    f32 y;
    f32 z;
} demo25Cut0Task4Thread3Act19_StructVals;

typedef struct demo25Cut0Task4Thread3Act19_StructNode {
    u8 pad[8];
    struct demo25Cut0Task4Thread3Act19_StructNode *next;
    u8 padC[0x18];
    struct demo25Cut0Task4Thread3Act19_StructNode *obj;
    u8 pad28[4];
    demo25Cut0Task4Thread3Act19_StructVals *vals;
} demo25Cut0Task4Thread3Act19_StructNode;

#define VALS (((demo25Cut0Task4Thread3Act19_StructNode *)func_801DAAF0[9])->next->next->next->next->obj->vals)

s32 demo25Cut0Task4Thread3Act19(s32 arg0, s32 arg1) {
    demo25Cut0Task4Thread3Act19_StructVals *p;
    f32 ratio;

    ratio = (f32)(u32)demoFrameTimerGet(4, 3) / 75.0f;
    VALS->z = -20.0f * ratio + 69.0f;
    if (demo25Actor11DIsAtMotionFrame(0x01B80047, 6) || demo25Actor11DIsAtMotionFrame(0x01B80047, 0x24)) {
        p = VALS;
        demoSoundPlayAt(p->x, p->y, *(s32 *)&p->z, 0x654, 1.20000005f, 1.0f);
    }
    if (demoFrameTimerElapsed(4, 3, 0x4B)) {
        demoFrameTimerStop(4, 3);
        return 0x14;
    }
    return 0x13;
}

#define demo25Actor11DIsAtMotionFrame demo25Actor11DIsAtMotionFrame__demo25Cut0Task4Thread3Act20
#define demoSoundPlayAt demoSoundPlayAt__demo25Cut0Task4Thread3Act20

extern s32 demo25Actor11DIsAtMotionFrame(s32 arg0, s32 arg1);
extern void demoSoundPlayAt(f32 arg0, f32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5);

s32 demo25Cut0Task4Thread3Act20(s32 arg0, s32 arg1) {
    void *temp_v0;

    if ((((s32 *) demoGetTask(6))[3] < 8) && ((demo25Actor11DIsAtMotionFrame(0x01B80047, 6) != 0) || (demo25Actor11DIsAtMotionFrame(0x01B80047, 0x24) != 0))) {
        temp_v0 = ((void **) ((void **) ((void **) ((void **) ((void **) ((void **) func_801DAAF0[9])[2])[2])[2])[2])[9])[11];
        demoSoundPlayAt(((f32 *) temp_v0)[1], ((f32 *) temp_v0)[2], ((s32 *) temp_v0)[3], 0x654, 1.20000005f, 1.0f);
    }
    return 0x14;
}
#undef demo25Actor11DIsAtMotionFrame
#undef demoSoundPlayAt

#define demoTimeElapsed demoTimeElapsed__demo25Cut0Task6Thread0Act0Wait
s32 demoTimeElapsed(u64 time);


s32 demo25Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (demoTimeElapsed(0x186A0) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 9, 0, 2);
        return 1;
    }
    return 0;
}
#undef demoTimeElapsed



s32 demo25Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo25Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo25Cut0Task6Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo25Cut0Task6Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo25Cut0Task6Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo25Cut0Task6Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 6;
    }
    if (demoTimeElapsed(0x02FF845F) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0xF, 0, 1);
        demoSoundPlay(0xA);
        return 7;
    }
    return 6;
}



s32 demo25Cut0Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 7;
    }
    return 8;
}


s32 demo25Cut0Task6Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo25Cut0Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}



s32 demo25Cut0Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E6D70);
    return 2;
}



s32 demo25Cut0Task7Thread0Act2Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3;
    }
    return 0x2;
}


typedef struct demo25Cut0Task7Thread0Act3_Struct {
    s32 w[9];
} demo25Cut0Task7Thread0Act3_Struct;

s32 demoSyncSet(s32 arg0, demo25Cut0Task7Thread0Act3_Struct *arg1);
extern demo25Cut0Task7Thread0Act3_Struct D_801E753C;

s32 demo25Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo25Cut0Task7Thread0Act3_Struct sp1C;

    sp1C = D_801E753C;
    demoSyncSet(3, &sp1C);
    return 4;
}



s32 demo25Cut0Task7Thread0Act4(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4;
    }
    return 0x5;
}



s32 demo25Cut0Task7Thread0Act5Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E6DC8);
    return 6;
}



s32 demo25Cut0Task7Thread0Act6Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x7;
    }
    return 0x6;
}


s32 demo25Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x8;
}

#define demoSyncSet demoSyncSet__demo25Cut0Task7Thread0Act8

typedef struct demo25Cut0Task7Thread0Act8_Struct {
    s32 w[9];
} demo25Cut0Task7Thread0Act8_Struct;

s32 demoSyncSet(s32 arg0, demo25Cut0Task7Thread0Act8_Struct *arg1);
extern demo25Cut0Task7Thread0Act8_Struct D_801E7560;

s32 demo25Cut0Task7Thread0Act8(s32 arg0, s32 arg1) {
    demo25Cut0Task7Thread0Act8_Struct sp1C;

    sp1C = D_801E7560;
    demoSyncSet(3, &sp1C);
    return 9;
}
#undef demoSyncSet



s32 demo25Cut0Task7Thread0Act9(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x9;
    }
    return 0xA;
}


s32 demo25Cut0Task7Thread0Act10(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xB;
}


typedef struct demo25Cut0Task7Thread0Act11_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo25Cut0Task7Thread0Act11_Struct;

extern demo25Cut0Task7Thread0Act11_Struct D_801E7584;

s32 demo25Cut0Task7Thread0Act11(s32 arg0, s32 arg1) {
    demo25Cut0Task7Thread0Act11_Struct sp1C;

    sp1C = D_801E7584;
    demoSyncSet(1, &sp1C);
    return 0xC;
}



s32 demo25Cut0Task7Thread0Act12(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}



s32 demo25Cut0Task7Thread0Act13Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E6E8C);
    return 14;
}



s32 demo25Cut0Task7Thread0Act14Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xF;
    }
    return 0xE;
}


s32 demo25Cut0Task7Thread0Act15(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x10;
}


typedef struct demo25Cut0Task7Thread0Act16_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo25Cut0Task7Thread0Act16_Struct;

extern demo25Cut0Task7Thread0Act16_Struct D_801E7590;

s32 demo25Cut0Task7Thread0Act16(s32 arg0, s32 arg1) {
    demo25Cut0Task7Thread0Act16_Struct sp1C;

    sp1C = D_801E7590;
    demoSyncSet(1, &sp1C);
    return 0x11;
}



s32 demo25Cut0Task7Thread0Act17(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x11;
    }
    return 0x12;
}


s32 demo25Cut0Task7Thread0Act18(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x13;
}


s32 demo25Cut0Task7Thread0Act19Goto20(s32 arg0, s32 arg1) {
    return 20;
}


s32 demo25Cut0Task7Thread0Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}


/* C-owned readonly prefix; private loads retain scheduling. */

/* Readonly objects, formerly frozen rodata_801E1BE0. */
static const f32 D_801E77F0__rodata[] = { 0.15000000596046448f };
static const f32 D_801E77F4__rodata[] = { 0.014999999664723873f };
static const f32 D_801E77F8__rodata[] = { -0.15000000596046448f };
static const f32 D_801E77FC__rodata[] = { -0.014999999664723873f };
static const f32 D_801E7800__rodata[] = { 0.15000000596046448f };
static const f32 D_801E7804__rodata[] = { 0.014999999664723873f };
static const f32 D_801E7808__rodata[] = { 14.899999618530273f };
static const f32 D_801E780C__rodata[] = { -89.9000015258789f };



















/* hh-owned-pool demo25Cut0Task0Thread0Act1Camera 801E7810 801E7828 */
/* hh-owned-pool demo25Cut0Task0Thread0Act3Camera 801E7828 801E783C */
/* hh-owned-pool demo25Cut0Task0Thread0Act5Camera 801E783C 801E7848 */
/* hh-owned-pool demo25Cut0Task0Thread0Act6CameraWait 801E7848 801E785C */
/* hh-owned-pool demo25Cut0Task0Thread0Act7CameraWait 801E785C 801E7864 */
/* hh-owned-pool demo25Cut0Task0Thread0Act11Camera 801E7864 801E7874 */
/* hh-owned-pool demo25Cut0Task0Thread0Act14Camera 801E7874 801E787C */
/* hh-owned-pool demo25Cut0Task0Thread0Act19Camera 801E787C 801E7898 */
/* hh-owned-pool demo25Cut0Task0Thread0Act20CameraWait 801E7898 801E78AC */
/* hh-owned-pool demo25Cut0Task0Thread0Act21CameraWait 801E78AC 801E78C8 */
/* hh-owned-pool demo25Cut0Task0Thread0Act22CameraWait 801E78C8 801E78EC */
/* hh-owned-pool demo25Cut0Task0Thread0Act23CameraWait 801E78EC 801E7904 */
/* hh-owned-pool demo25Cut0Task4Thread0Act2 801E7904 801E790C */
/* hh-owned-pool demo25Cut0Task4Thread1Act1 801E790C 801E7914 */
/* hh-owned-pool demo25Cut0Task4Thread1Act29 801E7914 801E7924 */
/* hh-owned-pool demo25Cut0Task4Thread1Act35 801E7924 801E7930 */
/* hh-owned-pool demo25Cut0Task4Thread3Act15 801E7930 801E7934 */
/* hh-owned-pool demo25Cut0Task4Thread3Act16 801E7934 801E7938 */
/* hh-owned-pool demo25Cut0Task4Thread3Act17 801E7938 801E793C */
/* hh-owned-pool demo25Cut0Task4Thread3Act18 801E793C 801E7948 */
/* hh-owned-pool demo25Cut0Task4Thread3Act19 801E7948 801E794C */
/* hh-owned-pool demo25Cut0Task4Thread3Act20 801E794C 801E7950 */
