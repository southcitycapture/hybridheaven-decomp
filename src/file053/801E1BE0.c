#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
extern void demoSoundPlay(s32 arg0);

extern void demoCamSetFlagDB4C(s32 arg0);
extern void demoCamSetNear(f32 arg0);

s32 demo27Cut0Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetFlagDB4C(1);
    demoCamSetNear(5.0f);
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-18.7000008f), 21.6000004f, 23.2f);
    D_8038BD88(0.800000012f, 1.0f, 39.5f);
    demoSoundPlay(0x91);
    demoSoundPlay(0x501);
    return 1;
}


s32 demo27Cut0Task0Thread0Act1CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xBBAEE0) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(-4.0f, 13.6000004f, -23.5f);
        D_8038BD88(0.5f, 14.5f, -39.9f);
        return 2;
    }
    return 1;
}

extern u8 func_801DAAF0[];
extern struct demo27Cut0Task4Thread1Act1_Struct0 *gDemoTask4Obj;

struct demo27Cut0Task0Thread0Act2CameraWait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo27Cut0Task0Thread0Act2CameraWait_Struct2 {
    u8 pad0[0x2C];
    struct demo27Cut0Task0Thread0Act2CameraWait_Struct3 *unk2C;
};

struct demo27Cut0Task0Thread0Act2CameraWait_Struct1 {
    u8 pad0[0x24];
    struct demo27Cut0Task0Thread0Act2CameraWait_Struct2 *unk24;
};

struct demo27Cut0Task0Thread0Act2CameraWait_Struct0 {
    u8 pad0[8];
    struct demo27Cut0Task0Thread0Act2CameraWait_Struct1 *unk8;
};

s32 demo27Cut0Task0Thread0Act2CameraWait(s32 arg0, s32 arg1)
{
  struct demo27Cut0Task0Thread0Act2CameraWait_Struct0 **pp;
  if (demoTimeElapsed(0x011D56DE) != 0)
  {
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-80.1999969f), 125.900002f, 83.6f);
    D_8038BD88(-0.5f, 16.1000004f, -41.7f);
    pp = (struct demo27Cut0Task0Thread0Act2CameraWait_Struct0 **) &gDemoTask4Obj;
    (*pp)->unk8->unk24->unk2C->unk4 = 0.0f;
    (*pp)->unk8->unk24->unk2C->unk8 = 0.0f;
    (*pp)->unk8->unk24->unk2C->unkC = -39.5f;
    (*pp)->unk8->unk24->unk2C->unk12 = 0x1000;
    return 3;
  }
  return 2;
}

extern struct demo27Cut0Task4Thread0Act10_Struct *demoGetTask(s32 arg0);
typedef struct demo27Cut0Task4Thread0Act10_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo27Cut0Task4Thread0Act10_Struct;
extern struct demo27Cut0Task4Thread1Act1_Struct0 *gDemoTask4Obj;
struct demo27Cut0Task4Thread1Act1_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo27Cut0Task4Thread1Act1_Struct3 {
    u8 pad0[0x2C];
    struct demo27Cut0Task4Thread1Act1_Struct4 *unk2C;
};
struct demo27Cut0Task4Thread1Act1_Struct2 {
    u8 pad0[0x24];
    struct demo27Cut0Task4Thread1Act1_Struct3 *unk24;
};
struct demo27Cut0Task4Thread1Act1_Struct1 {
    u8 pad0[8];
    struct demo27Cut0Task4Thread1Act1_Struct2 *unk8;
};
struct demo27Cut0Task4Thread1Act1_Struct0 {
    u8 pad0[8];
    struct demo27Cut0Task4Thread1Act1_Struct1 *unk8;
};

struct demo27Cut0Task0Thread0Act3Camera_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo27Cut0Task0Thread0Act3Camera_Struct3 {
    u8 pad0[0x2C];
    struct demo27Cut0Task0Thread0Act3Camera_Struct4 *unk2C;
};
struct demo27Cut0Task0Thread0Act3Camera_Struct2 {
    u8 pad0[0x24];
    struct demo27Cut0Task0Thread0Act3Camera_Struct3 *unk24;
};
struct demo27Cut0Task0Thread0Act3Camera_Struct1 {
    u8 pad0[8];
    struct demo27Cut0Task0Thread0Act3Camera_Struct2 *unk8;
};
struct demo27Cut0Task0Thread0Act3Camera_Struct0 {
    u8 pad0[8];
    struct demo27Cut0Task0Thread0Act3Camera_Struct1 *unk8;
};
struct demo27Cut0Task0Thread0Act3Camera_StructR {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo27Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    if (((struct demo27Cut0Task0Thread0Act3Camera_StructR *) demoGetTask(3))->unkC >= 4) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(-18.0f, 17.3999996f, -462.4f);
        D_8038BD88(3.0999999f, 13.3999996f, -481.2f);
        ((struct demo27Cut0Task0Thread0Act3Camera_Struct0 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk4 = 4.80000019f;
        ((struct demo27Cut0Task0Thread0Act3Camera_Struct0 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo27Cut0Task0Thread0Act3Camera_Struct0 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-476.700012f);
        ((struct demo27Cut0Task0Thread0Act3Camera_Struct0 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        return 4;
    }
    return 3;
}

struct demo27Cut0Task0Thread0Act4Camera_S4 { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; };
struct demo27Cut0Task0Thread0Act4Camera_S3 { u8 pad0[0x2C]; struct demo27Cut0Task0Thread0Act4Camera_S4 *unk2C; };
struct demo27Cut0Task0Thread0Act4Camera_S2 { u8 pad0[8]; struct demo27Cut0Task0Thread0Act4Camera_S2 *unk8; u8 pad0c[0x18]; struct demo27Cut0Task0Thread0Act4Camera_S3 *unk24; };
struct demo27Cut0Task0Thread0Act4Camera_S1 { u8 pad0[8]; struct demo27Cut0Task0Thread0Act4Camera_S2 *unk8; };
struct demo27Cut0Task0Thread0Act4Camera_R { u8 pad[0x24]; s32 unk24; };

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
#define G ((struct demo27Cut0Task0Thread0Act4Camera_S1 *)gDemoTask4Obj)

s32 demo27Cut0Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    if (((struct demo27Cut0Task0Thread0Act4Camera_R *)demoGetTask(4))->unk24 >= 0xA) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(1.89999998f, 13.8000002f, -435.4f);
        D_8038BD88((-2.0999999f), 13.6999998f, -464.8f);
        G->unk8->unk24->unk2C->unk4 = (-4.9000001f);
        G->unk8->unk24->unk2C->unk8 = 0.0f;
        G->unk8->unk24->unk2C->unkC = (-434.799988f);
        G->unk8->unk24->unk2C->unk12 = 0x1000;
        G->unk8->unk8->unk24->unk2C->unk4 = 5.5999999f;
        G->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        G->unk8->unk8->unk24->unk2C->unkC = (-472.799988f);
        G->unk8->unk8->unk24->unk2C->unk12 = 0x1E38;
        demoMotionSet(1, 0x02A80045, 0, 0, 3.0f);
        return 5;
    }
    return 4;
}


s32 demo27Cut0Task0Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo27Cut0Task0Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}

s32 demoSyncDone(void);

typedef struct demo27Cut0Task0Thread0Act7_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo27Cut0Task0Thread0Act7_Struct;

s32 demo27Cut0Task0Thread0Act7(s32 arg0, s32 arg1) {
    if (((demo27Cut0Task0Thread0Act7_Struct *)demoGetTask(7))->unkC < 0x17 || demoSyncDone() == 0) {
        return 7;
    }
    return 8;
}



s32 demo27Cut0Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye(7.9000001f, 13.8999996f, -452.0f);
    D_8038BD88(6.0999999f, 13.8000002f, -465.9f);
    return 9;
}


typedef struct demo27Cut0Task0Thread0Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo27Cut0Task0Thread0Act9_Struct;

s32 demo27Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    if ((((demo27Cut0Task0Thread0Act9_Struct *)demoGetTask(7))->unkC < 0x1C) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}


s32 demo27Cut0Task0Thread0Act10(s32 arg0, s32 arg1) {
    if ((*(s32 *) ((u8 *) demoGetTask(7) + 0xC) < 0x27) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}


s32 demo27Cut0Task0Thread0Act11Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye(1.89999998f, 13.8000002f, -435.4f);
    D_8038BD88((-2.0999999f), 13.6999998f, -464.8f);
    return 0xC;
}


s32 demo27Cut0Task0Thread0Act12(s32 arg0, s32 arg1) {
    s32 *temp;

    temp = (s32 *) demoGetTask(7);
    if ((temp[3] < 0x2C) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}


s32 demo27Cut0Task0Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo27Cut0Task0Thread0Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}


extern void demoRoomLightsClear(void);
extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo27Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);

s32 demo27Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0xB3, 0xB3, 0xB3);
    demoLightSetDir(0, -0x40, -0x40, 0x1A);
    demoLightSetColor(1, 0xB3, 0xB3, 0xB3);
    demoLightSetDir(1, 0x40, 0x40, -0x1A);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    return 3;
}


s32 demo27Cut0Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo27Cut0Task1Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo27Cut0Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo27Cut0Task1Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo27Cut0Task1Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo27Cut0Task1Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


struct demo27Cut0Task3Thread0Act0_Struct {
    u8 pad0[4];
    s32 unk4;
    u8 pad8[8];
    s32 unk10;
    u8 pad14[8];
    s32 unk1C;
};

extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0(s32 a0, void *a1);
extern void D_8038BA70(void);
extern void demoMeshCountTex(void);
extern u8 gDemoMeshObjSlots[];
extern struct demo27Cut0Task3Thread0Act0_Struct gDemoMeshTexSlots;
extern s32 D_8038DF98;
extern u8 D_8038DF94[];
struct demo27Cut0Task3Thread0Act0_Struct2 {
    u8 pad0[4];
    s32 unk4;
};
extern struct demo27Cut0Task3Thread0Act0_Struct2 func_8038DFA0;
extern s32 D_8038DFA4;

s32 demo27Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x470, gDemoMeshObjSlots);
    D_8038BA70();
    gDemoMeshTexSlots.unk4 = 0x200;
    if (demoAllocKindFile0(0x372, &gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    gDemoMeshTexSlots.unk10 = 0x1000;
    if (demoAllocKindFile0(0x471, (u8 *)&gDemoMeshTexSlots + 0xC) != 0) {
        demoMeshCountTex();
    }
    gDemoMeshTexSlots.unk1C = 0x4000;
    if (demoAllocKindFile0(0x473, (u8 *)&gDemoMeshTexSlots + 0x18) != 0) {
        demoMeshCountTex();
    }
    D_8038DF98 = 0x4000;
    if (demoAllocKindFile0(0x474, D_8038DF94) != 0) {
        demoMeshCountTex();
    }
    D_8038DFA4 = 0x1000;
    if (demoAllocKindFile0(0x475, &func_8038DFA0) != 0) {
        demoMeshCountTex();
    }
    return 1;
}

struct demo27Cut0Task3Thread0Act9_Struct2 {
    u8 pad0[4];
    f32 unk4;
};
struct demo27Cut0Task3Thread0Act9_Struct1 {
    u8 pad0[0x30];
    struct demo27Cut0Task3Thread0Act9_Struct2 *unk30;
};
struct demo27Cut0Task3Thread0Act9_Struct0 {
    u8 pad0[0x24];
    struct demo27Cut0Task3Thread0Act9_Struct1 *unk24;
};
extern struct demo27Cut0Task3Thread0Act9_Struct0 *gDemoMeshDobjs;

typedef struct demo27Cut0Task3Thread0Act1_Struct2 {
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
} demo27Cut0Task3Thread0Act1_Struct2;

typedef struct demo27Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo27Cut0Task3Thread0Act1_Struct2 *unk30;
} demo27Cut0Task3Thread0Act1_Struct1;

typedef struct demo27Cut0Task3Thread0Act1_Vec {
    s32 v[4];
} demo27Cut0Task3Thread0Act1_Vec;

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern s32 gDemoMeshObj;
extern u8 gDemoTexCutoutDl[];
extern u8 gDemoTexPrimAlphaXluDl[];
extern u8 gDemoTexDecalCutoutDl[];
extern u8 gDemoGlowDecalXluDl[];

extern demo27Cut0Task3Thread0Act1_Vec D_801E809C;
extern demo27Cut0Task3Thread0Act1_Vec D_801E80AC;
extern demo27Cut0Task3Thread0Act1_Vec D_801E80BC;
extern demo27Cut0Task3Thread0Act1_Vec D_801E80CC;
extern demo27Cut0Task3Thread0Act1_Vec D_801E80DC;
extern demo27Cut0Task3Thread0Act1_Vec D_801E80EC;
extern demo27Cut0Task3Thread0Act1_Vec D_801E80FC;
extern demo27Cut0Task3Thread0Act1_Vec D_801E810C;

#define O(i) (((demo27Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)

#undef O
#define D_801E809C D_801E809C__demo27Cut0Task3Thread0Act1
#define D_801E80AC D_801E80AC__demo27Cut0Task3Thread0Act1
#define D_801E80BC D_801E80BC__demo27Cut0Task3Thread0Act1
#define D_801E80CC D_801E80CC__demo27Cut0Task3Thread0Act1
#define D_801E80DC D_801E80DC__demo27Cut0Task3Thread0Act1
#define D_801E80EC D_801E80EC__demo27Cut0Task3Thread0Act1
#define D_801E80FC D_801E80FC__demo27Cut0Task3Thread0Act1
#define D_801E810C D_801E810C__demo27Cut0Task3Thread0Act1
#define gDemoMeshDobjs gDemoMeshDobjs__demo27Cut0Task3Thread0Act1
#define demo27Cut0Task3Thread0Act1_Struct1 demo27Cut0Task3Thread0Act1_Struct1__demo27Cut0Task3Thread0Act1
#define demo27Cut0Task3Thread0Act1_Struct2 demo27Cut0Task3Thread0Act1_Struct2__demo27Cut0Task3Thread0Act1
#define demo27Cut0Task3Thread0Act1_Vec demo27Cut0Task3Thread0Act1_Vec__demo27Cut0Task3Thread0Act1
#define demo27Cut0Task3Thread0Act9_Struct0 demo27Cut0Task3Thread0Act9_Struct0__demo27Cut0Task3Thread0Act1
#define demo27Cut0Task3Thread0Act9_Struct1 demo27Cut0Task3Thread0Act9_Struct1__demo27Cut0Task3Thread0Act1
#define demo27Cut0Task3Thread0Act9_Struct2 demo27Cut0Task3Thread0Act9_Struct2__demo27Cut0Task3Thread0Act1
#define O(i) (((demo27Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)
struct demo27Cut0Task3Thread0Act9_Struct2 {
    u8 pad0[4];
    f32 unk4;
};
struct demo27Cut0Task3Thread0Act9_Struct1 {
    u8 pad0[0x30];
    struct demo27Cut0Task3Thread0Act9_Struct2 *unk30;
};
struct demo27Cut0Task3Thread0Act9_Struct0 {
    u8 pad0[0x24];
    struct demo27Cut0Task3Thread0Act9_Struct1 *unk24;
};
extern struct demo27Cut0Task3Thread0Act9_Struct0 *gDemoMeshDobjs;


typedef struct demo27Cut0Task3Thread0Act1_Struct2 {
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
} demo27Cut0Task3Thread0Act1_Struct2;

typedef struct demo27Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo27Cut0Task3Thread0Act1_Struct2 *unk30;
} demo27Cut0Task3Thread0Act1_Struct1;

typedef struct demo27Cut0Task3Thread0Act1_Vec {
    s32 v[4];
} demo27Cut0Task3Thread0Act1_Vec;

extern demo27Cut0Task3Thread0Act1_Vec D_801E809C;
extern demo27Cut0Task3Thread0Act1_Vec D_801E80AC;
extern demo27Cut0Task3Thread0Act1_Vec D_801E80BC;
extern demo27Cut0Task3Thread0Act1_Vec D_801E80CC;
extern demo27Cut0Task3Thread0Act1_Vec D_801E80DC;
extern demo27Cut0Task3Thread0Act1_Vec D_801E80EC;
extern demo27Cut0Task3Thread0Act1_Vec D_801E80FC;
extern demo27Cut0Task3Thread0Act1_Vec D_801E810C;

#define O(i) (((demo27Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)

s32 demo27Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    struct {
        s32 lo[2];
        demo27Cut0Task3Thread0Act1_Vec v28, v38, v48, v58, v68, v78, v88, v98;
    } L;

    L.v98 = D_801E809C;
    L.v88 = D_801E80AC;
    L.v78 = D_801E80BC;
    L.v68 = D_801E80CC;
    L.v58 = D_801E80DC;
    L.v48 = D_801E80EC;
    L.v38 = D_801E80FC;
    L.v28 = D_801E810C;
    dobjCreate(gDemoMeshObj, &L.v88);
    goto l1;
l1:
    dobjCreate(gDemoMeshObj, &L.v88);
    goto l2;
l2:
    dobjCreate(gDemoMeshObj, &L.v88);
    goto l3;
l3:
    dobjCreate(gDemoMeshObj, &L.v88);
    goto l4;
l4:
    dobjCreate(gDemoMeshObj, &L.v88);
    goto l5;
l5:
    dobjCreate(gDemoMeshObj, &L.v88);
    dobjCreate(gDemoMeshObj, &L.v58);
    dobjCreate(gDemoMeshObj, &L.v48);
    dobjCreate(gDemoMeshObj, &L.v48);
    dobjCreate(gDemoMeshObj, &L.v88);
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
    objSetDobjKindModel(gDemoMeshObj, 9, 0x470, 5);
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
    O(5)->unk24 = 0x100;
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
    O(6)->unk24 = 0x100;
    O(6)->unk48 = 0xFF;
    O(6)->unk49 = 0xFF;
    O(6)->unk4A = 0xFF;
    O(6)->unk4B = 0xFF;
    O(7)->unk4 = 0.0f;
    O(7)->unk8 = 0.0f;
    O(7)->unkC = 0.0f;
    O(7)->unk12 = 0;
    O(7)->unk30 = (s32)gDemoTexDecalCutoutDl | 0x40000000;
    O(7)->unk24 = 0x100;
    O(7)->unk48 = 0xFF;
    O(7)->unk49 = 0xFF;
    O(7)->unk4A = 0xFF;
    O(7)->unk4B = 0x7F;
    O(8)->unk4 = 0.0f;
    O(8)->unk8 = 0.0f;
    O(8)->unkC = 43.0999985f;
    O(8)->unk12 = 0;
    O(8)->unk30 = (s32)gDemoGlowDecalXluDl | 0x40000000;
    O(8)->unk24 = 0x300;
    O(8)->unk48 = 0;
    O(8)->unk49 = 0;
    O(8)->unk4A = 0;
    O(8)->unk4B = 0;
    O(8)->unk4C = 0;
    O(8)->unk4D = 0;
    O(8)->unk4E = 0;
    O(8)->unk4F = 0;
    O(9)->unk4 = 0.0f;
    O(9)->unk8 = 0.0f;
    O(9)->unkC = (-485.0f);
    O(9)->unk12 = 0;
    O(9)->unk18 = 1.0f;
    O(9)->unk1C = 1.0f;
    O(9)->unk20 = 1.0f;
    return 2;
}
#undef O
#undef D_801E809C
#undef D_801E80AC
#undef D_801E80BC
#undef D_801E80CC
#undef D_801E80DC
#undef D_801E80EC
#undef D_801E80FC
#undef D_801E810C
#undef gDemoMeshDobjs
#undef demo27Cut0Task3Thread0Act1_Struct1
#undef demo27Cut0Task3Thread0Act1_Struct2
#undef demo27Cut0Task3Thread0Act1_Vec
#undef demo27Cut0Task3Thread0Act9_Struct0
#undef demo27Cut0Task3Thread0Act9_Struct1
#undef demo27Cut0Task3Thread0Act9_Struct2
#define O(i) (((demo27Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)


struct demo27Cut0Task3Thread0Act2_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 demo27Cut0Task3Thread0Act2(s32 arg0, s32 arg1) {
    if (((struct demo27Cut0Task3Thread0Act2_Struct *) demoGetTask(4))->unkC >= 0xD) {
        demoFrameTimerStart(3, 0);
        demoSoundPlay(0x202);
        return 3;
    }
    return 2;
}

#define demo27Cut0Task3Thread0Act9_Struct0 demo27Cut0Task3Thread0Act9_Struct0__demo27Cut0Task3Thread0Act3
#define demo27Cut0Task3Thread0Act9_Struct1 demo27Cut0Task3Thread0Act9_Struct1__demo27Cut0Task3Thread0Act3
#define demo27Cut0Task3Thread0Act9_Struct2 demo27Cut0Task3Thread0Act9_Struct2__demo27Cut0Task3Thread0Act3
struct demo27Cut0Task3Thread0Act9_Struct2 {
    u8 pad0[4];
    f32 unk4;
};
struct demo27Cut0Task3Thread0Act9_Struct1 {
    u8 pad0[0x30];
    struct demo27Cut0Task3Thread0Act9_Struct2 *unk30;
};
struct demo27Cut0Task3Thread0Act9_Struct0 {
    u8 pad0[0x24];
    struct demo27Cut0Task3Thread0Act9_Struct1 *unk24;
};
s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
void demoFrameTimerStop(s32 a0, s32 a1);
s32 demoFrameTimerGet(s32 a0, s32 a1);


struct demo27Cut0Task3Thread0Act3_Struct1 {
    u8 pad0[0x30];
    struct demo27Cut0Task3Thread0Act3_Struct2 *unk30;
};
struct demo27Cut0Task3Thread0Act3_Struct2 {
    u8 pad0[4];
    f32 unk4;
};
struct demo27Cut0Task3Thread0Act3_Struct0 {
    u8 pad0[8];
    struct demo27Cut0Task3Thread0Act3_Struct1 *unk8;
    struct demo27Cut0Task3Thread0Act3_Struct1 *unkC;
};

s32 demo27Cut0Task3Thread0Act3(s32 arg0, s32 arg1) {
    f32 t;

    t = (f32)(u32)demoFrameTimerGet(3, 0) / 10.0f;
    ((struct demo27Cut0Task3Thread0Act3_Struct0 *)gDemoMeshDobjs)->unk8->unk30->unk4 = 15.0f * t;
    ((struct demo27Cut0Task3Thread0Act3_Struct0 *)gDemoMeshDobjs)->unkC->unk30->unk4 = -15.0f * t;
    if (demoFrameTimerElapsed(3, 0, 10) != 0) {
        demoFrameTimerStop(3, 0);
        return 4;
    }
    return 3;
}
#undef demo27Cut0Task3Thread0Act9_Struct0
#undef demo27Cut0Task3Thread0Act9_Struct1
#undef demo27Cut0Task3Thread0Act9_Struct2


s32 demo27Cut0Task3Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo27Cut0Task3Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo27Cut0Task3Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo27Cut0Task3Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


struct demo27Cut0Task3Thread0Act8_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo27Cut0Task3Thread0Act8(s32 arg0, s32 arg1) {
    if (((struct demo27Cut0Task3Thread0Act8_Struct *) demoGetTask(4))->unkC >= 0x2B) {
        demoFrameTimerStart(3, 0);
        return 9;
    }
    return 8;
}







s32 demo27Cut0Task3Thread0Act9(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 var_ft0;
    u32 temp_v0;

    temp_v0 = demoFrameTimerGet(3, 0);
    var_ft1 = (f32) temp_v0;
    var_ft0 = var_ft1 / 10.0f;
    gDemoMeshDobjs->unk24->unk30->unk4 = 20.0f * var_ft0;
    if (demoFrameTimerElapsed(3, 0, 0xA) != 0) {
        demoFrameTimerStop(3, 0);
        return 0xA;
    }
    return 9;
}


s32 demo27Cut0Task3Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


extern s32 demoCopyTask(s32, void *);

s32 demo27Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern s32 demoFrameTimerStart(s32 arg0, s32 arg1);

s32 demo27Cut0Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x325A9F) != 0) {
        demoFrameTimerStart(3, 1);
        return 2;
    }
    return 1;
}


struct demo27Cut0Task3Thread1Act2_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
};
struct demo27Cut0Task3Thread1Act2_Struct1 {
    u8 pad0[0x30];
    struct demo27Cut0Task3Thread1Act2_Struct2 *unk30;
};
struct demo27Cut0Task3Thread1Act2_Struct0 {
    u8 pad0[0x20];
    struct demo27Cut0Task3Thread1Act2_Struct1 *unk20;
};

s32 demo27Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {
    f32 q;

    q = (f32)(u32)demoFrameTimerGet(3, 1) / 240.0f;
    ((struct demo27Cut0Task3Thread1Act2_Struct0 *)gDemoMeshDobjs)->unk20->unk30->unk4B = (u32)(255.0f * q);
    if (demoFrameTimerElapsed(3, 1, 0xF0) != 0) {
        demoFrameTimerStop(3, 1);
        return 3;
    }
    return 2;
}


s32 demo27Cut0Task3Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo27Cut0Task3Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo27Cut0Task3Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo27Cut0Task3Thread1Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo27Cut0Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern void demo27Sprite882Reset(void);

s32 demo27Cut0Task3Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x13D61F) != 0) {
        demo27Sprite882Reset();
        return 2;
    }
    return 1;
}


extern void demo27Sprite882Spawn(f32 f0, f32 f1, f32 a2, f32 a3);

s32 demo27Cut0Task3Thread2Act2(s32 arg0, s32 arg1) {
    demo27Sprite882Spawn(0.0f, 0.0f, 43.1f, 10.0f);
    return 3;
}


s32 demo27Cut0Task3Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo27Cut0Task3Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo27Cut0Task3Thread2Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo27Cut0Task3Thread2Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo27Cut0Task3Thread2Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}



s32 demo27Cut0Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern s32 D_801E8184;

s32 demo27Cut0Task3Thread3Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x325A9F) != 0) {
        D_801E8184 = 0;
        return 2;
    }
    return 1;
}

s32 demoTimeElapsed(u64 time);


typedef struct demo27Cut0Task3Thread3Act2Wait_S0 { u8 b[0x230]; } demo27Cut0Task3Thread3Act2Wait_S0;
typedef struct demo27Cut0Task3Thread3Act2Wait_S2 { u8 b[0x6E0]; } demo27Cut0Task3Thread3Act2Wait_S2;
typedef struct demo27Cut0Task3Thread3Act2Wait_S4 { u8 b[0x780]; } demo27Cut0Task3Thread3Act2Wait_S4;
extern void demo27Sprite1139Enable(void);
extern void demo27Sprite1139SpawnList(u32, void *);
extern void demo27Sprite1139Disable(void);
extern void demo27Sprite1140SpawnList(u32, void *);
extern void demo27Sprite1141RandReset();
extern void demo27Sprite1141SpawnList(u32, void *);

extern demo27Cut0Task3Thread3Act2Wait_S0 D_801E8188;
extern demo27Cut0Task3Thread3Act2Wait_S2 D_801E83B8;
extern demo27Cut0Task3Thread3Act2Wait_S4 D_801E8A98;

s32 demo27Cut0Task3Thread3Act2Wait(s32 arg0, s32 arg1) {
    demo27Cut0Task3Thread3Act2Wait_S0 buf0;
    demo27Cut0Task3Thread3Act2Wait_S2 buf2;
    demo27Cut0Task3Thread3Act2Wait_S4 buf4;

    switch (D_801E8184) {
    case 0:
        demo27Sprite1139Enable();
        buf0 = D_801E8188;
        demo27Sprite1139SpawnList(0x14, &buf0);
        D_801E8184 = 1;
        break;
    case 1:
        if (demoTimeElapsed(0x50DF20) != 0) {
            demo27Sprite1139Disable();
            D_801E8184 = 2;
        }
        break;
    case 2:
        buf2 = D_801E83B8;
        demo27Sprite1140SpawnList(0x37, &buf2);
        D_801E8184 = 3;
        break;
    case 3:
        if (demoTimeElapsed(0x588040) != 0) {
            D_801E8184 = 4;
        }
        break;
    case 4:
        buf4 = D_801E8A98;
        demo27Sprite1141RandReset();
        demo27Sprite1141SpawnList(0x3C, &buf4);
        D_801E8184 = 5;
        break;
    case 5:
        return 3;
    }
    return 2;
}


s32 demo27Cut0Task3Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo27Cut0Task3Thread3Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo27Cut0Task3Thread3Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo27Cut0Task3Thread3Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo27Cut0Task3Thread3Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}



s32 demo27Cut0Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern s32 D_801E9238;
extern s32 D_801E923C;

void demo27Dobj6AlphaPulseReset(void) {
    D_801E9238 = 0;
    D_801E923C = 1;
}



struct demo27Dobj6AlphaPulse_Struct1 {
    u8 pad0[0x4B];
    u8 unk4B;
};
struct demo27Dobj6AlphaPulse_Struct2 {
    u8 pad0[0x30];
    struct demo27Dobj6AlphaPulse_Struct1 *unk30;
};
struct demo27Dobj6AlphaPulse_Struct3 {
    u8 pad0[0x18];
    struct demo27Dobj6AlphaPulse_Struct2 *unk18;
};

s32 demo27Dobj6AlphaPulse() {
    f32 t;
    u8 v;
    t = (f32) D_801E9238 / 30.0f;
    if (D_801E923C != 0) {
        v = (u8)(255.0f * t);
    } else {
        v = (u8)(-255.0f * t + 255.0f);
    }
    ((struct demo27Dobj6AlphaPulse_Struct3 *)gDemoMeshDobjs)->unk18->unk30->unk4B = v;
    D_801E9238 += 1;
    if (D_801E9238 >= 31) {
        if (D_801E923C != 0) {
            D_801E923C = 0;
        } else {
            D_801E923C = 1;
        }
        D_801E9238 = 0;
    }
}


extern s32 D_801E9240;
extern s32 D_801E9244;

void demo27Dobj7AlphaPulseReset(void) {
    D_801E9240 = 0;
    D_801E9244 = 1;
}



struct demo27Dobj7AlphaPulse_Struct1 {
    u8 pad0[0x4B];
    u8 unk4B;
};
struct demo27Dobj7AlphaPulse_Struct2 {
    u8 pad0[0x30];
    struct demo27Dobj7AlphaPulse_Struct1 *unk30;
};
struct demo27Dobj7AlphaPulse_Struct3 {
    u8 pad0[0x1C];
    struct demo27Dobj7AlphaPulse_Struct2 *unk18;
};

s32 demo27Dobj7AlphaPulse() {
    f32 t;
    u8 v;
    t = (f32) D_801E9240 / 30.0f;
    if (D_801E9244 != 0) {
        v = (u8)(255.0f * t);
    } else {
        v = (u8)(-255.0f * t + 255.0f);
    }
    ((struct demo27Dobj7AlphaPulse_Struct3 *)gDemoMeshDobjs)->unk18->unk30->unk4B = v;
    D_801E9240 += 1;
    if (D_801E9240 >= 31) {
        if (D_801E9244 != 0) {
            D_801E9244 = 0;
        } else {
            D_801E9244 = 1;
        }
        D_801E9240 = 0;
    }
}


extern s32 D_801E9248;
extern s32 D_801E924C;

void demo27AmbientRedPulseReset(void) {
    D_801E9248 = 0;
    D_801E924C = 1;
}


extern f32 D_801E9250;
extern f32 D_801E9254;
extern f32 D_801E9258;



#define DPRINT(args)

/* Store the fade colour and pass it on as 8-bit components. */
#define SET_FADE_COLOR(r, g, b)                     \
  do                                                \
  {                                                 \
    s32 ir_;                                        \
    s32 ig_;                                        \
    u32 ib_;                                        \
    ir_ = (u8) (r);                                 \
    if (ir_)                                        \
    {                                               \
      DPRINT((ir_));                                \
    }                                               \
    ig_ = (u8) (g);                                 \
    if (ig_)                                        \
    {                                               \
      DPRINT((ig_));                                \
    }                                               \
    ib_ = (u8) (b);                                 \
    if (ib_)                                        \
    {                                               \
      DPRINT((ib_));                                \
    }                                               \
    D_801E9250 = (r);                               \
    D_801E9254 = (g);                               \
    D_801E9258 = (b);                               \
    demoLightSetAmbient(ir_, ig_, ib_);                   \
  } while (0)


s32 demo27AmbientRedPulse(void)
{
  f32 t;
  f32 r;
  f32 g;
  f32 b;
  t = ((f32) D_801E9248) / 30.0f;
  if (D_801E924C != 0)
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
  SET_FADE_COLOR(r, g, b);
  if ((++D_801E9248) >= 31)
  {
    if (D_801E924C != 0)
    {
      D_801E924C = 0;
    }
    else
    {
      D_801E924C = 1;
    }
    D_801E9248 = 0;
  }
}
#undef DPRINT
#undef SET_FADE_COLOR


struct demo27Cut0Task3Thread4Act1_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo27Cut0Task3Thread4Act1(s32 arg0, s32 arg1) {
    if (((struct demo27Cut0Task3Thread4Act1_Struct *)demoGetTask(1))->unkC < 2) {
        return 1;
    }
    demo27Dobj6AlphaPulseReset();
    demo27Dobj7AlphaPulseReset();
    demo27AmbientRedPulseReset();
    return 2;
}

#define demo27Dobj6AlphaPulse demo27Dobj6AlphaPulse__demo27Cut0Task3Thread4Act2
#define demo27Dobj7AlphaPulse demo27Dobj7AlphaPulse__demo27Cut0Task3Thread4Act2
#define demo27AmbientRedPulse demo27AmbientRedPulse__demo27Cut0Task3Thread4Act2

extern s32 demo27Dobj6AlphaPulse();
extern s32 demo27Dobj7AlphaPulse();
extern s32 demo27AmbientRedPulse();

s32 demo27Cut0Task3Thread4Act2(s32 arg0, s32 arg1) {
    demo27Dobj6AlphaPulse();
    demo27Dobj7AlphaPulse();
    demo27AmbientRedPulse();
    return 3;
}
#undef demo27Dobj6AlphaPulse
#undef demo27Dobj7AlphaPulse
#undef demo27AmbientRedPulse

#define demo27Dobj6AlphaPulse demo27Dobj6AlphaPulse__demo27Cut0Task3Thread4Act3
#define demo27Dobj7AlphaPulse demo27Dobj7AlphaPulse__demo27Cut0Task3Thread4Act3
#define demo27AmbientRedPulse demo27AmbientRedPulse__demo27Cut0Task3Thread4Act3

extern s32 demo27Dobj6AlphaPulse();
extern s32 demo27Dobj7AlphaPulse();
extern s32 demo27AmbientRedPulse();

s32 demo27Cut0Task3Thread4Act3(s32 arg0, s32 arg1) {
    demo27Dobj6AlphaPulse();
    demo27Dobj7AlphaPulse();
    demo27AmbientRedPulse();
    return 4;
}
#undef demo27Dobj6AlphaPulse
#undef demo27Dobj7AlphaPulse
#undef demo27AmbientRedPulse

#define demo27Dobj6AlphaPulse demo27Dobj6AlphaPulse__demo27Cut0Task3Thread4Act4
#define demo27Dobj7AlphaPulse demo27Dobj7AlphaPulse__demo27Cut0Task3Thread4Act4
#define demo27AmbientRedPulse demo27AmbientRedPulse__demo27Cut0Task3Thread4Act4

extern s32 demo27Dobj6AlphaPulse();
extern s32 demo27Dobj7AlphaPulse();
extern s32 demo27AmbientRedPulse();

s32 demo27Cut0Task3Thread4Act4(s32 arg0, s32 arg1) {
    demo27Dobj6AlphaPulse();
    demo27Dobj7AlphaPulse();
    demo27AmbientRedPulse();
    return 5;
}
#undef demo27Dobj6AlphaPulse
#undef demo27Dobj7AlphaPulse
#undef demo27AmbientRedPulse

#define demo27Dobj6AlphaPulse demo27Dobj6AlphaPulse__demo27Cut0Task3Thread4Act5
#define demo27Dobj7AlphaPulse demo27Dobj7AlphaPulse__demo27Cut0Task3Thread4Act5
#define demo27AmbientRedPulse demo27AmbientRedPulse__demo27Cut0Task3Thread4Act5

extern s32 demo27Dobj6AlphaPulse();
extern s32 demo27Dobj7AlphaPulse();
extern s32 demo27AmbientRedPulse();

s32 demo27Cut0Task3Thread4Act5(s32 arg0, s32 arg1) {
    demo27Dobj6AlphaPulse();
    demo27Dobj7AlphaPulse();
    demo27AmbientRedPulse();
    return 5;
}
#undef demo27Dobj6AlphaPulse
#undef demo27Dobj7AlphaPulse
#undef demo27AmbientRedPulse

#define demoLoadKindFiles demoLoadKindFiles__demo27Cut0Task4Thread0Act0

extern u8 gDemoTask4KindFiles[];
extern u8 gDemoActor2DMotionSetReq[];
extern u8 gDemoActor2DMotionBlendReq[];
extern u8 gDemo26Actor11EMotionSetReq[];
extern u8 gDemo26Actor11EMotionBlendReq[];
extern u8 func_801DAC30[];
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);

s32 demo27Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x2D, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemoActor2DMotionSetReq);
    demoMotionBindBlend(1, gDemoActor2DMotionBlendReq);
    demoLoadKindFiles(0x11E, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, gDemo26Actor11EMotionSetReq);
    demoMotionBindBlend(2, gDemo26Actor11EMotionBlendReq);
    return 1;
}
#undef demoLoadKindFiles


extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern void demoActor2DSetChild(s32 a0);
extern void demoActor2DSetChildVisible(s32 a0);
extern u8 D_801DBB60[];
extern u8 gDemoActor2DDesc[];

s32 demo27Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), gDemoActor2DDesc);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), D_801DBB60);
    demoActorsStart();
    return 2;
}



struct demo27Cut0Task4Thread0Act2_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo27Cut0Task4Thread0Act2_StructC {
    u8 pad0[0x2C];
    struct demo27Cut0Task4Thread0Act2_StructD *unk2C;
};

struct demo27Cut0Task4Thread0Act2_StructB {
    u8 pad0[0x24];
    struct demo27Cut0Task4Thread0Act2_StructC *unk24;
};

struct demo27Cut0Task4Thread0Act2_StructA {
    u8 pad0[8];
    struct demo27Cut0Task4Thread0Act2_StructB *unk8;
};

s32 demo27Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo27Cut0Task4Thread0Act2_StructC *temp_v0;

    temp_v0 = ((struct demo27Cut0Task4Thread0Act2_StructA *)gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        ((struct demo27Cut0Task4Thread0Act2_StructA *)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo27Cut0Task4Thread0Act2_StructA *)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = -39.5f;
        ((struct demo27Cut0Task4Thread0Act2_StructA *)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x0348007F, 0, 0x100, 5.0f);
        return 3;
    }
    return 2;
}


s32 demo27Cut0Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xDA3360) != 0) {
        demoMotionBlend(0, 0x0348007A, 0, 0, 50.0f);
        return 5;
    }
    return 4;
}

s32 demoActor29IsBlending(void);

s32 demo27Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 6;
    }
    return 5;
}


s32 demo27Cut0Task4Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo27Cut0Task4Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01173C5F) != 0) {
        demoMotionBlend(0, 0x019100CD, 0, 0, 5.0f);
        return 8;
    }
    return 7;
}



s32 demo27Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x019100CD, 0, 0, 3.0f);
        return 9;
    }
    return 8;
}


s32 demo27Cut0Task4Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}

#define demoGetTask demoGetTask__demo27Cut0Task4Thread0Act10
#define demoMotionBlend demoMotionBlend__demo27Cut0Task4Thread0Act10


extern demo27Cut0Task4Thread0Act10_Struct *demoGetTask(s32 arg0);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 3) {
        demoMotionBlend(0, 0x0168003F, 0, 0, 5.0f);
        return 0xB;
    }
    return 0xA;
}
#undef demoGetTask
#undef demoMotionBlend


s32 demo27Cut0Task4Thread0Act11(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0168003F, 0, 0x1100, 1.0f);
        demoFrameTimerStart(4, 0);
        return 0xC;
    }
    return 0xB;
}

#define demoFrameTimerElapsed demoFrameTimerElapsed__demo27Cut0Task4Thread0Act12
#define demoFrameTimerStop demoFrameTimerStop__demo27Cut0Task4Thread0Act12
#define demoFrameTimerGet demoFrameTimerGet__demo27Cut0Task4Thread0Act12
#define demoMotionBlend demoMotionBlend__demo27Cut0Task4Thread0Act12

extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern s32 demoFrameTimerGet(s32, s32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);
extern s32 demoActor29IsMotion(s32, s32);

struct demo27Cut0Task4Thread0Act12_Struct3 {
    u8 pad[4];
    f32 x;
    f32 y;
    f32 z;
};
struct demo27Cut0Task4Thread0Act12_Struct2 {
    u8 pad[0x2C];
    struct demo27Cut0Task4Thread0Act12_Struct3 *p;
};
struct demo27Cut0Task4Thread0Act12_Struct1 {
    u8 pad[0x24];
    struct demo27Cut0Task4Thread0Act12_Struct2 *p;
};
struct demo27Cut0Task4Thread0Act12_Struct0 {
    u8 pad[8];
    struct demo27Cut0Task4Thread0Act12_Struct1 *p;
};

s32 demo27Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    struct demo27Cut0Task4Thread0Act12_Struct3 *pos;
    f32 fraction;

    fraction = (f32)(u32)demoFrameTimerGet(4, 0) / 80.0f;
    (*(struct demo27Cut0Task4Thread0Act12_Struct0 **)(func_801DAAF0 + 0x24))->p->p->p->z =
        -73.5f * fraction + -39.5f;
    if (demoFrameTimerElapsed(4, 0, 0x50) != 0) {
        demoFrameTimerStop(4, 0);
        demoMotionBlend(0, 0x0348007A, 0, 0, 5.0f);
        return 0xD;
    }
    if (demoActor29IsMotion(0x0168003F, 0xA) || demoActor29IsMotion(0x0168003F, 0x16)) {
        pos = (*(struct demo27Cut0Task4Thread0Act12_Struct0 **)(func_801DAAF0 + 0x24))->p->p->p;
        demoSoundPlayAt(pos->x, pos->y, *(s32 *)&pos->z, 0x677, 1.20000005f, 1.0f);
    }
    return 0xC;
}
#undef demoFrameTimerElapsed
#undef demoFrameTimerStop
#undef demoFrameTimerGet
#undef demoMotionBlend

#define demoMotionSet demoMotionSet__demo27Cut0Task4Thread0Act13
#define demoActor29IsBlending demoActor29IsBlending__demo27Cut0Task4Thread0Act13
#define demoSoundPlayAt demoSoundPlayAt__demo27Cut0Task4Thread0Act13
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();

typedef struct demo27Cut0Task4Thread0Act13_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo27Cut0Task4Thread0Act13_StructC;

typedef struct demo27Cut0Task4Thread0Act13_StructB {
    u8 pad0[0x2C];
    demo27Cut0Task4Thread0Act13_StructC *unk2C;
} demo27Cut0Task4Thread0Act13_StructB;

typedef struct demo27Cut0Task4Thread0Act13_StructA {
    u8 pad0[0x24];
    demo27Cut0Task4Thread0Act13_StructB *unk24;
} demo27Cut0Task4Thread0Act13_StructA;

typedef struct demo27Cut0Task4Thread0Act13_StructV {
    u8 pad0[8];
    demo27Cut0Task4Thread0Act13_StructA *unk8;
} demo27Cut0Task4Thread0Act13_StructV;

extern void demoSoundPlayAt(f32 a0, f32 a1, s32 a2, s32 a3, f32 a4, f32 a5);

s32 demo27Cut0Task4Thread0Act13(s32 arg0, s32 arg1) {
    demo27Cut0Task4Thread0Act13_StructC *temp_v0;

    if (demoActor29IsBlending() == 0) {
        temp_v0 = (*(demo27Cut0Task4Thread0Act13_StructV **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x677, 1.20000005f, 1.0f);
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 14;
    }
    return 13;
}
#undef demoMotionSet
#undef demoActor29IsBlending
#undef demoSoundPlayAt


s32 demo27Cut0Task4Thread0Act14(s32 arg0, s32 arg1) {
    demoMotionBlend(0, 0x0168003F, 0, 0, 5.0f);
    return 0xF;
}


s32 demo27Cut0Task4Thread0Act15(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0168003F, 0, 0x1100, 1.0f);
        demoFrameTimerStart(4, 0);
        return 0x10;
    }
    return 0xF;
}


struct demo27Cut0Task4Thread0Act16_Struct3 {
    u8 pad0[0xC];
    f32 unkC;
};
struct demo27Cut0Task4Thread0Act16_Struct2 {
    u8 pad0[0x2C];
    struct demo27Cut0Task4Thread0Act16_Struct3 *unk2C;
};
struct demo27Cut0Task4Thread0Act16_Struct1 {
    u8 pad0[0x24];
    struct demo27Cut0Task4Thread0Act16_Struct2 *unk24;
};
struct demo27Cut0Task4Thread0Act16_Struct0 {
    u8 pad0[0x8];
    struct demo27Cut0Task4Thread0Act16_Struct1 *unk8;
};

s32 demo27Cut0Task4Thread0Act16(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 temp_ft0;
    s32 temp_v0;

    temp_v0 = demoFrameTimerGet(4, 0);
    var_ft1 = (f32) (u32) temp_v0;
    temp_ft0 = var_ft1 / 30.0f;
    ((struct demo27Cut0Task4Thread0Act16_Struct0 *) *(u8 **) (func_801DAAF0 + 0x24))->unk8->unk24->unk2C->unkC = ((-85.3000031f) * temp_ft0) + -113.0f;
    if (demoFrameTimerElapsed(4, 0, 0x1E) != 0) {
        demoFrameTimerStop(4, 0);
        return 0x11;
    }
    return 0x10;
}


s32 demo27Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 5) {
        demoMotionBlend(0, 0x0168003F, 0, 0, 5.0f);
        return 0x12;
    }
    return 0x11;
}


s32 demo27Cut0Task4Thread0Act18(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0168003F, 0, 0x1100, 1.0f);
        demoFrameTimerStart(4, 0);
        return 0x13;
    }
    return 0x12;
}

#define demoActor29IsMotion demoActor29IsMotion__demo27Cut0Task4Thread0Act19

struct demo27Cut0Task4Thread0Act19_StructC { u8 pad[4]; f32 f4; f32 f8; f32 fC; };
struct demo27Cut0Task4Thread0Act19_StructB { u8 pad[0x2C]; struct demo27Cut0Task4Thread0Act19_StructC *p2C; };
struct demo27Cut0Task4Thread0Act19_StructA { u8 pad[0x24]; struct demo27Cut0Task4Thread0Act19_StructB *p24; };
struct demo27Cut0Task4Thread0Act19_StructR { u8 pad[8]; struct demo27Cut0Task4Thread0Act19_StructA *p8; };

extern s32 demoActor29IsMotion();

s32 demo27Cut0Task4Thread0Act19(s32 arg0, s32 arg1) {
    u32 t;
    f32 q;
    t = demoFrameTimerGet(4, 0);
    q = (f32)t / 15.0f;
    (*(struct demo27Cut0Task4Thread0Act19_StructR **)&gDemoTask4Obj)->p8->p24->p2C->fC = (-19.4000244f) * q + (-434.799988f);
    if (demoFrameTimerElapsed(4, 0, 0xF) != 0) {
        demoFrameTimerStop(4, 0);
        demoMotionBlend(0, 0x0348007A, 0, 0, 5.0f);
        return 0x14;
    }
    if (demoActor29IsMotion(0x0168003F, 0xA) != 0 || demoActor29IsMotion(0x0168003F, 0x16) != 0) {
        struct demo27Cut0Task4Thread0Act19_StructC *c = (*(struct demo27Cut0Task4Thread0Act19_StructR **)&gDemoTask4Obj)->p8->p24->p2C;
        demoSoundPlayAt(c->f4, c->f8, *(s32 *)&c->fC, 0x67B, 1.20000005f, 1.0f);
    }
    return 0x13;
}
#undef demoActor29IsMotion


s32 demo27Cut0Task4Thread0Act20(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 21;
    }
    return 20;
}


s32 demo27Cut0Task4Thread0Act21Goto22(s32 arg0, s32 arg1) {
    return 22;
}


s32 demo27Cut0Task4Thread0Act22Goto23(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo27Cut0Task4Thread0Act23Goto24(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo27Cut0Task4Thread0Act24(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 9) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}


s32 demo27Cut0Task4Thread0Act25(s32 arg0, s32 arg1) {
    demoMotionBlend(0, 0x01B8003C, 0, 0, 5.0f);
    return 0x1A;
}


s32 demo27Cut0Task4Thread0Act26(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B8003C, 0, 0, 4.0f);
        return 0x1B;
    }
    return 26;
}

#define demoMotionBlend demoMotionBlend__demo27Cut0Task4Thread0Act27

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29MotionDone();

s32 demo27Cut0Task4Thread0Act27(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348007A, 0, 0, 5.0f);
        return 0x1C;
    }
    return 0x1B;
}
#undef demoMotionBlend


s32 demo27Cut0Task4Thread0Act28(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 29;
    }
    return 28;
}


typedef struct demo27Cut0Task4Thread0Act29_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo27Cut0Task4Thread0Act29_Struct;


s32 demo27Cut0Task4Thread0Act29(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}


s32 demo27Cut0Task4Thread0Act30(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 30;
    }
    return 0x1F;
}


s32 demo27Cut0Task4Thread0Act31Goto32(s32 arg0, s32 arg1) {
    return 32;
}


s32 demo27Cut0Task4Thread0Act32Goto33(s32 arg0, s32 arg1) {
    return 33;
}


s32 demo27Cut0Task4Thread0Act33Goto34(s32 arg0, s32 arg1) {
    return 34;
}


s32 demo27Cut0Task4Thread0Act34Goto35(s32 arg0, s32 arg1) {
    return 35;
}


s32 demo27Cut0Task4Thread0Act35(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0x23;
    }
    return 0x24;
}


s32 demo27Cut0Task4Thread0Act36Goto37(s32 arg0, s32 arg1) {
    return 37;
}


s32 demo27Cut0Task4Thread0Act37Goto38(s32 arg0, s32 arg1) {
    return 38;
}

#define demoMotionBlend demoMotionBlend__demo27Cut0Task4Thread0Act38Wait

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread0Act38Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(0, 0x01B8001B, 0, 0, 5.0f);
        return 0x27;
    }
    return 0x26;
}
#undef demoMotionBlend

#define demoFrameTimerStart demoFrameTimerStart__demo27Cut0Task4Thread0Act39
#define demoMotionSet demoMotionSet__demo27Cut0Task4Thread0Act39
#define demoActor29IsBlending demoActor29IsBlending__demo27Cut0Task4Thread0Act39

extern void demoFrameTimerStart(s32 a0, s32 a1);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();

s32 demo27Cut0Task4Thread0Act39(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B8001B, 0, 0x1100, 1.0f);
        demoFrameTimerStart(4, 0);
        return 0x28;
    }
    return 39;
}
#undef demoFrameTimerStart
#undef demoMotionSet
#undef demoActor29IsBlending

#define demoActor29IsMotion demoActor29IsMotion__demo27Cut0Task4Thread0Act40
#define demo27Cut0Task0Thread0Act4Camera_S1 demo27Cut0Task0Thread0Act4Camera_S1__demo27Cut0Task4Thread0Act40
#define demo27Cut0Task0Thread0Act4Camera_S2 demo27Cut0Task0Thread0Act4Camera_S2__demo27Cut0Task4Thread0Act40
#define demo27Cut0Task0Thread0Act4Camera_S3 demo27Cut0Task0Thread0Act4Camera_S3__demo27Cut0Task4Thread0Act40
#define demo27Cut0Task0Thread0Act4Camera_S4 demo27Cut0Task0Thread0Act4Camera_S4__demo27Cut0Task4Thread0Act40
#define demo27Cut0Task4Thread1Act1_Struct0 demo27Cut0Task4Thread1Act1_Struct0__demo27Cut0Task4Thread0Act40
#define demo27Cut0Task4Thread1Act1_Struct1 demo27Cut0Task4Thread1Act1_Struct1__demo27Cut0Task4Thread0Act40
#define demo27Cut0Task4Thread1Act1_Struct2 demo27Cut0Task4Thread1Act1_Struct2__demo27Cut0Task4Thread0Act40
#define demo27Cut0Task4Thread1Act1_Struct3 demo27Cut0Task4Thread1Act1_Struct3__demo27Cut0Task4Thread0Act40
#define demo27Cut0Task4Thread1Act1_Struct4 demo27Cut0Task4Thread1Act1_Struct4__demo27Cut0Task4Thread0Act40
struct demo27Cut0Task4Thread1Act1_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo27Cut0Task4Thread1Act1_Struct3 {
    u8 pad0[0x2C];
    struct demo27Cut0Task4Thread1Act1_Struct4 *unk2C;
};
struct demo27Cut0Task4Thread1Act1_Struct2 {
    u8 pad0[0x24];
    struct demo27Cut0Task4Thread1Act1_Struct3 *unk24;
};
struct demo27Cut0Task4Thread1Act1_Struct1 {
    u8 pad0[8];
    struct demo27Cut0Task4Thread1Act1_Struct2 *unk8;
};
struct demo27Cut0Task4Thread1Act1_Struct0 {
    u8 pad0[8];
    struct demo27Cut0Task4Thread1Act1_Struct1 *unk8;
};
struct demo27Cut0Task0Thread0Act4Camera_S4 { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; };
struct demo27Cut0Task0Thread0Act4Camera_S3 { u8 pad0[0x2C]; struct demo27Cut0Task0Thread0Act4Camera_S4 *unk2C; };
struct demo27Cut0Task0Thread0Act4Camera_S2 { u8 pad0[8]; struct demo27Cut0Task0Thread0Act4Camera_S2 *unk8; u8 pad0c[0x18]; struct demo27Cut0Task0Thread0Act4Camera_S3 *unk24; };
struct demo27Cut0Task0Thread0Act4Camera_S1 { u8 pad0[8]; struct demo27Cut0Task0Thread0Act4Camera_S2 *unk8; };
#define G ((struct demo27Cut0Task0Thread0Act4Camera_S1 *)gDemoTask4Obj)
struct demo27Cut0Task4Thread0Act41_Struct3 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};

extern s32 demoActor29IsMotion(s32 a0, s32 a1);

s32 demo27Cut0Task4Thread0Act40(s32 arg0, s32 arg1) {
    s32 t;
    f32 fraction;
    f32 x;
    f32 z;
    struct demo27Cut0Task4Thread0Act41_Struct3 *p;

    t = demoFrameTimerGet(4, 0);
    fraction = (u32)t / 60.0f;
    x = 3.9f * fraction + -4.9f;
    z = -24 * fraction + -454.2f;
    G->unk8->unk24->unk2C->unk4 = x;
    G->unk8->unk24->unk2C->unkC = z;
    if (demoFrameTimerElapsed(4, 0, 0x3C) != 0) {
        demoFrameTimerStop(4, 0);
        demoMotionBlend(0, 0x4100045, 0, 0, 5.0f);
        return 0x29;
    }
    if (demoActor29IsMotion(0x1B8001B, 0xC) != 0 || demoActor29IsMotion(0x1B8001B, 0x1E) != 0) {
        p = (struct demo27Cut0Task4Thread0Act41_Struct3 *)G->unk8->unk24->unk2C;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x67B, 1.20000005f, 1.0f);
    }
    return 0x28;
}
#undef demoActor29IsMotion
#undef demo27Cut0Task0Thread0Act4Camera_S1
#undef demo27Cut0Task0Thread0Act4Camera_S2
#undef demo27Cut0Task0Thread0Act4Camera_S3
#undef demo27Cut0Task0Thread0Act4Camera_S4
#undef demo27Cut0Task4Thread1Act1_Struct0
#undef demo27Cut0Task4Thread1Act1_Struct1
#undef demo27Cut0Task4Thread1Act1_Struct2
#undef demo27Cut0Task4Thread1Act1_Struct3
#undef demo27Cut0Task4Thread1Act1_Struct4

#define demo27Cut0Task4Thread0Act41_Struct3 demo27Cut0Task4Thread0Act41_Struct3__demo27Cut0Task4Thread0Act41
#define demoSoundPlayAt demoSoundPlayAt__demo27Cut0Task4Thread0Act41
void demoSoundPlayAt(f32 fa0, f32 fa1, s32 a2, s32 a3, f32 f14, f32 f16);

struct demo27Cut0Task4Thread0Act41_Struct3 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};

struct demo27Cut0Task4Thread0Act41_Struct2 {
    u8 pad0[0x2C];
    struct demo27Cut0Task4Thread0Act41_Struct3 *unk2C;
};

struct demo27Cut0Task4Thread0Act41_Struct1 {
    u8 pad0[0x24];
    struct demo27Cut0Task4Thread0Act41_Struct2 *unk24;
};

struct demo27Cut0Task4Thread0Act41_Struct0 {
    u8 pad0[0x8];
    struct demo27Cut0Task4Thread0Act41_Struct1 *unk8;
};

#undef demo27Cut0Task4Thread0Act41_Struct3
#undef demoSoundPlayAt
#define demo27Cut0Task4Thread0Act41_Struct0 demo27Cut0Task4Thread0Act41_Struct0__demo27Cut0Task4Thread0Act41_0d8fd9e8
#define demo27Cut0Task4Thread0Act41_Struct1 demo27Cut0Task4Thread0Act41_Struct1__demo27Cut0Task4Thread0Act41_0d8fd9e8
#define demo27Cut0Task4Thread0Act41_Struct2 demo27Cut0Task4Thread0Act41_Struct2__demo27Cut0Task4Thread0Act41_0d8fd9e8
#define demo27Cut0Task4Thread0Act41_Struct3 demo27Cut0Task4Thread0Act41_Struct3__demo27Cut0Task4Thread0Act41_0d8fd9e8
#define demoSoundPlayAt demoSoundPlayAt__demo27Cut0Task4Thread0Act41_0d8fd9e8
void demoSoundPlayAt(f32 fa0, f32 fa1, s32 a2, s32 a3, f32 f14, f32 f16);

struct demo27Cut0Task4Thread0Act41_Struct3 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};

struct demo27Cut0Task4Thread0Act41_Struct2 {
    u8 pad0[0x2C];
    struct demo27Cut0Task4Thread0Act41_Struct3 *unk2C;
};

struct demo27Cut0Task4Thread0Act41_Struct1 {
    u8 pad0[0x24];
    struct demo27Cut0Task4Thread0Act41_Struct2 *unk24;
};

struct demo27Cut0Task4Thread0Act41_Struct0 {
    u8 pad0[0x8];
    struct demo27Cut0Task4Thread0Act41_Struct1 *unk8;
};

s32 demo27Cut0Task4Thread0Act41(s32 arg0, s32 arg1)
{
  struct demo27Cut0Task4Thread0Act41_Struct0 **new_var;
  if (demoActor29IsBlending() == 0)
  {
    new_var = (struct demo27Cut0Task4Thread0Act41_Struct0 **) (func_801DAAF0 + 0x24);
    ;
    ;
    demoSoundPlayAt((*new_var)->unk8->unk24->unk2C->unk4, (*new_var)->unk8->unk24->unk2C->unk8, (*new_var)->unk8->unk24->unk2C->unkC, 0x67B, 1.20000005f, 1.0f);
    demoMotionSet(0, 0x04100045, 0, 0, 3.0f);
    return 0x2A;
  }
  return 0x29;
}
#undef demo27Cut0Task4Thread0Act41_Struct0
#undef demo27Cut0Task4Thread0Act41_Struct1
#undef demo27Cut0Task4Thread0Act41_Struct2
#undef demo27Cut0Task4Thread0Act41_Struct3
#undef demoSoundPlayAt
#define demo27Cut0Task4Thread0Act41_Struct3 demo27Cut0Task4Thread0Act41_Struct3__demo27Cut0Task4Thread0Act41
#define demoSoundPlayAt demoSoundPlayAt__demo27Cut0Task4Thread0Act41
#undef demo27Cut0Task4Thread0Act41_Struct3
#undef demoSoundPlayAt

#define demoMotionBlend demoMotionBlend__demo27Cut0Task4Thread0Act42

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread0Act42(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        demoSoundPlay(0x213);
        demoMotionBlend(0, 0x0348007A, 0, 0, 5.0f);
        return 0x2B;
    }
    return 0x2A;
}
#undef demoMotionBlend


s32 demo27Cut0Task4Thread0Act43(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 44;
    }
    return 43;
}


s32 demo27Cut0Task4Thread0Act44Hold(s32 arg0, s32 arg1) {
    return 44;
}



s32 demo27Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}




s32 demo27Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo27Cut0Task4Thread1Act1_Struct3 *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 4.80000019f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = (-476.700012f);
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(1, 0x04100022, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo27Cut0Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo27Cut0Task4Thread1Act3(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 4) {
        return 4;
    }
    return 3;
}


s32 demo27Cut0Task4Thread1Act4(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x04100022, 0, 0, 5.0f);
    return 7;
}

#define demoMotionBlend demoMotionBlend__demo27Cut0Task4Thread1Act5

s32 demoActor2DMotionDone();
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x0410002F, 0, 0, 30.0f);
        return 6;
    }
    return 5;
}
#undef demoMotionBlend


extern s32 demoActor2DIsBlending();

s32 demo27Cut0Task4Thread1Act6(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x0410002F, 0, 0, 5.0f);
        return 7;
    }
    return 6;
}


s32 demo27Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A80057, 0, 0, 15.0f);
        return 8;
    }
    return 7;
}


s32 demo27Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80057, 0, 0, 3.0f);
        return 9;
    }
    return 8;
}

#define demoActor2DMotionDone demoActor2DMotionDone__demo27Cut0Task4Thread1Act9
#define demoSoundPlayAt demoSoundPlayAt__demo27Cut0Task4Thread1Act9

s32 demoActor2DMotionDone(void);
s32 demoActor2DIsMotion(s32 a0, s32 a1);
void demoSoundPlayAt(f32 fa0, f32 fa1, s32 a2, s32 a3, f32 f14, f32 f16);


s32 demo27Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    if (demoActor2DMotionDone() != 0) {
        return 0xA;
    }
    if ((demoActor2DIsMotion(0x02A80057, 0x12) != 0) || (demoActor2DIsMotion(0x02A80057, 0x33) != 0) || (demoActor2DIsMotion(0x02A80057, 0x3F) != 0) || (demoActor2DIsMotion(0x02A80057, 0x48) != 0)) {
        temp_v0 = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C);
        demoSoundPlayAt(*(f32 *)(temp_v0 + 0x4), *(f32 *)(temp_v0 + 0x8), *(s32 *)(temp_v0 + 0xC), 0x67A, 1.20000005f, 1.0f);
    }
    return 9;
}
#undef demoActor2DMotionDone
#undef demoSoundPlayAt


s32 demo27Cut0Task4Thread1Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo27Cut0Task4Thread1Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}

void demoActor2DTalkAnim(s32 arg0);


s32 demo27Cut0Task4Thread1Act12(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8004E, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0xD;
}



s32 demo27Cut0Task4Thread1Act13(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8004E, 0, 0, 5.0f);
        return 0xE;
    }
    return 0xD;
}

#define demoMotionBlend demoMotionBlend__demo27Cut0Task4Thread1Act14

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread1Act14(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionBlend(1, 0x02A80045, 0, 0, 5.0f);
        return 0xF;
    }
    return 0xE;
}
#undef demoMotionBlend


s32 demo27Cut0Task4Thread1Act15(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80045, 0, 0x100, 10.0f);
        return 0x10;
    }
    return 15;
}

#define demoGetTask demoGetTask__demo27Cut0Task4Thread1Act16
#define demoSyncDone demoSyncDone__demo27Cut0Task4Thread1Act16

extern void *demoGetTask();
extern s32 demoSyncDone();

s32 demo27Cut0Task4Thread1Act16(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 6) || (demoSyncDone() == 0)) {
        return 16;
    }
    return 17;
}
#undef demoGetTask
#undef demoSyncDone


s32 demo27Cut0Task4Thread1Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 17;
    }
    return 0x12;
}


s32 demo27Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8004D, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x13;
}


s32 demo27Cut0Task4Thread1Act19(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8004D, 0, 0, 5.0f);
        return 20;
    }
    return 19;
}

#define demoMotionBlend demoMotionBlend__demo27Cut0Task4Thread1Act20

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread1Act20(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionBlend(1, 0x02A80045, 0, 0, 5.0f);
        return 0x15;
    }
    return 0x14;
}
#undef demoMotionBlend


s32 demo27Cut0Task4Thread1Act21(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80045, 0, 0x100, 10.0f);
        return 0x16;
    }
    return 21;
}


s32 demo27Cut0Task4Thread1Act22(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}


s32 demo27Cut0Task4Thread1Act23(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x17) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}



s32 demo27Cut0Task4Thread1Act24(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8004F, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x19;
}


s32 demo27Cut0Task4Thread1Act25(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8004F, 0, 0, 5.5f);
        return 0x1A;
    }
    return 0x19;
}

#define demoMotionBlend demoMotionBlend__demo27Cut0Task4Thread1Act26

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread1Act26(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionBlend(1, 0x02A80045, 0, 0, 5.0f);
        return 0x1B;
    }
    return 0x1A;
}
#undef demoMotionBlend


s32 demo27Cut0Task4Thread1Act27(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80045, 0, 0x100, 10.0f);
        return 0x1C;
    }
    return 27;
}


s32 demo27Cut0Task4Thread1Act28(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1C) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}


s32 demo27Cut0Task4Thread1Act29(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1F) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}


s32 demo27Cut0Task4Thread1Act30(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A80046, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x1F;
}


s32 demo27Cut0Task4Thread1Act31(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80046, 0, 0, 3.0f);
        return 0x20;
    }
    return 0x1F;
}

#define demoMotionBlend demoMotionBlend__demo27Cut0Task4Thread1Act32

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread1Act32(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionBlend(1, 0x02A80045, 0, 0, 5.0f);
        return 0x21;
    }
    return 0x20;
}
#undef demoMotionBlend


s32 demo27Cut0Task4Thread1Act33(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80045, 0, 0x100, 10.0f);
        return 0x22;
    }
    return 33;
}


s32 demo27Cut0Task4Thread1Act34(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x24) || (demoSyncDone() == 0)) {
        return 34;
    }
    return 35;
}


s32 demo27Cut0Task4Thread1Act35(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 0x23;
    }
    return 0x24;
}



s32 demo27Cut0Task4Thread1Act36(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8004F, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x25;
}


s32 demo27Cut0Task4Thread1Act37(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8004F, 0, 0, 5.5f);
        return 0x26;
    }
    return 0x25;
}

#define demoMotionBlend demoMotionBlend__demo27Cut0Task4Thread1Act38

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread1Act38(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionBlend(1, 0x02A80045, 0, 0, 5.0f);
        return 0x27;
    }
    return 0x26;
}
#undef demoMotionBlend


s32 demo27Cut0Task4Thread1Act39(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80045, 0, 0x100, 10.0f);
        return 0x28;
    }
    return 39;
}


s32 demo27Cut0Task4Thread1Act40(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2C) || (demoSyncDone() == 0)) {
        return 0x28;
    }
    return 0x29;
}


s32 demo27Cut0Task4Thread1Act41(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2F) || (demoSyncDone() == 0)) {
        return 0x29;
    }
    return 0x2A;
}



s32 demo27Cut0Task4Thread1Act42(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8004E, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x2B;
}



s32 demo27Cut0Task4Thread1Act43(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8004E, 0, 0, 5.0f);
        return 0x2C;
    }
    return 0x2B;
}


s32 demo27Cut0Task4Thread1Act44(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A80045, 0, 0, 5.0f);
        return 0x2D;
    }
    return 0x2C;
}


s32 demo27Cut0Task4Thread1Act45(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoActor2DTalkAnim(0);
        demoMotionSet(1, 0x02A80045, 0, 0x100, 10.0f);
        return 0x2E;
    }
    return 0x2D;
}


s32 demo27Cut0Task4Thread1Act46(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x34 || demoSyncDone() == 0) {
        return 0x2E;
    }
    return 0x2F;
}


s32 demo27Cut0Task4Thread1Act47(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x37) || (demoSyncDone() == 0)) {
        return 47;
    }
    return 48;
}


s32 demo27Cut0Task4Thread1Act48(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8004D, 0, 0, 5.0f);
    demoActor2DTalkAnim(1);
    return 0x31;
}


s32 demo27Cut0Task4Thread1Act49(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8004D, 0, 0, 5.0f);
        return 50;
    }
    return 49;
}

#define demoMotionBlend demoMotionBlend__demo27Cut0Task4Thread1Act50

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread1Act50(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionBlend(1, 0x02A80045, 0, 0, 5.0f);
        return 0x33;
    }
    return 0x32;
}
#undef demoMotionBlend


s32 demo27Cut0Task4Thread1Act51(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80045, 0, 0x100, 10.0f);
        return 0x34;
    }
    return 51;
}

#define demoGetTask demoGetTask__demo27Cut0Task4Thread1Act52

typedef struct demo27Cut0Task4Thread1Act52_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo27Cut0Task4Thread1Act52_Struct;

extern demo27Cut0Task4Thread1Act52_Struct *demoGetTask(s32 arg0);

s32 demo27Cut0Task4Thread1Act52(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3C) || (demoSyncDone() == 0)) {
        return 0x34;
    }
    return 0x35;
}
#undef demoGetTask


s32 demo27Cut0Task4Thread1Act53Goto54(s32 arg0, s32 arg1) {
    return 54;
}


s32 demo27Cut0Task4Thread1Act54Goto55(s32 arg0, s32 arg1) {
    return 55;
}


s32 demo27Cut0Task4Thread1Act55Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(1, 0x02A80050, 0, 0, 5.0f);
        return 0x38;
    }
    return 0x37;
}

#define demoFrameTimerStart demoFrameTimerStart__demo27Cut0Task4Thread1Act56
#define demoMotionSet demoMotionSet__demo27Cut0Task4Thread1Act56
#define demoActor2DIsBlending demoActor2DIsBlending__demo27Cut0Task4Thread1Act56

extern void demoFrameTimerStart(s32, s32);
extern s32 demoMotionSet(s32, s32, s32, s32, f32);
extern s32 demoActor2DIsBlending(void);

s32 demo27Cut0Task4Thread1Act56(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80050, 0, 0, 3.0f);
        demoFrameTimerStart(4, 1);
        return 0x39;
    }
    return 0x38;
}
#undef demoFrameTimerStart
#undef demoMotionSet
#undef demoActor2DIsBlending


typedef struct demo27Cut0Task4Thread1Act57_Temp_v1 {
    u8 pad0[0x12];
    s16 unk12;
} demo27Cut0Task4Thread1Act57_Temp_v1;
s32 demo27Cut0Task4Thread1Act57(s32 arg0, s32 arg1) {
    demo27Cut0Task4Thread1Act57_Temp_v1 *temp_v1;

    if ((demoActor2DMotionDone() != 0) || (demoFrameTimerElapsed(4, 1, 0x1E) != 0)) {
        demoFrameTimerStop(4, 1);
        demoMotionBlend(1, 0x02A80045, 0, 0, 5.0f);
        return 0x3A;
    }
    demoFrameTimerGet(4, 1);
    temp_v1 = *(void **) ((u8 *) *(void **) ((u8 *) *(void **) ((u8 *) *(void **) ((u8 *) *(void **) (func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C);
    temp_v1->unk12 = temp_v1->unk12 - 0x44;
    return 0x39;
}


s32 demo27Cut0Task4Thread1Act58(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80045, 0, 0x100, 10.0f);
        return 0x3B;
    }
    return 58;
}


s32 demo27Cut0Task4Thread1Act59Hold(s32 arg0, s32 arg1) {
    return 59;
}

#define demoCopyTask demoCopyTask__demo27Cut0Task4Thread2Act0

extern s32 demoCopyTask(s32, void *);
extern s32 D_801E9434;

typedef struct demo27Cut0Task4Thread2Act0_Struct {
    u8 pad[0xC];
    s32 unkC;
    u8 pad_10[0x1F8 - 0x10];
} demo27Cut0Task4Thread2Act0_Struct;

s32 demo27Cut0Task4Thread2Act0(s32 arg0, s32 arg1) {
    demo27Cut0Task4Thread2Act0_Struct sp18;

    demoCopyTask(4, &sp18);
    if (sp18.unkC >= 2) {
        D_801E9434 = 1;
        return 1;
    }
    return 0;
}
#undef demoCopyTask


struct demo27Cut0Task4Thread2Act1_StructB {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad10[2];
    s16 s12;
};
struct demo27Cut0Task4Thread2Act1_StructA {
    u8 pad0[8];
    struct demo27Cut0Task4Thread2Act1_StructA *c8;
    u8 padC[0x18];
    struct demo27Cut0Task4Thread2Act1_StructA *c24;
    u8 pad28[4];
    struct demo27Cut0Task4Thread2Act1_StructB *c2C;
};

#define ROOT (*(struct demo27Cut0Task4Thread2Act1_StructA **)&gDemoTask4Obj)
#define CH (ROOT->c8->c8->c8->c24)

s32 demo27Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    if (CH != NULL) {
        CH->c2C->f4 = 0.0f;
        CH->c2C->f8 = 0.0f;
        if (D_801E9434 != 0) {
            CH->c2C->fC = 43.0999985f;
            CH->c2C->s12 = 0x1000;
            demoMotionSet(2, 0x01900017, 0, 1, 1.0f);
            return 2;
        }
        CH->c2C->fC = 41.0999985f;
        CH->c2C->s12 = 0x1000;
        demoMotionSet(2, 0x01900018, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo27Cut0Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


struct demo27Task4ModelJitterStart_Struct {
    u8 pad0[0x4];
    f32 unk4;
    struct demo27Task4ModelJitterStart_Struct *unk8;
    u8 pad_c[0x18];
    struct demo27Task4ModelJitterStart_Struct *unk24;
    u8 pad_28[0x4];
    struct demo27Task4ModelJitterStart_Struct *unk2C;
};

extern void demoRandReset(void);
extern f32 D_801E9990;

void demo27Task4ModelJitterStart(void) {
    demoRandReset();
    D_801E9990 = ((struct demo27Task4ModelJitterStart_Struct *)func_801DAAF0)->unk24->unk8->unk8->unk8->unk24->unk2C->unk4;
}


extern f32 demoRandFloat();

void demo27Task4ModelJitterX(void) {
    f32 v;

    v = demoRandFloat() - 0.5f;
    ((struct demo27Task4ModelJitterStart_Struct *) func_801DAAF0)->unk24->unk8->unk8->unk8->unk24->unk2C->unk4 = D_801E9990 + v;
}

#define demoFrameTimerStart demoFrameTimerStart__demo27Cut0Task4Thread2Act3Wait
#define demoSoundPlay demoSoundPlay__demo27Cut0Task4Thread2Act3Wait

extern void demoFrameTimerStart(s32 a0, s32 a1);
extern void demoSoundPlay(s32 a0);

s32 demo27Cut0Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x13D61F) != 0) {
        demoFrameTimerStart(4, 2);
        demoSoundPlay(0x212);
        return 4;
    }
    return 3;
}
#undef demoFrameTimerStart
#undef demoSoundPlay

extern void demo26Actor11ESetWhiteAlpha(s32 a0);
s32 demo27Cut0Task4Thread2Act4(s32 arg0, s32 arg1) {
    f32 q;
    q = (f32)(u32)demoFrameTimerGet(4, 2) / 90.0f;
    demo26Actor11ESetWhiteAlpha((u32)(-128.0f * q + 255.0f) & 0xFF);
    if (demoFrameTimerElapsed(4, 2, 0x5A) != 0) {
        demoFrameTimerStop(4, 2);
        demo27Task4ModelJitterStart();
        demoFrameTimerStart(4, 2);
        return 5;
    }
    return 4;
}

#define demo27Cut0Task4Thread1Act1_Struct0 demo27Cut0Task4Thread1Act1_Struct0__demo27Cut0Task4Thread2Act5
#define demo27Cut0Task4Thread1Act1_Struct1 demo27Cut0Task4Thread1Act1_Struct1__demo27Cut0Task4Thread2Act5
#define demo27Cut0Task4Thread1Act1_Struct2 demo27Cut0Task4Thread1Act1_Struct2__demo27Cut0Task4Thread2Act5
#define demo27Cut0Task4Thread1Act1_Struct3 demo27Cut0Task4Thread1Act1_Struct3__demo27Cut0Task4Thread2Act5
#define demo27Cut0Task4Thread1Act1_Struct4 demo27Cut0Task4Thread1Act1_Struct4__demo27Cut0Task4Thread2Act5
#define demo27Cut0Task4Thread2Act1_StructA demo27Cut0Task4Thread2Act1_StructA__demo27Cut0Task4Thread2Act5
#define demo27Cut0Task4Thread2Act1_StructB demo27Cut0Task4Thread2Act1_StructB__demo27Cut0Task4Thread2Act5
#define demo27Task4ModelJitterX demo27Task4ModelJitterX__demo27Cut0Task4Thread2Act5
struct demo27Cut0Task4Thread1Act1_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo27Cut0Task4Thread1Act1_Struct3 {
    u8 pad0[0x2C];
    struct demo27Cut0Task4Thread1Act1_Struct4 *unk2C;
};
struct demo27Cut0Task4Thread1Act1_Struct2 {
    u8 pad0[0x24];
    struct demo27Cut0Task4Thread1Act1_Struct3 *unk24;
};
struct demo27Cut0Task4Thread1Act1_Struct1 {
    u8 pad0[8];
    struct demo27Cut0Task4Thread1Act1_Struct2 *unk8;
};
struct demo27Cut0Task4Thread1Act1_Struct0 {
    u8 pad0[8];
    struct demo27Cut0Task4Thread1Act1_Struct1 *unk8;
};
struct demo27Cut0Task4Thread2Act1_StructB {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad10[2];
    s16 s12;
};
struct demo27Cut0Task4Thread2Act1_StructA {
    u8 pad0[8];
    struct demo27Cut0Task4Thread2Act1_StructA *c8;
    u8 padC[0x18];
    struct demo27Cut0Task4Thread2Act1_StructA *c24;
    u8 pad28[4];
    struct demo27Cut0Task4Thread2Act1_StructB *c2C;
};
#define ROOT (*(struct demo27Cut0Task4Thread2Act1_StructA **)&gDemoTask4Obj)
#define CH (ROOT->c8->c8->c8->c24)
void demo27Task4ModelJitterX(void);


s32 demo27Cut0Task4Thread2Act5(s32 arg0, s32 arg1) {
    u32 t;
    f32 f;

    t = demoFrameTimerGet(4, 2);
    f = (f32)t / 180.0f;
    CH->c2C->f8 = -5.0f * f;
    demo26Actor11ESetWhiteAlpha((u32)(-127.0f * f + 127.0f) & 0xFF);
    if (demoFrameTimerElapsed(4, 2, 0xB4) != 0) {
        demoFrameTimerStop(4, 2);
        CH->c2C->f4 = 5120.0f;
        return 6;
    }
    demo27Task4ModelJitterX();
    return 5;
}
#undef demo27Cut0Task4Thread1Act1_Struct0
#undef demo27Cut0Task4Thread1Act1_Struct1
#undef demo27Cut0Task4Thread1Act1_Struct2
#undef demo27Cut0Task4Thread1Act1_Struct3
#undef demo27Cut0Task4Thread1Act1_Struct4
#undef demo27Cut0Task4Thread2Act1_StructA
#undef demo27Cut0Task4Thread2Act1_StructB
#undef demo27Task4ModelJitterX


s32 demo27Cut0Task4Thread2Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo27Cut0Task4Thread2Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo27Cut0Task4Thread2Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo27Cut0Task4Thread2Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo27Cut0Task4Thread2Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo27Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x493E0) != 0) {
        return 1;
    }
    return 0;
}


s32 demo27Cut0Task6Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo27Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo27Cut0Task6Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo27Cut0Task6Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo27Cut0Task6Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


extern void D_8038C97C(s32 a0, s32 a1, s32 a2, s32 a3, s32 s4, s32 s5, s32 s6);
extern s16 D_80089354;
extern s32 gDemoObj;

s32 demo27Cut0Task6Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x325A9F) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0xF, 0, 1);
        demoSoundPlay(0xA);
        return 7;
    }
    return 6;
}


extern u8 D_801BBD54;

s32 demo27Cut0Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 7;
    }
    return 8;
}


s32 demo27Cut0Task6Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo27Cut0Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo27Cut0Task7Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


void demoTalkStart(f32 arg0, void *arg1);
extern u8 D_801E79C0[];

s32 demo27Cut0Task7Thread0Act2Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E79C0);
    return 3;
}


s32 demoTalkUpdate(void);

s32 demo27Cut0Task7Thread0Act3Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x4;
    }
    return 0x3;
}

extern s32 demoSyncClear();

s32 demo27Cut0Task7Thread0Act4(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x5;
}

extern s32 demoSyncSet(s32, void *);

typedef struct demo27Cut0Task7Thread0Act5_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo27Cut0Task7Thread0Act5_Struct;

extern demo27Cut0Task7Thread0Act5_Struct D_801E94A0;

s32 demo27Cut0Task7Thread0Act5(s32 arg0, s32 arg1) {
    demo27Cut0Task7Thread0Act5_Struct sp1C;

    sp1C = D_801E94A0;
    demoSyncSet(1, &sp1C);
    return 0x6;
}

#define demoSyncDone demoSyncDone__demo27Cut0Task7Thread0Act6

s32 demoSyncDone();

s32 demo27Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x6;
    }
    return 0x7;
}
#undef demoSyncDone


s32 demo27Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x8;
}


typedef struct demo27Cut0Task7Thread0Act8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo27Cut0Task7Thread0Act8_Struct;

extern demo27Cut0Task7Thread0Act8_Struct D_801E94AC;

s32 demo27Cut0Task7Thread0Act8(s32 arg0, s32 arg1) {
    demo27Cut0Task7Thread0Act8_Struct sp1C;

    sp1C = D_801E94AC;
    demoSyncSet(1, &sp1C);
    return 0x9;
}

#define demoSyncDone demoSyncDone__demo27Cut0Task7Thread0Act9

s32 demoSyncDone();

s32 demo27Cut0Task7Thread0Act9(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x9;
    }
    return 0xA;
}
#undef demoSyncDone


s32 demo27Cut0Task7Thread0Act10(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xB;
}


typedef struct demo27Cut0Task7Thread0Act11_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo27Cut0Task7Thread0Act11_Struct;

extern demo27Cut0Task7Thread0Act11_Struct D_801E94B8;

s32 demo27Cut0Task7Thread0Act11(s32 arg0, s32 arg1) {
    demo27Cut0Task7Thread0Act11_Struct sp1C;

    sp1C = D_801E94B8;
    demoSyncSet(1, &sp1C);
    return 0xC;
}

#define demoSyncDone demoSyncDone__demo27Cut0Task7Thread0Act12

s32 demoSyncDone();

s32 demo27Cut0Task7Thread0Act12(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}
#undef demoSyncDone


s32 demo27Cut0Task7Thread0Act13(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xE;
}


typedef struct demo27Cut0Task7Thread0Act14_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo27Cut0Task7Thread0Act14_Struct;

extern demo27Cut0Task7Thread0Act14_Struct D_801E94C4;

s32 demo27Cut0Task7Thread0Act14(s32 arg0, s32 arg1) {
    demo27Cut0Task7Thread0Act14_Struct sp18;

    sp18 = D_801E94C4;
    demoSyncSet(2, &sp18);
    return 0xF;
}

#define demoSyncDone demoSyncDone__demo27Cut0Task7Thread0Act15

s32 demoSyncDone();

s32 demo27Cut0Task7Thread0Act15(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xF;
    }
    return 0x10;
}
#undef demoSyncDone


extern u8 D_801E7A10[];

s32 demo27Cut0Task7Thread0Act16Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E7A10);
    return 17;
}



s32 demo27Cut0Task7Thread0Act17Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x12;
    }
    return 0x11;
}


s32 demo27Cut0Task7Thread0Act18(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x13;
}

#define demoSyncSet demoSyncSet__demo27Cut0Task7Thread0Act19

extern s32 demoSyncSet(s32 arg0, void *arg1);

typedef struct demo27Cut0Task7Thread0Act19_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo27Cut0Task7Thread0Act19_Struct;

extern demo27Cut0Task7Thread0Act19_Struct D_801E94DC;

s32 demo27Cut0Task7Thread0Act19(s32 arg0, s32 arg1) {
    demo27Cut0Task7Thread0Act19_Struct sp18;

    sp18 = D_801E94DC;
    demoSyncSet(2, &sp18);
    return 0x14;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo27Cut0Task7Thread0Act20

s32 demoSyncDone();

s32 demo27Cut0Task7Thread0Act20(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x14;
    }
    return 0x15;
}
#undef demoSyncDone


s32 demo27Cut0Task7Thread0Act21(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x16;
}


typedef struct demo27Cut0Task7Thread0Act22_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo27Cut0Task7Thread0Act22_Struct;

extern demo27Cut0Task7Thread0Act22_Struct D_801E94F4;

s32 demo27Cut0Task7Thread0Act22(s32 arg0, s32 arg1) {
    demo27Cut0Task7Thread0Act22_Struct sp18;

    sp18 = D_801E94F4;
    demoSyncSet(2, &sp18);
    return 0x17;
}

#define demoSyncDone demoSyncDone__demo27Cut0Task7Thread0Act23

s32 demoSyncDone();

s32 demo27Cut0Task7Thread0Act23(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x17;
    }
    return 0x18;
}
#undef demoSyncDone


extern u8 D_801E7AFC[];

s32 demo27Cut0Task7Thread0Act24Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E7AFC);
    return 25;
}



s32 demo27Cut0Task7Thread0Act25Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x1A;
    }
    return 0x19;
}


s32 demo27Cut0Task7Thread0Act26(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1B;
}


typedef struct demo27Cut0Task7Thread0Act27_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo27Cut0Task7Thread0Act27_Struct;

extern demo27Cut0Task7Thread0Act27_Struct D_801E950C;

s32 demo27Cut0Task7Thread0Act27(s32 arg0, s32 arg1) {
    demo27Cut0Task7Thread0Act27_Struct sp18;

    sp18 = D_801E950C;
    demoSyncSet(2, &sp18);
    return 0x1C;
}

#define demoSyncDone demoSyncDone__demo27Cut0Task7Thread0Act28

s32 demoSyncDone();

s32 demo27Cut0Task7Thread0Act28(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1C;
    }
    return 0x1D;
}
#undef demoSyncDone


s32 demo27Cut0Task7Thread0Act29(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1E;
}


typedef struct demo27Cut0Task7Thread0Act30_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo27Cut0Task7Thread0Act30_Struct;

extern demo27Cut0Task7Thread0Act30_Struct D_801E9524;

s32 demo27Cut0Task7Thread0Act30(s32 arg0, s32 arg1) {
    demo27Cut0Task7Thread0Act30_Struct sp1C;

    sp1C = D_801E9524;
    demoSyncSet(1, &sp1C);
    return 0x1F;
}

#define demoSyncDone demoSyncDone__demo27Cut0Task7Thread0Act31

s32 demoSyncDone();

s32 demo27Cut0Task7Thread0Act31(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1F;
    }
    return 0x20;
}
#undef demoSyncDone


extern u8 D_801E7C18[];

s32 demo27Cut0Task7Thread0Act32Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E7C18);
    return 33;
}



s32 demo27Cut0Task7Thread0Act33Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x22;
    }
    return 0x21;
}


s32 demo27Cut0Task7Thread0Act34(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x23;
}


typedef struct demo27Cut0Task7Thread0Act35_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo27Cut0Task7Thread0Act35_Struct;

extern demo27Cut0Task7Thread0Act35_Struct D_801E9530;

s32 demo27Cut0Task7Thread0Act35(s32 arg0, s32 arg1) {
    demo27Cut0Task7Thread0Act35_Struct sp1C;

    sp1C = D_801E9530;
    demoSyncSet(1, &sp1C);
    return 0x24;
}

#define demoSyncDone demoSyncDone__demo27Cut0Task7Thread0Act36

s32 demoSyncDone();

s32 demo27Cut0Task7Thread0Act36(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x24;
    }
    return 0x25;
}
#undef demoSyncDone


s32 demo27Cut0Task7Thread0Act37(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x26;
}

#define demoSyncSet demoSyncSet__demo27Cut0Task7Thread0Act38

typedef struct demo27Cut0Task7Thread0Act38_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo27Cut0Task7Thread0Act38_Struct;

extern demo27Cut0Task7Thread0Act38_Struct D_801E953C;
extern s32 demoSyncSet(s32, void *);

s32 demo27Cut0Task7Thread0Act38(s32 arg0, s32 arg1) {
    demo27Cut0Task7Thread0Act38_Struct sp18;

    sp18 = D_801E953C;
    demoSyncSet(2, &sp18);
    return 0x27;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo27Cut0Task7Thread0Act39

s32 demoSyncDone();

s32 demo27Cut0Task7Thread0Act39(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x27;
    }
    return 0x28;
}
#undef demoSyncDone


extern u8 D_801E7D8C[];

s32 demo27Cut0Task7Thread0Act40Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E7D8C);
    return 41;
}



s32 demo27Cut0Task7Thread0Act41Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x2A;
    }
    return 0x29;
}


s32 demo27Cut0Task7Thread0Act42(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2B;
}


typedef struct demo27Cut0Task7Thread0Act43_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo27Cut0Task7Thread0Act43_Struct;

extern demo27Cut0Task7Thread0Act43_Struct D_801E9554;

s32 demo27Cut0Task7Thread0Act43(s32 arg0, s32 arg1) {
    demo27Cut0Task7Thread0Act43_Struct sp18;

    sp18 = D_801E9554;
    demoSyncSet(2, &sp18);
    return 0x2C;
}

#define demoSyncDone demoSyncDone__demo27Cut0Task7Thread0Act44

s32 demoSyncDone();

s32 demo27Cut0Task7Thread0Act44(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2C;
    }
    return 0x2D;
}
#undef demoSyncDone


s32 demo27Cut0Task7Thread0Act45(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2E;
}


typedef struct demo27Cut0Task7Thread0Act46_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo27Cut0Task7Thread0Act46_Struct;

extern demo27Cut0Task7Thread0Act46_Struct D_801E956C;

s32 demo27Cut0Task7Thread0Act46(s32 arg0, s32 arg1) {
    demo27Cut0Task7Thread0Act46_Struct sp1C;

    sp1C = D_801E956C;
    demoSyncSet(1, &sp1C);
    return 0x2F;
}

#define demoSyncDone demoSyncDone__demo27Cut0Task7Thread0Act47

s32 demoSyncDone();

s32 demo27Cut0Task7Thread0Act47(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2F;
    }
    return 0x30;
}
#undef demoSyncDone


extern u8 D_801E7E34[];

s32 demo27Cut0Task7Thread0Act48Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E7E34);
    return 49;
}



s32 demo27Cut0Task7Thread0Act49Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x32;
    }
    return 0x31;
}


s32 demo27Cut0Task7Thread0Act50(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x33;
}


typedef struct demo27Cut0Task7Thread0Act51_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo27Cut0Task7Thread0Act51_Struct;

extern demo27Cut0Task7Thread0Act51_Struct D_801E9578;

s32 demo27Cut0Task7Thread0Act51(s32 arg0, s32 arg1) {
    demo27Cut0Task7Thread0Act51_Struct sp1C;

    sp1C = D_801E9578;
    demoSyncSet(1, &sp1C);
    return 0x34;
}

#define demoSyncDone demoSyncDone__demo27Cut0Task7Thread0Act52

s32 demoSyncDone();

s32 demo27Cut0Task7Thread0Act52(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x34;
    }
    return 0x35;
}
#undef demoSyncDone


s32 demo27Cut0Task7Thread0Act53(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x36;
}


typedef struct demo27Cut0Task7Thread0Act54_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo27Cut0Task7Thread0Act54_Struct;

extern demo27Cut0Task7Thread0Act54_Struct D_801E9584;

s32 demo27Cut0Task7Thread0Act54(s32 arg0, s32 arg1) {
    demo27Cut0Task7Thread0Act54_Struct sp1C;

    sp1C = D_801E9584;
    demoSyncSet(1, &sp1C);
    return 0x37;
}

#define demoSyncDone demoSyncDone__demo27Cut0Task7Thread0Act55

s32 demoSyncDone();

s32 demo27Cut0Task7Thread0Act55(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x37;
    }
    return 0x38;
}
#undef demoSyncDone


extern u8 D_801E7ED4[];

s32 demo27Cut0Task7Thread0Act56Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E7ED4);
    return 57;
}



s32 demo27Cut0Task7Thread0Act57Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3A;
    }
    return 0x39;
}


s32 demo27Cut0Task7Thread0Act58(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3B;
}


typedef struct demo27Cut0Task7Thread0Act59_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo27Cut0Task7Thread0Act59_Struct;

extern demo27Cut0Task7Thread0Act59_Struct D_801E9590;

s32 demo27Cut0Task7Thread0Act59(s32 arg0, s32 arg1) {
    demo27Cut0Task7Thread0Act59_Struct sp1C;

    sp1C = D_801E9590;
    demoSyncSet(1, &sp1C);
    return 0x3C;
}

#define demoSyncDone demoSyncDone__demo27Cut0Task7Thread0Act60

s32 demoSyncDone();

s32 demo27Cut0Task7Thread0Act60(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3C;
    }
    return 0x3D;
}
#undef demoSyncDone


s32 demo27Cut0Task7Thread0Act61(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3E;
}


s32 demo27Cut0Task7Thread0Act62Goto63(s32 arg0, s32 arg1) {
    return 63;
}


s32 demo27Cut0Task7Thread0Act63Hold(s32 arg0, s32 arg1) {
    return 63;
}

