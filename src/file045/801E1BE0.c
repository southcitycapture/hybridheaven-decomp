#include "common.h"

extern void *demoGetTask(s32);
extern void demoCamSetNear(f32);
extern void demoCamSetFov(f32);
extern void demoCamSetEye(f32, f32, f32);
extern void D_8038BD88(f32, f32, f32);

struct demo19Cut0Task0Thread0Act0Camera_Obj {
    u8 pad0[0xC];
    s32 unkC;
};

extern void demoFrameTimerStart(s32, s32);
extern f32 D_801E8050;
extern s32 D_801E8054;

s32 demo19Cut0Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (((struct demo19Cut0Task0Thread0Act0Camera_Obj *) demoGetTask(4))->unkC >= 9) {
        D_801E8050 = 18.0f;
        D_801E8054 = 0;
        demoFrameTimerStart(0, 0);
        return 1;
    }
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-12.8000002f), 8.69999981f, 12.6f);
    D_8038BD88((-4.5999999f), 13.5f, -8.8f);
    return 0;
}

#define gGameWork gGameWork__demo19Cut0Task0Thread0Act1
#define D_801E8D10 D_801E8D10__demo19Cut0Task0Thread0Act1
#define D_801E8D14 D_801E8D14__demo19Cut0Task0Thread0Act1
#define D_801E8D18 D_801E8D18__demo19Cut0Task0Thread0Act1
#define D_801E8D1C D_801E8D1C__demo19Cut0Task0Thread0Act1
#define demoFrameTimerElapsed demoFrameTimerElapsed__demo19Cut0Task0Thread0Act1
#define demoFrameTimerStop demoFrameTimerStop__demo19Cut0Task0Thread0Act1
#define demoFrameTimerGet demoFrameTimerGet__demo19Cut0Task0Thread0Act1
#define demoSoundPlayAt demoSoundPlayAt__demo19Cut0Task0Thread0Act1
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);


struct demo19Cut0Task0Thread0Act1_StructInner {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};
struct demo19Cut0Task0Thread0Act1_StructMid {
    u8 pad[0x2C];
    struct demo19Cut0Task0Thread0Act1_StructInner *unk2C;
};
struct demo19Cut0Task0Thread0Act1_StructOuter {
    u8 pad[0xE8];
    struct demo19Cut0Task0Thread0Act1_StructMid *unkE8;
};
extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern u32 demoFrameTimerGet(s32, s32);
extern struct demo19Cut0Task0Thread0Act1_StructOuter gGameWork;
extern f32 D_801E8D10;
extern f32 D_801E8D14;
extern f32 D_801E8D18;
extern f32 D_801E8D1C;
#define CAMERA (gGameWork.unkE8->unk2C)

#undef CAMERA
#undef gGameWork
#undef D_801E8D10
#undef D_801E8D14
#undef D_801E8D18
#undef D_801E8D1C
#undef demoFrameTimerElapsed
#undef demoFrameTimerStop
#undef demoFrameTimerGet
#undef demoSoundPlayAt
#define gGameWork gGameWork__demo19Cut0Task0Thread0Act1_ca590867
#define D_801E8D10 D_801E8D10__demo19Cut0Task0Thread0Act1_ca590867
#define D_801E8D14 D_801E8D14__demo19Cut0Task0Thread0Act1_ca590867
#define D_801E8D18 D_801E8D18__demo19Cut0Task0Thread0Act1_ca590867
#define D_801E8D1C D_801E8D1C__demo19Cut0Task0Thread0Act1_ca590867
#define demoFrameTimerElapsed demoFrameTimerElapsed__demo19Cut0Task0Thread0Act1_ca590867
#define demoFrameTimerStop demoFrameTimerStop__demo19Cut0Task0Thread0Act1_ca590867
#define demoFrameTimerGet demoFrameTimerGet__demo19Cut0Task0Thread0Act1_ca590867
#define demo19Cut0Task0Thread0Act1_StructInner demo19Cut0Task0Thread0Act1_StructInner__demo19Cut0Task0Thread0Act1_ca590867
#define demo19Cut0Task0Thread0Act1_StructMid demo19Cut0Task0Thread0Act1_StructMid__demo19Cut0Task0Thread0Act1_ca590867
#define demo19Cut0Task0Thread0Act1_StructOuter demo19Cut0Task0Thread0Act1_StructOuter__demo19Cut0Task0Thread0Act1_ca590867
#define demoSoundPlayAt demoSoundPlayAt__demo19Cut0Task0Thread0Act1_ca590867

extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);


struct demo19Cut0Task0Thread0Act1_StructInner {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};
struct demo19Cut0Task0Thread0Act1_StructMid {
    u8 pad[0x2C];
    struct demo19Cut0Task0Thread0Act1_StructInner *unk2C;
};
struct demo19Cut0Task0Thread0Act1_StructOuter {
    u8 pad[0xE8];
    struct demo19Cut0Task0Thread0Act1_StructMid *unkE8;
};
extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern u32 demoFrameTimerGet(s32, s32);
extern struct demo19Cut0Task0Thread0Act1_StructOuter gGameWork;
extern f32 D_801E8D10;
extern f32 D_801E8D14;
extern f32 D_801E8D18;
extern f32 D_801E8D1C;
#define LERP(from, to, t) ((((to) - (from)) * (t)) + (from))
#define CAMERA (gGameWork.unkE8->unk2C)

s32 demo19Cut0Task0Thread0Act1(s32 arg0, s32 arg1) {
    u32 v;
    f32 a, b;
    u32 r, m;
    struct demo19Cut0Task0Thread0Act1_StructInner *p;
    f32 save38;
    f32 save3C;
    f32 start30, start38, start3C, start44;
    if (demoFrameTimerElapsed(0, 0, 0x78) != 0) {
        demoFrameTimerStop(0, 0);
        return 2;
    }
    v = demoFrameTimerGet(0, 0);
    if (v < 0x32U) {
        b = (f32)v / 50.0f;
        a = (-66.05555725f * b) + -0.9f;
        CAMERA->unk30 = a;
        start30 = a;
        save38 = (17.333334f * b) + 0.2f;
        CAMERA->unk38 = save38;
        D_801E8D14 = save38;
        save3C = (-0.666665f * b) + -121.5f;
        CAMERA->unk3C = save3C;
        D_801E8D18 = save3C;
        D_801E8D1C = CAMERA->unk44 = LERP(32.6f, 32.6f, b);
        goto saveFirst;
    }
    if (v < 0x5AU) {
        start38 = D_801E8D14;
        start3C = D_801E8D18;
        start44 = D_801E8D1C;
        goto edgeloadx;
edgeloadxback:
        b = (f32)(v - 0x32) / 40.0f;
        CAMERA->unk30 = LERP(start30, -119.8f, b);
        CAMERA->unk38 = LERP(start38, 31.4f, b);
        CAMERA->unk3C = LERP(start3C, -122.7f, b);
        CAMERA->unk44 = LERP(start44, 32.6f, b);
        goto doneSaving;
    }
    {
        b = (f32)(v - 0x5A) / 30.0f;
        CAMERA->unk30 = LERP(-119.8f, -120.9f, b);
        CAMERA->unk34 = LERP(D_801E8050, 16.2f, b);
        CAMERA->unk38 = LERP(31.4f, 31.8f, b);
        CAMERA->unk3C = LERP(-122.7f, -122.7f, b);
        CAMERA->unk40 = LERP(D_801E8050, -10.1f, b);
        CAMERA->unk44 = LERP(32.6f, 32.6f, b);
    }
doneSaving:
    if (v < 0x5AU) {
        r = v % 10;
        m = r;
        if (r == 0) {
            if (D_801E8054 != 0) D_801E8054 = 0;
            else D_801E8054 = 1;
        }
        if (D_801E8054 == 0) m = 9 - r;
        r = v % 25U;
        b = ((f32)m / 9.0f);
        D_801E8050 = LERP(16.0f, 18.0f, b);
        CAMERA->unk40 = D_801E8050;
        p = CAMERA;
        p->unk34 = p->unk40;
        switch (r) {
        case 10:
        case 22:
            p = CAMERA;
            demoSoundPlayAt(p->unk30, p->unk34, *(s32 *)&p->unk38, 0x677, 1.5f, 1.0f);
            break;
        }
    }
    return 1;
saveFirst:
    D_801E8D10 = start30;
    goto doneSaving;
edgeloadx:
    start30 = D_801E8D10;
    goto edgeloadxback;
}
#undef LERP
#undef CAMERA
#undef gGameWork
#undef D_801E8D10
#undef D_801E8D14
#undef D_801E8D18
#undef D_801E8D1C
#undef demoFrameTimerElapsed
#undef demoFrameTimerStop
#undef demoFrameTimerGet
#undef demo19Cut0Task0Thread0Act1_StructInner
#undef demo19Cut0Task0Thread0Act1_StructMid
#undef demo19Cut0Task0Thread0Act1_StructOuter
#undef demoSoundPlayAt
#define CAMERA (gGameWork.unkE8->unk2C)
#define gGameWork gGameWork__demo19Cut0Task0Thread0Act1
#define D_801E8D10 D_801E8D10__demo19Cut0Task0Thread0Act1
#define D_801E8D14 D_801E8D14__demo19Cut0Task0Thread0Act1
#define D_801E8D18 D_801E8D18__demo19Cut0Task0Thread0Act1
#define D_801E8D1C D_801E8D1C__demo19Cut0Task0Thread0Act1
#define demoFrameTimerElapsed demoFrameTimerElapsed__demo19Cut0Task0Thread0Act1
#define demoFrameTimerStop demoFrameTimerStop__demo19Cut0Task0Thread0Act1
#define demoFrameTimerGet demoFrameTimerGet__demo19Cut0Task0Thread0Act1
#define demoSoundPlayAt demoSoundPlayAt__demo19Cut0Task0Thread0Act1
#undef CAMERA
#undef gGameWork
#undef D_801E8D10
#undef D_801E8D14
#undef D_801E8D18
#undef D_801E8D1C
#undef demoFrameTimerElapsed
#undef demoFrameTimerStop
#undef demoFrameTimerGet
#undef demoSoundPlayAt


s32 demo19Cut0Task0Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut0Task0Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut0Task0Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo19Cut0Task0Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo19Cut0Task0Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


struct demo19Cut0Task4Thread0Act2_Node;
extern struct demo19Cut0Task4Thread0Act2_Node *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

struct demo19Cut0Task0Thread0Act7CameraWait_Struct1 {
    u8 pad0[0x8];
    struct demo19Cut0Task0Thread0Act7CameraWait_Struct2 *unk8;
};
struct demo19Cut0Task0Thread0Act7CameraWait_Struct2 {
    u8 pad0[0x24];
    struct demo19Cut0Task0Thread0Act7CameraWait_Struct3 *unk24;
};
struct demo19Cut0Task0Thread0Act7CameraWait_Struct3 {
    u8 pad0[0x2C];
    struct demo19Cut0Task0Thread0Act7CameraWait_Struct4 *unk2C;
};
struct demo19Cut0Task0Thread0Act7CameraWait_Struct4 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    u16 unk12;
};

s32 demo19Cut0Task0Thread0Act7CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        (*(struct demo19Cut0Task0Thread0Act7CameraWait_Struct1 **)&gDemoTask4Obj)->unk8->unk24->unk2C->unk4 = -113.0f;
        (*(struct demo19Cut0Task0Thread0Act7CameraWait_Struct1 **)&gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 10.5f;
        (*(struct demo19Cut0Task0Thread0Act7CameraWait_Struct1 **)&gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 30.0f;
        (*(struct demo19Cut0Task0Thread0Act7CameraWait_Struct1 **)&gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1800;
        demoCamSetFov(33.2999992f);
        demoCamSetEye((-127.199997f), -2.5f, 42.0f);
        D_8038BD88((-121.699997f), 9.10000038f, 31.6f);
        demoMotionSet(0, 0x02A80037, 0, 1, 1.0f);
        return 8;
    }
    return 7;
}


s32 demo19Cut0Task0Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


extern void demoRoomLightsClear(void);
extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo19Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}

extern s32 D_801E8084;
extern s32 D_801E8088;

#define demoLightSetAmbient demoLightSetAmbient__demo19AmbientPulse
extern void demoLightSetAmbient(s32, s32, s32);


s32 demo19AmbientPulse()
{
  f32 t;
  s32 v;
  s32 n;
  u8 r;
  u8 gb;
  /* demoLightSetAmbient under its address name: the context prototype has only three s32 params */
  extern void D_801CCE50(u8, u8, u8, s32 *);
  if (D_801E8084 != 0)
  {
    v = D_801E8088;
  }
  else
  {
    v = 0x1D - D_801E8088;
  }
  t = ((f32) v) / 30.0f;
  r = (u32) ((87.0f * t) + 40.0f);
  gb = (u32) ((215.0f * t) + 40.0f);
  D_801CCE50(r, gb, gb, &D_801E8084);
  n = (D_801E8088 = D_801E8088 + 1);
  if (n >= 0x1E)
  {
    if (D_801E8084 != 0)
    {
      D_801E8084 = 0;
    }
    else
    {
      D_801E8084 = 1;
    }
  }
  D_801E8088 = n % 30;
}
#undef demoLightSetAmbient


extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);

s32 demo19Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(3);
    demoLightSetColor(0, 0xB3, 0xB3, 0xB3);
    demoLightSetDir(0, -0x40, -0x40, 0x1A);
    demoLightSetColor(1, 0xB3, 0xB3, 0xB3);
    demoLightSetDir(1, 0x40, 0x40, -0x1A);
    demoLightSetColor(2, 0, 0, 0);
    demoLightSetDir(2, 0x20, 0x40, -0x20);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    D_801E8084 = 1;
    D_801E8088 = 0;
    return 2;
}

#define demo19AmbientPulse demo19AmbientPulse__demo19Cut0Task1Thread0Act2
extern s32 demo19AmbientPulse();

s32 demo19Cut0Task1Thread0Act2(s32 arg0, s32 arg1) {
    demo19AmbientPulse();
    return 0x3;
}
#undef demo19AmbientPulse

#define demo19AmbientPulse demo19AmbientPulse__demo19Cut0Task1Thread0Act3
extern s32 demo19AmbientPulse();

s32 demo19Cut0Task1Thread0Act3(s32 arg0, s32 arg1) {
    demo19AmbientPulse();
    return 0x4;
}
#undef demo19AmbientPulse

#define demo19AmbientPulse demo19AmbientPulse__demo19Cut0Task1Thread0Act4
extern s32 demo19AmbientPulse();

s32 demo19Cut0Task1Thread0Act4(s32 arg0, s32 arg1) {
    demo19AmbientPulse();
    return 0x5;
}
#undef demo19AmbientPulse

#define demo19AmbientPulse demo19AmbientPulse__demo19Cut0Task1Thread0Act5
extern s32 demo19AmbientPulse();

s32 demo19Cut0Task1Thread0Act5(s32 arg0, s32 arg1) {
    demo19AmbientPulse();
    return 0x5;
}
#undef demo19AmbientPulse


typedef struct demo19Cut0Task1Thread1Act0_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo19Cut0Task1Thread1Act0_Struct;

s32 demo19Cut0Task1Thread1Act0(s32 arg0, s32 arg1) {
    if (((demo19Cut0Task1Thread1Act0_Struct *)demoGetTask(1))->unkC >= 2) {
        return 1;
    }
    return 0;
}


s32 demo19Cut0Task1Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo19Cut0Task1Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut0Task1Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut0Task1Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo19Cut0Task1Thread1Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}

extern s32 demoLoadKindFiles(s32, void *);

extern u8 func_8038DD54[];

s32 demo19Cut0Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x463, func_8038DD54 + 0x14);
    return 1;
}


struct demo19Cut0Task2Thread0Act1_Data {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad3[0xC];
    void *unk30;
};

struct demo19Cut0Task2Thread0Act1_Obj {
    u8 pad0[0x2C];
    struct demo19Cut0Task2Thread0Act1_Data *unk2C;
};

struct demo19Cut0Task2Thread0Act1_Node {
    struct demo19Cut0Task2Thread0Act1_Obj *unk0;
};

extern u8 D_8038D840[];
extern s32 gDemoGroundObj;
extern struct demo19Cut0Task2Thread0Act1_Node *gDemoGroundDobjs;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern s32 gModelSetupDlTexEdge;

s32 demo19Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
    struct demo19Cut0Task2Thread0Act1_Node **v;

    dobjCreate(gDemoGroundObj, D_8038D840);
    gobjCollectDobjs(gDemoGroundObj);
    objSetDobjKindModel(gDemoGroundObj, 0, 0x463, 0);
    v = &gDemoGroundDobjs;
    (*v)->unk0->unk2C->unk4 = 0.0f;
    (*v)->unk0->unk2C->unk8 = 0.0f;
    (*v)->unk0->unk2C->unkC = 0.0f;
    (*v)->unk0->unk2C->unk18 = 1.0f;
    (*v)->unk0->unk2C->unk1C = 1.0f;
    (*v)->unk0->unk2C->unk20 = 1.0f;
    (*v)->unk0->unk2C->unk12 = 0;
    (*v)->unk0->unk2C->unk30 = &gModelSetupDlTexEdge;
    return 2;
}


s32 demo19Cut0Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut0Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut0Task2Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo19Cut0Task2Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}

extern void D_8038BA70(void);
extern u8 gDemoMeshObjSlots[];


s32 demo19Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x464, gDemoMeshObjSlots);
    D_8038BA70();
    return 1;
}


extern s32 gDemoMeshObj;
extern u8 D_8038D88C[];
extern u8 D_801E80E8[];
extern u8 D_801E80F8[];
extern u8 D_801E8108[];
extern u8 gDemoTexCutoutDl[];
extern u8 gDemoGlowXluDl[];
extern u8 gDemoTexDecalXluDl[];
extern struct demo19Cut1Task3Thread2Act3_Struct1 *gDemoMeshDobjs;

typedef struct demo19Cut0Task3Thread0Act1_Struct2 {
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
} demo19Cut0Task3Thread0Act1_Struct2;

typedef struct demo19Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo19Cut0Task3Thread0Act1_Struct2 *unk30;
} demo19Cut0Task3Thread0Act1_Struct1;

#define OBJ ((demo19Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)

s32 demo19Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;

    if (*(s32 *)((u8 *)demoGetTask(2) + 0xC) < 2) {
        return 1;
    }
    dobjCreate(gDemoMeshObj, D_8038D88C);
    dobjCreate(gDemoMeshObj, D_801E80F8);
    dobjCreate(gDemoMeshObj, D_801E80F8);
    dobjCreate(gDemoMeshObj, D_801E8108);
    for (i = 0; i != 2; i++) {
        dobjCreate(gDemoMeshObj, D_801E80E8);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x463, 2);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x463, 3);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x463, 4);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x463, 5);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x464, 0);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x464, 2);
    OBJ[0]->unk30->unk4 = 0.0f;
    OBJ[0]->unk30->unk8 = 0.0f;
    OBJ[0]->unk30->unkC = 0.0f;
    OBJ[0]->unk30->unk30 = (s32)gDemoTexCutoutDl | 0x40000000;
    OBJ[0]->unk30->unk24 = 0x100;
    OBJ[0]->unk30->unk48 = 0xFF;
    OBJ[0]->unk30->unk49 = 0xFF;
    OBJ[0]->unk30->unk4A = 0xFF;
    OBJ[0]->unk30->unk4B = 0xFF;
    OBJ[0]->unk30->unk12 = 0;
    OBJ[0]->unk30->unk18 = 1.0f;
    OBJ[0]->unk30->unk1C = 1.0f;
    OBJ[0]->unk30->unk20 = 1.0f;
    OBJ[1]->unk30->unk4 = 0.0f;
    OBJ[1]->unk30->unk8 = 0.0f;
    OBJ[1]->unk30->unkC = 0.0f;
    OBJ[1]->unk30->unk12 = 0;
    OBJ[1]->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    OBJ[1]->unk30->unk24 = 0x300;
    OBJ[1]->unk30->unk48 = 0;
    OBJ[1]->unk30->unk49 = 0xFF;
    OBJ[1]->unk30->unk4A = 0xFF;
    OBJ[1]->unk30->unk4B = 0xFF;
    OBJ[1]->unk30->unk4C = 0xFF;
    OBJ[1]->unk30->unk4D = 0xFF;
    OBJ[1]->unk30->unk4E = 0xFF;
    OBJ[1]->unk30->unk4F = 0xFF;
    OBJ[2]->unk30->unk4 = 0.0f;
    OBJ[2]->unk30->unk8 = 0.0f;
    OBJ[2]->unk30->unkC = 0.0f;
    OBJ[2]->unk30->unk12 = 0;
    OBJ[2]->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    OBJ[2]->unk30->unk24 = 0x300;
    OBJ[2]->unk30->unk48 = 0;
    OBJ[2]->unk30->unk49 = 0xFF;
    OBJ[2]->unk30->unk4A = 0xFF;
    OBJ[2]->unk30->unk4B = 0;
    OBJ[2]->unk30->unk4C = 0xFF;
    OBJ[2]->unk30->unk4D = 0xFF;
    OBJ[2]->unk30->unk4E = 0xFF;
    OBJ[2]->unk30->unk4F = 0xFF;
    OBJ[3]->unk30->unk4 = 0.0f;
    OBJ[3]->unk30->unk8 = 0.0f;
    OBJ[3]->unk30->unkC = 0.0f;
    OBJ[3]->unk30->unk12 = 0;
    OBJ[3]->unk30->unk30 = (s32)gDemoTexDecalXluDl | 0x40000000;
    OBJ[3]->unk30->unk24 = 0x100;
    OBJ[3]->unk30->unk48 = 0xFF;
    OBJ[3]->unk30->unk49 = 0xFF;
    OBJ[3]->unk30->unk4A = 0xFF;
    OBJ[3]->unk30->unk4B = 0x7F;
    OBJ[4]->unk30->unk4 = -145.0f;
    OBJ[4]->unk30->unk8 = 0.0f;
    OBJ[4]->unk30->unkC = 0.0f;
    OBJ[4]->unk30->unk12 = 0;
    OBJ[4]->unk30->unk18 = 1.0f;
    OBJ[4]->unk30->unk1C = 1.0f;
    OBJ[4]->unk30->unk20 = 1.0f;
    OBJ[5]->unk30->unk4 = 0.0f;
    OBJ[5]->unk30->unk8 = 0.0f;
    OBJ[5]->unk30->unkC = 0.0f;
    OBJ[5]->unk30->unk12 = 0;
    OBJ[5]->unk30->unk18 = 1.0f;
    OBJ[5]->unk30->unk1C = 1.0f;
    OBJ[5]->unk30->unk20 = 1.0f;
    return 2;
}


s32 demo19Cut0Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut0Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut0Task3Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo19Cut0Task3Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


extern s32 demoCopyTask(s32, void *);

s32 demo19Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


void func_801E2E4C(void) {
}


extern s32 D_801E8130;
extern s32 D_801E8134;

s32 demo19Cut0Task3Thread1Act1(s32 arg0, s32 arg1) {
    D_801E8130 = 1;
    D_801E8134 = 0;
    return 2;
}


s32 demo19Cut0Task3Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut0Task3Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut0Task3Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo19Cut0Task3Thread1Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo19Cut0Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

extern s32 D_801E8150;
extern s32 D_801E8154;

struct demo19Dobj2AlphaPulse_StructLeaf {
    u8 pad[0x4B];
    u8 unk4B;
};
struct demo19Dobj2AlphaPulse_StructMid {
    u8 pad[0x30];
    struct demo19Dobj2AlphaPulse_StructLeaf *unk30;
};
struct demo19Dobj2AlphaPulse_StructRoot {
    u8 pad[8];
    struct demo19Dobj2AlphaPulse_StructMid *unk8;
};

s32 demo19Dobj2AlphaPulse() {
    s32 temp_v1;
    s32 var_v0;
    f32 scale;

    if (D_801E8150 != 0) {
        var_v0 = D_801E8154;
    } else {
        var_v0 = 29 - D_801E8154;
    }
    scale = 255.0f;
    scale *= (f32)var_v0 / 30.0f;
    ((struct demo19Dobj2AlphaPulse_StructRoot *)(void *)gDemoMeshDobjs)->unk8->unk30->unk4B = (u32)scale;
    temp_v1 = ++D_801E8154;
    if (temp_v1 >= 30) {
        if (D_801E8150 != 0) {
            D_801E8150 = 0;
        } else {
            D_801E8150 = 1;
        }
    }
    D_801E8154 = temp_v1 % 30;
}



s32 demo19Cut0Task3Thread2Act1(s32 arg0, s32 arg1) {
    D_801E8150 = 1;
    D_801E8154 = 0;
    return 2;
}

#define demo19Dobj2AlphaPulse demo19Dobj2AlphaPulse__demo19Cut0Task3Thread2Act2
extern s32 demo19Dobj2AlphaPulse();

s32 demo19Cut0Task3Thread2Act2(s32 arg0, s32 arg1) {
    demo19Dobj2AlphaPulse();
    return 0x3;
}
#undef demo19Dobj2AlphaPulse

#define demo19Dobj2AlphaPulse demo19Dobj2AlphaPulse__demo19Cut0Task3Thread2Act3
extern s32 demo19Dobj2AlphaPulse();

s32 demo19Cut0Task3Thread2Act3(s32 arg0, s32 arg1) {
    demo19Dobj2AlphaPulse();
    return 0x4;
}
#undef demo19Dobj2AlphaPulse

#define demo19Dobj2AlphaPulse demo19Dobj2AlphaPulse__demo19Cut0Task3Thread2Act4
extern s32 demo19Dobj2AlphaPulse();

s32 demo19Cut0Task3Thread2Act4(s32 arg0, s32 arg1) {
    demo19Dobj2AlphaPulse();
    return 0x5;
}
#undef demo19Dobj2AlphaPulse

#define demo19Dobj2AlphaPulse demo19Dobj2AlphaPulse__demo19Cut0Task3Thread2Act5
extern s32 demo19Dobj2AlphaPulse();

s32 demo19Cut0Task3Thread2Act5(s32 arg0, s32 arg1) {
    demo19Dobj2AlphaPulse();
    return 0x5;
}
#undef demo19Dobj2AlphaPulse



s32 demo19Cut0Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo19Cut0Task3Thread3Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo19Cut0Task3Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut0Task3Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut0Task3Thread3Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo19Cut0Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo19Cut0Task3Thread4Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo19Cut0Task3Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut0Task3Thread4Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut0Task3Thread4Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo19Cut0Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo19Cut0Task3Thread5Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo19Cut0Task3Thread5Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut0Task3Thread5Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut0Task3Thread5Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 gDemoTask4KindFiles[];
extern u8 func_801DAC30[];
extern u8 gDemoActor2DMotionSetReq[];
extern u8 gDemoActor2DMotionBlendReq[];

s32 demo19Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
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

extern struct demo19Cut1Task4Thread0Act1_Root func_801DAAF0;
struct demo19Cut1Task4Thread0Act1_Node {
    u8 pad0[0x8];
    struct demo19Cut1Task4Thread0Act1_Node *unk8;
};
struct demo19Cut1Task4Thread0Act1_Root {
    u8 pad0[0x24];
    struct demo19Cut1Task4Thread0Act1_Node *unk24;
};
extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart();
extern void demoActor2DSetChild();
extern void demoActor2DSetChildVisible();
extern u8 gDemoActor2DDesc[];

s32 demo19Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(func_801DAAF0.unk24, func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(func_801DAAF0.unk24->unk8, gDemoActor2DDesc);
    demoActorsStart();
    return 2;
}



struct demo19Cut0Task4Thread0Act2_StructQE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo19Cut0Task4Thread0Act2_StructQD {
    u8 pad0[0x2C];
    struct demo19Cut0Task4Thread0Act2_StructQE *unk2C;
};

struct demo19Cut0Task4Thread0Act2_StructQC {
    u8 pad0[0x24];
    struct demo19Cut0Task4Thread0Act2_StructQD *unk24;
};

struct demo19Cut0Task4Thread0Act2_StructQB {
    u8 pad0[8];
    struct demo19Cut0Task4Thread0Act2_StructQC *unk8;
};

s32 demo19Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo19Cut0Task4Thread0Act2_StructQD *temp_v0;

    temp_v0 = (*(struct demo19Cut0Task4Thread0Act2_StructQB **)&gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -4.5f;
        (*(struct demo19Cut0Task4Thread0Act2_StructQB **)&gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo19Cut0Task4Thread0Act2_StructQB **)&gDemoTask4Obj)->unk8->unk24->unk2C->unkC = -9.0f;
        (*(struct demo19Cut0Task4Thread0Act2_StructQB **)&gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x0348005E, 0, 0x100, 6.0f);
        return 3;
    }
    return 2;
}


s32 demo19Cut0Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo19Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x419CE0) != 0) {
        demoMotionBlend(0, 0x01B8003A, 0, 0, 10.0f);
        return 5;
    }
    return 4;
}


extern s32 demoActor29IsBlending();

s32 demo19Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B8003A, 0, 0, 3.0f);
        return 6;
    }
    return 5;
}



struct demo19Cut0Task4Thread0Act6_Vec {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};

struct demo19Cut0Task4Thread0Act6_Holder {
    u8 pad0[0x2C];
    struct demo19Cut0Task4Thread0Act6_Vec *unk2C;
};

struct demo19Cut0Task4Thread0Act6_Mid {
    u8 pad0[0x24];
    struct demo19Cut0Task4Thread0Act6_Holder *unk24;
};

struct demo19Cut0Task4Thread0Act6_Head {
    u8 pad0[0x8];
    struct demo19Cut0Task4Thread0Act6_Mid *unk8;
};

extern s32 demoActor29IsMotion(s32, s32);
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);

extern s32 demoActor29MotionDone(void);
s32 demo19Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    struct demo19Cut0Task4Thread0Act6_Vec *temp_v0;

    if (demoActor29MotionDone() != 0) {
        return 7;
    }
    if ((demoActor29IsMotion(0x01B8003A, 0x2D) != 0) || (demoActor29IsMotion(0x01B8003A, 0x42) != 0)) {
        temp_v0 = (*(struct demo19Cut0Task4Thread0Act6_Head **) ((u8 *) &func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x677, 1.20000005f, 1.0f);
    }
    return 6;
}


s32 demo19Cut0Task4Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x50DF20) != 0) {
        return 8;
    }
    return 7;
}


extern s32 D_801CC470(s32, s32, s32, s32, f32);

struct demo19Cut0Task4Thread0Act8_StructData {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo19Cut0Task4Thread0Act8_StructObj {
    u8 pad0[0x2C];
    struct demo19Cut0Task4Thread0Act8_StructData *unk2C;
};
struct demo19Cut0Task4Thread0Act8_StructMid {
    u8 pad0[0x24];
    struct demo19Cut0Task4Thread0Act8_StructObj *unk24;
};
struct demo19Cut0Task4Thread0Act8_StructHead {
    u8 pad0[8];
    struct demo19Cut0Task4Thread0Act8_StructMid *unk8;
};

#define H ((struct demo19Cut0Task4Thread0Act8_StructHead *)func_801DAAF0.unk24)

s32 demo19Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        H->unk8->unk24->unk2C->unk12 = 0x1800;
        D_801CC470(0, 0x0168003F, 0, 0x100, 1.0f);
        demoSoundPlayAt(H->unk8->unk24->unk2C->unk4, H->unk8->unk24->unk2C->unk8, H->unk8->unk24->unk2C->unkC, 0x677, 1.20000005f, 1.0f);
        return 9;
    }
    return 8;
}


s32 demo19Cut0Task4Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}

struct demo19Cut0Task4Thread0Act10_C { u8 pad[4]; f32 unk4; };
struct demo19Cut0Task4Thread0Act10_B { u8 pad[0x2C]; struct demo19Cut0Task4Thread0Act10_C *unk2C; };
struct demo19Cut0Task4Thread0Act10_A { u8 pad[0x24]; struct demo19Cut0Task4Thread0Act10_B *unk24; };

s32 demo19Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    ((struct demo19Cut0Task4Thread0Act10_A *)func_801DAAF0.unk24->unk8)->unk24->unk2C->unk4 = 5120.0f;
    demoMotionSet(0, 0x0168003F, 0, 0x1100, 1.0f);
    return 0xB;
}


s32 demo19Cut0Task4Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo19Cut0Task4Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo19Cut0Task4Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo19Cut0Task4Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo19Cut0Task4Thread0Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}



s32 demo19Cut0Task4Thread0Act16(s32 arg0, s32 arg1) {
    s32 *ptr;

    ptr = demoGetTask(0);
    if (ptr[3] >= 8) {
        return 0x11;
    }
    return 0x10;
}


s32 demo19Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    demoMotionSet(0, 0x02A80037, 0, 0, 4.0f);
    return 0x12;
}


s32 demoActor29MotionDone();

s32 demo19Cut0Task4Thread0Act18(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x02A80038, 0, 0, 3.0f);
        return 0x13;
    }
    return 0x12;
}


s32 demo19Cut0Task4Thread0Act19(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x02A80038, 0, 0x100, 10.0f);
        return 0x14;
    }
    return 0x13;
}


s32 demo19Cut0Task4Thread0Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}



s32 demo19Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

struct demo19Cut0Task4Thread0Act2_Node {
    u8 pad0[0x8];
    struct demo19Cut0Task4Thread0Act2_Mid *unk8;
};
struct demo19Cut0Task4Thread0Act2_Mid {
    u8 pad0[0x24];
    struct demo19Cut0Task4Thread0Act2_Obj *unk24;
};
struct demo19Cut0Task4Thread0Act2_Obj {
    u8 pad0[0x2C];
    struct demo19Cut0Task4Thread0Act2_Data *unk2C;
};
struct demo19Cut0Task4Thread0Act2_Data {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
};

struct demo19Cut0Task4Thread1Act1_Inner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    u16 unk12;
};

struct demo19Cut0Task4Thread1Act1_Sub {
    u8 pad0[0x2C];
    struct demo19Cut0Task4Thread1Act1_Inner *unk2C;
};

struct demo19Cut0Task4Thread1Act1_Node {
    u8 pad0[0x8];
    struct demo19Cut0Task4Thread1Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo19Cut0Task4Thread1Act1_Sub *unk24;
};

s32 demo19Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo19Cut0Task4Thread1Act1_Sub *temp_v0;

    temp_v0 = ((struct demo19Cut0Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -120.5f;
        ((struct demo19Cut0Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = -22.0f;
        ((struct demo19Cut0Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = 32.5f;
        ((struct demo19Cut0Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(1, 0x02A80034, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}


s32 demo19Cut0Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut0Task4Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut0Task4Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}

#define demoGetTask demoGetTask__demo19Cut0Task4Thread1Act5

extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone(void);

s32 demo19Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}
#undef demoGetTask

extern void demoActor2DTalkAnim(s32);


s32 demo19Cut0Task4Thread1Act6(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8004C, 0, 0, 3.0f);
    demoActor2DTalkAnim(1);
    return 7;
}


extern s32 D_801E821C;

extern s32 demoActor2DIsBlending(void);
s32 demo19Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8004C, 0, 0, 4.0f);
        D_801E821C = 0;
        return 8;
    }
    return 7;
}

extern s32 demoActor2DIsBlending(void);
extern s32 demoActor2DMotionDone(void);


s32 demo19Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E821C;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 8;
case0:
    if (demoActor2DMotionDone() == 0) {
        goto ret8;
    }
    demoMotionBlend(1, 0x02A80034, 0, 0, 3.0f);
    D_801E821C = 1;
    goto ret8;
case1:
    if (demoActor2DIsBlending() != 0) {
        goto ret8;
    }
    demoMotionSet(1, 0x02A80034, 0, 0x100, 10.0f);
    demoActor2DTalkAnim(0);
    return 9;
ret8:
    return 8;
}


s32 demo19Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    if ((((struct demo19Cut0Task0Thread0Act0Camera_Obj *) demoGetTask(7))->unkC < 8) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 0xA;
}


s32 demo19Cut0Task4Thread1Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo19Cut0Task4Thread1Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}

s32 demoTimeElapsed(u64 time);

s32 demo19Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x493E0) != 0) {
        return 1;
    }
    return 0;
}


s32 demo19Cut0Task6Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo19Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut0Task6Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut0Task6Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo19Cut0Task6Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}

extern s16 D_80089354;
extern s32 gDemoObj;
extern s32 D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 demo19Cut0Task6Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF4240) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0xF, 0, 1);
        return 7;
    }
    return 6;
}


extern u8 D_801BBD54;

s32 demo19Cut0Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 7;
    }
    return 8;
}


s32 demo19Cut0Task6Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo19Cut0Task6Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo19Cut0Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo19Cut0Task7Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


typedef struct demo19Cut0Task7Thread0Act2_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo19Cut0Task7Thread0Act2_Struct;

extern demo19Cut0Task7Thread0Act2_Struct D_801E828C;

extern s32 demoSyncSet();
s32 demo19Cut0Task7Thread0Act2(s32 arg0, s32 arg1) {
    demo19Cut0Task7Thread0Act2_Struct sp1C;

    sp1C = D_801E828C;
    demoSyncSet(1, &sp1C);
    return 3;
}

#define demoSyncDone demoSyncDone__demo19Cut0Task7Thread0Act3

s32 demoSyncDone();

s32 demo19Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3;
    }
    return 0x4;
}
#undef demoSyncDone


void demoTalkStart(f32 arg0, void *arg1);
extern u8 D_801E7790[];

s32 demo19Cut0Task7Thread0Act4Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E7790);
    return 5;
}


s32 demoTalkUpdate(void);

s32 demo19Cut0Task7Thread0Act5Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x6;
    }
    return 0x5;
}

extern s32 demoSyncClear();

s32 demo19Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x7;
}


typedef struct demo19Cut0Task7Thread0Act7_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo19Cut0Task7Thread0Act7_Struct;

extern demo19Cut0Task7Thread0Act7_Struct D_801E8298;

extern s32 demoSyncSet();
s32 demo19Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    demo19Cut0Task7Thread0Act7_Struct sp1C;

    sp1C = D_801E8298;
    demoSyncSet(1, (void *) &sp1C);
    return 0x8;
}

#define demoSyncDone demoSyncDone__demo19Cut0Task7Thread0Act8

s32 demoSyncDone();

s32 demo19Cut0Task7Thread0Act8(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x8;
    }
    return 0x9;
}
#undef demoSyncDone


s32 demo19Cut0Task7Thread0Act9(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA;
}


s32 demo19Cut0Task7Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo19Cut0Task7Thread0Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}


extern void demoSoundPlay(s32);

s32 demo19Cut1Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-193.600006f), 12.5f, -10.8f);
    D_8038BD88((-199.600006f), 14.5f, -40.2f);
    demoSoundPlay(0x72);
    return 1;
}


s32 demo19Cut1Task0Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo19Cut1Task0Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut1Task0Thread0Act3(s32 arg0, s32 arg1) {
    if ((((struct demo19Cut0Task0Thread0Act0Camera_Obj *)demoGetTask(7))->unkC < 0x21) || (demoSyncDone() == 0)) {
        return 3;
    }
    return 4;
}


s32 demo19Cut1Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    struct demo19Cut1Task0Thread0Act4Camera_StructD {
        u8 pad0[0x4];
        f32 unk4;
        f32 unk8;
        f32 unkC;
        u8 pad10[0x2];
        s16 unk12;
    };
    struct demo19Cut1Task0Thread0Act4Camera_StructN {
        u8 pad0[0x8];
        struct demo19Cut1Task0Thread0Act4Camera_StructN *unk8;
        u8 pad0C[0x18];
        struct demo19Cut1Task0Thread0Act4Camera_StructN *unk24;
        u8 pad28[0x4];
        struct demo19Cut1Task0Thread0Act4Camera_StructD *unk2C;
    };

#define P ((struct demo19Cut1Task0Thread0Act4Camera_StructN *)gDemoTask4Obj)
    demoCamSetNear(5.0f);
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-223.100006f), 12.8999996f, -3.9f);
    D_8038BD88((-223.800003f), 13.8000002f, -35.9f);
    demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
    P->unk8->unk8->unk8->unk24->unk2C->unk4 = -217.0f;
    P->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    P->unk8->unk8->unk8->unk24->unk2C->unkC = (-33.9000015f);
    P->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xC8;
    demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
    P->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-236.899994f);
    P->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    P->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = (-39.2999992f);
    P->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
    demoMotionSet(3, 0x0320001A, 0, 0x100, 10.0f);
    return 5;
#undef P
}


typedef struct demo19Cut1Task0Thread0Act5_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo19Cut1Task0Thread0Act5_Struct;

s32 demo19Cut1Task0Thread0Act5(s32 arg0, s32 arg1) {
    if ((((demo19Cut1Task0Thread0Act5_Struct *)demoGetTask(7))->unkC < 0x26) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}

#define demoSyncDone demoSyncDone__demo19Cut1Task0Thread0Act6

extern s32 demoSyncDone();

struct demo19Cut1Task0Thread0Act6_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo19Cut1Task0Thread0Act6(s32 arg0, s32 arg1) {
    if ((((struct demo19Cut1Task0Thread0Act6_Struct *)demoGetTask(7))->unkC < 0x31) || (demoSyncDone() == 0)) {
        return 6;
    }
    return 7;
}
#undef demoSyncDone

struct demo19Cut1Task0Thread0Act7Camera_ChainNode {
    u8 pad0[8];
    struct demo19Cut1Task0Thread0Act7Camera_ChainNode *unk8;
    u8 padC[0x18];
    struct demo19Cut1Task0Thread0Act7Camera_ChainNode *unk24;
    u8 pad28[4];
    struct demo19Cut0Task4Thread0Act2_Data *unk2C;
};

#define ROOT ((struct demo19Cut1Task0Thread0Act7Camera_ChainNode *)gDemoTask4Obj)

s32 demo19Cut1Task0Thread0Act7Camera(s32 arg0, s32 arg1) {

    demoCamSetNear(5.0f);
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-193.600006f), 12.5f, -10.8f);
    D_8038BD88((-199.600006f), 14.5f, -40.2f);
    ROOT->unk8->unk8->unk8->unk24->unk2C->unk4 = (-201.699997f);
    ROOT->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ROOT->unk8->unk8->unk8->unk24->unk2C->unkC = (-30.1000004f);
    ROOT->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
    demoMotionSet(2, 0x03200039, 0, 1, 1.0f);
    ROOT->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-201.199997f);
    ROOT->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ROOT->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = (-40.9000015f);
    ROOT->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x120;
    demoMotionSet(3, 0x0320001A, 0, 0x100, 10.0f);
    return 8;
}


typedef struct demo19Cut1Task0Thread0Act8_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo19Cut1Task0Thread0Act8_Struct;

s32 demo19Cut1Task0Thread0Act8(s32 arg0, s32 arg1) {
    if ((((demo19Cut1Task0Thread0Act8_Struct *)demoGetTask(7))->unkC < 0x36) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 9;
}


s32 demo19Cut1Task0Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo19Cut1Task0Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo19Cut1Task0Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo19Cut1Task0Thread0Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo19Cut1Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}

void func_801E45D4(void) {
}


extern s32 D_801E833C;
extern s32 D_801E8340;

s32 demo19Cut1Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(3);
    demoLightSetColor(0, 0xB3, 0xB3, 0xB3);
    demoLightSetDir(0, -0x40, -0x40, 0x1A);
    demoLightSetColor(1, 0xB3, 0xB3, 0xB3);
    demoLightSetDir(1, 0x40, 0x40, -0x1A);
    demoLightSetColor(2, 0, 0, 0);
    demoLightSetDir(2, 0x20, 0x40, -0x20);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    D_801E833C = 1;
    D_801E8340 = 0;
    return 2;
}


s32 demo19Cut1Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut1Task1Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut1Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo19Cut1Task1Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


typedef struct demo19Cut1Task1Thread1Act0_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo19Cut1Task1Thread1Act0_Struct;

s32 demo19Cut1Task1Thread1Act0(s32 arg0, s32 arg1) {
    if (((demo19Cut1Task1Thread1Act0_Struct *)demoGetTask(1))->unkC >= 2) {
        return 1;
    }
    return 0;
}


s32 demo19Cut1Task1Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo19Cut1Task1Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut1Task1Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut1Task1Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo19Cut1Task1Thread1Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo19Cut1Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x463, func_8038DD54 + 0x14);
    return 1;
}


struct demo19Cut1Task2Thread0Act1_Data {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad3[0xC];
    void *unk30;
};

struct demo19Cut1Task2Thread0Act1_Obj {
    u8 pad0[0x2C];
    struct demo19Cut1Task2Thread0Act1_Data *unk2C;
};

struct demo19Cut1Task2Thread0Act1_Node {
    struct demo19Cut1Task2Thread0Act1_Obj *unk0;
};


s32 demo19Cut1Task2Thread0Act1(s32 arg0, s32 arg1) {
    struct demo19Cut1Task2Thread0Act1_Node **v;

    dobjCreate(gDemoGroundObj, D_8038D840);
    gobjCollectDobjs(gDemoGroundObj);
    objSetDobjKindModel(gDemoGroundObj, 0, 0x463, 0);
    v = &gDemoGroundDobjs;
    (*v)->unk0->unk2C->unk4 = 0.0f;
    (*v)->unk0->unk2C->unk8 = 0.0f;
    (*v)->unk0->unk2C->unkC = 0.0f;
    (*v)->unk0->unk2C->unk18 = 1.0f;
    (*v)->unk0->unk2C->unk1C = 1.0f;
    (*v)->unk0->unk2C->unk20 = 1.0f;
    (*v)->unk0->unk2C->unk12 = 0;
    (*v)->unk0->unk2C->unk30 = &gModelSetupDlTexEdge;
    return 2;
}


s32 demo19Cut1Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut1Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut1Task2Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo19Cut1Task2Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo19Cut1Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x464, gDemoMeshObjSlots);
    D_8038BA70();
    return 1;
}


extern u8 D_801E83A0[];
extern u8 D_801E83B0[];
extern u8 D_801E83C0[];
extern u8 gDemoGlowNoZDl[];

typedef struct demo19Cut1Task3Thread0Act1_Struct2 {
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
} demo19Cut1Task3Thread0Act1_Struct2;

typedef struct demo19Cut1Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo19Cut1Task3Thread0Act1_Struct2 *unk30;
} demo19Cut1Task3Thread0Act1_Struct1;

#define OBJ4918 ((demo19Cut1Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)

s32 demo19Cut1Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;

    if (*(s32 *)((u8 *)demoGetTask(2) + 0xC) < 2) {
        return 1;
    }
    dobjCreate(gDemoMeshObj, D_801E83A0);
    dobjCreate(gDemoMeshObj, D_801E83A0);
    dobjCreate(gDemoMeshObj, D_801E83B0);
    dobjCreate(gDemoMeshObj, D_801E83C0);
    for (i = 0; i != 2; i++) {
        dobjCreate(gDemoMeshObj, D_801E83A0);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x463, 2);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x463, 3);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x463, 4);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x463, 5);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x464, 0);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x464, 2);
    OBJ4918[0]->unk30->unk4 = 0.0f;
    OBJ4918[0]->unk30->unk8 = 0.0f;
    OBJ4918[0]->unk30->unkC = 0.0f;
    OBJ4918[0]->unk30->unk12 = 0;
    OBJ4918[0]->unk30->unk18 = 1.0f;
    OBJ4918[0]->unk30->unk1C = 1.0f;
    OBJ4918[0]->unk30->unk20 = 1.0f;
    OBJ4918[1]->unk30->unk4 = 0.0f;
    OBJ4918[1]->unk30->unk8 = 0.0f;
    OBJ4918[1]->unk30->unkC = 0.0f;
    OBJ4918[1]->unk30->unk12 = 0;
    OBJ4918[1]->unk30->unk30 = (s32)gDemoGlowNoZDl | 0x40000000;
    OBJ4918[1]->unk30->unk24 = 0x300;
    OBJ4918[1]->unk30->unk48 = 0;
    OBJ4918[1]->unk30->unk49 = 0xFF;
    OBJ4918[1]->unk30->unk4A = 0xFF;
    OBJ4918[1]->unk30->unk4B = 0xFF;
    OBJ4918[1]->unk30->unk4C = 0xFF;
    OBJ4918[1]->unk30->unk4D = 0xFF;
    OBJ4918[1]->unk30->unk4E = 0xFF;
    OBJ4918[1]->unk30->unk4F = 0xFF;
    OBJ4918[2]->unk30->unk4 = 0.0f;
    OBJ4918[2]->unk30->unk8 = 0.0f;
    OBJ4918[2]->unk30->unkC = 0.0f;
    OBJ4918[2]->unk30->unk12 = 0;
    OBJ4918[2]->unk30->unk30 = (s32)gDemoGlowNoZDl | 0x40000000;
    OBJ4918[2]->unk30->unk24 = 0x300;
    OBJ4918[2]->unk30->unk48 = 0;
    OBJ4918[2]->unk30->unk49 = 0xFF;
    OBJ4918[2]->unk30->unk4A = 0xFF;
    OBJ4918[2]->unk30->unk4B = 0;
    OBJ4918[2]->unk30->unk4C = 0xFF;
    OBJ4918[2]->unk30->unk4D = 0xFF;
    OBJ4918[2]->unk30->unk4E = 0xFF;
    OBJ4918[2]->unk30->unk4F = 0xFF;
    OBJ4918[3]->unk30->unk4 = 0.0f;
    OBJ4918[3]->unk30->unk8 = 0.0f;
    OBJ4918[3]->unk30->unkC = 0.0f;
    OBJ4918[3]->unk30->unk12 = 0;
    OBJ4918[3]->unk30->unk30 = (s32)gDemoTexDecalXluDl | 0x40000000;
    OBJ4918[3]->unk30->unk24 = 0x100;
    OBJ4918[3]->unk30->unk48 = 0xFF;
    OBJ4918[3]->unk30->unk49 = 0xFF;
    OBJ4918[3]->unk30->unk4A = 0xFF;
    OBJ4918[3]->unk30->unk4B = 0x7F;
    OBJ4918[4]->unk30->unk4 = -145.0f;
    OBJ4918[4]->unk30->unk8 = 0.0f;
    OBJ4918[4]->unk30->unkC = 0.0f;
    OBJ4918[4]->unk30->unk12 = 0;
    OBJ4918[4]->unk30->unk18 = 1.0f;
    OBJ4918[4]->unk30->unk1C = 1.0f;
    OBJ4918[4]->unk30->unk20 = 1.0f;
    OBJ4918[5]->unk30->unk4 = 0.0f;
    OBJ4918[5]->unk30->unk8 = 0.0f;
    OBJ4918[5]->unk30->unkC = 0.0f;
    OBJ4918[5]->unk30->unk12 = 0;
    OBJ4918[5]->unk30->unk18 = 1.0f;
    OBJ4918[5]->unk30->unk1C = 1.0f;
    OBJ4918[5]->unk30->unk20 = 1.0f;
    return 2;
}


s32 demo19Cut1Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut1Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut1Task3Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo19Cut1Task3Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo19Cut1Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


void func_801E4ED8(void) {
}


extern s32 D_801E83E8;
extern s32 D_801E83EC;

s32 demo19Cut1Task3Thread1Act1(s32 arg0, s32 arg1) {
    D_801E83E8 = 1;
    D_801E83EC = 0;
    return 2;
}


s32 demo19Cut1Task3Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut1Task3Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut1Task3Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo19Cut1Task3Thread1Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo19Cut1Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


void func_801E4F88(void) {
}


extern s32 D_801E8408;
extern s32 D_801E840C;

s32 demo19Cut1Task3Thread2Act1(s32 arg0, s32 arg1) {
    D_801E8408 = 1;
    D_801E840C = 0;
    return 2;
}


s32 demo19Cut1Task3Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


struct demo19Cut1Task3Thread2Act3_Struct1 {
    u8 pad0[0x8];
    struct demo19Cut1Task3Thread2Act3_Struct2 *unk8;
};
struct demo19Cut1Task3Thread2Act3_Struct2 {
    u8 pad0[0x22];
    u8 unk22;
};

s32 demo19Cut1Task3Thread2Act3(s32 arg0, s32 arg1) {
    gDemoMeshDobjs->unk8->unk22 = 0;
    return 4;
}


s32 demo19Cut1Task3Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo19Cut1Task3Thread2Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo19Cut1Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo19Cut1Task3Thread3Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo19Cut1Task3Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut1Task3Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut1Task3Thread3Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo19Cut1Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo19Cut1Task3Thread4Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo19Cut1Task3Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut1Task3Thread4Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut1Task3Thread4Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo19Cut1Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo19Cut1Task3Thread5Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo19Cut1Task3Thread5Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut1Task3Thread5Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut1Task3Thread5Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

#define demoLoadKindFiles demoLoadKindFiles__demo19Cut1Task4Thread0Act0
#define demoMotionBindSet demoMotionBindSet__demo19Cut1Task4Thread0Act0
#define demoMotionBindBlend demoMotionBindBlend__demo19Cut1Task4Thread0Act0

extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 gDemo02Actor2FMotionSetReq[];
extern u8 gDemo02Actor2FMotionBlendReq[];
extern u8 gDemo02Actor2FCopy2MotionSetReq[];
extern u8 gDemo02Actor2FCopy2MotionBlendReq[];

s32 demo19Cut1Task4Thread0Act0(s32 arg0, s32 arg1) {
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
    return 1;
}
#undef demoLoadKindFiles
#undef demoMotionBindSet
#undef demoMotionBindBlend


extern u8 gDemo02Actor2FDesc[];
extern u8 gDemo02Actor2FCopy2Desc[];

s32 demo19Cut1Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(func_801DAAF0.unk24, func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(func_801DAAF0.unk24->unk8, gDemoActor2DDesc);
    gobjCreateChild(func_801DAAF0.unk24->unk8->unk8, gDemo02Actor2FDesc);
    gobjCreateChild(func_801DAAF0.unk24->unk8->unk8->unk8, gDemo02Actor2FCopy2Desc);
    demoActorsStart();
    return 2;
}

#define gDemoTask4Obj gDemoTask4Obj__demo19Cut1Task4Thread0Act2

struct demo19Cut1Task4Thread0Act2_Struct1 {
    u8 pad0[0x8];
    struct demo19Cut1Task4Thread0Act2_Struct2 *unk8;
};

struct demo19Cut1Task4Thread0Act2_Struct2 {
    u8 pad0[0x24];
    struct demo19Cut1Task4Thread0Act2_Struct3 *unk24;
};

struct demo19Cut1Task4Thread0Act2_Struct3 {
    u8 pad0[0x2C];
    struct demo19Cut1Task4Thread0Act2_Struct4 *unk2C;
};

struct demo19Cut1Task4Thread0Act2_Struct4 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};

extern struct demo19Cut1Task4Thread0Act2_Struct1 *gDemoTask4Obj;

s32 demo19Cut1Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo19Cut1Task4Thread0Act2_Struct3 *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-194.5f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = (-30.2999992f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(0, 0x01B80025, 0, 0x100, 9.0f);
        return 3;
    }
    return 2;
}
#undef gDemoTask4Obj


s32 demo19Cut1Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut1Task4Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo19Cut1Task4Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo19Cut1Task4Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo19Cut1Task4Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo19Cut1Task4Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}




s32 demo19Cut1Task4Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(0, 0x0348007A, 0, 0, 3.0f);
        return 0xA;
    }
    return 9;
}


extern s32 D_801E8480;

s32 demo19Cut1Task4Thread0Act10(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        D_801E8480 = 0;
        return 0xB;
    }
    return 0xA;
}

/* starting point: func_801EDA2C (file033), whose assembly is 91% the same as this function's */

s32 demo19Cut1Task4Thread0Act11(s32 arg0, s32 arg1) {
    s32 v = D_801E8480;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0xB;
c0:
    demoMotionBlend(0, 0x01B8003C, 0, 0, 3.0f);
    D_801E8480 = 1;
    goto end;
c1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B8003C, 0, 0, 4.0f);
        D_801E8480 = 2;
    }
    goto end;
c2:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348007A, 0, 0, 3.0f);
        D_801E8480 = 3;
    }
    goto end;
c3:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 0xC;
    }
end:
    return 0xB;
}


s32 demo19Cut1Task4Thread0Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo19Cut1Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo19Cut1Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo19Cut1Task4Thread1Act1_StructE;

typedef struct demo19Cut1Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo19Cut1Task4Thread1Act1_StructE *unk2C;
} demo19Cut1Task4Thread1Act1_StructD;

typedef struct demo19Cut1Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo19Cut1Task4Thread1Act1_StructD *unk24;
} demo19Cut1Task4Thread1Act1_StructC;

typedef struct demo19Cut1Task4Thread1Act1_StructB {
    u8 pad0[0x8];
    demo19Cut1Task4Thread1Act1_StructC *unk8;
} demo19Cut1Task4Thread1Act1_StructB;

typedef struct demo19Cut1Task4Thread1Act1_StructA {
    u8 pad0[0x8];
    demo19Cut1Task4Thread1Act1_StructB *unk8;
} demo19Cut1Task4Thread1Act1_StructA;

s32 demo19Cut1Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo19Cut1Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = ((demo19Cut1Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-224.300003f);
        ((demo19Cut1Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo19Cut1Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-23.1000004f);
        ((demo19Cut1Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0xBBB;
        demoMotionSet(1, 0x02A80045, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}


s32 demo19Cut1Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut1Task4Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut1Task4Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


struct demo19Cut1Task4Thread1Act5_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo19Cut1Task4Thread1Act5(s32 arg0, s32 arg1) {
    if ((((struct demo19Cut1Task4Thread1Act5_Struct *) demoGetTask(7))->unkC < 0x21) || (demoSyncDone() == 0)) {
        return 0x5;
    }
    return 0x6;
}



s32 demo19Cut1Task4Thread1Act6(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8004D, 0, 0, 3.0f);
    demoActor2DTalkAnim(1);
    return 7;
}


extern s32 D_801E84B8;

s32 demo19Cut1Task4Thread1Act7(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8004D, 0, 0, 5.0f);
        D_801E84B8 = 0;
        return 8;
    }
    return 7;
}

#define demoMotionSet demoMotionSet__demo19Cut1Task4Thread1Act8
#define demoActor2DTalkAnim demoActor2DTalkAnim__demo19Cut1Task4Thread1Act8

extern void demoActor2DTalkAnim(s32 a0);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo19Cut1Task4Thread1Act8(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E84B8;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 8;

case0:
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionBlend(1, 0x02A80045, 0, 0, 3.0f);
        D_801E84B8 = 1;
    }
    goto ret8;

case1:
    if (demoActor2DIsBlending() != 0) {
        goto ret8;
    }
    demoMotionSet(1, 0x02A80045, 0, 0x100, 10.0f);
    return 9;

ret8:
    return 8;
}
#undef demoMotionSet
#undef demoActor2DTalkAnim


s32 demo19Cut1Task4Thread1Act9(s32 arg0, s32 arg1) {
    if ((((struct demo19Cut0Task0Thread0Act0Camera_Obj *) demoGetTask(7))->unkC < 0x26) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 0xA;
}


s32 demo19Cut1Task4Thread1Act10(s32 arg0, s32 arg1) {
    if ((*(s32 *) ((u8 *) demoGetTask(7) + 0xC) < 0x29) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}


s32 demo19Cut1Task4Thread1Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo19Cut1Task4Thread1Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo19Cut1Task4Thread1Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


typedef struct demo19Cut1Task4Thread1Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo19Cut1Task4Thread1Act14_Struct;

s32 demo19Cut1Task4Thread1Act14(s32 arg0, s32 arg1) {
    if ((((demo19Cut1Task4Thread1Act14_Struct *)demoGetTask(7))->unkC < 0x2E) || (demoSyncDone() == 0)) {
        return 0xE;
    }
    return 0xF;
}


s32 demo19Cut1Task4Thread1Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo19Cut1Task4Thread1Act16Hold(s32 arg0, s32 arg1) {
    return 16;
}



s32 demo19Cut1Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo19Cut1Task4Thread2Act1_Data {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};

struct demo19Cut1Task4Thread2Act1_Obj {
    u8 pad0[0x2C];
    struct demo19Cut1Task4Thread2Act1_Data *unk2C;
};

struct demo19Cut1Task4Thread2Act1_Node {
    u8 pad0[0x8];
    struct demo19Cut1Task4Thread2Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo19Cut1Task4Thread2Act1_Obj *unk24;
};

s32 demo19Cut1Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo19Cut1Task4Thread2Act1_Obj *temp_v0;

    temp_v0 = ((struct demo19Cut1Task4Thread2Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-201.699997f);
        ((struct demo19Cut1Task4Thread2Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo19Cut1Task4Thread2Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = (-30.1000004f);
        ((struct demo19Cut1Task4Thread2Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(2, 0x0320003A, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}


s32 demo19Cut1Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut1Task4Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut1Task4Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}

#define demoGetTask demoGetTask__demo19Cut1Task4Thread2Act5

extern void *demoGetTask(s32 arg0);

s32 demo19Cut1Task4Thread2Act5(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}
#undef demoGetTask



s32 demo19Cut1Task4Thread2Act6(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x0320003B, 0, 0, 30.0f);
    return 7;
}

extern s32 D_801E8500;
extern s32 demo02Actor2FIsBlending();

s32 demo19Cut1Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320003B, 0, 0, 10.0f);
        D_801E8500 = 0;
        return 8;
    }
    return 7;
}

#define demoMotionBlend demoMotionBlend__demo19Cut1Task4Thread2Act8

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demo02Actor2FIsMotionEnded();

s32 demo19Cut1Task4Thread2Act8(s32 arg0, s32 arg1) {
    if (D_801E8500 == 0) {
        goto case0;
    }
    if (D_801E8500 == 1) {
        goto case1;
    }
    return 8;
case0:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320003A, 0, 0, 30.0f);
        D_801E8500 = 1;
    }
    goto ret8;
case1:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320003A, 0, 0x100, 10.0f);
        return 9;
    }
ret8:
    return 8;
}
#undef demoMotionBlend


s32 demo19Cut1Task4Thread2Act9(s32 arg0, s32 arg1) {
    if ((((struct demo19Cut0Task0Thread0Act0Camera_Obj *) demoGetTask(7))->unkC < 8) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}


s32 demo19Cut1Task4Thread2Act10(s32 arg0, s32 arg1) {
    if ((*(s32 *) ((u8 *) demoGetTask(7) + 0xC) < 0x19) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}

#define demoMotionBlend demoMotionBlend__demo19Cut1Task4Thread2Act11

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo19Cut1Task4Thread2Act11(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200039, 0, 0, 30.0f);
    return 0xC;
}
#undef demoMotionBlend


s32 demo19Cut1Task4Thread2Act12(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x03200039, 0, 0, 3.0f);
        D_801E8500 = 0;
        return 0xD;
    }
    return 0xC;
}


s32 demo19Cut1Task4Thread2Act13(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E8500;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 0xD;

case0:
    if (demo02Actor2FIsMotionEnded() == 0) {
        goto fail;
    }
    demoMotionBlend(2, 0x0320003A, 0, 0, 30.0f);
    D_801E8500 = 1;
    goto fail;

case1:
    if (demo02Actor2FIsBlending() != 0) {
        goto fail;
    }
    demoMotionSet(2, 0x0320003A, 0, 0x100, 7.0f);
    return 0xE;

fail:
    return 0xD;
}

#define demoGetTask demoGetTask__demo19Cut1Task4Thread2Act14

typedef struct demo19Cut1Task4Thread2Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo19Cut1Task4Thread2Act14_Struct;

void *demoGetTask(s32 arg0);

s32 demo19Cut1Task4Thread2Act14(s32 arg0, s32 arg1) {
    demo19Cut1Task4Thread2Act14_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x1E || demoSyncDone() == 0) {
        return 0xE;
    }
    return 0xF;
}
#undef demoGetTask



typedef struct demo19Cut1Task4Thread2Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo19Cut1Task4Thread2Act15_Struct;

s32 demo19Cut1Task4Thread2Act15(s32 arg0, s32 arg1) {
    if ((((demo19Cut1Task4Thread2Act15_Struct *)demoGetTask(7))->unkC < 0x29) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}

#define demoMotionBlend demoMotionBlend__demo19Cut1Task4Thread2Act16

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo19Cut1Task4Thread2Act16(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200039, 0, 0, 30.0f);
    return 0x11;
}
#undef demoMotionBlend


s32 demo19Cut1Task4Thread2Act17(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x03200039, 0, 0, 3.0f);
        D_801E8500 = 0;
        return 0x12;
    }
    return 0x11;
}


s32 demo19Cut1Task4Thread2Act18(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E8500;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 0x12;

case0:
    if (demo02Actor2FIsMotionEnded() == 0) {
        goto fail;
    }
    demoMotionBlend(2, 0x0320001A, 0, 0, 30.0f);
    D_801E8500 = 1;
    goto fail;

case1:
    if (demo02Actor2FIsBlending() != 0) {
        goto fail;
    }
    demoMotionSet(2, 0x0320001A, 0, 0x100, 7.0f);
    return 0x13;

fail:
    return 0x12;
}


typedef struct demo19Cut1Task4Thread2Act19_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo19Cut1Task4Thread2Act19_Struct;

s32 demo19Cut1Task4Thread2Act19(s32 arg0, s32 arg1) {
    if ((((demo19Cut1Task4Thread2Act19_Struct *)demoGetTask(7))->unkC < 0x2E) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}

#define demoSyncDone demoSyncDone__demo19Cut1Task4Thread2Act20

extern s32 demoSyncDone();

struct demo19Cut1Task4Thread2Act20_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo19Cut1Task4Thread2Act20(s32 arg0, s32 arg1) {
    if ((((struct demo19Cut1Task4Thread2Act20_Struct *)demoGetTask(7))->unkC < 0x31) || (demoSyncDone() == 0)) {
        return 20;
    }
    return 21;
}
#undef demoSyncDone


s32 demo19Cut1Task4Thread2Act21Goto22(s32 arg0, s32 arg1) {
    return 22;
}

#define demoMotionSet demoMotionSet__demo19Cut1Task4Thread2Act22

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f12);

s32 demo19Cut1Task4Thread2Act22(s32 arg0, s32 arg1) {
    demoMotionSet(2, 0x03200039, 0, 0, 3.0f);
    D_801E8500 = 0;
    return 0x17;
}
#undef demoMotionSet


s32 demo19Cut1Task4Thread2Act23(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E8500;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 0x17;

case0:
    if (demo02Actor2FIsMotionEnded() == 0) {
        goto fail;
    }
    demoMotionBlend(2, 0x0320001A, 0, 0, 30.0f);
    D_801E8500 = 1;
    goto fail;

case1:
    if (demo02Actor2FIsBlending() != 0) {
        goto fail;
    }
    demoMotionSet(2, 0x0320001A, 0, 0x100, 7.0f);
    return 0x18;

fail:
    return 0x17;
}


typedef struct demo19Cut1Task4Thread2Act24_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo19Cut1Task4Thread2Act24_Struct;


s32 demo19Cut1Task4Thread2Act24(s32 arg0, s32 arg1) {
    if ((((demo19Cut1Task4Thread2Act24_Struct *)demoGetTask(7))->unkC < 0x36) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}


s32 demo19Cut1Task4Thread2Act25Goto26(s32 arg0, s32 arg1) {
    return 26;
}


s32 demo19Cut1Task4Thread2Act26Hold(s32 arg0, s32 arg1) {
    return 26;
}



s32 demo19Cut1Task4Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo19Cut1Task4Thread3Act1_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo19Cut1Task4Thread3Act1_Struct2 {
    u8 pad0[0x2C];
    struct demo19Cut1Task4Thread3Act1_Struct3 *unk2C;
};

struct demo19Cut1Task4Thread3Act1_Struct1 {
    u8 pad0[8];
    struct demo19Cut1Task4Thread3Act1_Struct1 *unk8;
    u8 pad1[0x18];
    struct demo19Cut1Task4Thread3Act1_Struct2 *unk24;
};

s32 demo19Cut1Task4Thread3Act1(s32 arg0, s32 arg1) {
    struct demo19Cut1Task4Thread3Act1_Struct2 *temp_v0;

    temp_v0 = ((struct demo19Cut1Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-201.199997f);
        ((struct demo19Cut1Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo19Cut1Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = (-40.9000015f);
        ((struct demo19Cut1Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x120;
        demoMotionSet(3, 0x0320001A, 0, 0x100, 7.0f);
        return 2;
    }
    return 1;
}


s32 demo19Cut1Task4Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut1Task4Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut1Task4Thread3Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


typedef struct demo19Cut1Task4Thread3Act5_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo19Cut1Task4Thread3Act5_Struct;

s32 demo19Cut1Task4Thread3Act5(s32 arg0, s32 arg1) {
    if (((demo19Cut1Task4Thread3Act5_Struct *)demoGetTask(7))->unkC < 0xB || demoSyncDone() == 0) {
        return 5;
    }
    return 6;
}


s32 demo19Cut1Task4Thread3Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo19Cut1Task4Thread3Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo19Cut1Task4Thread3Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo19Cut1Task4Thread3Act9(s32 arg0, s32 arg1) {
    if ((((struct demo19Cut0Task0Thread0Act0Camera_Obj *)demoGetTask(7))->unkC < 0xE) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}

#define demoSyncDone demoSyncDone__demo19Cut1Task4Thread3Act10
extern s32 demoSyncDone();

typedef struct demo19Cut1Task4Thread3Act10_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo19Cut1Task4Thread3Act10_Struct;

s32 demo19Cut1Task4Thread3Act10(s32 arg0, s32 arg1) {
    if ((((demo19Cut1Task4Thread3Act10_Struct *)demoGetTask(7))->unkC < 0x11) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}
#undef demoSyncDone

#define demoMotionBlend demoMotionBlend__demo19Cut1Task4Thread3Act11

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo19Cut1Task4Thread3Act11(s32 arg0, s32 arg1) {
    demoMotionBlend(3, 0x03200039, 0, 0, 30.0f);
    return 0xC;
}
#undef demoMotionBlend


extern s32 gDemo19Cut1Task4Thread3Step;
extern s32 demo02Actor2FCopy2IsBlending();

s32 demo19Cut1Task4Thread3Act12(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy2IsBlending() == 0) {
        demoMotionSet(3, 0x03200039, 0, 0, 3.0f);
        gDemo19Cut1Task4Thread3Step = 0;
        return 0xD;
    }
    return 0xC;
}


extern s32 gDemo19Cut1Task4Thread3Step;
extern s32 demo02Actor2FCopy2IsBlending();
extern s32 demo02Actor2FCopy2IsMotionEnded();

s32 demo19Cut1Task4Thread3Act13(s32 arg0, s32 arg1) {
    if (gDemo19Cut1Task4Thread3Step == 0) {
        goto case0;
    }
    if (gDemo19Cut1Task4Thread3Step == 1) {
        goto case1;
    }
    return 0xD;

case0:
    if (demo02Actor2FCopy2IsMotionEnded() != 0) {
        demoMotionBlend(3, 0x0320001A, 0, 0, 30.0f);
        gDemo19Cut1Task4Thread3Step = 1;
    }
    goto done;

case1:
    if (demo02Actor2FCopy2IsBlending() == 0) {
        demoMotionSet(3, 0x0320001A, 0, 0x100, 7.0f);
        return 0xE;
    }

done:
    return 0xD;
}


s32 demo19Cut1Task4Thread3Act14(s32 arg0, s32 arg1) {
    if ((((struct demo19Cut0Task0Thread0Act0Camera_Obj *) demoGetTask(7))->unkC < 0x16) || (demoSyncDone() == 0)) {
        return 14;
    }
    return 15;
}

#define demoSyncDone demoSyncDone__demo19Cut1Task4Thread3Act15

extern s32 demoSyncDone();

struct demo19Cut1Task4Thread3Act15_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo19Cut1Task4Thread3Act15(s32 arg0, s32 arg1) {
    if ((((struct demo19Cut1Task4Thread3Act15_Struct *)demoGetTask(7))->unkC < 0x31) || (demoSyncDone() == 0)) {
        return 15;
    }
    return 16;
}
#undef demoSyncDone


s32 demo19Cut1Task4Thread3Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo19Cut1Task4Thread3Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo19Cut1Task4Thread3Act18Goto19(s32 arg0, s32 arg1) {
    return 19;
}


typedef struct demo19Cut1Task4Thread3Act19_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo19Cut1Task4Thread3Act19_Struct;

s32 demo19Cut1Task4Thread3Act19(s32 arg0, s32 arg1) {
    if ((((struct demo19Cut1Task4Thread3Act19_Struct *)demoGetTask(7))->unkC < 0x36) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}


s32 demo19Cut1Task4Thread3Act20Goto21(s32 arg0, s32 arg1) {
    return 21;
}


s32 demo19Cut1Task4Thread3Act21Hold(s32 arg0, s32 arg1) {
    return 21;
}



s32 demo19Cut1Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (demoTimeElapsed(0x124F80) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 8, 0, 2);
        return 1;
    }
    return 0;
}



s32 demo19Cut1Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo19Cut1Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo19Cut1Task6Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo19Cut1Task6Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo19Cut1Task6Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo19Cut1Task6Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 6;
    }
    if (demoTimeElapsed(0x1E8480) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0xF, 0, 1);
        demoSoundPlay(0xA);
        return 7;
    }
    return 6;
}



s32 demo19Cut1Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 7;
    }
    return 8;
}


s32 demo19Cut1Task6Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo19Cut1Task6Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo19Cut1Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo19Cut1Task7Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


typedef struct demo19Cut1Task7Thread0Act2_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo19Cut1Task7Thread0Act2_Struct;

extern demo19Cut1Task7Thread0Act2_Struct D_801E8610;

extern s32 demoSyncSet();
s32 demo19Cut1Task7Thread0Act2(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act2_Struct sp1C;

    sp1C = D_801E8610;
    demoSyncSet(1, (void *) &sp1C);
    return 3;
}

#define demoSyncDone demoSyncDone__demo19Cut1Task7Thread0Act3

s32 demoSyncDone();

s32 demo19Cut1Task7Thread0Act3(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3;
    }
    return 0x4;
}
#undef demoSyncDone


extern u8 D_801E7818[];

s32 demo19Cut1Task7Thread0Act4Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E7818);
    return 5;
}



s32 demo19Cut1Task7Thread0Act5Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x6;
    }
    return 0x5;
}


s32 demo19Cut1Task7Thread0Act6(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x7;
}


typedef struct demo19Cut1Task7Thread0Act7_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo19Cut1Task7Thread0Act7_Struct;

extern demo19Cut1Task7Thread0Act7_Struct D_801E861C;

extern s32 demoSyncSet();
s32 demo19Cut1Task7Thread0Act7(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act7_Struct sp1C;

    sp1C = D_801E861C;
    demoSyncSet(1, (void *) &sp1C);
    return 8;
}

#define demoSyncDone demoSyncDone__demo19Cut1Task7Thread0Act8

s32 demoSyncDone();

s32 demo19Cut1Task7Thread0Act8(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x8;
    }
    return 0x9;
}
#undef demoSyncDone


s32 demo19Cut1Task7Thread0Act9(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA;
}


typedef struct demo19Cut1Task7Thread0Act10_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo19Cut1Task7Thread0Act10_Struct;

extern demo19Cut1Task7Thread0Act10_Struct D_801E8628;

extern s32 demoSyncSet();
s32 demo19Cut1Task7Thread0Act10(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act10_Struct sp1C;

    sp1C = D_801E8628;
    demoSyncSet(1, (void *) &sp1C);
    return 0xB;
}

#define demoSyncDone demoSyncDone__demo19Cut1Task7Thread0Act11

s32 demoSyncDone();

s32 demo19Cut1Task7Thread0Act11(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xB;
    }
    return 0xC;
}
#undef demoSyncDone


s32 demo19Cut1Task7Thread0Act12(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xD;
}


typedef struct demo19Cut1Task7Thread0Act13_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo19Cut1Task7Thread0Act13_Struct;

extern demo19Cut1Task7Thread0Act13_Struct D_801E8634;

extern s32 demoSyncSet();
s32 demo19Cut1Task7Thread0Act13(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act13_Struct sp1C;

    sp1C = D_801E8634;
    demoSyncSet(1, (void *) &sp1C);
    return 0xE;
}

#define demoSyncDone demoSyncDone__demo19Cut1Task7Thread0Act14

s32 demoSyncDone();

s32 demo19Cut1Task7Thread0Act14(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xE;
    }
    return 0xF;
}
#undef demoSyncDone


s32 demo19Cut1Task7Thread0Act15(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x10;
}


typedef struct demo19Cut1Task7Thread0Act16_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo19Cut1Task7Thread0Act16_Struct;

extern demo19Cut1Task7Thread0Act16_Struct D_801E8640;

extern s32 demoSyncSet();
s32 demo19Cut1Task7Thread0Act16(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act16_Struct sp1C;

    sp1C = D_801E8640;
    demoSyncSet(1, &sp1C);
    return 0x11;
}

#define demoSyncDone demoSyncDone__demo19Cut1Task7Thread0Act17

s32 demoSyncDone();

s32 demo19Cut1Task7Thread0Act17(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x11;
    }
    return 0x12;
}
#undef demoSyncDone


extern u8 gDemo19Cut1Task7Thread0Act18Text[];

s32 demo19Cut1Task7Thread0Act18Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, gDemo19Cut1Task7Thread0Act18Text);
    return 19;
}



s32 demo19Cut1Task7Thread0Act19Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x14;
    }
    return 0x13;
}


s32 demo19Cut1Task7Thread0Act20(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x15;
}


typedef struct demo19Cut1Task7Thread0Act21_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo19Cut1Task7Thread0Act21_Struct;

extern demo19Cut1Task7Thread0Act21_Struct D_801E864C;

extern s32 demoSyncSet();
s32 demo19Cut1Task7Thread0Act21(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act21_Struct sp1C;

    sp1C = D_801E864C;
    demoSyncSet(1, &sp1C);
    return 0x16;
}

#define demoSyncDone demoSyncDone__demo19Cut1Task7Thread0Act22

s32 demoSyncDone();

s32 demo19Cut1Task7Thread0Act22(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x16;
    }
    return 0x17;
}
#undef demoSyncDone


s32 demo19Cut1Task7Thread0Act23(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x18;
}


typedef struct demo19Cut1Task7Thread0Act24_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo19Cut1Task7Thread0Act24_Struct;

extern demo19Cut1Task7Thread0Act24_Struct D_801E8658;

extern s32 demoSyncSet();
s32 demo19Cut1Task7Thread0Act24(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act24_Struct sp1C;

    sp1C = D_801E8658;
    demoSyncSet(1, (void *) &sp1C);
    return 0x19;
}

#define demoSyncDone demoSyncDone__demo19Cut1Task7Thread0Act25

s32 demoSyncDone();

s32 demo19Cut1Task7Thread0Act25(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x19;
    }
    return 0x1A;
}
#undef demoSyncDone


extern u8 D_801E79B8[];

s32 demo19Cut1Task7Thread0Act26Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E79B8);
    return 27;
}



s32 demo19Cut1Task7Thread0Act27Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x1C;
    }
    return 0x1B;
}


s32 demo19Cut1Task7Thread0Act28(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1D;
}


typedef struct demo19Cut1Task7Thread0Act29_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo19Cut1Task7Thread0Act29_Struct;

extern demo19Cut1Task7Thread0Act29_Struct D_801E8664;

extern s32 demoSyncSet();
s32 demo19Cut1Task7Thread0Act29(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act29_Struct sp1C;

    sp1C = D_801E8664;
    demoSyncSet(1, &sp1C);
    return 0x1E;
}

#define demoSyncDone demoSyncDone__demo19Cut1Task7Thread0Act30

s32 demoSyncDone();

s32 demo19Cut1Task7Thread0Act30(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1E;
    }
    return 0x1F;
}
#undef demoSyncDone


s32 demo19Cut1Task7Thread0Act31(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x20;
}


typedef struct demo19Cut1Task7Thread0Act32_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo19Cut1Task7Thread0Act32_Struct;

extern demo19Cut1Task7Thread0Act32_Struct D_801E8670;

extern s32 demoSyncSet();
s32 demo19Cut1Task7Thread0Act32(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act32_Struct sp18;

    sp18 = D_801E8670;
    demoSyncSet(2, (void *) &sp18);
    return 0x21;
}

#define demoSyncDone demoSyncDone__demo19Cut1Task7Thread0Act33

s32 demoSyncDone();

s32 demo19Cut1Task7Thread0Act33(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x21;
    }
    return 0x22;
}
#undef demoSyncDone


extern u8 D_801E7B14[];

s32 demo19Cut1Task7Thread0Act34Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E7B14);
    return 35;
}



s32 demo19Cut1Task7Thread0Act35Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x24;
    }
    return 0x23;
}


s32 demo19Cut1Task7Thread0Act36(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x25;
}


typedef struct demo19Cut1Task7Thread0Act37_Struct {
    s32 w[6];
} demo19Cut1Task7Thread0Act37_Struct;

extern demo19Cut1Task7Thread0Act37_Struct D_801E8688;

extern s32 demoSyncSet();
s32 demo19Cut1Task7Thread0Act37(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act37_Struct sp18;

    sp18 = D_801E8688;
    demoSyncSet(2, &sp18);
    return 0x26;
}

#define demoSyncDone demoSyncDone__demo19Cut1Task7Thread0Act38

s32 demoSyncDone();

s32 demo19Cut1Task7Thread0Act38(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x26;
    }
    return 0x27;
}
#undef demoSyncDone


s32 demo19Cut1Task7Thread0Act39(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x28;
}


typedef struct demo19Cut1Task7Thread0Act40_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo19Cut1Task7Thread0Act40_Struct;

extern demo19Cut1Task7Thread0Act40_Struct D_801E86A0;

extern s32 demoSyncSet();
s32 demo19Cut1Task7Thread0Act40(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act40_Struct sp18;

    sp18 = D_801E86A0;
    demoSyncSet(2, &sp18);
    return 0x29;
}

#define demoSyncDone demoSyncDone__demo19Cut1Task7Thread0Act41

s32 demoSyncDone();

s32 demo19Cut1Task7Thread0Act41(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x29;
    }
    return 0x2A;
}
#undef demoSyncDone


extern u8 D_801E7CF0[];

s32 demo19Cut1Task7Thread0Act42Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E7CF0);
    return 43;
}



s32 demo19Cut1Task7Thread0Act43Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x2C;
    }
    return 0x2B;
}


s32 demo19Cut1Task7Thread0Act44(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2D;
}


typedef struct demo19Cut1Task7Thread0Act45_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo19Cut1Task7Thread0Act45_Struct;

extern demo19Cut1Task7Thread0Act45_Struct D_801E86B8;

extern s32 demoSyncSet();
s32 demo19Cut1Task7Thread0Act45(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act45_Struct sp18;

    sp18 = D_801E86B8;
    demoSyncSet(2, &sp18);
    return 0x2E;
}

#define demoSyncDone demoSyncDone__demo19Cut1Task7Thread0Act46

s32 demoSyncDone();

s32 demo19Cut1Task7Thread0Act46(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2E;
    }
    return 0x2F;
}
#undef demoSyncDone


s32 demo19Cut1Task7Thread0Act47(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x30;
}


typedef struct demo19Cut1Task7Thread0Act48_Struct {
    s32 w[9];
} demo19Cut1Task7Thread0Act48_Struct;

s32 demoSyncSet(s32 arg0, demo19Cut1Task7Thread0Act48_Struct *arg1);
extern demo19Cut1Task7Thread0Act48_Struct D_801E86D0;

s32 demo19Cut1Task7Thread0Act48(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act48_Struct sp1C;

    sp1C = D_801E86D0;
    demoSyncSet(3, &sp1C);
    return 49;
}

#define demoSyncDone demoSyncDone__demo19Cut1Task7Thread0Act49

s32 demoSyncDone();

s32 demo19Cut1Task7Thread0Act49(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x31;
    }
    return 0x32;
}
#undef demoSyncDone


extern u8 D_801E7F74[];

s32 demo19Cut1Task7Thread0Act50Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E7F74);
    return 51;
}



s32 demo19Cut1Task7Thread0Act51Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x34;
    }
    return 0x33;
}


s32 demo19Cut1Task7Thread0Act52(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x35;
}

#define demoSyncSet demoSyncSet__demo19Cut1Task7Thread0Act53

typedef struct demo19Cut1Task7Thread0Act53_Struct {
    s32 w[9];
} demo19Cut1Task7Thread0Act53_Struct;

s32 demoSyncSet(s32 arg0, demo19Cut1Task7Thread0Act53_Struct *arg1);
extern demo19Cut1Task7Thread0Act53_Struct D_801E86F4;

s32 demo19Cut1Task7Thread0Act53(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act53_Struct sp1C;

    sp1C = D_801E86F4;
    demoSyncSet(3, &sp1C);
    return 54;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo19Cut1Task7Thread0Act54

s32 demoSyncDone();

s32 demo19Cut1Task7Thread0Act54(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x36;
    }
    return 0x37;
}
#undef demoSyncDone


s32 demo19Cut1Task7Thread0Act55(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x38;
}


s32 demo19Cut1Task7Thread0Act56Goto57(s32 arg0, s32 arg1) {
    return 57;
}


s32 demo19Cut1Task7Thread0Act57Hold(s32 arg0, s32 arg1) {
    return 57;
}

