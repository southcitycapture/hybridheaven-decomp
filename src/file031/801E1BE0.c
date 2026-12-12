#include "common.h"

extern void demoCamMoveStart(void);
extern s32 demoTimeElapsed(u64);

s32 demo05Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamMoveStart();
        return 1;
    }
    return 0;
}


extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_801E2DF0;
extern f32 D_801E2DF4;
extern f32 D_801E2DF8;
extern f32 D_801E2DFC;
extern f32 D_801E2E00;
extern f32 D_801E2E04;
extern f32 D_801E2E08;
extern f32 D_801E2E0C;
extern f32 D_801E2E10;

s32 demo05Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 4.5f, 78.7f, 113.2f, (13.7f), (44.9f), (94.1f), 30.0f, (7.9f), (57.8f), (-22.3f), (15.7f), (37.3f), (-17.6f)) != 0) {
        return 2;
    }
    return 1;
}


s32 demo05Cut0Task0Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


void demoCamSetEye(f32, f32, f32);
void D_8038BD88(f32, f32, f32);
extern f32 D_801E2E14;
extern f32 D_801E2E18;
extern f32 D_801E2E1C;
extern f32 D_801E2E20;


s32 demo05Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((16.4f), (2.7f), -0.6f);
    D_8038BD88((0.8f), (11.7f), -42.2f);
    return 4;
}

struct demo05Cut0Task6Thread0Act3_Struct {
    u8 pad0[0xC];
    s32 unkC;
};
extern struct demo05Cut0Task6Thread0Act3_Struct *demoGetTask(s32);
s32 demoSyncDone();

s32 demo05Cut0Task0Thread0Act4(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 4) || (demoSyncDone() == 0)) {
        return 4;
    }
    return 5;
}


s32 demo05Cut0Task0Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo05Cut0Task0Thread0Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}


extern void demoRoomLightsClear(void);
extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo05Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(u8, u8, u8);
extern void demoLightSetColor(s32, u8, u8, u8);
extern void demoLightSetDir(s32, s8, s8, s8);

s32 demo05Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0xE5, 0x98, 0x70);
    demoLightSetDir(0, 0x22, -0xC, 0x1F);
    demoLightSetColor(1, 0xB2, 0xFF, 0xFD);
    demoLightSetDir(1, -0x29, 0x3C, -0x10);
    demoLightSetAmbient(0x35, 0x1D, 0xA);
    return 2;
}


s32 demo05Cut0Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo05Cut0Task1Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo05Cut0Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo05Cut0Task1Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}

extern s32 demoLoadKindFiles(s32, void *);

extern u8 func_8038DD54[];

s32 demo05Cut0Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x43A, func_8038DD54 + 0x14);
    return 1;
}


struct demo05Cut0Task2Thread0Act1_StructR {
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

struct demo05Cut0Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo05Cut0Task2Thread0Act1_StructR *unk2C;
};

struct demo05Cut0Task2Thread0Act1_StructP {
    struct demo05Cut0Task2Thread0Act1_StructQ *unk0;
};

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern u8 func_8038D830[];
extern s32 func_8038D850;
extern struct demo05Cut0Task2Thread0Act1_StructP *func_8038D854;
extern u8 gModelSetupDlTexEdge[];

s32 demo05Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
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


s32 demo05Cut0Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo05Cut0Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo05Cut0Task2Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo05Cut0Task2Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


extern u8 gDemoTask4KindFiles[];
extern u8 func_801DAC30[];
extern u8 gDemoActor2DMotionSetReq[];
extern u8 gDemoActor2DMotionBlendReq[];
extern u8 gDemo02Actor2FMotionSetReq[];
extern u8 gDemo02Actor2FMotionBlendReq[];
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);

s32 demo05Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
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
    return 1;
}


extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern void demoActor2DSetChild(s32 a0);
extern void demoActor2DSetChildVisible(s32 a0);
extern u8 gDemo02Actor2FDesc[];
extern u8 gDemoActor2DDesc[];
extern u8 func_801DAAF0[];

s32 demo05Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), gDemoActor2DDesc);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), gDemo02Actor2FDesc);
    demoActorsStart();
    return 2;
}


struct demo05Cut0Task4Thread0Act2_Struct2C {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo05Cut0Task4Thread0Act2_StructC {
    u8 pad0[0x2C];
    struct demo05Cut0Task4Thread0Act2_Struct2C *unk2C;
};

struct demo05Cut0Task4Thread0Act2_StructB {
    u8 pad0[0x24];
    struct demo05Cut0Task4Thread0Act2_StructC *unk24;
};

struct demo05Cut0Task4Thread0Act2_StructA {
    u8 pad0[8];
    struct demo05Cut0Task4Thread0Act2_StructB *unk8;
};

extern struct demo05Cut0Task4Thread0Act2_StructA *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo05Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo05Cut0Task4Thread0Act2_StructC *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 11.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = -30.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1333;
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 3;
    }
    return 2;
}


s32 demo05Cut0Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo05Cut0Task4Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo05Cut0Task4Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo05Cut0Task4Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo05Cut0Task4Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


extern s32 demoCopyTask(s32, void *);

s32 demo05Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo05Cut0Task4Thread1Act1_Struct2C {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo05Cut0Task4Thread1Act1_Struct24 {
    u8 pad0[0x2C];
    struct demo05Cut0Task4Thread1Act1_Struct2C *unk2C;
};

struct demo05Cut0Task4Thread1Act1_Struct8 {
    u8 pad0[0x24];
    struct demo05Cut0Task4Thread1Act1_Struct24 *unk24;
};

struct demo05Cut0Task4Thread1Act1_StructA {
    u8 pad0[8];
    struct demo05Cut0Task4Thread1Act1_Struct8 *unk8;
};

struct demo05Cut0Task4Thread1Act1_StructB {
    u8 pad0[8];
    struct demo05Cut0Task4Thread1Act1_StructA *unk8;
};

s32 demo05Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo05Cut0Task4Thread1Act1_Struct24 *temp_v0;

    temp_v0 = ((struct demo05Cut0Task4Thread1Act1_StructB *)gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        ((struct demo05Cut0Task4Thread1Act1_StructB *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo05Cut0Task4Thread1Act1_StructB *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = -45.0f;
        ((struct demo05Cut0Task4Thread1Act1_StructB *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(1, 0x02A8005C, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}


s32 demo05Cut0Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo05Cut0Task4Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo05Cut0Task4Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo05Cut0Task4Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo05Cut0Task4Thread1Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo05Cut0Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo05Cut0Task4Thread2Act1_Struct1 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo05Cut0Task4Thread2Act1_Struct2 {
    u8 pad0[0x2C];
    struct demo05Cut0Task4Thread2Act1_Struct1 *unk2C;
};

struct demo05Cut0Task4Thread2Act1_Struct0 {
    u8 pad0[8];
    struct demo05Cut0Task4Thread2Act1_Struct0 *unk8;
    u8 pad1[0x18];
    struct demo05Cut0Task4Thread2Act1_Struct2 *unk24;
};


s32 demo05Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo05Cut0Task4Thread2Act1_Struct2 *temp_v0;
    struct demo05Cut0Task4Thread2Act1_Struct0 **ptr;

    ptr = (struct demo05Cut0Task4Thread2Act1_Struct0 **)&gDemoTask4Obj;
    temp_v0 = (*ptr)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -4.0f;
        ptr = (struct demo05Cut0Task4Thread2Act1_Struct0 **)&gDemoTask4Obj;
        (*ptr)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ptr = (struct demo05Cut0Task4Thread2Act1_Struct0 **)&gDemoTask4Obj;
        (*ptr)->unk8->unk8->unk8->unk24->unk2C->unkC = -39.0f;
        ptr = (struct demo05Cut0Task4Thread2Act1_Struct0 **)&gDemoTask4Obj;
        (*ptr)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xC71;
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}


s32 demo05Cut0Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo05Cut0Task4Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 D_801E2C00;

s32 demo05Cut0Task4Thread2Act4(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200021, 0, 0, 30.0f);
    D_801E2C00 = 0;
    return 5;
}


extern s32 demo02Actor2FIsBlending();
extern s32 demo02Actor2FIsMotionEnded();

s32 demo05Cut0Task4Thread2Act5(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E2C00;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state != 2) {
        goto ret5;
    }
    goto case2;

case0:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x03200021, 0, 0, 9.0f);
        D_801E2C00 = 1;
    }
    goto ret5;

case1:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320001A, 0, 0, 15.0f);
        D_801E2C00 = 2;
    }
    goto ret5;

case2:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 6;
    }
    goto ret5;

ret5:
    return 5;
}


struct demo05Cut0Task4Thread2Act6_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo05Cut0Task4Thread2Act6(s32 arg0, s32 arg1) {
    if ((((struct demo05Cut0Task4Thread2Act6_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 6;
    }
    return 7;
}


s32 demo05Cut0Task4Thread2Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo05Cut0Task4Thread2Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 gDemoObj;

s32 demo05Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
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



s32 demo05Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo05Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}




s32 demo05Cut0Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC >= 6) {
        return 4;
    }
    return 3;
}

extern void demoSoundPlay(s32 arg0);

s32 demo05Cut0Task6Thread0Act4(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0x4;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
    demoSoundPlay(10);
    return 0x5;
}



s32 demo05Cut0Task6Thread0Act5(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 5;
    }
    return 6;
}


s32 demo05Cut0Task6Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo05Cut0Task6Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo05Cut0Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


void demoTalkStart(f32 arg0, void *arg1);
extern u8 D_801E2A30[];

s32 demo05Cut0Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E2A30);
    return 2;
}


s32 demoTalkUpdate(void);

s32 demo05Cut0Task7Thread0Act2Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3;
    }
    return 0x2;
}


typedef struct demo05Cut0Task7Thread0Act3_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo05Cut0Task7Thread0Act3_Struct;

extern s32 demoSyncSet(s32, void *);
extern demo05Cut0Task7Thread0Act3_Struct D_801E2C60;

s32 demo05Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo05Cut0Task7Thread0Act3_Struct sp18;

    sp18 = D_801E2C60;
    demoSyncSet(2, &sp18);
    return 4;
}



s32 demo05Cut0Task7Thread0Act4(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4;
    }
    return 0x5;
}

extern s32 demoSyncClear();

s32 demo05Cut0Task7Thread0Act5(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x6;
}


s32 demo05Cut0Task7Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo05Cut0Task7Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


/* Original readonly objects; named loads retain their original addresses. */
/* hh-owned-pool demo05Cut0Task0Thread0Act1Camera 801E2DF0 801E2E14 */
/* hh-owned-pool demo05Cut0Task0Thread0Act3Camera 801E2E14 801E2E24 */
