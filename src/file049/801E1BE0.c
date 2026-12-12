#include "common.h"

extern const f32 D_801E76DC;
extern f32 D_801E7630;
extern f32 D_801E7634;
extern f32 D_801E7638;
extern f32 D_801E763C;
extern f32 D_801E7640;
extern f32 D_801E7644;
extern f32 D_801E7648;
extern f32 D_801E764C;
extern f32 D_801E7674;
extern f32 D_801E7678;
extern f32 D_801E767C;
extern f32 D_801E7680;
extern f32 D_801E7684;
extern f32 D_801E76BC;
extern f32 D_801E76C0;
extern f32 D_801E76C4;
extern f32 D_801E76C8;
extern f32 D_801E76CC;
extern f32 D_801E76D0;
extern f32 D_801E76D4;
extern f32 D_801E76D8;
extern f32 D_801E76E0;
extern f32 D_801E76E4;
extern f32 D_801E76E8;
extern f32 D_801E76EC;
extern f32 D_801E76F0;
extern f32 D_801E76F4;
extern f32 D_801E76F8;
extern f32 D_801E76FC;
extern f32 D_801E7700;
extern f32 D_801E7704;
extern f32 D_801E7708;
extern f32 D_801E770C;
extern f32 D_801E7710;
extern f32 D_801E7714;
extern f32 D_801E7718;
extern f32 D_801E771C;
extern f32 D_801E7720;
extern f32 D_801E7724;
extern f32 D_801E7728;
extern f32 D_801E772C;
extern f32 D_801E7730;
extern f32 D_801E7734;
extern f32 D_801E7738;
extern f32 D_801E773C;
extern f32 D_801E7740;
extern f32 D_801E7744;
extern f32 D_801E7748;
extern f32 D_801E774C;
extern f32 D_801E7750;
extern f32 D_801E7754;
extern f32 D_801E7758;
extern f32 D_801E7768;
extern f32 D_801E7770[];
extern f32 D_801E7780[];
extern s16 D_80089354;
extern s32 gDemoObj;
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;
extern s32 gDemo23Cut0Task0Thread0Count;
extern s32 D_801E7144;
extern s32 D_801E72FC;
extern s32 gDemoMeshObj;
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern s32 demoSyncClear();
extern s32 demoSyncDone();
extern void demoRoomLightsClear(void);
extern s32 demoActor29IsBlending();
extern s32 demoActor29IsMotion(s32, s32);
extern s32 demoActor2DIsBlending();
extern s32 demoActor2DMotionDone();
extern s32 demoActor2DIsMotion(s32, s32);
extern s32 demo02Actor2FIsBlending();
extern s32 demo02Actor2FIsMotionEnded();
extern s32 demo02Actor2FCopy2IsBlending();
extern s32 demo02Actor2FCopy2IsMotionEnded();
extern s32 demoTalkUpdate(void);
extern u8 *gDemoTask4Obj;
extern u8 D_801BBD54;
extern u8 D_801D9628[];
extern u8 gDemoTexPrimAlphaXluDl[];
extern u8 gDemoTexCutoutDl[];
extern u8 D_801D97C0[];
extern u8 gDemoGlowXluDl[];
extern u8 gDemoActor2DDesc[];
extern u8 gDemoActor2DMotionSetReq[];
extern u8 gDemoActor2DMotionBlendReq[];
extern u8 gDemo02Actor2FDesc[];
extern u8 gDemo02Actor2FMotionSetReq[];
extern u8 gDemo02Actor2FMotionBlendReq[];
extern u8 gDemo02Actor2FCopy2Desc[];
extern u8 gDemo02Actor2FCopy2MotionSetReq[];
extern u8 gDemo02Actor2FCopy2MotionBlendReq[];
extern u8 D_801DB340[];
extern u8 gDemo02Actor2FCopy3MotionSetReq[];
extern u8 gDemo02Actor2FCopy3MotionBlendReq[];
extern u8 gDemoTask4KindFiles[];
extern u8 D_801E6810[];
extern u8 D_801E690C[];
extern u8 D_801E6B18[];
extern u8 D_801E6EE4[];
extern u8 gDemo23Cut0Task3DobjDesc[];
extern u8 D_8038D89C[];
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 func_801DAAF0[];
extern u8 func_801DAC30[];
extern u8 func_8038D830[];
extern s32 D_801CCF48(s32, void *);
extern void D_8038BA70(void);
extern void D_8038BD88(f32, f32, f32);
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern void *gobjCreateChild(void *, s32 *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern s32 demoCopyTask(s32, void *);
extern void demoFrameTimerStart(s32, s32);
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern void demoActorsStart();
extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 arg0, s32 arg1, s32 arg2);
extern void demoLightSetColor();
extern void demoLightSetDir(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void demoActor2DTalkAnim(s32);
extern void demoActor2DSetChild(s32);
extern void demoActor2DSetChildVisible(s32);
extern void demo23CamTrackTask4Model(void);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
extern void demoCamSetNear(f32);
extern void demoCamSetFlagDB4C(s32);
extern void demoTalkStart(f32 arg0, void *arg1);
extern void demoSoundPlay(s32);
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);



s32 demo23Cut0Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetFlagDB4C(1);
    demoCamSetNear(5.0);
    demoSoundPlay(0x74);
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-6.9000001f), 16.5, 126.3);
    D_8038BD88((-0.699999988f), 9.60000038f, 84.5);
    demoSoundPlay(0x634);
    return 1;
}


s32 demo23Cut0Task0Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo23Cut0Task0Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo23Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye(19.2999992f, 19.8999996f, 85.4f);
    D_8038BD88((-3.29999995f), 10.5f, 106.2f);
    return 4;
}

extern struct demo23Cut0Task4Thread0Act15_Struct *demoGetTask(s32);

s32 demo23Cut0Task0Thread0Act4(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 4) || (demoSyncDone() == 0)) {
        return 4;
    }
    return 5;
}


s32 demo23Cut0Task0Thread0Act5(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 0xF) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}


typedef struct demo23Cut0Task0Thread0Act6Camera_C { u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[2]; s16 s12; } demo23Cut0Task0Thread0Act6Camera_C;
typedef struct demo23Cut0Task0Thread0Act6Camera_N { u8 pad0[8]; struct demo23Cut0Task0Thread0Act6Camera_N *n8; u8 padC[0x18]; struct demo23Cut0Task0Thread0Act6Camera_N *n24; u8 pad28[4]; demo23Cut0Task0Thread0Act6Camera_C *c; } demo23Cut0Task0Thread0Act6Camera_N;

#define R (*(demo23Cut0Task0Thread0Act6Camera_N **)&gDemoTask4Obj)

s32 demo23Cut0Task0Thread0Act6Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye(22.5f, 11.6999998f, 94.7f);
    D_8038BD88(6.9000001f, 12.8999996f, 106.4f);
    R->n8->n24->c->f4 = -2.5f;
    R->n8->n24->c->f8 = 0.0f;
    R->n8->n24->c->fC = 92.8000031f;
    R->n8->n24->c->s12 = 0;
    R->n8->n8->n24->c->f4 = (-8.69999981f);
    R->n8->n8->n24->c->f8 = 0.0f;
    R->n8->n8->n24->c->fC = 101.300003f;
    R->n8->n8->n24->c->s12 = 0x582;
    R->n8->n8->n8->n8->n24->c->f4 = 13.3000002f;
    R->n8->n8->n8->n8->n24->c->f8 = 0.0f;
    R->n8->n8->n8->n8->n24->c->fC = 104.800003f;
    R->n8->n8->n8->n8->n24->c->s12 = 0x109A;
    return 7;
}


typedef struct demo23Cut0Task0Thread0Act7_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo23Cut0Task0Thread0Act7_Struct;

s32 demo23Cut0Task0Thread0Act7(s32 arg0, s32 arg1) {
    if ((((demo23Cut0Task0Thread0Act7_Struct *)demoGetTask(7))->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 8;
}


s32 demo23Cut0Task0Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo23Cut0Task0Thread0Act9Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-9.39999962f), 14.3999996f, 112.3000030517578125);
    D_8038BD88((-3.0999999f), 17.7000008f, 83.8000030517578125);
    return 0xA;
}



void demo23CamTrackTask4Model(void) {
    u8 *temp_v0;
    u8 *temp_v0_2;

    temp_v0 = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C);
    demoCamSetEye(D_801E7770[0] + *(f32 *)(temp_v0 + 0x4), D_801E7770[1] + *(f32 *)(temp_v0 + 0x8), D_801E7770[2] + *(f32 *)(temp_v0 + 0xC));
    temp_v0_2 = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C);
    D_8038BD88(D_801E7780[0] + *(f32 *)(temp_v0_2 + 0x4), D_801E7780[1] + *(f32 *)(temp_v0_2 + 0x8), D_801E7780[2] + *(f32 *)(temp_v0_2 + 0xC));
}


typedef struct demo23Cut0Task0Thread0Act10Camera_StructB { u8 pad[4]; f32 f4; f32 f8; f32 fC; u8 p[2]; s16 s12; } demo23Cut0Task0Thread0Act10Camera_StructB;
typedef struct demo23Cut0Task0Thread0Act10Camera_StructA { u8 pad[8]; struct demo23Cut0Task0Thread0Act10Camera_StructA *n8; u8 pad2[0x18]; struct demo23Cut0Task0Thread0Act10Camera_StructA *n24; u8 p3[4]; demo23Cut0Task0Thread0Act10Camera_StructB *n2C; } demo23Cut0Task0Thread0Act10Camera_StructA;
typedef struct demo23Cut0Task0Thread0Act10Camera_StructE { u8 pad[0x30]; f32 f[6]; } demo23Cut0Task0Thread0Act10Camera_StructE;
typedef struct demo23Cut0Task0Thread0Act10Camera_StructD { u8 pad[0x2C]; demo23Cut0Task0Thread0Act10Camera_StructE *e; } demo23Cut0Task0Thread0Act10Camera_StructD;
extern demo23Cut0Task0Thread0Act10Camera_StructD *D_801BBCD8;

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
#define R (*(demo23Cut0Task0Thread0Act10Camera_StructA **)&gDemoTask4Obj)
#define L0 R->n8->n24->n2C
#define L1 R->n8->n8->n24->n2C
#define L2 R->n8->n8->n8->n24->n2C
#define L3 R->n8->n8->n8->n8->n24->n2C
#define L4 R->n8->n8->n8->n8->n8->n24->n2C

s32 demo23Cut0Task0Thread0Act10Camera(s32 arg0, s32 arg1) {
    if (((demo23Cut0Task0Thread0Act7_Struct *)demoGetTask(4))->unkC >= 0xF) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye((-24.1000004f), 13.8999996f, 100.0f);
        D_8038BD88((-3.4000001f), 14.8999996f, 100.6f);
        L0->f4 = (-1.89999998f);
        L0->f8 = 0.0f;
        L0->fC = 97.0f;
        L0->s12 = 0;
        D_801E7770[0] = D_801BBCD8->e->f[0] - L0->f4;
        D_801E7770[1] = D_801BBCD8->e->f[1] - L0->f8;
        D_801E7770[2] = D_801BBCD8->e->f[2] - L0->fC;
        D_801E7780[0] = D_801BBCD8->e->f[3] - L0->f4;
        D_801E7780[1] = D_801BBCD8->e->f[4] - L0->f8;
        D_801E7780[2] = D_801BBCD8->e->f[5] - L0->fC;
        L1->f4 = (-8.69999981f);
        L1->f8 = 0.0f;
        L1->fC = 105.5f;
        L1->s12 = 0;
        demoMotionSet(1, 0x01B8001B, 0, 0x1100, 2.0f);
        L2->f4 = 14.8000002f;
        L2->f8 = 0.0f;
        L2->fC = 120.099998f;
        L2->s12 = 0x16AF;
        L3->f4 = 13.3000002f;
        L3->f8 = 0.0f;
        L3->fC = 104.800003f;
        L3->s12 = 0x18D1;
        L4->f4 = 15.3000002f;
        L4->f8 = 0.0f;
        L4->fC = 128.300003f;
        L4->s12 = 0x12DA;
        demo23CamTrackTask4Model();
        return 0xB;
    }
    return 0xA;
}

#define demo23CamTrackTask4Model demo23CamTrackTask4Model__demo23Cut0Task0Thread0Act11
void demo23CamTrackTask4Model(void);

s32 demo23Cut0Task0Thread0Act11(s32 arg0, s32 arg1) {
    demo23CamTrackTask4Model();
    return 0xC;
}
#undef demo23CamTrackTask4Model

#define demo23CamTrackTask4Model demo23CamTrackTask4Model__demo23Cut0Task0Thread0Act12Camera
void demo23CamTrackTask4Model(void);
struct demo23Cut0Task4Thread0Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 demo23Cut0Task0Thread0Act12Camera(s32 arg0, s32 arg1)
{
  int new_var;
  u8 **pp;
  demo23CamTrackTask4Model();
  if (demoGetTask(4)->unkC >= 0x14)
  {
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-1.89999998f), 15.5f, 155.2f);
    new_var = 8;
    D_8038BD88(-2.0f, 16.1000004f, 167.0f);
    pp = (u8 **) &gDemoTask4Obj;
    *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*pp) + new_var))) + new_var))) + 0x24))) + 0x2C))) + 4)) = (-8.69999981f);
    *((f32 *) ((*((u8 **) (0x2C + (*((u8 **) ((*((u8 **) ((*((u8 **) ((*pp) + 8))) + new_var))) + 0x24)))))) + new_var)) = 0.0f;
    *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*pp) + new_var))) + new_var))) + 0x24))) + 0x2C))) + 0xC)) = 174.199997f;
    gDemo23Cut0Task0Thread0Count = 0;
    return 0xD;
  }
  return 0xC;
}
#undef demo23CamTrackTask4Model



s32 demo23Cut0Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    if (gDemo23Cut0Task0Thread0Count >= 0x3D) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(-10.5f, 12.3999996f, 132.8f);
        D_8038BD88(1.10000002f, 13.0f, 127.5f);
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 8) + 8) + 0x24) + 0x2C) + 8) = 20.0f;
        gDemo23Cut0Task0Thread0Count = 0;
        return 0xE;
    } else {
        gDemo23Cut0Task0Thread0Count = gDemo23Cut0Task0Thread0Count + 1;
        return 0xD;
    }
}



s32 demo23Cut0Task0Thread0Act14(s32 arg0, s32 arg1) {
    if (gDemo23Cut0Task0Thread0Count >= 0x3D) {
        demo23CamTrackTask4Model();
        return 0xF;
    }
    gDemo23Cut0Task0Thread0Count = gDemo23Cut0Task0Thread0Count + 1;
    return 0xE;
}

#define demo23CamTrackTask4Model demo23CamTrackTask4Model__demo23Cut0Task0Thread0Act15
void demo23CamTrackTask4Model(void);

s32 demo23Cut0Task0Thread0Act15(s32 arg0, s32 arg1) {
    demo23CamTrackTask4Model();
    return 0xF;
}
#undef demo23CamTrackTask4Model



s32 demo23Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}

/* starting point: func_801E2474 (file048), whose assembly is 100% the same as this function's */


s32 demo23Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0xAA, 0xAA, 0xAA);
    demoLightSetDir(0, -0x14, -0x40, -0x35);
    demoLightSetColor(1, 0x19, 0x70, 0xAF);
    demoLightSetDir(1, 0, 0x40, 0xA);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    return 2;
}


s32 demo23Cut0Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo23Cut0Task1Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo23Cut0Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo23Cut0Task1Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo23Cut0Task1Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo23Cut0Task1Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


typedef struct demo23Cut0Task1Thread1Act0_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo23Cut0Task1Thread1Act0_Struct;

s32 demo23Cut0Task1Thread1Act0(s32 arg0, s32 arg1) {
    if (((demo23Cut0Task1Thread1Act0_Struct *)demoGetTask(1))->unkC >= 2) {
        return 1;
    }
    return 0;
}


s32 demo23Cut0Task1Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo23Cut0Task1Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo23Cut0Task1Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo23Cut0Task1Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo23Cut0Task1Thread1Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo23Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x46A, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x4D9, D_8038DDA8);
    D_8038BA70();
    return 1;
}

typedef struct demo23Cut0Task3Thread1Act4_StructC {
    u8 pad[0xC];
    f32 unkC;
} demo23Cut0Task3Thread1Act4_StructC;
typedef struct demo23Cut0Task3Thread1Act4_StructB {
    u8 pad[0x30];
    demo23Cut0Task3Thread1Act4_StructC *unk30;
} demo23Cut0Task3Thread1Act4_StructB;
typedef struct demo23Cut0Task3Thread1Act4_StructA {
    u8 pad[0xC];
    demo23Cut0Task3Thread1Act4_StructB *unkC;
} demo23Cut0Task3Thread1Act4_StructA;
extern demo23Cut0Task3Thread1Act4_StructA *gDemoMeshDobjs;


typedef struct demo23Cut0Task3Thread0Act1_StructC {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[2];
    s16 angle;
    u8 pad14[4];
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u32 size;
    u8 pad28[8];
    s32 image;
    u8 pad34[0x14];
    u8 color[8];
} demo23Cut0Task3Thread0Act1_StructC;

typedef struct demo23Cut0Task3Thread0Act1_StructB {
    u8 pad0[0x22];
    u8 visible;
    u8 pad23[0xD];
    demo23Cut0Task3Thread0Act1_StructC *data;
} demo23Cut0Task3Thread0Act1_StructB;

typedef struct demo23Cut0Task3Thread0Act1_StructA {
    demo23Cut0Task3Thread0Act1_StructB *items[16];
} demo23Cut0Task3Thread0Act1_StructA;

#define OBJ(i) ((*(demo23Cut0Task3Thread0Act1_StructA **)&gDemoMeshDobjs)->items[(i)])
#define DATA(i) (OBJ(i)->data)
#define SETUP(i, tex, sz) \
    do { } while (0); \
    DATA(i)->image = (s32)(tex) | 0x40000000; \
    DATA(i)->size = (sz); \
    DATA(i)->color[0] = 0xFF; \
    DATA(i)->color[1] = 0xFF; \
    DATA(i)->color[2] = 0xFF; \
    DATA(i)->color[3] = 0xFF
#define INIT(i, vx, vy, vz, rot, sc) \
    DATA(i)->x = (vx); \
    DATA(i)->y = (vy); \
    DATA(i)->z = (vz); \
    DATA(i)->angle = (rot); \
    DATA(i)->scaleX = (sc); \
    DATA(i)->scaleY = (sc); \
    DATA(i)->scaleZ = (sc)

#define gDemoMeshDobjs gDemoMeshDobjs__demo23Cut0Task3Thread0Act1
#define demo23Cut0Task3Thread0Act1_StructA demo23Cut0Task3Thread0Act1_StructA__demo23Cut0Task3Thread0Act1
#define demo23Cut0Task3Thread0Act1_StructB demo23Cut0Task3Thread0Act1_StructB__demo23Cut0Task3Thread0Act1
#define demo23Cut0Task3Thread0Act1_StructC demo23Cut0Task3Thread0Act1_StructC__demo23Cut0Task3Thread0Act1
#define demo23Cut0Task3Thread1Act4_StructA demo23Cut0Task3Thread1Act4_StructA__demo23Cut0Task3Thread0Act1
#define demo23Cut0Task3Thread1Act4_StructB demo23Cut0Task3Thread1Act4_StructB__demo23Cut0Task3Thread0Act1
#define demo23Cut0Task3Thread1Act4_StructC demo23Cut0Task3Thread1Act4_StructC__demo23Cut0Task3Thread0Act1
typedef struct demo23Cut0Task3Thread1Act4_StructC {
    u8 pad[0xC];
    f32 unkC;
} demo23Cut0Task3Thread1Act4_StructC;
typedef struct demo23Cut0Task3Thread1Act4_StructB {
    u8 pad[0x30];
    demo23Cut0Task3Thread1Act4_StructC *unk30;
} demo23Cut0Task3Thread1Act4_StructB;
typedef struct demo23Cut0Task3Thread1Act4_StructA {
    u8 pad[0xC];
    demo23Cut0Task3Thread1Act4_StructB *unkC;
} demo23Cut0Task3Thread1Act4_StructA;
extern demo23Cut0Task3Thread1Act4_StructA *gDemoMeshDobjs;



typedef struct demo23Cut0Task3Thread0Act1_StructC {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[2];
    s16 angle;
    u8 pad14[4];
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u32 size;
    u8 pad28[8];
    s32 image;
    u8 pad34[0x14];
    u8 color[8];
} demo23Cut0Task3Thread0Act1_StructC;

typedef struct demo23Cut0Task3Thread0Act1_StructB {
    u8 pad0[0x22];
    u8 visible;
    u8 pad23[0xD];
    demo23Cut0Task3Thread0Act1_StructC *data;
} demo23Cut0Task3Thread0Act1_StructB;

typedef struct demo23Cut0Task3Thread0Act1_StructA {
    demo23Cut0Task3Thread0Act1_StructB *items[16];
} demo23Cut0Task3Thread0Act1_StructA;

#define E2968_OBJ(i) ((*(demo23Cut0Task3Thread0Act1_StructA **)&gDemoMeshDobjs)->items[(i)])
#define E2968_DATA(i) (E2968_OBJ(i)->data)
#define E2968_SETUP(i, tex, sz) \
    do { E2968_DATA(i)->image = (s32)(tex) | 0x40000000; } while (0); \
    E2968_DATA(i)->size = (sz); \
    E2968_DATA(i)->color[0] = 0xFF; \
    E2968_DATA(i)->color[1] = 0xFF; \
    E2968_DATA(i)->color[2] = 0xFF; \
    E2968_DATA(i)->color[3] = 0xFF
#define E2968_INIT(i, vx, vy, vz, rot, sc) \
    E2968_DATA(i)->x = (vx); \
    E2968_DATA(i)->y = (vy); \
    E2968_DATA(i)->z = (vz); \
    E2968_DATA(i)->angle = (rot); \
    E2968_DATA(i)->scaleX = (sc); \
    E2968_DATA(i)->scaleY = (sc); \
    E2968_DATA(i)->scaleZ = (sc)

s32 demo23Cut0Task3Thread0Act1(s32 arg0, s32 arg1)
{
    s32 i;

    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, gDemo23Cut0Task3DobjDesc);
    dobjCreate(gDemoMeshObj, gDemo23Cut0Task3DobjDesc);
    dobjCreate(gDemoMeshObj, gDemo23Cut0Task3DobjDesc);
    dobjCreate(gDemoMeshObj, gDemo23Cut0Task3DobjDesc);
    dobjCreate(gDemoMeshObj, D_8038D89C);
    for (i = 0; i < 5; i++) {
        dobjCreate(gDemoMeshObj, gDemo23Cut0Task3DobjDesc);
    }
    i = 0;
    do {
        dobjCreate(gDemoMeshObj, D_8038D89C);
        i++;
    } while (i < 4);
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x46A, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x46A, 1);
    E2968_SETUP(1, gDemoTexCutoutDl, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x46A, 2);
    E2968_SETUP(2, D_801D97C0, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x46A, 3);
    E2968_SETUP(3, D_801D97C0, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x46A, 4);
    E2968_SETUP(4, D_801D9628, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x4D9, 0);
    E2968_SETUP(5, gDemoTexPrimAlphaXluDl, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 6, 0x46A, 9);
    E2968_DATA(6)->image = (s32)gDemoGlowXluDl | 0x40000000;
    E2968_DATA(6)->size = 0x300;
    E2968_DATA(6)->color[0] = 0xFF;
    E2968_DATA(6)->color[1] = 0xFF;
    E2968_DATA(6)->color[2] = 0xFF;
    E2968_DATA(6)->color[3] = 0x7F;
    E2968_DATA(6)->color[4] = 0xFF;
    E2968_DATA(6)->color[5] = 0xFF;
    E2968_DATA(6)->color[6] = 0xFF;
    E2968_DATA(6)->color[7] = 0x7F;
    objSetDobjKindModel(gDemoMeshObj, 7, 0x46A, 0xE);
    E2968_SETUP(7, D_801D9628, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 8, 0x46A, 0xF);
    E2968_SETUP(8, D_801D9628, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 9, 0x46A, 0x10);
    E2968_SETUP(9, D_801D9628, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 0xA, 0x46A, 0x11);
    E2968_SETUP(10, D_801D9628, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 0xB, 0x46A, 0x12);
    E2968_SETUP(11, D_801D9628, 0x100);
    objSetDobjKindModel(gDemoMeshObj, 0xC, 0x46A, 0xA);
    E2968_SETUP(12, D_801D9628, 0x100);
    E2968_OBJ(12)->visible = 0;
    objSetDobjKindModel(gDemoMeshObj, 0xD, 0x46A, 0xB);
    E2968_SETUP(13, D_801D9628, 0x100);
    E2968_OBJ(13)->visible = 0;
    objSetDobjKindModel(gDemoMeshObj, 0xE, 0x46A, 0xC);
    E2968_SETUP(14, D_801D9628, 0x100);
    E2968_OBJ(14)->visible = 0;
    objSetDobjKindModel(gDemoMeshObj, 0xF, 0x46A, 0xD);
    E2968_DATA(15)->image = (s32)D_801D9628 | 0x40000000;
    E2968_DATA(15)->size = 0x100;
    E2968_DATA(15)->color[0] = 0xFF;
    E2968_DATA(15)->color[1] = 0xFF;
    E2968_DATA(15)->color[2] = 0xFF;
    E2968_DATA(15)->color[3] = 0xFF;
    E2968_OBJ(15)->visible = 0;

    E2968_INIT(0, 0.0f, 0.0f, 0.0f, 0, 1.0f);
    E2968_INIT(1, 0.0f, 0.0f, 0.0f, 0, 1.0f);
    E2968_INIT(2, 0.0f, 0.0f, 0.0f, 0, 1.0f);
    E2968_INIT(3, -19.0f, 0.0f, 65.0f, 0, 1.0f);
    E2968_INIT(4, 0.0f, 0.0f, 0.0f, 0, 1.0f);
    E2968_INIT(5, 0.0f, -20.0f, 0.0f, 0x800, 0.00999999978f);
    E2968_INIT(6, 0.0f, 0.0f, 0.0f, 0, 1.0f);
    for (i = 0; i < 5; i++) {
        E2968_INIT(i + 7, 0.0f, 0.0f, 0.0f, 0, 1.0f);
    }
    for (i = 0; i < 4; i++) {
        E2968_INIT(i + 12, 0.0f, 0.0f, 0.0f, 0, 1.0f);
    }
    return 2;
}
#undef E2968_OBJ
#undef E2968_DATA
#undef E2968_SETUP
#undef E2968_INIT
#undef gDemoMeshDobjs
#undef demo23Cut0Task3Thread0Act1_StructA
#undef demo23Cut0Task3Thread0Act1_StructB
#undef demo23Cut0Task3Thread0Act1_StructC
#undef demo23Cut0Task3Thread1Act4_StructA
#undef demo23Cut0Task3Thread1Act4_StructB
#undef demo23Cut0Task3Thread1Act4_StructC

#define demo23Cut0Task3Thread1Act4_StructA demo23Cut0Task3Thread1Act4_StructA__demo23Cut0Task3Thread0Act2
#define demo23Cut0Task3Thread1Act4_StructB demo23Cut0Task3Thread1Act4_StructB__demo23Cut0Task3Thread0Act2
#define demo23Cut0Task3Thread1Act4_StructC demo23Cut0Task3Thread1Act4_StructC__demo23Cut0Task3Thread0Act2
typedef struct demo23Cut0Task3Thread1Act4_StructC {
    u8 pad[0xC];
    f32 unkC;
} demo23Cut0Task3Thread1Act4_StructC;
typedef struct demo23Cut0Task3Thread1Act4_StructB {
    u8 pad[0x30];
    demo23Cut0Task3Thread1Act4_StructC *unk30;
} demo23Cut0Task3Thread1Act4_StructB;
typedef struct demo23Cut0Task3Thread1Act4_StructA {
    u8 pad[0xC];
    demo23Cut0Task3Thread1Act4_StructB *unkC;
} demo23Cut0Task3Thread1Act4_StructA;

typedef struct demo23Cut0Task3Thread0Act2_StructC {
    u8 pad[0x12];
    s16 unk12;
} demo23Cut0Task3Thread0Act2_StructC;

typedef struct demo23Cut0Task3Thread0Act2_StructB {
    u8 pad[0x30];
    demo23Cut0Task3Thread0Act2_StructC *unk30;
} demo23Cut0Task3Thread0Act2_StructB;

typedef struct demo23Cut0Task3Thread0Act2_StructA {
    u8 pad[0x18];
    demo23Cut0Task3Thread0Act2_StructB *unk18;
} demo23Cut0Task3Thread0Act2_StructA;

s32 demo23Cut0Task3Thread0Act2(s32 arg0, s32 arg1) {
    demo23Cut0Task3Thread0Act2_StructC *temp_v1;

    temp_v1 = ((demo23Cut0Task3Thread0Act2_StructA *) gDemoMeshDobjs)->unk18->unk30;
    temp_v1->unk12 = (s16) (temp_v1->unk12 + 0x22);
    return 3;
}
#undef demo23Cut0Task3Thread1Act4_StructA
#undef demo23Cut0Task3Thread1Act4_StructB
#undef demo23Cut0Task3Thread1Act4_StructC


typedef struct demo23Cut0Task3Thread0Act3_StructC {
    u8 pad[0x12];
    s16 unk12;
} demo23Cut0Task3Thread0Act3_StructC;

typedef struct demo23Cut0Task3Thread0Act3_StructB {
    u8 pad[0x30];
    demo23Cut0Task3Thread0Act3_StructC *unk30;
} demo23Cut0Task3Thread0Act3_StructB;

typedef struct demo23Cut0Task3Thread0Act3_StructA {
    u8 pad[0x18];
    demo23Cut0Task3Thread0Act3_StructB *unk18;
} demo23Cut0Task3Thread0Act3_StructA;

s32 demo23Cut0Task3Thread0Act3(s32 arg0, s32 arg1) {
    demo23Cut0Task3Thread0Act3_StructC *temp_v1;

    temp_v1 = ((demo23Cut0Task3Thread0Act3_StructA *) gDemoMeshDobjs)->unk18->unk30;
    temp_v1->unk12 = (s16) (temp_v1->unk12 + 0x22);
    return 4;
}


s32 demo23Cut0Task3Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo23Cut0Task3Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo23Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo23Cut0Task3Thread1Act1(s32 arg0, s32 arg1) {
    if (*(s32 *)((u8 *)demoGetTask(4) + 0xC) >= 4) {
        demoFrameTimerStart(3, 1);
        demoSoundPlay(0x20D);
        return 2;
    }
    return 1;
}

extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern s32 demoFrameTimerGet(s32 a0, s32 a1);

typedef struct demo23Cut0Task3Thread1Act2_StructC { u8 pad[4]; f32 unk4; } demo23Cut0Task3Thread1Act2_StructC;
typedef struct demo23Cut0Task3Thread1Act2_StructB { u8 pad[0x30]; demo23Cut0Task3Thread1Act2_StructC *unk30; } demo23Cut0Task3Thread1Act2_StructB;
typedef struct demo23Cut0Task3Thread1Act2_StructA { u8 pad[0xC]; demo23Cut0Task3Thread1Act2_StructB *unkC; } demo23Cut0Task3Thread1Act2_StructA;

s32 demo23Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {
    u32 v = demoFrameTimerGet(3, 1);
    f32 q = (f32)v / 17.0f;
    ((demo23Cut0Task3Thread1Act2_StructA *)gDemoMeshDobjs)->unkC->unk30->unk4 = 19.0f * q + -19.0f;
    if (demoFrameTimerElapsed(3, 1, 0x11) != 0) {
        demoFrameTimerStop(3, 1);
        demoFrameTimerStart(3, 1);
        return 3;
    }
    return 2;
}


s32 demo23Cut0Task3Thread1Act3(s32 arg0, s32 arg1) {
    if (demoFrameTimerElapsed(3, 1, 5) != 0) {
        demoFrameTimerStop(3, 1);
        demoFrameTimerStart(3, 1);
        return 4;
    }
    return 3;
}






s32 demo23Cut0Task3Thread1Act4(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 var_ft2;
    u32 temp_v0;

    temp_v0 = demoFrameTimerGet(3, 1);
    var_ft1 = (f32) temp_v0;
    var_ft2 = var_ft1 / 10.0f;
    gDemoMeshDobjs->unkC->unk30->unkC = (f32) ((3.0f * var_ft2) + 65.0f);
    if (demoFrameTimerElapsed(3, 1, 0xA) != 0) {
        demoFrameTimerStop(3, 1);
        return 5;
    }
    return 4;
}


s32 demo23Cut0Task3Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo23Cut0Task3Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo23Cut0Task3Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo23Cut0Task3Thread1Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo23Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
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
    demoMotionBindSet(3, gDemo02Actor2FCopy2MotionSetReq);
    demoMotionBindBlend(3, gDemo02Actor2FCopy2MotionBlendReq);
    demoMotionBindSet(4, gDemo02Actor2FCopy3MotionSetReq);
    demoMotionBindBlend(4, gDemo02Actor2FCopy3MotionBlendReq);
    return 1;
}



s32 demo23Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(s32 *)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8), gDemoActor2DDesc);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8) + 0x8), gDemo02Actor2FDesc);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8), gDemo02Actor2FCopy2Desc);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8) + 0x8), D_801DB340);
    demoActorsStart();
    return 2;
}


typedef struct demo23Cut0Task4Thread0Act2_Struct4 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo23Cut0Task4Thread0Act2_Struct4;

typedef struct demo23Cut0Task4Thread0Act2_Struct3 {
    u8 pad0[0x2C];
    demo23Cut0Task4Thread0Act2_Struct4 *unk2C;
} demo23Cut0Task4Thread0Act2_Struct3;

typedef struct demo23Cut0Task4Thread0Act2_Struct2 {
    u8 pad0[0x24];
    demo23Cut0Task4Thread0Act2_Struct3 *unk24;
} demo23Cut0Task4Thread0Act2_Struct2;

typedef struct demo23Cut0Task4Thread0Act2_Struct1 {
    u8 pad0[0x8];
    demo23Cut0Task4Thread0Act2_Struct2 *unk8;
} demo23Cut0Task4Thread0Act2_Struct1;

s32 demo23Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo23Cut0Task4Thread0Act2_Struct3 *temp_v0;

    temp_v0 = ((demo23Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.200000003f;
        ((demo23Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo23Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 50.0f;
        ((demo23Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x01B8001B, 0, 0x1100, 1.0f);
        demoFrameTimerStart(4, 0);
        D_801E7144 = 0;
        return 3;
    }
    return 2;
}


typedef struct demo23Cut0Task4Thread0Act3_StructC {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo23Cut0Task4Thread0Act3_StructC;
typedef struct demo23Cut0Task4Thread0Act3_StructB {
    u8 pad[0x2C];
    demo23Cut0Task4Thread0Act3_StructC *unk2C;
} demo23Cut0Task4Thread0Act3_StructB;
typedef struct demo23Cut0Task4Thread0Act3_StructA {
    u8 pad[0x24];
    demo23Cut0Task4Thread0Act3_StructB *unk24;
} demo23Cut0Task4Thread0Act3_StructA;
typedef struct demo23Cut0Task4Thread0Act3_Struct {
    u8 pad[8];
    demo23Cut0Task4Thread0Act3_StructA *unk8;
} demo23Cut0Task4Thread0Act3_Struct;
#define R3 (*(demo23Cut0Task4Thread0Act3_Struct **)&gDemoTask4Obj)

s32 demo23Cut0Task4Thread0Act3(s32 arg0, s32 arg1) {
    f32 t;
    s32 v;
    demo23Cut0Task4Thread0Act3_StructC *p;

    v = D_801E7144;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v != 2) goto r3;
    goto c2;
c0:
    if (demoFrameTimerElapsed(4, 0, 0x46) != 0) {
        demoFrameTimerStop(4, 0);
        D_801E7144 = 1;
        demoMotionBlend(0, 0x0348007A, 0, 0, 5.0f);
    } else {
        t = (f32)(u32)demoFrameTimerGet(4, 0) / 70.0f;
        R3->unk8->unk24->unk2C->unk4 = (-0.899999976f) * t + 0.200000003f;
        *(f32 *)&R3->unk8->unk24->unk2C->unkC = 35.4000015f * t + 50.0f;
        if (demoActor29IsMotion(0x01B8001B, 0xC) != 0 || demoActor29IsMotion(0x01B8001B, 0x1E) != 0) {
            p = R3->unk8->unk24->unk2C;
            demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x67D, 1.20000005f, 1.0f);
        }
    }
    goto r3;
c1:
    if (demoActor29IsBlending() == 0) {
        p = R3->unk8->unk24->unk2C;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x67D, 1.20000005f, 1.0f);
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        D_801E7144 = 2;
    }
    goto r3;
c2:
    return 4;
r3:
    return 3;
}


s32 demo23Cut0Task4Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo23Cut0Task4Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo23Cut0Task4Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}



s32 demo23Cut0Task4Thread0Act7(s32 arg0, s32 arg1) {
    D_801E7144 = 0;
    return 0x8;
}


s32 demo23Cut0Task4Thread0Act8Wait(s32 arg0, s32 arg1) {
    s32 v;

    if (demoTimeElapsed(0) != 0) {
        v = D_801E7144;
        if (v >= 0xB) {
            demoMotionBlend(0, 0x01B8003C, 0, 0, 5.0f);
            return 9;
        }
        D_801E7144 = v + 1;
    }
    return 8;
}


s32 demo23Cut0Task4Thread0Act9(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B8003C, 0, 0, 4.0f);
        return 0xA;
    }
    return 9;
}


s32 demo23Cut0Task4Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}



s32 demo23Cut0Task4Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        D_801E7144 = 0;
        return 0xC;
    }
    return 0xB;
}


s32 demo23Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    if (D_801E7144 >= 0xB) {
        demoMotionBlend(0, 0x01B8001B, 0, 0, 5.0f);
        return 0xD;
    }
    D_801E7144 += 1;
    return 0xC;
}


typedef struct demo23Cut0Task4Thread0Act13_Struct4 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo23Cut0Task4Thread0Act13_Struct4;

typedef struct demo23Cut0Task4Thread0Act13_Struct3 {
    u8 pad0[0x2C];
    demo23Cut0Task4Thread0Act13_Struct4 *unk2C;
} demo23Cut0Task4Thread0Act13_Struct3;

typedef struct demo23Cut0Task4Thread0Act13_Struct2 {
    u8 pad0[0x24];
    demo23Cut0Task4Thread0Act13_Struct3 *unk24;
} demo23Cut0Task4Thread0Act13_Struct2;

typedef struct demo23Cut0Task4Thread0Act13_Struct1 {
    u8 pad0[0x8];
    demo23Cut0Task4Thread0Act13_Struct2 *unk8;
} demo23Cut0Task4Thread0Act13_Struct1;


s32 demo23Cut0Task4Thread0Act13(s32 arg0, s32 arg1) {
    demo23Cut0Task4Thread0Act13_Struct4 *temp_v0;

    if (demoActor29IsBlending() == 0) {
        temp_v0 = (*(demo23Cut0Task4Thread0Act13_Struct1 **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x67D, 1.20000005f, 1.0f);
        demoMotionSet(0, 0x01B8001B, 0, 0x1100, 2.0f);
        demoFrameTimerStart(4, 0);
        if ((demoActor29IsMotion(0x01B8001B, 0x18) != 0) || (demoActor29IsMotion(0x01B8001B, 0x3C) != 0)) {
            temp_v0 = (*(demo23Cut0Task4Thread0Act13_Struct1 **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
            demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x67D, 1.20000005f, 1.0f);
        }
        return 0xE;
    }
    return 0xD;
}


typedef struct demo23Cut0Task4Thread0Act14_StructC {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo23Cut0Task4Thread0Act14_StructC;
typedef struct demo23Cut0Task4Thread0Act14_StructB {
    u8 pad[0x2C];
    demo23Cut0Task4Thread0Act14_StructC *unk2C;
} demo23Cut0Task4Thread0Act14_StructB;
typedef struct demo23Cut0Task4Thread0Act14_StructA {
    u8 pad[0x24];
    demo23Cut0Task4Thread0Act14_StructB *unk24;
} demo23Cut0Task4Thread0Act14_StructA;
typedef struct demo23Cut0Task4Thread0Act14_Struct {
    u8 pad[8];
    demo23Cut0Task4Thread0Act14_StructA *unk8;
} demo23Cut0Task4Thread0Act14_Struct;

#define ROOT (*(demo23Cut0Task4Thread0Act14_Struct **)&gDemoTask4Obj)

s32 demo23Cut0Task4Thread0Act14(s32 arg0, s32 arg1) {
    f32 t;

    if (demoFrameTimerElapsed(4, 0, 0xF) != 0) {
        demoFrameTimerStop(4, 0);
        return 0xF;
    }
    t = (f32)(u32)demoFrameTimerGet(4, 0) / 15.0f;
    ROOT->unk8->unk24->unk2C->unk4 = 0.600000024f * t + -2.5f;
    ROOT->unk8->unk24->unk2C->unkC = 4.19999695f * t + 92.8000031f;
    if (demoActor29IsMotion(0x01B8001B, 0x18) != 0 || demoActor29IsMotion(0x01B8001B, 0x3C) != 0) {
        demo23Cut0Task4Thread0Act14_StructC *c = ROOT->unk8->unk24->unk2C;
        demoSoundPlayAt(c->unk4, c->unk8, *(s32 *)&c->unkC, 0x67D, 1.20000005f, 1.0f);
    }
    return 0xE;
}




s32 demo23Cut0Task4Thread0Act15(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 0xB) {
        demoFrameTimerStart(4, 0);
        return 0x10;
    }
    return 0xF;
}


s32 demo23Cut0Task4Thread0Act16(s32 arg0, s32 arg1) {
    demo23Cut0Task4Thread0Act14_StructC *c;
    f32 t;
    if (demoFrameTimerElapsed(4, 0, 0x69) != 0) {
        demoFrameTimerStop(4, 0);
        return 0x11;
    }
    t = (f32)(u32)demoFrameTimerGet(4, 0) / 105.0f;
    ROOT->unk8->unk24->unk2C->unkC = 69.6000061f * t + 97.0f;
    if (demoActor29IsMotion(0x01B8001B, 0x18) || demoActor29IsMotion(0x01B8001B, 0x3C)) {
        c = ROOT->unk8->unk24->unk2C;
        demoSoundPlayAt(c->unk4, c->unk8, *(s32 *)&c->unkC, 0x67D, 1.20000005f, 1.0f);
    }
    return 0x10;
}


s32 demo23Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C);
    demoSoundPlayAt(*(f32 *)(temp_v0 + 0x4), *(f32 *)(temp_v0 + 0x8), *(s32 *)(temp_v0 + 0xC), 0x67D, 1.20000005f, 1.0f);
    demoMotionBlend(0, 0x04100034, 0, 0, 20.0f);
    return 0x12;
}



s32 demo23Cut0Task4Thread0Act18(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x04100034, 0, 0, 5.0f);
        D_801E7144 = 0;
        return 0x13;
    }
    return 0x12;
}


extern s32 demoActor29MotionDone(void);
s32 demo23Cut0Task4Thread0Act19(s32 arg0, s32 arg1) {
    if (D_801E7144 == 0) {
        goto case0;
    }
    if (D_801E7144 == 1) {
        goto case1;
    }
    return 0x13;
case0:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348007B, 0, 0, 5.0f);
        D_801E7144 = 1;
    }
    goto ret13;
case1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348007B, 0, 0x100, 10.0f);
        D_801E7144 = 0;
        return 0x14;
    }
ret13:
    return 0x13;
}



s32 demo23Cut0Task4Thread0Act20(s32 arg0, s32 arg1) {
    if (D_801E7144 >= 0x1F) {
        return 0x15;
    }
    D_801E7144 += 1;
    return 0x14;
}


s32 demo23Cut0Task4Thread0Act21(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 0xF) {
        demoMotionBlend(0, 0x01680040, 0, 0, 20.0f);
        D_801E7144 = 0;
        return 0x16;
    }
    return 0x15;
}


#define CHAIN (*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 0x24) + 0x2C))

s32 demo23Cut0Task4Thread0Act22(s32 arg0, s32 arg1) {
    s32 v;
    f32 t;
    f32 s;
    u8 *p;

    v = D_801E7144;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v != 2) goto after;
    goto after;
c0:
    if (demoActor29IsBlending() == 0) {
        demoFrameTimerStart(4, 0);
        demoMotionSet(0, 0x01680040, 0, 0x1100, 1.5f);
        s = *(f32 *)(CHAIN + 0xC);
        D_801E7144 = 1;
        D_801E7768 = s;
    }
    goto after;
c1:
    if (demoFrameTimerElapsed(4, 0, 0x168) != 0) {
        demoFrameTimerStop(4, 0);
        D_801E7144 = 2;
    }
after:
    if (D_801E7144 == 1) {
        t = (f32)(u32)demoFrameTimerGet(4, 0);
        s = D_801E7768;
        *(f32 *)(CHAIN + 0xC) = ((300.0f - s) / 360.0f) * 0.100000001f * t * t + s;
        if (demoActor29IsMotion(0x01680040, 0xD) != 0 || demoActor29IsMotion(0x01680040, 0x1B) != 0) {
            p = CHAIN;
            demoSoundPlayAt(*(f32 *)(p + 4), *(f32 *)(p + 8), *(s32 *)(p + 0xC), 0x67D, 1.20000005f, 1.0f);
        }
    }
    return 0x16;
}


s32 demo23Cut0Task4Thread0Act23Hold(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo23Cut0Task4Thread0Act24Hold(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo23Cut0Task4Thread0Act25Hold(s32 arg0, s32 arg1) {
    return 25;
}


s32 demo23Cut0Task4Thread0Act26Hold(s32 arg0, s32 arg1) {
    return 26;
}


s32 demo23Cut0Task4Thread0Act27Hold(s32 arg0, s32 arg1) {
    return 27;
}


s32 demo23Cut0Task4Thread0Act28Hold(s32 arg0, s32 arg1) {
    return 28;
}


s32 demo23Cut0Task4Thread0Act29Hold(s32 arg0, s32 arg1) {
    return 29;
}


s32 demo23Cut0Task4Thread0Act30Hold(s32 arg0, s32 arg1) {
    return 30;
}



s32 demo23Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo23Cut0Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo23Cut0Task4Thread1Act1_StructE;

typedef struct demo23Cut0Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo23Cut0Task4Thread1Act1_StructE *unk2C;
} demo23Cut0Task4Thread1Act1_StructD;

typedef struct demo23Cut0Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo23Cut0Task4Thread1Act1_StructD *unk24;
} demo23Cut0Task4Thread1Act1_StructC;

typedef struct demo23Cut0Task4Thread1Act1_StructB {
    u8 pad0[0x8];
    demo23Cut0Task4Thread1Act1_StructC *unk8;
} demo23Cut0Task4Thread1Act1_StructB;

typedef struct demo23Cut0Task4Thread1Act1_StructA {
    u8 pad0[0x8];
    demo23Cut0Task4Thread1Act1_StructB *unk8;
} demo23Cut0Task4Thread1Act1_StructA;

s32 demo23Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo23Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = ((demo23Cut0Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-8.69999981f);
        ((demo23Cut0Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo23Cut0Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = 101.300003f;
        ((demo23Cut0Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0xD55;
        demoMotionSet(1, 0x02A80045, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}


s32 demo23Cut0Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo23Cut0Task4Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo23Cut0Task4Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo23Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 7) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 0x6;
}

/* starting point: func_801E57F8 (file045), whose assembly is 100% the same as this function's */


s32 demo23Cut0Task4Thread1Act6(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8004D, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 7;
}


s32 demo23Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8004D, 0, 0, 5.0f);
        return 8;
    }
    return 7;
}



s32 demo23Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A80045, 0, 0, 5.0f);
        demoActor2DTalkAnim(0);
        return 9;
    }
    return 8;
}


s32 demo23Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80045, 0, 0x100, 10.0f);
        return 0xA;
    }
    return 9;
}


typedef struct demo23Cut0Task4Thread1Act10_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo23Cut0Task4Thread1Act10_Struct;


s32 demo23Cut0Task4Thread1Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}


s32 demo23Cut0Task4Thread1Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo23Cut0Task4Thread1Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo23Cut0Task4Thread1Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(1, 0x02A80051, 0, 0, 5.0f);
        return 0xE;
    }
    return 0xD;
}


s32 demo23Cut0Task4Thread1Act14(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80051, 0, 0, 2.0f);
        return 0xF;
    }
    return 0xE;
}


s32 demo23Cut0Task4Thread1Act15(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A80059, 0, 0, 20.0f);
        return 0x10;
    }
    return 0xF;
}


s32 demo23Cut0Task4Thread1Act16(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80059, 0, 0x100, 10.0f);
        return 0x11;
    }
    return 0x10;
}


s32 demo23Cut0Task4Thread1Act17Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionBlend(1, 0x02A80058, 0, 0, 3.0f);
        return 0x12;
    }
    return 0x11;
}



s32 demo23Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80058, 0, 0, 3.5f);
        return 0x13;
    }
    return 0x12;
}


s32 demo23Cut0Task4Thread1Act19(s32 arg0, s32 arg1) {
    demoFrameTimerStart(4, 1);
    return 20;
}


typedef struct demo23Cut0Task4Thread1Act20_StructE {
    u8 pad[0x12];
    s16 unk12;
} demo23Cut0Task4Thread1Act20_StructE;
typedef struct demo23Cut0Task4Thread1Act20_StructD {
    u8 pad[0x2C];
    demo23Cut0Task4Thread1Act20_StructE *unk2C;
} demo23Cut0Task4Thread1Act20_StructD;
typedef struct demo23Cut0Task4Thread1Act20_StructC {
    u8 pad[0x24];
    demo23Cut0Task4Thread1Act20_StructD *unk24;
} demo23Cut0Task4Thread1Act20_StructC;
typedef struct demo23Cut0Task4Thread1Act20_StructB {
    u8 pad[8];
    demo23Cut0Task4Thread1Act20_StructC *unk8;
} demo23Cut0Task4Thread1Act20_StructB;
typedef struct demo23Cut0Task4Thread1Act20_StructA {
    u8 pad[8];
    demo23Cut0Task4Thread1Act20_StructB *unk8;
} demo23Cut0Task4Thread1Act20_StructA;

s32 demo23Cut0Task4Thread1Act20(s32 arg0, s32 arg1) {
    u32 temp_v0;
    f32 fraction;

    if (demoGetTask(0)->unkC >= 11) {
        demoFrameTimerStop(4, 1);
        demoFrameTimerStart(4, 1);
        return 21;
    }
    temp_v0 = demoFrameTimerGet(4, 1);
    if (temp_v0 < 20U) {
        fraction = (f32)temp_v0 / 20.0f;
        (*(demo23Cut0Task4Thread1Act20_StructA **)(func_801DAAF0 + 0x24))->unk8->unk8->unk24->unk2C->unk12 =
            (s16)(s32)(((-32.0f * fraction + 62.0f) * 2048.0f) / 90.0f);
    }
    return 20;
}


typedef struct demo23Cut0Task4Thread1Act21_StructC {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo23Cut0Task4Thread1Act21_StructC;
typedef struct demo23Cut0Task4Thread1Act21_StructBB {
    u8 pad[0x2C];
    demo23Cut0Task4Thread1Act21_StructC *unk2C;
} demo23Cut0Task4Thread1Act21_StructBB;
typedef struct demo23Cut0Task4Thread1Act21_StructB {
    u8 pad[0x24];
    demo23Cut0Task4Thread1Act21_StructBB *unk24;
} demo23Cut0Task4Thread1Act21_StructB;
typedef struct demo23Cut0Task4Thread1Act21_StructA {
    u8 pad[8];
    demo23Cut0Task4Thread1Act21_StructB *unk8;
} demo23Cut0Task4Thread1Act21_StructA;
typedef struct demo23Cut0Task4Thread1Act21_Struct {
    u8 pad[8];
    demo23Cut0Task4Thread1Act21_StructA *unk8;
} demo23Cut0Task4Thread1Act21_Struct;
#define R2 (*(demo23Cut0Task4Thread1Act21_Struct **)&gDemoTask4Obj)

#undef R2
#define demo23Cut0Task4Thread1Act21_Struct demo23Cut0Task4Thread1Act21_Struct__demo23Cut0Task4Thread1Act21
#define demo23Cut0Task4Thread1Act21_StructA demo23Cut0Task4Thread1Act21_StructA__demo23Cut0Task4Thread1Act21
#define demo23Cut0Task4Thread1Act21_StructB demo23Cut0Task4Thread1Act21_StructB__demo23Cut0Task4Thread1Act21
#define demo23Cut0Task4Thread1Act21_StructBB demo23Cut0Task4Thread1Act21_StructBB__demo23Cut0Task4Thread1Act21
#define demo23Cut0Task4Thread1Act21_StructC demo23Cut0Task4Thread1Act21_StructC__demo23Cut0Task4Thread1Act21
#define R2 (*(demo23Cut0Task4Thread1Act21_Struct **)&gDemoTask4Obj)

typedef struct demo23Cut0Task4Thread1Act21_StructC {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo23Cut0Task4Thread1Act21_StructC;
typedef struct demo23Cut0Task4Thread1Act21_StructBB {
    u8 pad[0x2C];
    demo23Cut0Task4Thread1Act21_StructC *unk2C;
} demo23Cut0Task4Thread1Act21_StructBB;
typedef struct demo23Cut0Task4Thread1Act21_StructB {
    u8 pad[0x24];
    demo23Cut0Task4Thread1Act21_StructBB *unk24;
} demo23Cut0Task4Thread1Act21_StructB;
typedef struct demo23Cut0Task4Thread1Act21_StructA {
    u8 pad[8];
    demo23Cut0Task4Thread1Act21_StructB *unk8;
} demo23Cut0Task4Thread1Act21_StructA;
typedef struct demo23Cut0Task4Thread1Act21_Struct {
    u8 pad[8];
    demo23Cut0Task4Thread1Act21_StructA *unk8;
} demo23Cut0Task4Thread1Act21_Struct;
#define R2 (*(demo23Cut0Task4Thread1Act21_Struct **)&gDemoTask4Obj)

s32 demo23Cut0Task4Thread1Act21(s32 arg0, s32 arg1) {
    u32 v;
    f32 q;
    demo23Cut0Task4Thread1Act21_StructC *c;

    if (demoFrameTimerElapsed(4, 1, 0x87) != 0) {
        demoFrameTimerStop(4, 1);
        return 0x16;
    }
    v = demoFrameTimerGet(4, 1);
    q = (f32)v;
    q = q / 135.0f;
    *(f32 *)&R2->unk8->unk8->unk24->unk2C->unkC = 83.5f * q + 105.5f;
    if (demoActor2DIsMotion(0x01B8001B, 0x18) != 0 || demoActor2DIsMotion(0x01B8001B, 0x3C) != 0) {
        c = R2->unk8->unk8->unk24->unk2C;
        demoSoundPlayAt(c->unk4, c->unk8, c->unkC, 0x67D, 1.20000005f, 1.0f);
    }
    return 0x15;
}
#undef R2
#undef demo23Cut0Task4Thread1Act21_Struct
#undef demo23Cut0Task4Thread1Act21_StructA
#undef demo23Cut0Task4Thread1Act21_StructB
#undef demo23Cut0Task4Thread1Act21_StructBB
#undef demo23Cut0Task4Thread1Act21_StructC
#define R2 (*(demo23Cut0Task4Thread1Act21_Struct **)&gDemoTask4Obj)



s32 demo23Cut0Task4Thread1Act22(s32 arg0, s32 arg1) {
    if (((s32 *) demoGetTask(0))[3] >= 0xD) {
        demoFrameTimerStart(4, 1);
        return 0x17;
    }
    return 0x16;
}


typedef struct demo23Cut0Task4Thread1Act23_StructPos {
    u8 pad[4];
    f32 x;
    f32 y;
    f32 z;
} demo23Cut0Task4Thread1Act23_StructPos;

typedef struct demo23Cut0Task4Thread1Act23_StructNode {
    u8 pad[8];
    struct demo23Cut0Task4Thread1Act23_StructNode *unk8;
    u8 padC[0x18];
    struct demo23Cut0Task4Thread1Act23_StructNode *unk24;
    u8 pad28[4];
    demo23Cut0Task4Thread1Act23_StructPos *unk2C;
} demo23Cut0Task4Thread1Act23_StructNode;

#define NODE (*(demo23Cut0Task4Thread1Act23_StructNode **)&gDemoTask4Obj)

s32 demo23Cut0Task4Thread1Act23(s32 arg0, s32 arg1) {
    f32 t;
    demo23Cut0Task4Thread1Act23_StructPos *pos;

    if (demoFrameTimerElapsed(4, 1, 0x4B) != 0) {
        demoFrameTimerStop(4, 1);
        return 0x18;
    }
    t = (f32)(u32)demoFrameTimerGet(4, 1) / 75.0f;
    NODE->unk8->unk8->unk24->unk2C->x = (-0.699999809f) * t + (-8.69999981f);
    NODE->unk8->unk8->unk24->unk2C->z = 34.0f * t + 174.199997f;
    if (demoActor2DIsMotion(0x01B8001B, 0x18) != 0 || demoActor2DIsMotion(0x01B8001B, 0x3C) != 0) {
        pos = NODE->unk8->unk8->unk24->unk2C;
        demoSoundPlayAt(pos->x, pos->y, *(s32 *)&pos->z, 0x67D, 1.20000005f, 1.0f);
    }
    return 0x17;
}


struct demo23Cut0Task4Thread1Act24_Struct3 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};

struct demo23Cut0Task4Thread1Act24_Struct {
    u8 pad0[0x8];
    struct demo23Cut0Task4Thread1Act24_Struct *unk8;
    u8 pad1[0x18];
    struct demo23Cut0Task4Thread1Act24_Struct *unk24;
    u8 pad2[0x4];
    struct demo23Cut0Task4Thread1Act24_Struct3 *unk2C;
};


s32 demo23Cut0Task4Thread1Act24(s32 arg0, s32 arg1) {
    struct demo23Cut0Task4Thread1Act24_Struct3 *temp_v0;

    if (demoGetTask(0)->unkC >= 0xF) {
        ((struct demo23Cut0Task4Thread1Act24_Struct *)func_801DAAF0)->unk24->unk8->unk8->unk24->unk2C->unk4 = 5120.0f;
        return 0x19;
    }
    if ((demoActor2DIsMotion(0x01B8001B, 0x18) != 0) || (demoActor2DIsMotion(0x01B8001B, 0x3C) != 0)) {
        temp_v0 = ((struct demo23Cut0Task4Thread1Act24_Struct *)func_801DAAF0)->unk24->unk8->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x67D, 1.20000005f, 1.0f);
    }
    return 0x18;
}


s32 demo23Cut0Task4Thread1Act25Hold(s32 arg0, s32 arg1) {
    return 25;
}


s32 demo23Cut0Task4Thread1Act26Hold(s32 arg0, s32 arg1) {
    return 26;
}


s32 demo23Cut0Task4Thread1Act27Hold(s32 arg0, s32 arg1) {
    return 27;
}


s32 demo23Cut0Task4Thread1Act28Hold(s32 arg0, s32 arg1) {
    return 28;
}


s32 demo23Cut0Task4Thread1Act29Hold(s32 arg0, s32 arg1) {
    return 29;
}


s32 demo23Cut0Task4Thread1Act30Hold(s32 arg0, s32 arg1) {
    return 30;
}



s32 demo23Cut0Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}




s32 demo23Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x8) + 0x8) + 0x24);
    if (temp_v0 != NULL) {
        *(f32 *)(*(u8 **)(temp_v0 + 0x2C) + 0x4) = 2.0999999f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = 106.300003f;
        *(u16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x1000;
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}


s32 demo23Cut0Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo23Cut0Task4Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo23Cut0Task4Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo23Cut0Task4Thread2Act5(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x0320001C, 0, 0, 5.0f);
    return 6;
}


s32 demo23Cut0Task4Thread2Act6(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001C, 0, 0, 7.0f);
        return 7;
    }
    return 6;
}



s32 demo23Cut0Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320001A, 0, 0, 30.0f);
        return 8;
    }
    return 7;
}



s32 demo23Cut0Task4Thread2Act8(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 9;
    }
    return 8;
}


s32 demo23Cut0Task4Thread2Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 4) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}


s32 demo23Cut0Task4Thread2Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 10;
    }
    return 0xB;
}


s32 demo23Cut0Task4Thread2Act11(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x0320001C, 0, 0, 5.0f);
    return 12;
}


s32 demo23Cut0Task4Thread2Act12(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001C, 0, 0, 7.0f);
        return 13;
    }
    return 12;
}



s32 demo23Cut0Task4Thread2Act13(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320001A, 0, 0, 30.0f);
        return 14;
    }
    return 13;
}



s32 demo23Cut0Task4Thread2Act14(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 15;
    }
    return 14;
}


s32 demo23Cut0Task4Thread2Act15(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}


s32 demo23Cut0Task4Thread2Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo23Cut0Task4Thread2Act17Hold(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo23Cut0Task4Thread2Act18Hold(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo23Cut0Task4Thread2Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo23Cut0Task4Thread2Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}



s32 demo23Cut0Task4Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo23Cut0Task4Thread3Act1_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo23Cut0Task4Thread3Act1_Struct2 {
    u8 pad0[0x2C];
    struct demo23Cut0Task4Thread3Act1_Struct3 *unk2C;
};

struct demo23Cut0Task4Thread3Act1_Struct1 {
    u8 pad0[8];
    struct demo23Cut0Task4Thread3Act1_Struct1 *unk8;
    u8 pad1[0x18];
    struct demo23Cut0Task4Thread3Act1_Struct2 *unk24;
};

s32 demo23Cut0Task4Thread3Act1(s32 arg0, s32 arg1) {
    struct demo23Cut0Task4Thread3Act1_Struct2 *temp_v0;

    temp_v0 = ((struct demo23Cut0Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-4.9000001f);
        ((struct demo23Cut0Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo23Cut0Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 124.699997f;
        ((struct demo23Cut0Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xD65;
        demoMotionSet(3, 0x0320001A, 0, 0x1100, 3.0f);
        return 2;
    }
    return 1;
}


s32 demo23Cut0Task4Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo23Cut0Task4Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo23Cut0Task4Thread3Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo23Cut0Task4Thread3Act5(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x17) || (demoSyncDone() == 0)) {
        return 0x5;
    }
    return 0x6;
}


s32 demo23Cut0Task4Thread3Act6(s32 arg0, s32 arg1) {
    demoMotionBlend(3, 0x03200027, 0, 0, 5.0f);
    return 7;
}



s32 demo23Cut0Task4Thread3Act7(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy2IsBlending() == 0) {
        demoMotionSet(3, 0x03200027, 0, 0, 6.0f);
        return 8;
    }
    return 7;
}



s32 demo23Cut0Task4Thread3Act8(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy2IsMotionEnded() != 0) {
        demoMotionBlend(3, 0x0320001A, 0, 0, 30.0f);
        return 9;
    }
    return 8;
}


s32 demo23Cut0Task4Thread3Act9(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy2IsBlending() == 0) {
        demoMotionSet(3, 0x0320001A, 0, 0x100, 3.0f);
        return 0xA;
    }
    return 9;
}


s32 demo23Cut0Task4Thread3Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1C) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}


s32 demo23Cut0Task4Thread3Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo23Cut0Task4Thread3Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo23Cut0Task4Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo23Cut0Task4Thread4Act1_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo23Cut0Task4Thread4Act1_Mid {
    u8 pad0[0x2C];
    struct demo23Cut0Task4Thread4Act1_Struct *unk2C;
};

struct demo23Cut0Task4Thread4Act1_Node {
    u8 pad0[8];
    struct demo23Cut0Task4Thread4Act1_Node *next;
    u8 pad1[0x18];
    struct demo23Cut0Task4Thread4Act1_Mid *unk24;
};

s32 demo23Cut0Task4Thread4Act1(s32 arg0, s32 arg1) {
    struct demo23Cut0Task4Thread4Act1_Mid *temp_v0;

    temp_v0 = ((struct demo23Cut0Task4Thread4Act1_Node *)gDemoTask4Obj)->next->next->next->next->next->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 2.0999999f;
        ((struct demo23Cut0Task4Thread4Act1_Node *)gDemoTask4Obj)->next->next->next->next->next->unk24->unk2C->unk8 = 0.0f;
        ((struct demo23Cut0Task4Thread4Act1_Node *)gDemoTask4Obj)->next->next->next->next->next->unk24->unk2C->unkC = 125.599998f;
        ((struct demo23Cut0Task4Thread4Act1_Node *)gDemoTask4Obj)->next->next->next->next->next->unk24->unk2C->unk12 = 0x12D8;
        demoMotionSet(4, 0x0320001A, 0, 0x1100, 10.0f);
        return 2;
    }
    return 1;
}


s32 demo23Cut0Task4Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo23Cut0Task4Thread4Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo23Cut0Task4Thread4Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo23Cut0Task4Thread4Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo23Cut0Task4Thread4Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}

s32 demoTimeElapsed(u64 time);


s32 demo23Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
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



s32 demo23Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo23Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo23Cut0Task6Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo23Cut0Task6Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo23Cut0Task6Thread0Act5(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 0xF) {
        D_801E72FC = 0;
        return 6;
    }
    return 5;
}



s32 demo23Cut0Task6Thread0Act6(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 6;
    }
    if (D_801E72FC >= 0x5B) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0xF, 0, 1);
        demoSoundPlay(0xA);
        return 7;
    }
    D_801E72FC += 1;
    return 6;
}



s32 demo23Cut0Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 7;
    }
    return 8;
}


s32 demo23Cut0Task6Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo23Cut0Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}



s32 demo23Cut0Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E6810);
    return 2;
}



s32 demo23Cut0Task7Thread0Act2Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3;
    }
    return 0x2;
}

/* starting point: func_801E704C (file032), whose assembly is 100% the same as this function's */

typedef struct demo23Cut0Task7Thread0Act3_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo23Cut0Task7Thread0Act3_Struct;

extern demo23Cut0Task7Thread0Act3_Struct D_801E732C;

extern s32 demoSyncSet();
s32 demo23Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo23Cut0Task7Thread0Act3_Struct sp18;

    sp18 = D_801E732C;
    demoSyncSet(2, (void *) &sp18);
    return 4;
}



s32 demo23Cut0Task7Thread0Act4(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4;
    }
    return 0x5;
}


s32 demo23Cut0Task7Thread0Act5(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x6;
}


typedef struct demo23Cut0Task7Thread0Act6_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo23Cut0Task7Thread0Act6_Struct;

extern demo23Cut0Task7Thread0Act6_Struct D_801E7344;

extern s32 demoSyncSet();
s32 demo23Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    demo23Cut0Task7Thread0Act6_Struct sp1C;

    sp1C = D_801E7344;
    demoSyncSet(1, &sp1C);
    return 0x7;
}



s32 demo23Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7;
    }
    return 0x8;
}



s32 demo23Cut0Task7Thread0Act8Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E690C);
    return 9;
}



s32 demo23Cut0Task7Thread0Act9Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xA;
    }
    return 0x9;
}


s32 demo23Cut0Task7Thread0Act10(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xB;
}


typedef struct demo23Cut0Task7Thread0Act11_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo23Cut0Task7Thread0Act11_Struct;

extern demo23Cut0Task7Thread0Act11_Struct D_801E7350;

extern s32 demoSyncSet();
s32 demo23Cut0Task7Thread0Act11(s32 arg0, s32 arg1) {
    demo23Cut0Task7Thread0Act11_Struct sp1C;

    sp1C = D_801E7350;
    demoSyncSet(1, &sp1C);
    return 0xC;
}



s32 demo23Cut0Task7Thread0Act12(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}


s32 demo23Cut0Task7Thread0Act13(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xE;
}


typedef struct demo23Cut0Task7Thread0Act14_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo23Cut0Task7Thread0Act14_Struct;

extern demo23Cut0Task7Thread0Act14_Struct D_801E735C;
extern s32 demoSyncSet(s32 arg0, demo23Cut0Task7Thread0Act14_Struct *arg1);

s32 demo23Cut0Task7Thread0Act14(s32 arg0, s32 arg1) {
    demo23Cut0Task7Thread0Act14_Struct sp18;

    sp18 = D_801E735C;
    demoSyncSet(2, &sp18);
    return 0xF;
}



s32 demo23Cut0Task7Thread0Act15(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xF;
    }
    return 0x10;
}



s32 demo23Cut0Task7Thread0Act16Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E6B18);
    return 17;
}



s32 demo23Cut0Task7Thread0Act17Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x12;
    }
    return 0x11;
}


s32 demo23Cut0Task7Thread0Act18(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x13;
}



typedef struct demo23Cut0Task7Thread0Act19_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo23Cut0Task7Thread0Act19_Struct;

extern demo23Cut0Task7Thread0Act19_Struct D_801E7374;

s32 demo23Cut0Task7Thread0Act19(s32 arg0, s32 arg1) {
    demo23Cut0Task7Thread0Act19_Struct sp18;

    sp18 = D_801E7374;
    demoSyncSet(2, &sp18);
    return 0x14;
}



s32 demo23Cut0Task7Thread0Act20(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x14;
    }
    return 0x15;
}


s32 demo23Cut0Task7Thread0Act21(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x16;
}


typedef struct demo23Cut0Task7Thread0Act22_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo23Cut0Task7Thread0Act22_Struct;

extern demo23Cut0Task7Thread0Act22_Struct D_801E738C;

s32 demo23Cut0Task7Thread0Act22(s32 arg0, s32 arg1) {
    demo23Cut0Task7Thread0Act22_Struct sp1C;

    sp1C = D_801E738C;
    demoSyncSet(1, &sp1C);
    return 0x17;
}



s32 demo23Cut0Task7Thread0Act23(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x17;
    }
    return 0x18;
}



s32 demo23Cut0Task7Thread0Act24Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E6EE4);
    return 25;
}



s32 demo23Cut0Task7Thread0Act25Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x1A;
    }
    return 0x19;
}


s32 demo23Cut0Task7Thread0Act26(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1B;
}


typedef struct demo23Cut0Task7Thread0Act27_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo23Cut0Task7Thread0Act27_Struct;

extern demo23Cut0Task7Thread0Act27_Struct D_801E7398;

s32 demo23Cut0Task7Thread0Act27(s32 arg0, s32 arg1) {
    demo23Cut0Task7Thread0Act27_Struct sp1C;

    sp1C = D_801E7398;
    demoSyncSet(1, &sp1C);
    return 0x1C;
}



s32 demo23Cut0Task7Thread0Act28(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1C;
    }
    return 0x1D;
}


s32 demo23Cut0Task7Thread0Act29(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1E;
}


s32 demo23Cut0Task7Thread0Act30Goto31(s32 arg0, s32 arg1) {
    return 31;
}


s32 demo23Cut0Task7Thread0Act31Hold(s32 arg0, s32 arg1) {
    return 31;
}

