#include "common.h"


extern void demoCamSetNear(f32);
extern void D_8038C158(void);

s32 demo16Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0) != 0) {
        D_8038C158();
        return 1;
    }
    return 0;
}


extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo16Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    f32 a = (-2.70000005f), b = (-201.300003f), c = 35.9000015f;
    if (D_8038C17C(0.0f, 2.0f, 15.3f, -34.8f, (-215.399994f), 18.0f, (-22.8999996f), (-211.399994f), a, (-14.6999998f), b, a, (-2.9000001f), b, c, c) != 0) {
        return 2;
    }
    return 1;
}


extern s32 demoTimeElapsed(u64);

s32 demo16Cut0Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    s32 temp;

    temp = demoTimeElapsed(0x1E8480);
    if (temp != 0) {
        D_8038C158();
        return 3;
    }
    return 2;
}


s32 demo16Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 1.0f, 9.8f, 42.7f, (-210.899994f), 3.0f, 14.1000004f, (-204.300003f), (-8.39999962f), 12.1999998f, (-193.899994f), (-9.89999962f), (-13.3999996f), (-196.5f), 53.0f, 53.0f) != 0) {
        return 4;
    }
    return 3;
}


s32 demo16Cut0Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        D_8038C158();
        return 0x5;
    }
    return 4;
}


s32 demo16Cut0Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.0f, 93.7f, 5.3f, 163.899994f, 3.9000001f, 6.80000019f, 174.800003f, (-15.3999996f), 25.1000004f, 184.600006f, (-3.20000005f), 17.8999996f, 212.699997f, 50.5f, 55.7000008f) != 0) {
        return 6;
    }
    return 5;
}


s32 demo16Cut0Task0Thread0Act6CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        D_8038C158();
        return 7;
    }
    return 6;
}



s32 demo16Cut0Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    f32 x = 45.7999992f;
    if (D_8038C17C(0.0f, 3.30000019f, -235.4f, 15.7f,
                   (-8.10000038f), 94.0999985f, 16.8999996f, 5.30000019f,
                   411.700012f, 231.899994f, (-45.7999992f), 415.399994f,
                   14.6000004f, (-77.3000031f), x, x) != 0) {
        return 8;
    }
    return 7;
}


s32 demo16Cut0Task0Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo16Cut0Task0Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo16Cut0Task0Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


extern void demoRoomLightsClear(void);
extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo16Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}

extern void demoLightSetDir(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_801E4E14;


void demo16LightSweep(void)
{
  demoLightSetDir(0, *(((s8 *) (&D_801E4E14)) + 3), 0, 0);
  ;
  if ((D_801E4E14 += 4) >= 0x70)
  {
    D_801E4E14 = 0x10;
  }
}

#define demoLightSetDir demoLightSetDir__demo16Cut0Task1Thread0Act1

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 a0, s32 a1, s32 a2);
extern void demoLightSetColor(s32 a0, s32 a1, s32 a2, s32 a3);
extern void demoLightSetDir(s32 a0, s32 a1, s32 a2, s32 a3);

s32 demo16Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0xFF, 0, 0);
    demoLightSetDir(0, 0, 0, -0x64);
    demoLightSetColor(1, 0xFF, 0, 0);
    demoLightSetDir(1, 0x3C, -0x3F, 1);
    demoLightSetAmbient(0x5C, 0x2B, 6);
    D_801E4E14 = 0x10;
    return 2;
}
#undef demoLightSetDir

#define demo16LightSweep demo16LightSweep__demo16Cut0Task1Thread0Act2
extern void demo16LightSweep(void);

s32 demo16Cut0Task1Thread0Act2(s32 arg0, s32 arg1) {
    demo16LightSweep();
    return 0x2;
}
#undef demo16LightSweep


extern void D_8038BA70(void);
extern void demoMeshCountTex(void);
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 D_8038DDD8[];
extern u8 D_8038DDF0[];
extern u8 gDemoMeshTexSlots[];

s32 demo16Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x263, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x267, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x264, D_8038DDC0);
    D_8038BA70();
    demoLoadKindFiles(0x449, D_8038DDD8);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DDF0);
    D_8038BA70();
    *(s32 *)(gDemoMeshTexSlots + 4) = 0xE000;
    if (demoAllocKindFile0(0x2DD, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    return 1;
}

extern void demoSoundPlay(s32 a0);
typedef struct demo16Cut0Task3Thread0Act3_Struct3 {
    u8 pad0[0x8];
    f32 unk8;
} demo16Cut0Task3Thread0Act3_Struct3;
typedef struct demo16Cut0Task3Thread0Act3_Struct2 {
    u8 pad0[0x30];
    demo16Cut0Task3Thread0Act3_Struct3 *unk30;
} demo16Cut0Task3Thread0Act3_Struct2;
typedef struct demo16Cut0Task3Thread0Act3_Struct1 {
    demo16Cut0Task3Thread0Act3_Struct2 *unk0;
} demo16Cut0Task3Thread0Act3_Struct1;
extern demo16Cut0Task3Thread0Act3_Struct1 *gDemoMeshDobjs;

typedef struct demo16Cut0Task3Thread0Act1_Struct1 {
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
} demo16Cut0Task3Thread0Act1_Struct1;
typedef struct demo16Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[0x30];
    demo16Cut0Task3Thread0Act1_Struct1 *unk30;
} demo16Cut0Task3Thread0Act1_Struct2;
typedef struct demo16Cut0Task3Thread0Act1_Struct3 {
    demo16Cut0Task3Thread0Act1_Struct2 *a[4];
} demo16Cut0Task3Thread0Act1_Struct3;

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern u8 D_8038D89C[];
extern s32 gDemoMeshObj;
extern u8 gDemoLitAddPrimDl[];
extern u8 D_801E4E2C[];

s32 demo16Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 2; i++) {
        dobjCreate(gDemoMeshObj, D_8038D89C);
    }
    for (i = 0; i != 2; i++) {
        dobjCreate(gDemoMeshObj, D_801E4E2C);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x263, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x267, 0);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x264, 0);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x449, 0);
#define S(n) ((demo16Cut0Task3Thread0Act1_Struct3 *)gDemoMeshDobjs)->a[n]->unk30
    S(0)->unk4 = 0.0f;
    S(0)->unk8 = -32.0f;
    S(0)->unkC = -200.0f;
    S(0)->unk12 = 0;
    S(0)->unk18 = 1.0f;
    S(0)->unk1C = 1.0f;
    S(0)->unk20 = 1.0f;
    S(1)->unk4 = 0.0f;
    S(1)->unk8 = -32.0f;
    S(1)->unkC = -200.0f;
    S(1)->unk12 = 0;
    S(1)->unk18 = 1.0f;
    S(1)->unk1C = 1.0f;
    S(1)->unk20 = 1.0f;
    S(1)->unk30 = (s32)gDemoLitAddPrimDl | 0x40000000;
    S(1)->unk24 = 0x100;
    S(1)->unk48 = 0;
    S(1)->unk49 = 0;
    S(1)->unk4A = 0;
    S(1)->unk4B = 0xFF;
    S(2)->unk4 = 0.0f;
    S(2)->unk8 = 0.0f;
    S(2)->unkC = -200.0f;
    S(2)->unk12 = 0;
    S(2)->unk18 = 1.0f;
    S(2)->unk1C = 1.0f;
    S(2)->unk20 = 1.0f;
    S(3)->unk4 = 0.0f;
    S(3)->unk8 = 0.0f;
    S(3)->unkC = 0.0f;
    S(3)->unk12 = 0;
    S(3)->unk18 = 1.0f;
    S(3)->unk1C = 1.0f;
    S(3)->unk20 = 1.0f;
    demoSoundPlay(0x588);
    return 2;
}

extern void demoTimerStart(s32 arg0, s32 arg1);

s32 demo16Cut0Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A120) != 0) {
        demoTimerStart(3, 0);
        return 3;
    }
    return 2;
}


extern s32 demoTimerElapsed(s32 a0, s32 a1, f32 a2);
extern void demoTimerStop(s32 a0, s32 a1);
extern u64 demoTimerGetMicros(s32 a0, s32 a1);
extern f64 func_80034C24();


s32 demo16Cut0Task3Thread0Act3(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 0, 2.5f) != 0) {
        demoTimerStop(3, 0);
        demoSoundPlay(0x253);
        return 4;
    }
    temp_ret = demoTimerGetMicros(3, 0);
    gDemoMeshDobjs->unk0->unk30->unk8 = (f32) ((((f32) (func_80034C24(temp_ret) / 1000000.0)) / 2.5f) * 13.0f + -32.0f);
    return 3;
}


s32 demo16Cut0Task3Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


extern s32 demoCopyTask(s32, void *);

s32 demo16Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



s32 demo16Cut0Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A120) != 0) {
        demoTimerStart(3, 1);
        return 2;
    }
    return 1;
}


typedef struct demo16Cut0Task3Thread1Act2_Struct30 {
    u8 pad0[0x8];
    f32 unk8;
} demo16Cut0Task3Thread1Act2_Struct30;

typedef struct demo16Cut0Task3Thread1Act2_Struct4 {
    u8 pad0[0x30];
    demo16Cut0Task3Thread1Act2_Struct30 *unk30;
} demo16Cut0Task3Thread1Act2_Struct4;

typedef struct demo16Cut0Task3Thread1Act2_Struct0 {
    u8 pad0[0x4];
    demo16Cut0Task3Thread1Act2_Struct4 *unk4;
} demo16Cut0Task3Thread1Act2_Struct0;

s32 demo16Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 1, 2.5f) != 0) {
        demoTimerStop(3, 1);
        return 3;
    }
    temp_ret = demoTimerGetMicros(3, 1);
    ((demo16Cut0Task3Thread1Act2_Struct0 *) gDemoMeshDobjs)->unk4->unk30->unk8 = (f32) ((f32) (func_80034C24(temp_ret) / 1000000.0) / 2.5f * 13.0f + -32.0f);
    return 2;
}


s32 demo16Cut0Task3Thread1Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo16Cut0Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo16Cut0Task3Thread2Act1Hold(s32 arg0, s32 arg1) {
    return 1;
}



s32 demo16Cut0Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo16Cut0Task3Thread3Act1Hold(s32 arg0, s32 arg1) {
    return 1;
}



s32 demo16Cut0Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

#define demoSoundPlay demoSoundPlay__demo16Cut0Task3Thread4Act1Wait

extern void demoSoundPlay(s32 arg0);
extern s32 D_801E4E70;

s32 demo16Cut0Task3Thread4Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        D_801E4E70 = 0;
        demoSoundPlay(0x254);
        return 2;
    }
    return 1;
}
#undef demoSoundPlay


extern s32 demoSprite733Create(s32, f32, f32, f32, u16, u16, u16, f32, f32, u8, u8, u8, u8, u8, u8, u16);

s32 demo16Cut0Task3Thread4Act2Wait(s32 arg0, s32 arg1)
{
    switch (D_801E4E70) {
    case 0:
        if (demoTimeElapsed(0x50DF20)) {
            demoSprite733Create(1, 432.0f, 44.0f, 0.0f, 0, 270, 0, 6.0f, 6.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 1;
        }
        break;
    case 1:
        if (demoTimeElapsed(0x53EC60)) {
            demoSprite733Create(1, 352.0f, 49.0f, 0.0f, 0, 270, 0, 7.0f, 7.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 2;
        }
        break;
    case 2:
        if (demoTimeElapsed(0x588040)) {
            demoSprite733Create(1, 292.0f, 44.0f, 6.0f, 0, 270, 0, 6.0f, 6.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 3;
        }
        break;
    case 3:
        if (demoTimeElapsed(0x5B8D80)) {
            demoSprite733Create(1, 252.0f, 49.0f, -9.0f, 0, 270, 0, 7.0f, 7.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 4;
        }
        break;
    case 4:
        if (demoTimeElapsed(0x602160)) {
            demoSprite733Create(1, 244.0f, 49.0f, 0.0f, 0, 270, 0, 7.0f, 7.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 5;
        }
        break;
    case 5:
        if (demoTimeElapsed(0x632EA0)) {
            demoSprite733Create(1, 234.0f, 44.0f, 0.0f, 0, 270, 0, 6.0f, 6.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 6;
        }
        break;
    case 6:
        if (demoTimeElapsed(0x67C280)) {
            demoSprite733Create(1, 218.0f, 49.0f, 7.0f, 0, 270, 0, 7.0f, 7.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 7;
        }
        break;
    case 7:
        if (demoTimeElapsed(0x6ACFC0)) {
            demoSprite733Create(1, 200.0f, 49.0f, 0.0f, 0, 270, 0, 7.0f, 7.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 8;
        }
        break;
    case 8:
        if (demoTimeElapsed(0x6F63A0)) {
            demoSprite733Create(1, 188.0f, 44.0f, 0.0f, 0, 270, 0, 6.0f, 6.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 9;
        }
        break;
    case 9:
        if (demoTimeElapsed(0x7270E0)) {
            demoSprite733Create(1, 176.0f, 44.0f, -4.0f, 0, 270, 0, 6.0f, 6.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 10;
        }
        break;
    case 10:
        if (demoTimeElapsed(0x7704C0)) {
            demoSprite733Create(1, 168.0f, 49.0f, -3.0f, 0, 270, 0, 7.0f, 7.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 11;
        }
        break;
    case 11:
        if (demoTimeElapsed(0x7A1200)) {
            demoSprite733Create(1, 156.0f, 18.0f, -13.0f, 0, 270, 0, 7.0f, 7.0f, 255, 255, 112, 216, 32, 0, 20);
            return 3;
        }
        break;
    }
    return 2;
}


s32 demo16Cut0Task3Thread4Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 gDemoActor2DMotionSetReq[];
extern u8 gDemoActor2DMotionBlendReq[];
extern u8 gDemoTask4KindFiles[];
extern u8 func_801DAC30[];

s32 demo16Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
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

extern struct demo16Cut0Task4Thread0Act8Wait_Global func_801DAAF0;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct2C {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo16Cut0Task4Thread0Act8Wait_Struct2C;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct24 {
    u8 pad0[0x2C];
    demo16Cut0Task4Thread0Act8Wait_Struct2C *unk2C;
} demo16Cut0Task4Thread0Act8Wait_Struct24;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct8 {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act8Wait_Struct24 *unk24;
} demo16Cut0Task4Thread0Act8Wait_Struct8;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct0 {
    u8 pad0[0x8];
    demo16Cut0Task4Thread0Act8Wait_Struct8 *unk8;
} demo16Cut0Task4Thread0Act8Wait_Struct0;
typedef struct demo16Cut0Task4Thread0Act8Wait_Global {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act8Wait_Struct0 *unk24;
} demo16Cut0Task4Thread0Act8Wait_Global;

extern void *gobjCreateChild(void *, s32 *);
extern void demoActor2DSetChild(s32 a0);
extern void demoActor2DSetChildVisible(s32 a0);
extern void demoActorsStart(void);
extern u8 gDemoActor2DDesc[];

s32 demo16Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(func_801DAAF0.unk24, func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(func_801DAAF0.unk24->unk8, gDemoActor2DDesc);
    demoActorsStart();
    return 2;
}


extern struct demo16Cut0Task4Thread0Act8Wait_Struct0 *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo16Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = (u8 *)((GObj *)gDemoTask4Obj)->child->dobjs;
    if (temp_v0 != NULL) {
        *(f32 *)(*(u8 **)(temp_v0 + 0x2C) + 0x4) = -6.0f;
        ((GObj *)gDemoTask4Obj)->child->dobjs->ndata->y = -32.0f;
        ((GObj *)gDemoTask4Obj)->child->dobjs->ndata->z = -194.0f;
        ((GObj *)gDemoTask4Obj)->child->dobjs->ndata->rotY = 0x1800;
        demoMotionSet(0, 0x0348004B, 0, 0, 3.5f);
        return 3;
    }
    return 2;
}


s32 demo16Cut0Task4Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A120) != 0) {
        demoTimerStart(4, 0);
        return 4;
    }
    return 3;
}



typedef struct demo16Cut0Task4Thread0Act4_Struct2C {
    u8 pad0[0x8];
    f32 unk8;
} demo16Cut0Task4Thread0Act4_Struct2C;

typedef struct demo16Cut0Task4Thread0Act4_Struct24 {
    u8 pad0[0x2C];
    demo16Cut0Task4Thread0Act4_Struct2C *unk2C;
} demo16Cut0Task4Thread0Act4_Struct24;

typedef struct demo16Cut0Task4Thread0Act4_Struct8 {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act4_Struct24 *unk24;
} demo16Cut0Task4Thread0Act4_Struct8;

typedef struct demo16Cut0Task4Thread0Act4_Struct0 {
    u8 pad0[0x8];
    demo16Cut0Task4Thread0Act4_Struct8 *unk8;
} demo16Cut0Task4Thread0Act4_Struct0;

typedef struct demo16Cut0Task4Thread0Act4_Global {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act4_Struct0 *unk24;
} demo16Cut0Task4Thread0Act4_Global;

s32 demo16Cut0Task4Thread0Act4(s32 arg0, s32 arg1) {
    if (demoTimerElapsed(4, 0, 2.5f) != 0) {
        demoTimerStop(4, 0);
        return 5;
    }
    ((demo16Cut0Task4Thread0Act4_Global *) &func_801DAAF0)->unk24->unk8->unk24->unk2C->unk8 = (f32) ((((f32) (func_80034C24(demoTimerGetMicros(4, 0)) / 1000000.0)) / 2.5f) * 13.0f) + -32.0f;
    return 4;
}

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

typedef struct demo16Cut0Task4Thread0Act5Wait_StructFl {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo16Cut0Task4Thread0Act5Wait_StructFl;

typedef struct demo16Cut0Task4Thread0Act5Wait_StructLow {
    u8 pad0[0x2C];
    demo16Cut0Task4Thread0Act5Wait_StructFl *unk2C;
} demo16Cut0Task4Thread0Act5Wait_StructLow;

typedef struct demo16Cut0Task4Thread0Act5Wait_StructMid {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act5Wait_StructLow *unk24;
} demo16Cut0Task4Thread0Act5Wait_StructMid;

typedef struct demo16Cut0Task4Thread0Act5Wait_StructTop {
    u8 pad0[0x8];
    demo16Cut0Task4Thread0Act5Wait_StructMid *unk8;
} demo16Cut0Task4Thread0Act5Wait_StructTop;

s32 demo16Cut0Task4Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x30D400) != 0) {
        ((demo16Cut0Task4Thread0Act5Wait_StructTop *)gDemoTask4Obj)->unk8->unk24->unk2C->unk4 = -2.0f;
        ((demo16Cut0Task4Thread0Act5Wait_StructTop *)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo16Cut0Task4Thread0Act5Wait_StructTop *)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 205.0f;
        ((demo16Cut0Task4Thread0Act5Wait_StructTop *)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1AD8;
        demoMotionBlend(0, 0x03480066, 0, 0, 5.0f);
        return 6;
    }
    return 5;
}

s32 demoActor29IsBlending();


s32 demo16Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480066, 0, 0, 3.0f);
        return 7;
    }
    return 6;
}


s32 demo16Cut0Task4Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}

#define func_801DAAF0 func_801DAAF0__demo16Cut0Task4Thread0Act8Wait







extern demo16Cut0Task4Thread0Act8Wait_Global func_801DAAF0;

s32 demo16Cut0Task4Thread0Act8Wait(s32 arg0, s32 arg1) {
    demo16Cut0Task4Thread0Act8Wait_Struct0 **pp;

    if (demoTimeElapsed(0x4F587F) != 0) {
        pp = (demo16Cut0Task4Thread0Act8Wait_Struct0 **) &func_801DAAF0;
        pp += 9;
        (*pp)->unk8->unk24->unk2C->unk4 = 291.0f;
        (*pp)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk24->unk2C->unkC = -7.0f;
        (*pp)->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionBlend(0, 0x01680040, 0, 0, 5.0f);
        return 9;
    }
    return 8;
}
#undef func_801DAAF0


extern s32 D_801E4E9C;

s32 demo16Cut0Task4Thread0Act9(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        D_801E4E9C = 0;
        return 0xA;
    }
    return 9;
}

#define demo16Cut0Task4Thread0Act8Wait_Global demo16Cut0Task4Thread0Act8Wait_Global__demo16Cut0Task4Thread0Act10
#define demo16Cut0Task4Thread0Act8Wait_Struct0 demo16Cut0Task4Thread0Act8Wait_Struct0__demo16Cut0Task4Thread0Act10
#define demo16Cut0Task4Thread0Act8Wait_Struct24 demo16Cut0Task4Thread0Act8Wait_Struct24__demo16Cut0Task4Thread0Act10
#define demo16Cut0Task4Thread0Act8Wait_Struct2C demo16Cut0Task4Thread0Act8Wait_Struct2C__demo16Cut0Task4Thread0Act10
#define demo16Cut0Task4Thread0Act8Wait_Struct8 demo16Cut0Task4Thread0Act8Wait_Struct8__demo16Cut0Task4Thread0Act10
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct2C {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo16Cut0Task4Thread0Act8Wait_Struct2C;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct24 {
    u8 pad0[0x2C];
    demo16Cut0Task4Thread0Act8Wait_Struct2C *unk2C;
} demo16Cut0Task4Thread0Act8Wait_Struct24;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct8 {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act8Wait_Struct24 *unk24;
} demo16Cut0Task4Thread0Act8Wait_Struct8;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct0 {
    u8 pad0[0x8];
    demo16Cut0Task4Thread0Act8Wait_Struct8 *unk8;
} demo16Cut0Task4Thread0Act8Wait_Struct0;
typedef struct demo16Cut0Task4Thread0Act8Wait_Global {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act8Wait_Struct0 *unk24;
} demo16Cut0Task4Thread0Act8Wait_Global;
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);

extern s32 demoActor29MotionDone(void);
extern s32 demoActor29IsMotion(s32, s32);

typedef struct demo16Cut0Task4Thread0Act10_StructFl {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo16Cut0Task4Thread0Act10_StructFl;

typedef struct demo16Cut0Task4Thread0Act10_StructLow {
    u8 pad0[0x2C];
    demo16Cut0Task4Thread0Act10_StructFl *unk2C;
} demo16Cut0Task4Thread0Act10_StructLow;

typedef struct demo16Cut0Task4Thread0Act10_StructMid {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act10_StructLow *unk24;
} demo16Cut0Task4Thread0Act10_StructMid;

typedef struct demo16Cut0Task4Thread0Act10_StructTop {
    u8 pad0[0x8];
    demo16Cut0Task4Thread0Act10_StructMid *unk8;
} demo16Cut0Task4Thread0Act10_StructTop;

s32 demo16Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    demo16Cut0Task4Thread0Act10_StructFl *temp;

    switch (D_801E4E9C) {
    case 0:
        demoMotionSet(0, 0x1680040, 0, 0, 1.0f);
        D_801E4E9C = 1;
        break;
    case 1:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x1680040, 0, 0, 1.0f);
            D_801E4E9C = 2;
        }
        if ((demoActor29IsMotion(0x1680040, 9) != 0) || (demoActor29IsMotion(0x1680040, 0x12) != 0)) {
            temp = ((demo16Cut0Task4Thread0Act10_StructTop *)func_801DAAF0.unk24)->unk8->unk24->unk2C;
            demoSoundPlayAt(temp->unk4, temp->unk8, temp->unkC, 0x677, 1.2f, 1.0f);
        }
        break;
    case 2:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x1680040, 0, 0, 1.0f);
            D_801E4E9C = 3;
        }
        if ((demoActor29IsMotion(0x1680040, 9) != 0) || (demoActor29IsMotion(0x1680040, 0x12) != 0)) {
            temp = ((demo16Cut0Task4Thread0Act10_StructTop *)func_801DAAF0.unk24)->unk8->unk24->unk2C;
            demoSoundPlayAt(temp->unk4, temp->unk8, temp->unkC, 0x677, 1.2f, 1.0f);
        }
        break;
    case 3:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x348004C, 0, 0, 3.0f);
            D_801E4E9C = 4;
        }
        if ((demoActor29IsMotion(0x1680040, 9) != 0) || (demoActor29IsMotion(0x1680040, 0x12) != 0)) {
            temp = ((demo16Cut0Task4Thread0Act10_StructTop *)func_801DAAF0.unk24)->unk8->unk24->unk2C;
            demoSoundPlayAt(temp->unk4, temp->unk8, temp->unkC, 0x677, 1.2f, 1.0f);
        }
        break;
    case 4:
        if (demoActor29MotionDone() != 0) {
            return 0xB;
        }
        break;
    default:
        break;
    }
    return 0xA;
}
#undef demo16Cut0Task4Thread0Act8Wait_Global
#undef demo16Cut0Task4Thread0Act8Wait_Struct0
#undef demo16Cut0Task4Thread0Act8Wait_Struct24
#undef demo16Cut0Task4Thread0Act8Wait_Struct2C
#undef demo16Cut0Task4Thread0Act8Wait_Struct8


s32 demo16Cut0Task4Thread0Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo16Cut0Task4Thread0Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo16Cut0Task4Thread0Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo16Cut0Task4Thread0Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo16Cut0Task4Thread0Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}



s32 demo16Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

#define gDemoTask4Obj gDemoTask4Obj__demo16Cut0Task4Thread1Act1

extern demo16Cut0Task4Thread0Act8Wait_Struct0 *gDemoTask4Obj;

typedef struct demo16Cut0Task4Thread1Act1_Struct8 {
    u8 pad0[0x8];
    demo16Cut0Task4Thread0Act8Wait_Struct8 *unk8;
} demo16Cut0Task4Thread1Act1_Struct8;

s32 demo16Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo16Cut0Task4Thread0Act8Wait_Struct24 *temp_v0;

    temp_v0 = ((demo16Cut0Task4Thread1Act1_Struct8 *) gDemoTask4Obj->unk8)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -2.0f;
        ((demo16Cut0Task4Thread1Act1_Struct8 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unk8 = -32.0f;
        ((demo16Cut0Task4Thread1Act1_Struct8 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unkC = -201.0f;
        ((demo16Cut0Task4Thread1Act1_Struct8 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(1, 0x02A80036, 0, 0, 3.5f);
        return 2;
    }
    return 1;
}
#undef gDemoTask4Obj



s32 demo16Cut0Task4Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A120) != 0) {
        demoTimerStart(4, 1);
        return 3;
    }
    return 2;
}

#define demoTimerElapsed demoTimerElapsed__demo16Cut0Task4Thread1Act3
#define demoTimerStop demoTimerStop__demo16Cut0Task4Thread1Act3
#define demoTimerGetMicros demoTimerGetMicros__demo16Cut0Task4Thread1Act3

extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);

s32 demo16Cut0Task4Thread1Act3(s32 arg0, s32 arg1) {
    if (demoTimerElapsed(4, 1, 2.5f) != 0) {
        demoTimerStop(4, 1);
        return 4;
    }
    ((GObj *)func_801DAAF0.unk24)->child->child->dobjs->ndata->y = (f32) ((((f32) (func_80034C24(demoTimerGetMicros(4, 1)) / 1000000.0) / 2.5f) * 13.0f) + -32.0f);
    return 3;
}
#undef demoTimerElapsed
#undef demoTimerStop
#undef demoTimerGetMicros

#define gDemoTask4Obj gDemoTask4Obj__demo16Cut0Task4Thread1Act4Wait

extern demo16Cut0Task4Thread0Act8Wait_Struct0 *gDemoTask4Obj;

s32 demo16Cut0Task4Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x30D400) != 0) {
        ((demo16Cut0Task4Thread0Act8Wait_Struct0 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unk4 = -7.0f;
        ((demo16Cut0Task4Thread0Act8Wait_Struct0 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo16Cut0Task4Thread0Act8Wait_Struct0 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unkC = 212.0f;
        ((demo16Cut0Task4Thread0Act8Wait_Struct0 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unk12 = 0x1638;
        demoMotionBlend(1, 0x02A80035, 0, 0, 5.0f);
        return 5;
    }
    return 4;
}
#undef gDemoTask4Obj


s32 demoActor2DIsBlending(void);

s32 demo16Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80035, 0, 0, 3.0f);
        return 6;
    }
    return 5;
}


s32 demo16Cut0Task4Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}

#define gDemoTask4Obj gDemoTask4Obj__demo16Cut0Task4Thread1Act7Wait

extern demo16Cut0Task4Thread0Act8Wait_Struct0 *gDemoTask4Obj;

typedef struct demo16Cut0Task4Thread1Act7Wait_Struct8 {
    u8 pad0[0x8];
    demo16Cut0Task4Thread0Act8Wait_Struct8 *unk8;
} demo16Cut0Task4Thread1Act7Wait_Struct8;

s32 demo16Cut0Task4Thread1Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4F587F) != 0) {
        ((demo16Cut0Task4Thread1Act7Wait_Struct8 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unk4 = 301.0f;
        ((demo16Cut0Task4Thread1Act7Wait_Struct8 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo16Cut0Task4Thread1Act7Wait_Struct8 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unkC = 10.0f;
        ((demo16Cut0Task4Thread1Act7Wait_Struct8 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionBlend(1, 0x01680040, 0, 0, 5.0f);
        return 8;
    }
    return 7;
}
#undef gDemoTask4Obj

#define demoActor2DIsBlending demoActor2DIsBlending__demo16Cut0Task4Thread1Act8

s32 demoActor2DIsBlending();
extern s32 D_801E4EE0;

s32 demo16Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        D_801E4EE0 = 0;
        return 0x9;
    }
    return 8;
}
#undef demoActor2DIsBlending

#define demo16Cut0Task4Thread0Act8Wait_Global demo16Cut0Task4Thread0Act8Wait_Global__demo16Cut0Task4Thread1Act9
#define demo16Cut0Task4Thread0Act8Wait_Struct0 demo16Cut0Task4Thread0Act8Wait_Struct0__demo16Cut0Task4Thread1Act9
#define demo16Cut0Task4Thread0Act8Wait_Struct24 demo16Cut0Task4Thread0Act8Wait_Struct24__demo16Cut0Task4Thread1Act9
#define demo16Cut0Task4Thread0Act8Wait_Struct2C demo16Cut0Task4Thread0Act8Wait_Struct2C__demo16Cut0Task4Thread1Act9
#define demo16Cut0Task4Thread0Act8Wait_Struct8 demo16Cut0Task4Thread0Act8Wait_Struct8__demo16Cut0Task4Thread1Act9
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct2C {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo16Cut0Task4Thread0Act8Wait_Struct2C;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct24 {
    u8 pad0[0x2C];
    demo16Cut0Task4Thread0Act8Wait_Struct2C *unk2C;
} demo16Cut0Task4Thread0Act8Wait_Struct24;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct8 {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act8Wait_Struct24 *unk24;
} demo16Cut0Task4Thread0Act8Wait_Struct8;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct0 {
    u8 pad0[0x8];
    demo16Cut0Task4Thread0Act8Wait_Struct8 *unk8;
} demo16Cut0Task4Thread0Act8Wait_Struct0;
typedef struct demo16Cut0Task4Thread0Act8Wait_Global {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act8Wait_Struct0 *unk24;
} demo16Cut0Task4Thread0Act8Wait_Global;

extern s32 demoActor2DMotionDone(void);
extern s32 demoActor2DIsMotion(s32, s32);

typedef struct demo16Cut0Task4Thread1Act9_StructA {
    u8 pad0[8];
    demo16Cut0Task4Thread0Act8Wait_Struct8 *unk8;
} demo16Cut0Task4Thread1Act9_StructA;

typedef struct demo16Cut0Task4Thread1Act9_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo16Cut0Task4Thread1Act9_StructB;

s32 demo16Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    demo16Cut0Task4Thread1Act9_StructB *temp_v0;

    switch (D_801E4EE0) {
    case 0:
        demoMotionSet(1, 0x01680040, 0, 0, 1.0f);
        D_801E4EE0 = 1;
        break;
    case 1:
        if (demoActor2DMotionDone() != 0) {
            demoMotionSet(1, 0x01680040, 0, 0, 1.0f);
            D_801E4EE0 = 2;
        }
        if ((demoActor2DIsMotion(0x01680040, 9) != 0) || (demoActor2DIsMotion(0x01680040, 0x12) != 0)) {
            temp_v0 = (demo16Cut0Task4Thread1Act9_StructB *) ((demo16Cut0Task4Thread1Act9_StructA *) func_801DAAF0.unk24->unk8)->unk8->unk24->unk2C;
            demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x4A2, 1.2f, 1.0f);
        }
        break;
    case 2:
        if (demoActor2DMotionDone() != 0) {
            demoMotionSet(1, 0x01680040, 0, 0, 1.0f);
            D_801E4EE0 = 3;
        }
        if ((demoActor2DIsMotion(0x01680040, 9) != 0) || (demoActor2DIsMotion(0x01680040, 0x12) != 0)) {
            temp_v0 = (demo16Cut0Task4Thread1Act9_StructB *) ((demo16Cut0Task4Thread1Act9_StructA *) func_801DAAF0.unk24->unk8)->unk8->unk24->unk2C;
            demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x4A2, 1.2f, 1.0f);
        }
        break;
    case 3:
        if (demoActor2DMotionDone() != 0) {
            demoMotionSet(1, 0x0348004C, 0, 0x10, 5.0f);
            D_801E4EE0 = 4;
        }
        if ((demoActor2DIsMotion(0x01680040, 9) != 0) || (demoActor2DIsMotion(0x01680040, 0x12) != 0)) {
            temp_v0 = (demo16Cut0Task4Thread1Act9_StructB *) ((demo16Cut0Task4Thread1Act9_StructA *) func_801DAAF0.unk24->unk8)->unk8->unk24->unk2C;
            demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x4A2, 1.2f, 1.0f);
        }
        break;
    case 4:
        if (demoActor2DMotionDone() != 0) {
            return 0xA;
        }
        break;
    }
    return 9;
}
#undef demo16Cut0Task4Thread0Act8Wait_Global
#undef demo16Cut0Task4Thread0Act8Wait_Struct0
#undef demo16Cut0Task4Thread0Act8Wait_Struct24
#undef demo16Cut0Task4Thread0Act8Wait_Struct2C
#undef demo16Cut0Task4Thread0Act8Wait_Struct8


s32 demo16Cut0Task4Thread1Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 gDemoObj;

s32 demo16Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (demoTimeElapsed(0x7A120) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 2);
        return 1;
    }
    return 0;
}



s32 demo16Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo16Cut0Task6Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        return 3;
    }
    return 2;
}



s32 demo16Cut0Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 3;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 0xF, 0, 1);
    return 4;
}



s32 demo16Cut0Task6Thread0Act4(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 4;
    }
    return 5;
}


s32 demo16Cut0Task6Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}

