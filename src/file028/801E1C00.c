#include "common.h"
/* Readonly diagnostics, formerly D_80208740.s. */
const u8 D_80208740[0xC] =
    "passed.\n\000\000\000";



extern void demoSoundPlay(s32 arg0);
extern void demoCamMoveStart(void);

s32 demo02Cut0Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoSoundPlay(0x71);
    demoCamMoveStart();
    return 1;
}



s32 demoCamMove(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);

s32 demo02Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 6.0f, -7.3f, 1.6f, 20.1000004f, -5.5f, 15.6000004f, 20.2000008f, 3.70000005f, 12.6000004f, 58.4000015f, 3.5f, 9.60000038f, 59.0999985f) != 0) {
        return 2;
    }
    return 1;
}


s32 demo02Cut0Task0Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);

s32 demo02Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(0.400000006f, 1.10000002f, 90.2f);
    D_8038BD88(0.100000001f, 6.5f, 57.3f);
    return 4;
}


struct demo02Cut0Task0Thread0Act7Camera_Struct *demoGetTask(s32);

struct demo02Cut0Task0Thread0Act4Camera_Struct {
    u8 pad[0xC];
    s32 unkC;
};

extern s32 demoSyncDone(void);
s32 demo02Cut0Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    if ((((struct demo02Cut0Task0Thread0Act4Camera_Struct *) demoGetTask(7))->unkC < 0x10) || (demoSyncDone() == 0)) {
        return 4;
    }
    demoCamMoveStart();
    return 5;
}



s32 demo02Cut0Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 3.0f, 0.4f, 1.1f, 90.1999969f, 0.0f, 3.29999995f, 64.5999985f, 0.100000001f, 6.5f, 57.2999992f, (-0.100000001f), 5.5f, 57.0999985f) != 0) {
        return 6;
    }
    return 5;
}


s32 demoSyncDone(void);

s32 demo02Cut0Task0Thread0Act6(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x13) || (demoSyncDone() == 0)) {
        return 6;
    }
    return 7;
}


struct demo02Cut0Task0Thread0Act7Camera_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 demo02Cut0Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 7;
    }
    demoCamMoveStart();
    return 8;
}

#define demoCamMove demoCamMove__demo02Cut0Task0Thread0Act8Camera

s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo02Cut0Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    f32 temp_a;
    f32 temp_b;
    f32 temp_c;

    temp_a = 4.4000001f;
    temp_b = 3.9000001f;
    temp_c = (-13.6000004f);
    if (demoCamMove(0.0f, 5.0f, -10.4f, 57.5f, -62.0f, (-9.69999981f), 47.0f, (-71.6999969f), temp_a, temp_b, temp_c, temp_a, temp_b, temp_c) != 0) {
        return 9;
    }
    return 8;
}
#undef demoCamMove


s32 demo02Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2A) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 0xA;
}


s32 demo02Cut0Task0Thread0Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2D) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}


s32 demo02Cut0Task0Thread0Act11Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(-8.0f, 7.5999999f, 48.1f);
    D_8038BD88(2.79999995f, 7.30000019f, -14.3f);
    return 0xC;
}


s32 demo02Cut0Task0Thread0Act12(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x32) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}


s32 demo02Cut0Task0Thread0Act13(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x35) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}



s32 demo02Cut0Task0Thread0Act14Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(6.9000001f, 1.20000005f, 12.5f);
    D_8038BD88((-0.800000012f), 10.6000004f, -35.8f);
    return 0xF;
}


s32 demo02Cut0Task0Thread0Act15(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3A) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}


s32 demo02Cut0Task0Thread0Act16Camera(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x3D || demoSyncDone() == 0) {
        return 0x10;
    }
    demoCamMoveStart();
    return 0x11;
}


s32 demo02Cut0Task0Thread0Act17Camera(s32 arg0, s32 arg1) {
    f32 temp_fv0;
    f32 temp_fv1;

    temp_fv0 = (-0.800000012f);
    temp_fv1 = (-35.7999992f);
    if (demoCamMove(0.0f, 2.0f, 6.9f, 1.2f, 12.5f, (-17.2000008f), 29.2999992f, 7.30000019f, temp_fv0, 10.6000004f, temp_fv1, temp_fv0, 10.6999998f, temp_fv1) != 0) {
        return 0x12;
    }
    return 0x11;
}


s32 demo02Cut0Task0Thread0Act18(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x40) || (demoSyncDone() == 0)) {
        return 0x12;
    }
    return 0x13;
}


s32 demo02Cut0Task0Thread0Act19(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x43) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}


s32 demo02Cut0Task0Thread0Act20Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-67.5999985f), 2.5999999f, 19.9f);
    D_8038BD88((-79.9000015f), 13.5f, -28.6f);
    return 0x15;
}


s32 demo02Cut0Task0Thread0Act21(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x46) || (demoSyncDone() == 0)) {
        return 0x15;
    }
    return 0x16;
}


s32 demo02Cut0Task0Thread0Act22(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x4C) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}



s32 demo02Cut0Task0Thread0Act23Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-115.800003f), 2.0f, 29.9f);
    D_8038BD88(-106.5f, 5.0f, 16.5f);
    return 0x18;
}


s32 demo02Cut0Task0Thread0Act24(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x50) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}


s32 demo02Cut0Task0Thread0Act25(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x59) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}


s32 demo02Cut0Task0Thread0Act26Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(-15.0f, 38.4000015f, 42.0f);
    D_8038BD88(0.0f, 5.0999999f, -11.5f);
    return 0x1B;
}


s32 demo02Cut0Task0Thread0Act27(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x5C) || (demoSyncDone() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}


s32 demo02Cut0Task0Thread0Act28(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *p = demoGetTask(7);

    if ((p->unkC < 0x67) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}


s32 demo02Cut0Task0Thread0Act29Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(3.5f, 5.5f, -13.5f);
    D_8038BD88((-0.699999988f), 11.0f, -35.7f);
    return 30;
}


s32 demo02Cut0Task0Thread0Act30(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x6C) || (demoSyncDone() == 0)) {
        return 0x1E;
    }
    return 0x1F;
}


s32 demo02Cut0Task0Thread0Act31(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x77) || (demoSyncDone() == 0)) {
        return 0x1F;
    }
    return 0x20;
}


s32 demo02Cut0Task0Thread0Act32Camera(s32 arg0, s32 arg1) {

    demoCamSetEye((-13.6999998f), 2.5f, 17.4f);
    D_8038BD88(-0.5f, 8.80000019f, -35.9f);
    return 0x21;
}

#define demoGetTask demoGetTask__demo02Cut0Task0Thread0Act33

extern void *demoGetTask(s32 idx);

s32 demo02Cut0Task0Thread0Act33(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x7C) || (demoSyncDone() == 0)) {
        return 0x21;
    }
    return 0x22;
}
#undef demoGetTask


s32 demo02Cut0Task0Thread0Act34Camera(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x85) {
        goto ret22;
    }
    if (demoSyncDone() != 0) {
        goto call;
    }
ret22:
    return 0x22;
call:
    demoCamMoveStart();
    return 0x23;
}



s32 demo02Cut0Task0Thread0Act35Camera(s32 arg0, s32 arg1)
{
  f32 t0 = -0.5f;
  f32 t1 = 8.80000019f;
  f32 t2 = (-35.9000015f);


  if (demoCamMove(0.0f, 2.0f, -13.7f, 2.5f, 17.3999996f, 11.8999996f, 3.79999995f, 17.7000008f, t0, t1, t2, t0, t1, t2) != 0)
  {
    return 0x24;
  }
  return 0x23;
}


s32 demo02Cut0Task0Thread0Act36(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x88) || (demoSyncDone() == 0)) {
        return 0x24;
    }
    return 0x25;
}


s32 demo02Cut0Task0Thread0Act37(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x90) || (demoSyncDone() == 0)) {
        return 0x25;
    }
    return 0x26;
}


s32 demo02Cut0Task0Thread0Act38Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-5.19999981f), 34.5f, 38.8f);
    D_8038BD88(0.600000024f, (-1.60000002f), -30.0f);
    return 0x27;
}


s32 demo02Cut0Task0Thread0Act39(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x95) || (demoSyncDone() == 0)) {
        return 0x27;
    }
    return 0x28;
}


s32 demo02Cut0Task0Thread0Act40(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *p;

    p = demoGetTask(7);
    if ((p->unkC < 0x98) || (demoSyncDone() == 0)) {
        return 0x28;
    }
    return 0x29;
}


s32 demo02Cut0Task0Thread0Act41Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-3.70000005f), 21.5f, 36.5f);
    D_8038BD88(2.29999995f, 4.9000001f, -35.7f);
    return 0x2A;
}


s32 demo02Cut0Task0Thread0Act42(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *obj;

    obj = demoGetTask(7);
    if ((obj->unkC < 0x9D) || (demoSyncDone() == 0)) {
        return 0x2A;
    }
    return 0x2B;
}


s32 demo02Cut0Task0Thread0Act43Goto44(s32 arg0, s32 arg1) {
    return 44;
}


s32 demo02Cut0Task0Thread0Act44Hold(s32 arg0, s32 arg1) {
    return 44;
}


extern void demoRoomLightsClear(void);
extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo02Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);

s32 demo02Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetColor(0, 0, 0xC8, 0xFF);
    demoLightSetDir(0, 0, 0, -0x64);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    return 2;
}


s32 demo02Cut0Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


extern void demoLightFadeStart(s32);

s32 demo02Cut0Task1Thread0Act3(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x10 || demoSyncDone() == 0) {
        return 3;
    }
    demoLightFadeStart(0);
    return 4;
}


extern s32 demoLightFade(s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo02Cut0Task1Thread0Act4(s32 arg0, s32 arg1) {
    if (demoLightFade(0, 0, 3.0f, 0.0f, 200.0f, 255.0f, 0.0f, 200.0f, 255.0f, 0.0f, 0.0f, -100.0f, 0.0f, 0.0f, 100.0f) != 0) {
        return 5;
    }
    return 4;
}



s32 demo02Cut0Task1Thread0Act5(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x13) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}


s32 demo02Cut0Task1Thread0Act6(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *p;

    p = demoGetTask(7);
    if (p->unkC < 0x21 || demoSyncDone() == 0) {
        return 6;
    }
    return 7;
}

#define demoLightSetColor demoLightSetColor__demo02Cut0Task1Thread0Act7
#define demoLightSetDir demoLightSetDir__demo02Cut0Task1Thread0Act7

extern void demoLightSetColor();
extern void demoLightSetDir();

s32 demo02Cut0Task1Thread0Act7(s32 arg0, s32 arg1) {
    demoLightSetColor(0, 0, 0xC8, 0xFF);
    demoLightSetDir(0, 0, 0x64, 0);
    return 8;
}
#undef demoLightSetColor
#undef demoLightSetDir


s32 demo02Cut0Task1Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut0Task1Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}

extern s32 demoLoadKindFiles(s32, void *);

extern u8 func_8038DD54[];

s32 demo02Cut0Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D5, func_8038DD54 + 0x14);
    return 1;
}


struct demo02Cut0Task2Thread0Act1_StructR {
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

struct demo02Cut0Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo02Cut0Task2Thread0Act1_StructR *unk2C;
};

struct demo02Cut0Task2Thread0Act1_StructP {
    struct demo02Cut0Task2Thread0Act1_StructQ *unk0;
};

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern u8 func_8038D830[];
extern s32 func_8038D850;
extern struct demo02Cut0Task2Thread0Act1_StructP *func_8038D854;
extern u8 gModelSetupDlTexEdge[];

s32 demo02Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D850, func_8038D830);
    gobjCollectDobjs(func_8038D850);
    objSetDobjKindModel(func_8038D850, 0, 0x2D5, 0);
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


s32 demo02Cut0Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut0Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut0Task2Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

extern void D_8038BA70(void);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];

s32 demo02Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D6, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x2D7, D_8038DDA8);
    D_8038BA70();
    return 1;
}


typedef struct demo02Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x10];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} demo02Cut0Task3Thread0Act1_Struct2;

typedef struct demo02Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo02Cut0Task3Thread0Act1_Struct2 *unk30;
} demo02Cut0Task3Thread0Act1_Struct1;

extern s32 gDemoMeshObj;
extern u8 D_8038D89C[];
extern u8 gDemoPrimXluDl[];
extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;

#define OBJ ((demo02Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)

s32 demo02Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 3; i++) {
        dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    }
    for (i = 0; i != 3; i++) {
        dobjCreate(gDemoMeshObj, D_8038D89C);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x2D6, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x2D6, 0);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x2D6, 0);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x2D7, 0);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x2D7, 0);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x2D7, 0);
    OBJ[0]->unk30->unk4 = -100.0f;
    OBJ[0]->unk30->unk8 = 0.0f;
    OBJ[0]->unk30->unkC = -28.0f;
    OBJ[0]->unk30->unk12 = 0;
    OBJ[1]->unk30->unk4 = -79.0f;
    OBJ[1]->unk30->unk8 = 0.0f;
    OBJ[1]->unk30->unkC = -28.0f;
    OBJ[1]->unk30->unk12 = 0;
    OBJ[2]->unk30->unk4 = -58.0f;
    OBJ[2]->unk30->unk8 = 0.0f;
    OBJ[2]->unk30->unkC = -28.0f;
    OBJ[2]->unk30->unk12 = 0;
    OBJ[3]->unk30->unk4 = -100.0f;
    OBJ[3]->unk30->unk8 = -2.0f;
    OBJ[3]->unk30->unkC = -29.0f;
    OBJ[3]->unk30->unk12 = 0;
    OBJ[3]->unk30->unk30 = (s32)gDemoPrimXluDl | 0x40000000;
    OBJ[3]->unk30->unk24 = 0x100;
    OBJ[3]->unk30->unk48 = 0x66;
    OBJ[3]->unk30->unk49 = 0xE5;
    OBJ[3]->unk30->unk4A = 0xE5;
    OBJ[3]->unk30->unk4B = 0x7F;
    OBJ[4]->unk30->unk4 = -79.0f;
    OBJ[4]->unk30->unk8 = -2.0f;
    OBJ[4]->unk30->unkC = -29.0f;
    OBJ[4]->unk30->unk12 = 0;
    OBJ[4]->unk30->unk30 = (s32)gDemoPrimXluDl | 0x40000000;
    OBJ[4]->unk30->unk24 = 0x100;
    OBJ[4]->unk30->unk48 = 0x66;
    OBJ[4]->unk30->unk49 = 0xE5;
    OBJ[4]->unk30->unk4A = 0xE5;
    OBJ[4]->unk30->unk4B = 0x7F;
    OBJ[5]->unk30->unk4 = -58.0f;
    OBJ[5]->unk30->unk8 = -2.0f;
    OBJ[5]->unk30->unkC = -29.0f;
    OBJ[5]->unk30->unk12 = 0;
    OBJ[5]->unk30->unk30 = (s32)gDemoPrimXluDl | 0x40000000;
    OBJ[5]->unk30->unk24 = 0x100;
    OBJ[5]->unk30->unk48 = 0x66;
    OBJ[5]->unk30->unk49 = 0xE5;
    OBJ[5]->unk30->unk4A = 0xE5;
    OBJ[5]->unk30->unk4B = 0x7F;
    return 2;
}


s32 demo02Cut0Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut0Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut0Task3Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


extern s32 demoCopyTask(s32, void *);

s32 demo02Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut0Task3Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut0Task3Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut0Task3Thread1Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo02Cut0Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut0Task3Thread2Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut0Task3Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut0Task3Thread2Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo02Cut0Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut0Task3Thread3Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut0Task3Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut0Task3Thread3Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo02Cut0Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut0Task3Thread4Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut0Task3Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut0Task3Thread4Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo02Cut0Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut0Task3Thread5Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut0Task3Thread5Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut0Task3Thread5Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}

#define demoLoadKindFiles demoLoadKindFiles__demo02Cut0Task4Thread0Act0

extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 func_801DAE70[];
extern u8 gDemoTask4KindFiles[];
extern u8 gDemo02Actor2FMotionSetReq[];
extern u8 gDemo02Actor2FMotionBlendReq[];
extern u8 gDemo02Actor2FCopy2MotionSetReq[];
extern u8 gDemo02Actor2FCopy2MotionBlendReq[];
extern u8 gDemo02Actor2FCopy3MotionSetReq[];
extern u8 gDemo02Actor2FCopy3MotionBlendReq[];
extern u8 gDemo02Actor2F148MotionSetReq[];
extern u8 gDemoActor30MotionSetReq[];
extern u8 gDemo02Actor30MotionSetReq[];

s32 demo02Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x11C, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAE70 + 0x5C);
    demoMotionBindBlend(0, func_801DAE70 + 0x60);
    demoLoadKindFiles(0x2F, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemo02Actor2FMotionSetReq);
    demoMotionBindBlend(1, gDemo02Actor2FMotionBlendReq);
    demoMotionBindSet(2, gDemo02Actor2FCopy2MotionSetReq);
    demoMotionBindBlend(2, gDemo02Actor2FCopy2MotionBlendReq);
    demoMotionBindSet(3, gDemo02Actor2FCopy3MotionSetReq);
    demoMotionBindBlend(3, gDemo02Actor2FCopy3MotionBlendReq);
    demoMotionBindSet(4, gDemo02Actor2F148MotionSetReq);
    demoLoadKindFiles(0x30, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(5, gDemoActor30MotionSetReq);
    demoMotionBindSet(6, gDemo02Actor30MotionSetReq);
    return 1;
}
#undef demoLoadKindFiles

extern u8 gDemoTask4Obj__demo02Cut0Task4Thread0Act1[];
extern u8 func_801DAAF0[];
extern void *gobjCreateChild(void *, s32 *);
extern void demoActor11CSetChild(s32);
extern void demoActor11CSetChildVisible(s32);
extern void demoActorsStart(void);

struct demo02Cut0Task4Thread0Act1_StructNode {
    u8 pad[8];
    struct demo02Cut0Task4Thread0Act1_StructNode *next;
};

extern void demo02Actor2F148SetUseKind2F(s32);
extern u8 gDemoActor30Desc[];
extern u8 gDemo02Actor2FDesc[];
extern u8 gDemo02Actor2FCopy2Desc[];
extern u8 D_801DB340[];
extern u8 gDemo02Actor2F148Desc[];
extern u8 D_801DB594[];

#define BASE (((struct demo02Cut0Task4Thread0Act1_StructNode **)func_801DAAF0)[9])
#define B2 (*(struct demo02Cut0Task4Thread0Act1_StructNode **)gDemoTask4Obj__demo02Cut0Task4Thread0Act1)

s32 demo02Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    extern u8 func_801DAAF0[];
    demoActor11CSetChild(0);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(BASE, func_801DAE70 + 0x48);
    gobjCreateChild(B2->next, gDemo02Actor2FDesc);
    gobjCreateChild(BASE->next->next, gDemo02Actor2FCopy2Desc);
    gobjCreateChild(B2->next->next->next, D_801DB340);
    demo02Actor2F148SetUseKind2F(1);
    gobjCreateChild(BASE->next->next->next->next, gDemo02Actor2F148Desc);
    gobjCreateChild(B2->next->next->next->next->next, gDemoActor30Desc);
    gobjCreateChild(BASE->next->next->next->next->next->next, D_801DB594);
    demoActorsStart();
    return 2;
}


extern struct demo02Cut0Task4Thread1Act1_StructA *gDemoTask4Obj;
s32 demoMotionSet(s32, s32, s32, s32, f32);

typedef struct demo02Cut0Task4Thread0Act2_StructS {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo02Cut0Task4Thread0Act2_StructS;

typedef struct demo02Cut0Task4Thread0Act2_StructR {
    u8 pad0[0x2C];
    demo02Cut0Task4Thread0Act2_StructS *unk2C;
} demo02Cut0Task4Thread0Act2_StructR;

typedef struct demo02Cut0Task4Thread0Act2_StructQ {
    u8 pad0[0x24];
    demo02Cut0Task4Thread0Act2_StructR *unk24;
} demo02Cut0Task4Thread0Act2_StructQ;

typedef struct demo02Cut0Task4Thread0Act2_StructP {
    u8 pad0[0x8];
    demo02Cut0Task4Thread0Act2_StructQ *unk8;
} demo02Cut0Task4Thread0Act2_StructP;

s32 demo02Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread0Act2_StructR *temp_v0;

    temp_v0 = ((demo02Cut0Task4Thread0Act2_StructP *)gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        ((demo02Cut0Task4Thread0Act2_StructP *)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo02Cut0Task4Thread0Act2_StructP *)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 90.0f;
        ((demo02Cut0Task4Thread0Act2_StructP *)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x03480018, 0, 0, 3.0f);
        return 3;
    }
    return 2;
}


s32 demoActor11CMotionDone(void);

s32 demo02Cut0Task4Thread0Act3(s32 arg0, s32 arg1) {
    if (demoActor11CMotionDone() != 0) {
        return 0x4;
    }
    return 0x3;
}


s32 demo02Cut0Task4Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


extern s32 D_80208E1C;

s32 demo02Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 5;
    }
    D_80208E1C = 0;
    return 6;
}

extern s32 D_801CFD40();
extern void demoTimerStart(s32, s32);
extern s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2);
extern void demoTimerStop(s32 arg0, s32 arg1);
extern u64 demoTimerGetMicros(s32, s32);
extern f64 func_80034C24();
extern s32 demoMotionBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);

struct demo02Cut0Task4Thread0Act6_S3 { u8 pad0[4]; f32 u4; f32 u8; f32 uC; u8 pad10[2]; s16 u12; };
struct demo02Cut0Task4Thread0Act6_S2 { u8 pad[0x2C]; struct demo02Cut0Task4Thread0Act6_S3 *u2C; };
struct demo02Cut0Task4Thread0Act6_S1 { u8 pad[0x24]; struct demo02Cut0Task4Thread0Act6_S2 *u24; };
struct demo02Cut0Task4Thread0Act6_S0 { u8 pad[8]; struct demo02Cut0Task4Thread0Act6_S1 *u8; };

#define B ((struct demo02Cut0Task4Thread0Act6_S0 *)gDemoTask4Obj)

extern s32 demoActor11CIsMotion(s32, u16);
s32 demo02Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    u64 t;
    struct demo02Cut0Task4Thread0Act6_S3 *p;

    if (D_80208E1C == 0) goto c0;
    if (D_80208E1C == 1) goto c1;
    if (D_80208E1C == 2) goto c2;
    return 6;
c0:
    B->u8->u24->u2C->u4 = 0.0f;
    B->u8->u24->u2C->u8 = 0.0f;
    B->u8->u24->u2C->uC = 46.4000015f;
    B->u8->u24->u2C->u12 = 0x1000;
    demoMotionSet(0, 0x01680003, 0, 0x1100, 1.0f);
    demoTimerStart(4, 0);
    D_80208E1C = 1;
    goto done;
c1:
    {
        if (demoTimerElapsed(4, 0, 2.0f) != 0) {
            demoTimerStop(4, 0);
            demoMotionBlend(0, 0x03480010, 0, 1, 15.0f);
            D_80208E1C = 2;
        } else {
            t = demoTimerGetMicros(4, 0);
            B->u8->u24->u2C->uC = (f32)((f32)(func_80034C24(t) / 1000000.0) * 0.5f * -33.0f) + 46.4000015f;
            if (demoActor11CIsMotion(0x01680003, 0x14) != 0 || demoActor11CIsMotion(0x01680003, 0x28) != 0) {
                p = B->u8->u24->u2C;
                demoSoundPlayAt(p->u4, p->u8, *(s32 *)&p->uC, 0x4A2, 1.20000005f, 1.0f);
                return 6;
            }
        }
        goto done;
    }
c2:
    {
        if (D_801CFD40() == 0) {
            return 7;
        }
    }
done:
    return 6;
}


s32 demo02Cut0Task4Thread0Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2A) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 0x8;
}


s32 demo02Cut0Task4Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut0Task4Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo02Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

#define gDemoTask4Obj gDemoTask4Obj__demo02Cut0Task4Thread1Act1

typedef struct demo02Cut0Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo02Cut0Task4Thread1Act1_StructE;

typedef struct demo02Cut0Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo02Cut0Task4Thread1Act1_StructE *unk2C;
} demo02Cut0Task4Thread1Act1_StructD;

typedef struct demo02Cut0Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo02Cut0Task4Thread1Act1_StructD *unk24;
} demo02Cut0Task4Thread1Act1_StructC;

typedef struct demo02Cut0Task4Thread1Act1_StructB {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act1_StructC *unk8;
} demo02Cut0Task4Thread1Act1_StructB;

typedef struct demo02Cut0Task4Thread1Act1_StructA {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act1_StructB *unk8;
} demo02Cut0Task4Thread1Act1_StructA;

extern demo02Cut0Task4Thread1Act1_StructA *gDemoTask4Obj;


s32 demo02Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = 39.7000008f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(1, 0x0320001A, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
#undef gDemoTask4Obj


s32 demo02Cut0Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


extern void demoMotionSeqReset(s32);

s32 demo02Cut0Task4Thread1Act3(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x1);
    return 4;
}

extern s32 demoMotionSeq(s32, void *, s32, s32, s32, f32, void *, s32, s32, s32, f32);
extern u8 func_801D2BC4[];

s32 demo02Cut0Task4Thread1Act4(s32 arg0, s32 arg1) {
    if (demoMotionSeq(1, func_801D2BC4 + 0x4C, 0x0320001C, 0, 0, 3.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 5;
    }
    return 4;
}


s32 demo02Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 5) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}


s32 demo02Cut0Task4Thread1Act6(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 8 || demoSyncDone() == 0) {
        return 6;
    }
    return 7;
}


extern s32 D_80208E24;

s32 demo02Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x0320001D, 0, 0, 3.0f);
    D_80208E24 = 0;
    return 8;
}

#define demoMotionSeqReset demoMotionSeqReset__demo02Cut0Task4Thread1Act8
extern void demoMotionSeqReset(s32);

extern s32 demo02Actor2FIsMotionEnded(void);
s32 demo02Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    if (D_80208E24 == 0) {
        goto case0;
    }
    if (D_80208E24 == 1) {
        goto case1;
    }
    return 8;
case0:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionSeqReset(1);
        D_80208E24 = 1;
    }
    goto done;
case1:
    if (demoMotionSeq(1, func_801D2BC4 + 0x4C, 0x0320001E, 0, 0, 3.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 9;
    }
done:
    return 8;
}
#undef demoMotionSeqReset


s32 demo02Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xD) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 0xA;
}


s32 demo02Cut0Task4Thread1Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x16) || (demoSyncDone() == 0)) {
        return 10;
    }
    return 11;
}



s32 demo02Cut0Task4Thread1Act11(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x1);
    return 12;
}



s32 demo02Cut0Task4Thread1Act12(s32 arg0, s32 arg1) {
    if (demoMotionSeq(1, func_801D2BC4 + 0x4C, 0x03200021, 0, 0, 10.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0xD;
    }
    return 0xC;
}


s32 demo02Cut0Task4Thread1Act13(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1B) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}



s32 demo02Cut0Task4Thread1Act14(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 14;
    }
    D_80208E24 = 0;
    return 15;
}


extern s32 demo02Actor2FIsAtMotionFrame();

#define B() ((u8 *)gDemoTask4Obj)
#define P(b) (*(u8 **)((b) + 8))
#define Q() (*(u8 **)(P(P(B())) + 0x24))
#define OBJ() (*(u8 **)(Q() + 0x2C))

extern s32 demo02Actor2FIsBlending(void);
s32 demo02Cut0Task4Thread1Act15(s32 arg0, s32 arg1) {
    u8 *o;
    if (D_80208E24 != 0) {
        if (D_80208E24 == 1) goto c1;
        if (D_80208E24 == 2) goto c2;
        return 0xF;
    }
    *(f32 *)(OBJ() + 4) = 0.0f;
    *(f32 *)(OBJ() + 8) = 0.0f;
    *(f32 *)(OBJ() + 0xC) = (-3.0999999f);
    *(s16 *)(OBJ() + 0x12) = 0x1000;
    demoMotionSet(1, 0x0320001B, 0, 0x100, 3.0f);
    D_80208E24 = 1;
    goto done;
c1:
    if (*(f32 *)(OBJ() + 0xC) < (-36.0999985f)) {
        demoMotionBlend(1, 0x0320001A, 0, 1, 30.0f);
        D_80208E24 = 2;
    } else if (demo02Actor2FIsAtMotionFrame(0x0320001B, 0) != 0 || demo02Actor2FIsAtMotionFrame(0x0320001B, 0x12) != 0) {
        o = OBJ();
        demoSoundPlayAt(*(f32 *)(o + 4), *(f32 *)(o + 8), *(s32 *)(o + 0xC), 0x4A1, 1.5f, 1.0f);
    }
    goto done;
c2:
    if (demo02Actor2FIsBlending() == 0) {
        return 0x10;
    }
done:
    return 0xF;
}


s32 demo02Cut0Task4Thread1Act16(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2A) || (demoSyncDone() == 0)) {
        return 16;
    }
    return 0x11;
}



s32 demo02Cut0Task4Thread1Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2D) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    D_80208E24 = 0;
    return 0x12;
}


extern s32 demo02Actor2FIsMotionEnded(void);
s32 demo02Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    if (D_80208E24 == 0) {
        goto case0;
    }
    if (D_80208E24 == 1) {
        goto case1;
    }
    return 0x12;

case0:
    demoMotionSet(1, 0x03200028, 0, 0, 6.0f);
    *(u16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x1000;
    D_80208E24 = 1;
    goto done;

case1:
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0x13;
    }
    goto done;

done:
    return 0x12;
}


s32 demo02Cut0Task4Thread1Act19(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x32) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}


s32 demo02Cut0Task4Thread1Act20(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x35) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}

#define demoMotionSeqReset demoMotionSeqReset__demo02Cut0Task4Thread1Act21

extern void demoMotionSeqReset(s32);

typedef struct demo02Cut0Task4Thread1Act21_StructE {
    u8 pad0[0x12];
    s16 unk12;
} demo02Cut0Task4Thread1Act21_StructE;

typedef struct demo02Cut0Task4Thread1Act21_StructD {
    u8 pad0[0x2C];
    demo02Cut0Task4Thread1Act21_StructE *unk2C;
} demo02Cut0Task4Thread1Act21_StructD;

typedef struct demo02Cut0Task4Thread1Act21_StructC {
    u8 pad0[0x24];
    demo02Cut0Task4Thread1Act21_StructD *unk24;
} demo02Cut0Task4Thread1Act21_StructC;

typedef struct demo02Cut0Task4Thread1Act21_StructB {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act21_StructC *unk8;
} demo02Cut0Task4Thread1Act21_StructB;

typedef struct demo02Cut0Task4Thread1Act21_StructA {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act21_StructB *unk8;
} demo02Cut0Task4Thread1Act21_StructA;

#undef demoMotionSeqReset
#define demoMotionSeqReset demoMotionSeqReset__demo02Cut0Task4Thread1Act21_bc8e2af7
#define demo02Cut0Task4Thread1Act21_StructA demo02Cut0Task4Thread1Act21_StructA__demo02Cut0Task4Thread1Act21_bc8e2af7
#define demo02Cut0Task4Thread1Act21_StructB demo02Cut0Task4Thread1Act21_StructB__demo02Cut0Task4Thread1Act21_bc8e2af7
#define demo02Cut0Task4Thread1Act21_StructC demo02Cut0Task4Thread1Act21_StructC__demo02Cut0Task4Thread1Act21_bc8e2af7
#define demo02Cut0Task4Thread1Act21_StructD demo02Cut0Task4Thread1Act21_StructD__demo02Cut0Task4Thread1Act21_bc8e2af7
#define demo02Cut0Task4Thread1Act21_StructE demo02Cut0Task4Thread1Act21_StructE__demo02Cut0Task4Thread1Act21_bc8e2af7
extern void demoMotionSeqReset(s32);

typedef struct demo02Cut0Task4Thread1Act21_StructE {
    u8 pad0[0x12];
    s16 unk12;
} demo02Cut0Task4Thread1Act21_StructE;

typedef struct demo02Cut0Task4Thread1Act21_StructD {
    u8 pad0[0x2C];
    demo02Cut0Task4Thread1Act21_StructE *unk2C;
} demo02Cut0Task4Thread1Act21_StructD;

typedef struct demo02Cut0Task4Thread1Act21_StructC {
    u8 pad0[0x24];
    demo02Cut0Task4Thread1Act21_StructD *unk24;
} demo02Cut0Task4Thread1Act21_StructC;

typedef struct demo02Cut0Task4Thread1Act21_StructB {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act21_StructC *unk8;
} demo02Cut0Task4Thread1Act21_StructB;

typedef struct demo02Cut0Task4Thread1Act21_StructA {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act21_StructB *unk8;
} demo02Cut0Task4Thread1Act21_StructA;

s32 demo02Cut0Task4Thread1Act21(s32 arg0, s32 arg1)
{
    (*(demo02Cut0Task4Thread1Act21_StructA **)(func_801DAAF0 + 0x24))->unk8->unk8->unk24->unk2C->unk12 = 0;
    demoMotionSeqReset(1);
    return 0x16;
}
#undef demoMotionSeqReset
#undef demo02Cut0Task4Thread1Act21_StructA
#undef demo02Cut0Task4Thread1Act21_StructB
#undef demo02Cut0Task4Thread1Act21_StructC
#undef demo02Cut0Task4Thread1Act21_StructD
#undef demo02Cut0Task4Thread1Act21_StructE
#define demoMotionSeqReset demoMotionSeqReset__demo02Cut0Task4Thread1Act21
#undef demoMotionSeqReset


s32 demo02Cut0Task4Thread1Act22(s32 arg0, s32 arg1) {
    if (demoMotionSeq(1, func_801D2BC4 + 0x4C, 0x0320001F, 0, 0, 10.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x17;
    }
    return 0x16;
}


s32 demo02Cut0Task4Thread1Act23(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3A) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}


s32 demo02Cut0Task4Thread1Act24(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x43) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}

#define demoMotionSet demoMotionSet__demo02Cut0Task4Thread1Act25
#define func_801DAAF0 func_801DAAF0__demo02Cut0Task4Thread1Act25

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern u8 func_801DAAF0;

s32 demo02Cut0Task4Thread1Act25(s32 arg0, s32 arg1)
{
  unsigned char new_var;
  u8 **gp;
  new_var = 0x24;
  gp = (u8 **) (((u8 *) (&func_801DAAF0)) + new_var);
  *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*gp) + 0x8))) + 0x8))) + new_var))) + 0x2C))) + 0x4)) = -100.0f;
  *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*gp) + 0x8))) + 0x8))) + new_var))) + 0x2C))) + 0x8)) = 0.0f;
  *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*gp) + 0x8))) + 0x8))) + new_var))) + 0x2C))) + 0xC)) = -29.0f;
  *((s16 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*gp) + 0x8))) + 0x8))) + new_var))) + 0x2C))) + 0x12)) = 0;
  demoMotionSet(1, 0x03200031, 0, 0x1001, 1.0f);
  return 0x1A;
}
#undef demoMotionSet
#undef func_801DAAF0


s32 demo02Cut0Task4Thread1Act26Goto27(s32 arg0, s32 arg1) {
    return 27;
}


s32 demo02Cut0Task4Thread1Act27(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x46) || (demoSyncDone() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}


s32 demo02Cut0Task4Thread1Act28(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x59) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}


s32 demo02Cut0Task4Thread1Act29(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread1Act1_StructA **p;

    p = &gDemoTask4Obj;
    (*p)->unk8->unk8->unk24->unk2C->unk4 = 0.0f;
    (*p)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*p)->unk8->unk8->unk24->unk2C->unkC = (-36.0999985f);
    (*p)->unk8->unk8->unk24->unk2C->unk12 = 0;
    demoMotionSet(1, 0x0320001A, 0, 1, 1.0f);
    return 0x1E;
}


s32 demo02Cut0Task4Thread1Act30Goto31(s32 arg0, s32 arg1) {
    return 31;
}


s32 demo02Cut0Task4Thread1Act31(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x5C) || (demoSyncDone() == 0)) {
        return 0x1F;
    }
    return 0x20;
}


s32 demo02Cut0Task4Thread1Act32(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x5F) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}



s32 demo02Cut0Task4Thread1Act33(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x1);
    return 34;
}

#define demoMotionSeq demoMotionSeq__demo02Cut0Task4Thread1Act34

extern s32 demoMotionSeq(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, void *arg6, s32 arg7, s32 arg8, s32 arg9, f32 arg10);

s32 demo02Cut0Task4Thread1Act34(s32 arg0, s32 arg1) {
    if (demoMotionSeq(1, func_801D2BC4 + 0x4C, 0x03200022, 0, 0, 10.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x23;
    }
    return 0x22;
}
#undef demoMotionSeq


s32 demo02Cut0Task4Thread1Act35(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x64) || (demoSyncDone() == 0)) {
        return 0x23;
    }
    return 0x24;
}


s32 demo02Cut0Task4Thread1Act36(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *p = demoGetTask(7);

    if ((p->unkC < 0x67) || (demoSyncDone() == 0)) {
        return 0x24;
    }
    return 0x25;
}


s32 demo02Cut0Task4Thread1Act37(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x03200022, 0, 0, 10.0f);
    return 0x26;
}


s32 demo02Actor2FIsMotionEnded(void);

s32 demo02Cut0Task4Thread1Act38(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0x27;
    }
    return 0x26;
}


s32 demo02Cut0Task4Thread1Act39(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x6C) || (demoSyncDone() == 0)) {
        return 0x27;
    }
    return 0x28;
}


s32 demo02Cut0Task4Thread1Act40(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x6F) || (demoSyncDone() == 0)) {
        return 0x28;
    }
    return 0x29;
}


s32 demo02Cut0Task4Thread1Act41(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x0320001A, 0, 1, 60.0f);
    return 0x2A;
}


s32 demo02Actor2FIsBlending();

s32 demo02Cut0Task4Thread1Act42(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsBlending() == 0) {
        return 0x2B;
    }
    return 0x2A;
}


s32 demo02Cut0Task4Thread1Act43(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x74) || (demoSyncDone() == 0)) {
        return 0x2B;
    }
    return 0x2C;
}


s32 demo02Cut0Task4Thread1Act44(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x77) || (demoSyncDone() == 0)) {
        return 0x2C;
    }
    return 0x2D;
}



s32 demo02Cut0Task4Thread1Act45(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x1);
    return 46;
}


s32 demo02Cut0Task4Thread1Act46(s32 arg0, s32 arg1) {
    if (demoMotionSeq(1, func_801D2BC4 + 0x4C, 0x0320001C, 0, 0, 10.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x2F;
    }
    return 0x2E;
}

#define demoGetTask demoGetTask__demo02Cut0Task4Thread1Act47

extern void *demoGetTask(s32 idx);

s32 demo02Cut0Task4Thread1Act47(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x7C) || (demoSyncDone() == 0)) {
        return 0x2F;
    }
    return 0x30;
}
#undef demoGetTask


s32 demo02Cut0Task4Thread1Act48(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x90) || (demoSyncDone() == 0)) {
        return 0x30;
    }
    return 0x31;
}



s32 demo02Cut0Task4Thread1Act49(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x1);
    return 50;
}


s32 demo02Cut0Task4Thread1Act50(s32 arg0, s32 arg1) {
    if (demoMotionSeq(1, func_801D2BC4 + 0x4C, 0x03200020, 0, 0, 10.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x33;
    }
    return 0x32;
}


s32 demo02Cut0Task4Thread1Act51(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x95) || (demoSyncDone() == 0)) {
        return 0x33;
    }
    return 0x34;
}


s32 demo02Cut0Task4Thread1Act52(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *p;

    p = demoGetTask(7);
    if ((p->unkC < 0x98) || (demoSyncDone() == 0)) {
        return 0x34;
    }
    return 0x35;
}



s32 demo02Cut0Task4Thread1Act53(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x1);
    return 54;
}

#define demoMotionSeq demoMotionSeq__demo02Cut0Task4Thread1Act54

extern s32 demoMotionSeq(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, void *arg6, s32 arg7, s32 arg8, s32 arg9, f32 arg10);

s32 demo02Cut0Task4Thread1Act54(s32 arg0, s32 arg1) {
    if (demoMotionSeq(1, func_801D2BC4 + 0x4C, 0x03200025, 0, 0, 10.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x37;
    }
    return 0x36;
}
#undef demoMotionSeq


s32 demo02Cut0Task4Thread1Act55(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *obj;

    obj = demoGetTask(7);
    if ((obj->unkC < 0x9D) || (demoSyncDone() == 0)) {
        return 0x37;
    }
    return 0x38;
}


s32 demo02Cut0Task4Thread1Act56(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xA0) || (demoSyncDone() == 0)) {
        return 0x38;
    }
    return 0x39;
}



s32 demo02Cut0Task4Thread1Act57(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x1);
    return 58;
}

#define demoMotionSeq demoMotionSeq__demo02Cut0Task4Thread1Act58

extern s32 demoMotionSeq(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, void *arg6, s32 arg7, s32 arg8, s32 arg9, f32 arg10);

s32 demo02Cut0Task4Thread1Act58(s32 arg0, s32 arg1) {
    if (demoMotionSeq(1, func_801D2BC4 + 0x4C, 0x0320001C, 0, 0, 10.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x3B;
    }
    return 0x3A;
}
#undef demoMotionSeq


struct demo02Cut0Task4Thread1Act59_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 demo02Cut0Task4Thread1Act59(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xA5) || (demoSyncDone() == 0)) {
        return 0x3B;
    }
    return 0x3C;
}


s32 demo02Cut0Task4Thread1Act60Goto61(s32 arg0, s32 arg1) {
    return 61;
}


s32 demo02Cut0Task4Thread1Act61Hold(s32 arg0, s32 arg1) {
    return 61;
}



s32 demo02Cut0Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


#define FUNC_801E5474_NEXT(p, off) (*(void **)((u8 *)(p) + (off)))
#define FUNC_801E5474_BASE FUNC_801E5474_NEXT(FUNC_801E5474_NEXT(FUNC_801E5474_NEXT(gDemoTask4Obj, 0x8), 0x8), 0x8)
#define FUNC_801E5474_OBJ FUNC_801E5474_NEXT(FUNC_801E5474_BASE, 0x24)
#define FUNC_801E5474_E ((demo02Cut0Task4Thread1Act1_StructE *)FUNC_801E5474_NEXT(FUNC_801E5474_NEXT(FUNC_801E5474_BASE, 0x24), 0x2C))

s32 demo02Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = FUNC_801E5474_OBJ;
    if (temp_v0 != NULL) {
        ((demo02Cut0Task4Thread1Act1_StructE *)FUNC_801E5474_NEXT(temp_v0, 0x2C))->unk4 = 5120.0f;
        FUNC_801E5474_E->unk8 = 0.0f;
        FUNC_801E5474_E->unkC = 0.0f;
        FUNC_801E5474_E->unk12 = 0;
        demoMotionSet(2, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo02Cut0Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut0Task4Thread2Act3(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x43) || (demoSyncDone() == 0)) {
        return 0x3;
    }
    return 0x4;
}


typedef struct demo02Cut0Task4Thread2Act4_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo02Cut0Task4Thread2Act4_StructD;

typedef struct demo02Cut0Task4Thread2Act4_StructB {
    u8 pad0[0x2C];
    demo02Cut0Task4Thread2Act4_StructD *unk2C;
} demo02Cut0Task4Thread2Act4_StructB;

typedef struct demo02Cut0Task4Thread2Act4_StructA {
    u8 pad0[8];
    struct demo02Cut0Task4Thread2Act4_StructA *unk8;
    u8 pad1[0x18];
    demo02Cut0Task4Thread2Act4_StructB *unk24;
} demo02Cut0Task4Thread2Act4_StructA;

s32 demo02Cut0Task4Thread2Act4(s32 arg0, s32 arg1) {
    ((demo02Cut0Task4Thread2Act4_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk4 = -79.0f;
    ((demo02Cut0Task4Thread2Act4_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ((demo02Cut0Task4Thread2Act4_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = -29.0f;
    ((demo02Cut0Task4Thread2Act4_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
    demoMotionSet(2, 0x03200031, 0, 0x1001, 1.0f);
    return 5;
}


s32 demo02Cut0Task4Thread2Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut0Task4Thread2Act6(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x46) || (demoSyncDone() == 0)) {
        return 0x6;
    }
    return 0x7;
}


s32 demo02Cut0Task4Thread2Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo02Cut0Task4Thread2Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo02Cut0Task4Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo02Cut0Task4Thread3Act1_StructF {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo02Cut0Task4Thread3Act1_StructE {
    u8 pad0[0x2C];
    struct demo02Cut0Task4Thread3Act1_StructF *unk2C;
};

struct demo02Cut0Task4Thread3Act1_StructD {
    u8 pad0[8];
    struct demo02Cut0Task4Thread3Act1_StructD *unk8;
    u8 pad1[0x18];
    struct demo02Cut0Task4Thread3Act1_StructE *unk24;
};

s32 demo02Cut0Task4Thread3Act1(s32 arg0, s32 arg1) {
    struct demo02Cut0Task4Thread3Act1_StructE *temp_v0;

    temp_v0 = ((struct demo02Cut0Task4Thread3Act1_StructD *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct demo02Cut0Task4Thread3Act1_StructD *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo02Cut0Task4Thread3Act1_StructD *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 0.0f;
        ((struct demo02Cut0Task4Thread3Act1_StructD *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(3, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo02Cut0Task4Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut0Task4Thread3Act3(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x43) || (demoSyncDone() == 0)) {
        return 0x3;
    }
    return 0x4;
}



struct demo02Cut0Task4Thread3Act4_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

#define demo02Cut0Task4Thread3Act4_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))
#define demo02Cut0Task4Thread3Act4_BASE() demo02Cut0Task4Thread3Act4_NEXT(demo02Cut0Task4Thread3Act4_NEXT(demo02Cut0Task4Thread3Act4_NEXT(demo02Cut0Task4Thread3Act4_NEXT(gDemoTask4Obj))))
#define demo02Cut0Task4Thread3Act4_OBJ() (*(u8 **)((u8 *)demo02Cut0Task4Thread3Act4_BASE() + 0x24))
#define demo02Cut0Task4Thread3Act4_E() ((struct demo02Cut0Task4Thread3Act4_Target *)(*(u8 **)((u8 *)demo02Cut0Task4Thread3Act4_OBJ() + 0x2C)))

s32 demo02Cut0Task4Thread3Act4(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread3Act4_E()->unk4 = -58.0f;
    demo02Cut0Task4Thread3Act4_E()->unk8 = 0.0f;
    demo02Cut0Task4Thread3Act4_E()->unkC = -29.0f;
    demo02Cut0Task4Thread3Act4_E()->unk12 = 0;
    demoMotionSet(3, 0x03200031, 0, 0x1001, 1.0f);
    return 5;
}


s32 demo02Cut0Task4Thread3Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut0Task4Thread3Act6(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x46) || (demoSyncDone() == 0)) {
        return 0x6;
    }
    return 0x7;
}


s32 demo02Cut0Task4Thread3Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo02Cut0Task4Thread3Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo02Cut0Task4Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo02Cut0Task4Thread4Act1_StructF {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo02Cut0Task4Thread4Act1_StructE {
    u8 pad0[0x2C];
    struct demo02Cut0Task4Thread4Act1_StructF *unk2C;
};

struct demo02Cut0Task4Thread4Act1_StructD {
    u8 pad0[8];
    struct demo02Cut0Task4Thread4Act1_StructD *unk8;
    u8 pad1[0x18];
    struct demo02Cut0Task4Thread4Act1_StructE *unk24;
};

s32 demo02Cut0Task4Thread4Act1(s32 arg0, s32 arg1) {
    struct demo02Cut0Task4Thread4Act1_StructE *temp_v0;

    temp_v0 = ((struct demo02Cut0Task4Thread4Act1_StructD *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct demo02Cut0Task4Thread4Act1_StructD *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo02Cut0Task4Thread4Act1_StructD *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 0.0f;
        ((struct demo02Cut0Task4Thread4Act1_StructD *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(4, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo02Cut0Task4Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut0Task4Thread4Act3(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x43) || (demoSyncDone() == 0)) {
        return 0x3;
    }
    return 0x4;
}


#define demo02Cut0Task4Thread4Act4_NDATA (((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata)

s32 demo02Cut0Task4Thread4Act4(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread4Act4_NDATA->x = -100.0f;
    demo02Cut0Task4Thread4Act4_NDATA->y = 0.0f;
    demo02Cut0Task4Thread4Act4_NDATA->z = 14.6999998f;
    demo02Cut0Task4Thread4Act4_NDATA->rotY = 0;

    demoMotionSet(4, 0x0320002C, 0, 0x1100, 6.0f);
    return 5;
}


s32 demo02Cut0Task4Thread4Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut0Task4Thread4Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut0Task4Thread4Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}



s32 demo02Cut0Task4Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo02Cut0Task4Thread5Act1_Sub {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo02Cut0Task4Thread5Act1_Obj {
    u8 pad0[0x2C];
    struct demo02Cut0Task4Thread5Act1_Sub *unk2C;
};

struct demo02Cut0Task4Thread5Act1_Node {
    u8 pad0[8];
    struct demo02Cut0Task4Thread5Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo02Cut0Task4Thread5Act1_Obj *unk24;
};

#define FUNC_801E5D08_BASE (((struct demo02Cut0Task4Thread5Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk8)

s32 demo02Cut0Task4Thread5Act1(s32 arg0, s32 arg1) {
    struct demo02Cut0Task4Thread5Act1_Obj *temp_v0;

    temp_v0 = FUNC_801E5D08_BASE->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        FUNC_801E5D08_BASE->unk24->unk2C->unk8 = 0.0f;
        FUNC_801E5D08_BASE->unk24->unk2C->unkC = 0.0f;
        FUNC_801E5D08_BASE->unk24->unk2C->unk12 = 0;
        demoMotionSet(5, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo02Cut0Task4Thread5Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut0Task4Thread5Act3(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x7F) || (demoSyncDone() == 0)) {
        return 0x3;
    }
    return 0x4;
}


struct demo02Cut0Task4Thread5Act4_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
};

struct demo02Cut0Task4Thread5Act4_P {
    u8 pad0[0x2C];
    struct demo02Cut0Task4Thread5Act4_Obj *unk2C;
};

struct demo02Cut0Task4Thread5Act4_N {
    u8 pad0[8];
    struct demo02Cut0Task4Thread5Act4_N *unk8;
    u8 pad1[0x18];
    struct demo02Cut0Task4Thread5Act4_P *unk24;
};

extern void demoActor30AlphaFade(s32, s32, f32, u8, u8, s32);

s32 demo02Cut0Task4Thread5Act4(s32 arg0, s32 arg1)
{
  short new_var;
  struct demo02Cut0Task4Thread5Act4_N **head;
  new_var = 9;
  head = (struct demo02Cut0Task4Thread5Act4_N **) func_801DAAF0;
  ;
  (*(head + new_var))->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -9.0f;
  (*(head + new_var))->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
  (*(head + new_var))->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -25.5f;
  (*(head + new_var))->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
  demoActor30AlphaFade(1, 5, 1.5f, 0, 0x7F, 1);
  return 5;
}


s32 demoActor30AlphaFadeDone(void);

s32 demo02Cut0Task4Thread5Act5(s32 arg0, s32 arg1) {
    if (demoActor30AlphaFadeDone() != 0) {
        return 0x6;
    }
    return 0x5;
}


s32 demo02Cut0Task4Thread5Act6(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x82) || (demoSyncDone() == 0)) {
        return 6;
    }
    return 7;
}

#define demoActor30AlphaFade demoActor30AlphaFade__demo02Cut0Task4Thread5Act7

void demoActor30AlphaFade(s32 arg0, s32 arg1, f32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 demo02Cut0Task4Thread5Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x90) || (demoSyncDone() == 0)) {
        return 7;
    }
    demoActor30AlphaFade(1, 5, 1.5f, 0x7F, 0, 1);
    return 8;
}
#undef demoActor30AlphaFade



s32 demo02Cut0Task4Thread5Act8(s32 arg0, s32 arg1) {
    if (demoActor30AlphaFadeDone() != 0) {
        return 0x9;
    }
    return 0x8;
}


s32 demo02Cut0Task4Thread5Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x95) || (demoSyncDone() == 0)) {
        return 0x9;
    }
    return 0xA;
}


s32 demo02Cut0Task4Thread5Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo02Cut0Task4Thread5Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}



s32 demo02Cut0Task4Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo02Cut0Task4Thread6Act1_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo02Cut0Task4Thread6Act1_StructC;

typedef struct demo02Cut0Task4Thread6Act1_StructB {
    u8 pad0[0x2C];
    demo02Cut0Task4Thread6Act1_StructC *unk2C;
} demo02Cut0Task4Thread6Act1_StructB;

typedef struct demo02Cut0Task4Thread6Act1_StructA {
    u8 pad0[8];
    struct demo02Cut0Task4Thread6Act1_StructA *unk8;
    u8 pad1[0x18];
    demo02Cut0Task4Thread6Act1_StructB *unk24;
} demo02Cut0Task4Thread6Act1_StructA;

#define demo02Cut0Task4Thread6Act1_SUB (((demo02Cut0Task4Thread6Act1_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk8->unk8->unk24)

s32 demo02Cut0Task4Thread6Act1(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread6Act1_StructB *temp_v0;

    temp_v0 = demo02Cut0Task4Thread6Act1_SUB;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        demo02Cut0Task4Thread6Act1_SUB->unk2C->unk8 = 0.0f;
        demo02Cut0Task4Thread6Act1_SUB->unk2C->unkC = 0.0f;
        demo02Cut0Task4Thread6Act1_SUB->unk2C->unk12 = 0;
        demoMotionSet(6, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo02Cut0Task4Thread6Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut0Task4Thread6Act3(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x7F) || (demoSyncDone() == 0)) {
        return 0x3;
    }
    return 0x4;
}


typedef struct demo02Cut0Task4Thread6Act4_Node {
    u8 pad0[8];
    struct demo02Cut0Task4Thread6Act4_Node *unk8;
    u8 pad1[0x18];
    struct demo02Cut0Task4Thread6Act4_Mid *unk24;
} demo02Cut0Task4Thread6Act4_Node;

typedef struct demo02Cut0Task4Thread6Act4_Mid {
    u8 pad0[0x2C];
    struct demo02Cut0Task4Thread6Act4_Target *unk2C;
} demo02Cut0Task4Thread6Act4_Mid;

typedef struct demo02Cut0Task4Thread6Act4_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo02Cut0Task4Thread6Act4_Target;

extern void demo02Actor30FadeStart(s32, s32, f32, u8, u8, s32);

s32 demo02Cut0Task4Thread6Act4(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread6Act4_Node **pp;

    pp = (demo02Cut0Task4Thread6Act4_Node **)&gDemoTask4Obj;
    (*pp)->unk8->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -9.0f;
    (*pp)->unk8->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*pp)->unk8->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -25.5f;
    (*pp)->unk8->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
    demoMotionSet(6, 0x03480000, 0, 0x1001, 1.0f);
    demo02Actor30FadeStart(1, 6, 1.5f, 0, 0x7F, 1);
    return 5;
}


s32 demo02Actor30IsFadeDone(void);

s32 demo02Cut0Task4Thread6Act5(s32 arg0, s32 arg1) {
    if (demo02Actor30IsFadeDone() != 0) {
        return 0x6;
    }
    return 0x5;
}


s32 demo02Cut0Task4Thread6Act6(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x82) || (demoSyncDone() == 0)) {
        return 6;
    }
    return 7;
}


extern s32 D_80208E20;

s32 demo02Cut0Task4Thread6Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x85) || (demoSyncDone() == 0)) {
        return 7;
    }
    D_80208E20 = 0;
    return 8;
}


s32 demo02Cut0Task4Thread6Act8(s32 arg0, s32 arg1) {
    if (D_80208E20 == 0) {
        goto case0;
    }
    if (D_80208E20 == 1) {
        goto case1;
    }
    return 8;
case0:
    demoTimerStart(4, 6);
    D_80208E20 = 1;
    goto end;
case1:
    if (demoTimerElapsed(4, 6, 2.0f) != 0) {
        demoTimerStop(4, 6);
        return 9;
    }
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 8) + 8) + 8) + 8) + 8) + 8) + 8) + 0x24) + 0x2C) + 4) = (f32) (((f32) (func_80034C24(demoTimerGetMicros(4, 6)) / 1000000.0) * 0.5f * 18.0f) + -9.0f);
end:
    return 8;
}


s32 demo02Cut0Task4Thread6Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x88) || (demoSyncDone() == 0)) {
        return 0x9;
    }
    return 0xA;
}



s32 demo02Cut0Task4Thread6Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x90) || (demoSyncDone() == 0)) {
        return 10;
    }
    demo02Actor30FadeStart(1, 6, 1.5f, 0x7F, 0, 1);
    return 11;
}



s32 demo02Cut0Task4Thread6Act11(s32 arg0, s32 arg1) {
    if (demo02Actor30IsFadeDone() != 0) {
        return 0xC;
    }
    return 0xB;
}


s32 demo02Cut0Task4Thread6Act12(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x95) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}


s32 demo02Cut0Task4Thread6Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo02Cut0Task4Thread6Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}


extern s32 D_8038C97C();
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 gDemoObj;

s32 demo02Cut0Task6Thread0Act0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x3C, 0, 2);
    return 1;
}



s32 demo02Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo02Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut0Task6Thread0Act3(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1E) || (demoSyncDone() == 0)) {
        return 0x3;
    }
    return 0x4;
}


s32 demo02Cut0Task6Thread0Act4(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 4;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x5A, 0, 1);
    return 5;
}



s32 demo02Cut0Task6Thread0Act5(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 5;
    }
    return 6;
}


s32 demo02Cut0Task6Thread0Act6(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *p;

    p = demoGetTask(7);
    if (p->unkC < 0x21 || demoSyncDone() == 0) {
        return 6;
    }
    return 7;
}


s32 demo02Cut0Task6Thread0Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x24) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 8;
}

#define D_8038C97C D_8038C97C__demo02Cut0Task6Thread0Act8
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 demo02Cut0Task6Thread0Act8(s32 arg0, s32 arg1) {
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 2);
    return 9;
}
#undef D_8038C97C



s32 demo02Cut0Task6Thread0Act9(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 9;
    }
    D_80089354 = 0;
    return 10;
}


s32 demo02Cut0Task6Thread0Act10(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x3D || demoSyncDone() == 0) {
        return 0xA;
    }
    return 0xB;
}


s32 demo02Cut0Task6Thread0Act11(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 11;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x3C, 0, 1);
    return 12;
}



s32 demo02Cut0Task6Thread0Act12(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 12;
    }
    return 13;
}


s32 demo02Cut0Task6Thread0Act13(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x40) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}


s32 demo02Cut0Task6Thread0Act14(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x43) || (demoSyncDone() == 0)) {
        return 0xE;
    }
    return 0xF;
}


s32 demo02Cut0Task6Thread0Act15(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 15;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x3C, 0, 2);
    return 16;
}



s32 demo02Cut0Task6Thread0Act16(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 16;
    }
    D_80089354 = 0;
    return 17;
}


s32 demo02Cut0Task6Thread0Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x46) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}


typedef struct demo02Cut0Task6Thread0Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo02Cut0Task6Thread0Act18_Struct;

s32 demo02Cut0Task6Thread0Act18(s32 arg0, s32 arg1) {
    if (((demo02Cut0Task6Thread0Act18_Struct *)demoGetTask(7))->unkC < 0x53 || demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}


s32 demo02Cut0Task6Thread0Act19(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 19;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x3C, 0, 1);
    return 20;
}



s32 demo02Cut0Task6Thread0Act20(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 20;
    }
    return 21;
}

#define demoGetTask demoGetTask__demo02Cut0Task6Thread0Act21
#define demoSyncDone demoSyncDone__demo02Cut0Task6Thread0Act21

struct demo02Cut0Task6Thread0Act21_Struct {
    u8 pad[0xC];
    s32 unkC;
};

extern struct demo02Cut0Task6Thread0Act21_Struct *demoGetTask();
extern s32 demoSyncDone();

s32 demo02Cut0Task6Thread0Act21(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x56) || (demoSyncDone() == 0)) {
        return 0x15;
    }
    return 0x16;
}
#undef demoGetTask
#undef demoSyncDone


s32 demo02Cut0Task6Thread0Act22(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x59) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}


s32 demo02Cut0Task6Thread0Act23(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 23;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x3C, 0, 2);
    return 24;
}



s32 demo02Cut0Task6Thread0Act24(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 24;
    }
    D_80089354 = 0;
    return 25;
}


s32 demo02Cut0Task6Thread0Act25(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x5C) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}


s32 demo02Cut0Task6Thread0Act26(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC >= 0xA7) {
        return 0x1B;
    }
    return 0x1A;
}

#define D_8038C97C D_8038C97C__demo02Cut0Task6Thread0Act27
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 demo02Cut0Task6Thread0Act27(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0x1B;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x3C, 0, 1);
    demoSoundPlay(8);
    return 0x1C;
}
#undef D_8038C97C



s32 demo02Cut0Task6Thread0Act28(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 28;
    }
    return 29;
}


s32 demo02Cut0Task6Thread0Act29Goto30(s32 arg0, s32 arg1) {
    return 30;
}


s32 demo02Cut0Task6Thread0Act30Hold(s32 arg0, s32 arg1) {
    return 30;
}


s32 demo02Cut0Task7Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        return 1;
    }
    return 0;
}


s32 demo02Cut0Task7Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


void demoTalkStart(f32 arg0, void *arg1);
extern u8 D_80201140[];

s32 demo02Cut0Task7Thread0Act2Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80201140);
    return 3;
}


s32 demoTalkUpdate(void);

s32 demo02Cut0Task7Thread0Act3Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x4;
    }
    return 0x3;
}


typedef struct demo02Cut0Task7Thread0Act4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act4_Struct;

extern demo02Cut0Task7Thread0Act4_Struct D_80205988;

extern s32 demoSyncSet();
s32 demo02Cut0Task7Thread0Act4(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act4_Struct sp1C;

    sp1C = D_80205988;
    demoSyncSet(1, &sp1C);
    return 5;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act5

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act5(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x5;
    }
    return 0x6;
}
#undef demoSyncDone

extern s32 demoSyncClear();

s32 demo02Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x7;
}


typedef struct demo02Cut0Task7Thread0Act7_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act7_Struct;

extern demo02Cut0Task7Thread0Act7_Struct D_80205994;

extern s32 demoSyncSet();
s32 demo02Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act7_Struct sp1C;

    sp1C = D_80205994;
    demoSyncSet(1, (void *) &sp1C);
    return 0x8;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act8

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act8(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x8;
    }
    return 0x9;
}
#undef demoSyncDone


extern u8 D_80201394[];

s32 demo02Cut0Task7Thread0Act9Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80201394);
    return 10;
}



s32 demo02Cut0Task7Thread0Act10Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xB;
    }
    return 0xA;
}


s32 demo02Cut0Task7Thread0Act11(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xC;
}


typedef struct demo02Cut0Task7Thread0Act12_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act12_Struct;

extern demo02Cut0Task7Thread0Act12_Struct D_802059A0;

extern s32 demoSyncSet();
s32 demo02Cut0Task7Thread0Act12(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act12_Struct sp1C;

    sp1C = D_802059A0;
    demoSyncSet(1, (void *) &sp1C);
    return 0xD;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act13

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act13(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xD;
    }
    return 0xE;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act14(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xF;
}


typedef struct demo02Cut0Task7Thread0Act15_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act15_Struct;

extern demo02Cut0Task7Thread0Act15_Struct D_802059AC;

extern s32 demoSyncSet();
s32 demo02Cut0Task7Thread0Act15(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act15_Struct sp18;

    sp18 = D_802059AC;
    demoSyncSet(2, (void *) &sp18);
    return 0x10;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act16

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act16(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x10;
    }
    return 0x11;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act17(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x12;
}


typedef struct demo02Cut0Task7Thread0Act18_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act18_Struct;

extern demo02Cut0Task7Thread0Act18_Struct D_802059C4;

extern s32 demoSyncSet();
s32 demo02Cut0Task7Thread0Act18(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act18_Struct sp18;

    sp18 = D_802059C4;
    demoSyncSet(2, (void *) &sp18);
    return 0x13;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act19

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act19(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x13;
    }
    return 0x14;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act20(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x15;
}


typedef struct demo02Cut0Task7Thread0Act21_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act21_Struct;

extern demo02Cut0Task7Thread0Act21_Struct D_802059DC;

extern s32 demoSyncSet();
s32 demo02Cut0Task7Thread0Act21(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act21_Struct sp1C;

    sp1C = D_802059DC;
    demoSyncSet(1, (void *) &sp1C);
    return 0x16;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act22

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act22(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x16;
    }
    return 0x17;
}
#undef demoSyncDone


extern u8 D_80201518[];

s32 demo02Cut0Task7Thread0Act23Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80201518);
    return 24;
}



s32 demo02Cut0Task7Thread0Act24Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x19;
    }
    return 0x18;
}


s32 demo02Cut0Task7Thread0Act25(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1A;
}


typedef struct demo02Cut0Task7Thread0Act26_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act26_Struct;

extern demo02Cut0Task7Thread0Act26_Struct D_802059E8;

extern s32 demoSyncSet();
s32 demo02Cut0Task7Thread0Act26(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act26_Struct sp1C;

    sp1C = D_802059E8;
    demoSyncSet(1, &sp1C);
    return 0x1B;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act27

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act27(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1B;
    }
    return 0x1C;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act28(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1D;
}


typedef struct demo02Cut0Task7Thread0Act29_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act29_Struct;

extern demo02Cut0Task7Thread0Act29_Struct D_802059F4;

extern s32 demoSyncSet();
s32 demo02Cut0Task7Thread0Act29(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act29_Struct sp1C;

    sp1C = D_802059F4;
    demoSyncSet(1, &sp1C);
    return 0x1E;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act30

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act30(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1E;
    }
    return 0x1F;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act31(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x20;
}


typedef struct demo02Cut0Task7Thread0Act32_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act32_Struct;

extern demo02Cut0Task7Thread0Act32_Struct D_80205A00;

extern s32 demoSyncSet();
s32 demo02Cut0Task7Thread0Act32(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act32_Struct sp18;

    sp18 = D_80205A00;
    demoSyncSet(2, (void *) &sp18);
    return 0x21;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act33

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act33(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x21;
    }
    return 0x22;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act34(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x23;
}


typedef struct demo02Cut0Task7Thread0Act35_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act35_Struct;

extern demo02Cut0Task7Thread0Act35_Struct D_80205A18;

extern s32 demoSyncSet();
s32 demo02Cut0Task7Thread0Act35(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act35_Struct sp1C;

    sp1C = D_80205A18;
    demoSyncSet(1, (void *) &sp1C);
    return 0x24;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act36

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act36(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x24;
    }
    return 0x25;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act37(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x26;
}


typedef struct demo02Cut0Task7Thread0Act38_Struct {
    s32 w[9];
} demo02Cut0Task7Thread0Act38_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut0Task7Thread0Act38_Struct *arg1);
extern demo02Cut0Task7Thread0Act38_Struct D_80205A24;

s32 demo02Cut0Task7Thread0Act38(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act38_Struct sp1C;

    sp1C = D_80205A24;
    demoSyncSet(3, &sp1C);
    return 39;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act39

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act39(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x27;
    }
    return 0x28;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act40(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x29;
}

#define demoSyncSet demoSyncSet__demo02Cut0Task7Thread0Act41

typedef struct demo02Cut0Task7Thread0Act41_Struct {
    s32 w[9];
} demo02Cut0Task7Thread0Act41_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut0Task7Thread0Act41_Struct *arg1);
extern demo02Cut0Task7Thread0Act41_Struct D_80205A48;

s32 demo02Cut0Task7Thread0Act41(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act41_Struct sp1C;

    sp1C = D_80205A48;
    demoSyncSet(3, &sp1C);
    return 42;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act42

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act42(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2A;
    }
    return 0x2B;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act43(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2C;
}


typedef struct demo02Cut0Task7Thread0Act44_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act44_Struct;

extern demo02Cut0Task7Thread0Act44_Struct D_80205A6C;

s32 demo02Cut0Task7Thread0Act44(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act44_Struct sp18;

    sp18 = D_80205A6C;
    demoSyncSet(2, &sp18);
    return 0x2D;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act45

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act45(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2D;
    }
    return 0x2E;
}
#undef demoSyncDone


extern u8 D_802015D0[];

s32 demo02Cut0Task7Thread0Act46Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_802015D0);
    return 47;
}



s32 demo02Cut0Task7Thread0Act47Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x30;
    }
    return 0x2F;
}


s32 demo02Cut0Task7Thread0Act48(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x31;
}


typedef struct demo02Cut0Task7Thread0Act49_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act49_Struct;

extern demo02Cut0Task7Thread0Act49_Struct D_80205A84;

s32 demo02Cut0Task7Thread0Act49(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act49_Struct sp18;

    sp18 = D_80205A84;
    demoSyncSet(2, &sp18);
    return 0x32;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act50

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act50(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x32;
    }
    return 0x33;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act51(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x34;
}


typedef struct demo02Cut0Task7Thread0Act52_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act52_Struct;

extern demo02Cut0Task7Thread0Act52_Struct D_80205A9C;

s32 demo02Cut0Task7Thread0Act52(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act52_Struct sp18;

    sp18 = D_80205A9C;
    demoSyncSet(2, &sp18);
    return 0x35;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act53

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act53(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x35;
    }
    return 0x36;
}
#undef demoSyncDone


extern u8 D_802016FC[];

s32 demo02Cut0Task7Thread0Act54Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_802016FC);
    return 55;
}



s32 demo02Cut0Task7Thread0Act55Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x38;
    }
    return 0x37;
}


s32 demo02Cut0Task7Thread0Act56(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x39;
}


typedef struct demo02Cut0Task7Thread0Act57_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act57_Struct;

extern demo02Cut0Task7Thread0Act57_Struct D_80205AB4;

s32 demo02Cut0Task7Thread0Act57(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act57_Struct sp18;

    sp18 = D_80205AB4;
    demoSyncSet(2, &sp18);
    return 0x3A;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act58

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act58(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3A;
    }
    return 0x3B;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act59(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3C;
}


typedef struct demo02Cut0Task7Thread0Act60_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act60_Struct;

extern demo02Cut0Task7Thread0Act60_Struct D_80205ACC;

s32 demo02Cut0Task7Thread0Act60(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act60_Struct sp18;

    sp18 = D_80205ACC;
    demoSyncSet(2, &sp18);
    return 0x3D;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act61

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act61(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3D;
    }
    return 0x3E;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act62(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3F;
}


typedef struct demo02Cut0Task7Thread0Act63_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act63_Struct;

extern demo02Cut0Task7Thread0Act63_Struct D_80205AE4;

s32 demo02Cut0Task7Thread0Act63(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act63_Struct sp18;

    sp18 = D_80205AE4;
    demoSyncSet(2, &sp18);
    return 0x40;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act64

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act64(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x40;
    }
    return 0x41;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act65(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x42;
}


typedef struct demo02Cut0Task7Thread0Act66_Struct {
    s32 w[18];
} demo02Cut0Task7Thread0Act66_Struct;

extern demo02Cut0Task7Thread0Act66_Struct D_80205AFC;

s32 demo02Cut0Task7Thread0Act66(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act66_Struct sp18;

    sp18 = D_80205AFC;
    demoSyncSet(6, (demo02Cut0Task7Thread0Act38_Struct *) &sp18);
    return 0x43;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act67

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act67(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x43;
    }
    return 0x44;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act68(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x45;
}


typedef struct demo02Cut0Task7Thread0Act69_Struct {
    s32 w[15];
} demo02Cut0Task7Thread0Act69_Struct;
extern demo02Cut0Task7Thread0Act69_Struct D_80205B44;

s32 demo02Cut0Task7Thread0Act69(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act69_Struct sp1C;

    sp1C = D_80205B44;
    demoSyncSet(5, (demo02Cut0Task7Thread0Act38_Struct *) &sp1C);
    return 0x46;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act70

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act70(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x46;
    }
    return 0x47;
}
#undef demoSyncDone


extern u8 D_8020186C[];

s32 demo02Cut0Task7Thread0Act71Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_8020186C);
    return 72;
}



s32 demo02Cut0Task7Thread0Act72Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x49;
    }
    return 0x48;
}


s32 demo02Cut0Task7Thread0Act73(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x4A;
}


typedef struct demo02Cut0Task7Thread0Act74_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act74_Struct;

extern demo02Cut0Task7Thread0Act74_Struct D_80205B80;

s32 demo02Cut0Task7Thread0Act74(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act74_Struct sp1C;

    sp1C = D_80205B80;
    demoSyncSet(1, &sp1C);
    return 0x4B;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act75

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act75(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4B;
    }
    return 0x4C;
}
#undef demoSyncDone


extern u8 D_80201A90[];

s32 demo02Cut0Task7Thread0Act76Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80201A90);
    return 77;
}



s32 demo02Cut0Task7Thread0Act77Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x4E;
    }
    return 0x4D;
}


s32 demo02Cut0Task7Thread0Act78(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x4F;
}


typedef struct demo02Cut0Task7Thread0Act79_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act79_Struct;

extern demo02Cut0Task7Thread0Act79_Struct D_80205B8C;

s32 demo02Cut0Task7Thread0Act79(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act79_Struct sp1C;

    sp1C = D_80205B8C;
    demoSyncSet(1, &sp1C);
    return 0x50;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act80

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act80(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x50;
    }
    return 0x51;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act81(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x52;
}


typedef struct demo02Cut0Task7Thread0Act82_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act82_Struct;

extern demo02Cut0Task7Thread0Act82_Struct D_80205B98;

s32 demo02Cut0Task7Thread0Act82(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act82_Struct sp1C;

    sp1C = D_80205B98;
    demoSyncSet(1, &sp1C);
    return 0x53;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act83

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act83(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x53;
    }
    return 0x54;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act84(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x55;
}


typedef struct demo02Cut0Task7Thread0Act85_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act85_Struct;

extern demo02Cut0Task7Thread0Act85_Struct D_80205BA4;

s32 demo02Cut0Task7Thread0Act85(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act85_Struct sp1C;

    sp1C = D_80205BA4;
    demoSyncSet(1, &sp1C);
    return 0x56;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act86

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act86(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x56;
    }
    return 0x57;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act87(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x58;
}

#define demoSyncSet demoSyncSet__demo02Cut0Task7Thread0Act88

typedef struct demo02Cut0Task7Thread0Act88_Struct {
    s32 w[9];
} demo02Cut0Task7Thread0Act88_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut0Task7Thread0Act88_Struct *arg1);
extern demo02Cut0Task7Thread0Act88_Struct D_80205BB0;

s32 demo02Cut0Task7Thread0Act88(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act88_Struct sp1C;

    sp1C = D_80205BB0;
    demoSyncSet(3, &sp1C);
    return 89;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act89

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act89(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x59;
    }
    return 0x5A;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act90(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x5B;
}

#define demoSyncSet demoSyncSet__demo02Cut0Task7Thread0Act91

typedef struct demo02Cut0Task7Thread0Act91_Struct {
    s32 w[9];
} demo02Cut0Task7Thread0Act91_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut0Task7Thread0Act91_Struct *arg1);
extern demo02Cut0Task7Thread0Act91_Struct D_80205BD4;

s32 demo02Cut0Task7Thread0Act91(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act91_Struct sp1C;

    sp1C = D_80205BD4;
    demoSyncSet(3, &sp1C);
    return 92;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act92

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act92(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x5C;
    }
    return 0x5D;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act93(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x5E;
}


typedef struct demo02Cut0Task7Thread0Act94_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act94_Struct;

extern demo02Cut0Task7Thread0Act94_Struct D_80205BF8;

s32 demo02Cut0Task7Thread0Act94(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act94_Struct sp1C;

    sp1C = D_80205BF8;
    demoSyncSet(1, &sp1C);
    return 0x5F;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act95

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act95(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x5F;
    }
    return 0x60;
}
#undef demoSyncDone


extern u8 D_80201C08[];

s32 demo02Cut0Task7Thread0Act96Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80201C08);
    return 97;
}



s32 demo02Cut0Task7Thread0Act97Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x62;
    }
    return 0x61;
}


s32 demo02Cut0Task7Thread0Act98(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x63;
}


typedef struct demo02Cut0Task7Thread0Act99_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act99_Struct;

extern demo02Cut0Task7Thread0Act99_Struct D_80205C04;

s32 demo02Cut0Task7Thread0Act99(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act99_Struct sp1C;

    sp1C = D_80205C04;
    demoSyncSet(1, &sp1C);
    return 0x64;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act100

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act100(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x64;
    }
    return 0x65;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act101(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x66;
}


typedef struct demo02Cut0Task7Thread0Act102_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act102_Struct;

extern demo02Cut0Task7Thread0Act102_Struct D_80205C10;

s32 demo02Cut0Task7Thread0Act102(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act102_Struct sp18;

    sp18 = D_80205C10;
    demoSyncSet(2, &sp18);
    return 0x67;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act103

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act103(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x67;
    }
    return 0x68;
}
#undef demoSyncDone


extern u8 D_80201E48[];

s32 demo02Cut0Task7Thread0Act104Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80201E48);
    return 105;
}



s32 demo02Cut0Task7Thread0Act105Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x6A;
    }
    return 0x69;
}


s32 demo02Cut0Task7Thread0Act106(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x6B;
}


typedef struct demo02Cut0Task7Thread0Act107_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act107_Struct;

extern demo02Cut0Task7Thread0Act107_Struct D_80205C28;

s32 demo02Cut0Task7Thread0Act107(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act107_Struct sp18;

    sp18 = D_80205C28;
    demoSyncSet(2, &sp18);
    return 0x6C;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act108

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act108(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x6C;
    }
    return 0x6D;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act109(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x6E;
}


typedef struct demo02Cut0Task7Thread0Act110_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act110_Struct;

extern demo02Cut0Task7Thread0Act110_Struct D_80205C40;

s32 demo02Cut0Task7Thread0Act110(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act110_Struct sp1C;

    sp1C = D_80205C40;
    demoSyncSet(1, &sp1C);
    return 0x6F;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act111

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act111(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x6F;
    }
    return 0x70;
}
#undef demoSyncDone


extern u8 D_80202018[];

s32 demo02Cut0Task7Thread0Act112Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80202018);
    return 113;
}



s32 demo02Cut0Task7Thread0Act113Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x72;
    }
    return 0x71;
}


s32 demo02Cut0Task7Thread0Act114(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x73;
}


typedef struct demo02Cut0Task7Thread0Act115_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act115_Struct;

extern demo02Cut0Task7Thread0Act115_Struct D_80205C4C;

s32 demo02Cut0Task7Thread0Act115(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act115_Struct sp1C;

    sp1C = D_80205C4C;
    demoSyncSet(1, &sp1C);
    return 0x74;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act116

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act116(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x74;
    }
    return 0x75;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act117(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x76;
}


typedef struct demo02Cut0Task7Thread0Act118_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act118_Struct;

extern demo02Cut0Task7Thread0Act118_Struct D_80205C58;

s32 demo02Cut0Task7Thread0Act118(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act118_Struct sp18;

    sp18 = D_80205C58;
    demoSyncSet(2, &sp18);
    return 0x77;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act119

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act119(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x77;
    }
    return 0x78;
}
#undef demoSyncDone


extern u8 D_802020B0[];

s32 demo02Cut0Task7Thread0Act120Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_802020B0);
    return 121;
}



s32 demo02Cut0Task7Thread0Act121Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x7A;
    }
    return 0x79;
}


s32 demo02Cut0Task7Thread0Act122(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x7B;
}


typedef struct demo02Cut0Task7Thread0Act123_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act123_Struct;

extern demo02Cut0Task7Thread0Act123_Struct D_80205C70;

s32 demo02Cut0Task7Thread0Act123(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act123_Struct sp18;

    sp18 = D_80205C70;
    demoSyncSet(2, &sp18);
    return 0x7C;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act124

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act124(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7C;
    }
    return 0x7D;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act125(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x7E;
}

#define demoSyncSet demoSyncSet__demo02Cut0Task7Thread0Act126

typedef struct demo02Cut0Task7Thread0Act126_Struct {
    s32 w[9];
} demo02Cut0Task7Thread0Act126_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut0Task7Thread0Act126_Struct *arg1);
extern demo02Cut0Task7Thread0Act126_Struct D_80205C88;

s32 demo02Cut0Task7Thread0Act126(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act126_Struct sp1C;

    sp1C = D_80205C88;
    demoSyncSet(3, &sp1C);
    return 127;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act127

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act127(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7F;
    }
    return 0x80;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act128(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x81;
}

#define demoSyncSet demoSyncSet__demo02Cut0Task7Thread0Act129

typedef struct demo02Cut0Task7Thread0Act129_Struct {
    s32 w[9];
} demo02Cut0Task7Thread0Act129_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut0Task7Thread0Act129_Struct *arg1);
extern demo02Cut0Task7Thread0Act129_Struct D_80205CAC;

s32 demo02Cut0Task7Thread0Act129(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act129_Struct sp1C;

    sp1C = D_80205CAC;
    demoSyncSet(3, &sp1C);
    return 130;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act130

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act130(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x82;
    }
    return 0x83;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act131(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x84;
}


typedef struct demo02Cut0Task7Thread0Act132_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act132_Struct;

extern demo02Cut0Task7Thread0Act132_Struct D_80205CD0;

s32 demo02Cut0Task7Thread0Act132(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act132_Struct sp18;

    sp18 = D_80205CD0;
    demoSyncSet(2, &sp18);
    return 0x85;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act133

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act133(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x85;
    }
    return 0x86;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act134(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x87;
}


typedef struct demo02Cut0Task7Thread0Act135_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act135_Struct;

extern demo02Cut0Task7Thread0Act135_Struct D_80205CE8;

s32 demo02Cut0Task7Thread0Act135(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act135_Struct sp18;

    sp18 = D_80205CE8;
    demoSyncSet(2, &sp18);
    return 0x88;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act136

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act136(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x88;
    }
    return 0x89;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act137(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x8A;
}


s32 demo02Cut0Task7Thread0Act138Goto139(s32 arg0, s32 arg1) {
    return 139;
}


s32 demo02Cut0Task7Thread0Act139Goto140(s32 arg0, s32 arg1) {
    return 140;
}


extern u8 D_80202254[];

s32 demo02Cut0Task7Thread0Act140Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80202254);
    return 141;
}



s32 demo02Cut0Task7Thread0Act141Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x8E;
    }
    return 0x8D;
}


s32 demo02Cut0Task7Thread0Act142Goto143(s32 arg0, s32 arg1) {
    return 143;
}


typedef struct demo02Cut0Task7Thread0Act143_Struct {
    s32 w[12];
} demo02Cut0Task7Thread0Act143_Struct;

extern demo02Cut0Task7Thread0Act143_Struct D_80205D00;

s32 demo02Cut0Task7Thread0Act143(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act143_Struct sp18;

    sp18 = D_80205D00;
    demoSyncSet(4, (demo02Cut0Task7Thread0Act38_Struct *) &sp18);
    return 0x90;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act144

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act144(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x90;
    }
    return 0x91;
}
#undef demoSyncDone


extern u8 D_80202424[];

s32 demo02Cut0Task7Thread0Act145Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80202424);
    return 146;
}



s32 demo02Cut0Task7Thread0Act146Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x93;
    }
    return 0x92;
}


s32 demo02Cut0Task7Thread0Act147(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x94;
}


typedef struct demo02Cut0Task7Thread0Act148_Struct {
    s32 w[12];
} demo02Cut0Task7Thread0Act148_Struct;

extern demo02Cut0Task7Thread0Act148_Struct D_80205D30;

s32 demo02Cut0Task7Thread0Act148(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act148_Struct sp18;

    sp18 = D_80205D30;
    demoSyncSet(4, &sp18);
    return 0x95;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act149

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act149(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x95;
    }
    return 0x96;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act150(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x97;
}


typedef struct demo02Cut0Task7Thread0Act151_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act151_Struct;

extern demo02Cut0Task7Thread0Act151_Struct D_80205D60;

s32 demo02Cut0Task7Thread0Act151(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act151_Struct sp18;

    sp18 = D_80205D60;
    demoSyncSet(2, &sp18);
    return 0x98;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act152

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act152(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x98;
    }
    return 0x99;
}
#undef demoSyncDone


extern u8 D_8020261C[];

s32 demo02Cut0Task7Thread0Act153Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_8020261C);
    return 154;
}



s32 demo02Cut0Task7Thread0Act154Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x9B;
    }
    return 0x9A;
}


s32 demo02Cut0Task7Thread0Act155(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x9C;
}


typedef struct demo02Cut0Task7Thread0Act156_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act156_Struct;

extern demo02Cut0Task7Thread0Act156_Struct D_80205D78;

s32 demo02Cut0Task7Thread0Act156(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act156_Struct sp18;

    sp18 = D_80205D78;
    demoSyncSet(2, &sp18);
    return 0x9D;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act157

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act157(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x9D;
    }
    return 0x9E;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act158(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x9F;
}


typedef struct demo02Cut0Task7Thread0Act159_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act159_Struct;

extern demo02Cut0Task7Thread0Act159_Struct D_80205D90;

s32 demo02Cut0Task7Thread0Act159(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act159_Struct sp1C;

    sp1C = D_80205D90;
    demoSyncSet(1, &sp1C);
    return 0xA0;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act160

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act160(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xA0;
    }
    return 0xA1;
}
#undef demoSyncDone


extern u8 D_80202870[];

s32 demo02Cut0Task7Thread0Act161Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80202870);
    return 162;
}



s32 demo02Cut0Task7Thread0Act162Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xA3;
    }
    return 0xA2;
}


s32 demo02Cut0Task7Thread0Act163(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA4;
}


typedef struct demo02Cut0Task7Thread0Act164_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act164_Struct;

extern demo02Cut0Task7Thread0Act164_Struct D_80205D9C;

s32 demo02Cut0Task7Thread0Act164(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act164_Struct sp1C;

    sp1C = D_80205D9C;
    demoSyncSet(1, &sp1C);
    return 0xA5;
}

#define demoSyncDone demoSyncDone__demo02Cut0Task7Thread0Act165

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act165(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xA5;
    }
    return 0xA6;
}
#undef demoSyncDone


s32 demo02Cut0Task7Thread0Act166(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA7;
}


s32 demo02Cut0Task7Thread0Act167Goto168(s32 arg0, s32 arg1) {
    return 168;
}


s32 demo02Cut0Task7Thread0Act168Hold(s32 arg0, s32 arg1) {
    return 168;
}


s32 demo02Cut0Task8Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo02Cut0Task8Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut0Task8Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut0Task8Thread0Act3(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x7F) || (demoSyncDone() == 0)) {
        return 0x3;
    }
    return 0x4;
}

#define demoSoundPlay demoSoundPlay__demo02Cut0Task8Thread0Act4

extern s32 demoSoundPlay(s32 arg0);

s32 demo02Cut0Task8Thread0Act4(s32 arg0, s32 arg1) {
    demoSoundPlay(0x171);
    return 5;
}
#undef demoSoundPlay


s32 demo02Cut0Task8Thread0Act5(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x82) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}


s32 demo02Cut0Task8Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut0Task8Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}



s32 demo02Cut1Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        demoSoundPlay(0x72);
        demoCamMoveStart();
        return 1;
    }
    demoCamSetEye(42.9000015f, 72.5f, 29.3f);
    D_8038BD88(1.0f, 8.39999962f, -4.0f);
    return 0;
}



s32 demo02Cut1Task0Thread0Act1Camera(s32 arg0, s32 arg1)
{
  f32 t0 = -2.0f;
  f32 t1 = 14.1999998f;
  f32 t2 = 1.29999995f;


  if (demoCamMove(0.0f, 3.0f, -7.6f, -0.4f, (-27.2999992f), (-6.69999981f), 1.70000005f, (-23.1000004f), t0, t1, t2, t0, t1, t2) != 0)
  {
    return 2;
  }
  return 1;
}


s32 demo02Cut1Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        demoCamMoveStart();
        return 3;
    }
    return 2;
}


s32 demo02Cut1Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    f32 temp_a;
    f32 temp_b;

    temp_a = 12.6000004f;
    temp_b = 0.200000003f;
    if (demoCamMove(0.0f, 1.5f, -0.9f, 5.7f, 47.2999992f, 6.5999999f, 5.4000001f, 46.7999992f, 0.0f, temp_a, temp_b, 0.0f, temp_a, temp_b) != 0) {
        return 4;
    }
    return 3;
}


s32 demo02Cut1Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x632EA0) != 0) {
        demoCamMoveStart();
        return 5;
    }
    return 4;
}

#define demoCamMove demoCamMove__demo02Cut1Task0Thread0Act5Camera

s32 demoCamMove(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13);

s32 demo02Cut1Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    f32 sp20 = (-1.39999998f);
    f32 sp24 = 4.30000019f;
    f32 sp28 = 6.4000001f;

    if (demoCamMove(0.0f, 5.5f, 16.6f, 39.9f, 58.9000015f, (-45.7000008f), 27.2000008f, 49.5f, sp20, sp24, sp28, sp20, sp24, sp28) != 0) {
        return 6;
    }
    return 5;
}
#undef demoCamMove


s32 demo02Cut1Task0Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut1Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(5.5999999f, 3.0f, 30.6f);
    D_8038BD88(0.0f, 11.6999998f, 2.5f);
    return 8;
}


s32 demo02Cut1Task0Thread0Act8(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 4) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 9;
}


s32 demo02Cut1Task0Thread0Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 0xA;
}


extern void demoCamSetAt(f32, f32, f32);

s32 demo02Cut1Task0Thread0Act10Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(12.3000002f, 56.2999992f, -45.3f);
    demoCamSetAt(2.9000001f, 15.0f, 2.9000001f);
    return 0xB;
}


s32 demo02Cut1Task0Thread0Act11(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0xB;
    }
    return 0xC;
}


s32 demo02Cut1Task0Thread0Act12(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x17) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}



s32 demo02Cut1Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(24.8999996f, 2.0999999f, 13.9f);
    D_8038BD88(2.29999995f, 11.0f, 1.2f);
    return 0xE;
}


s32 demo02Cut1Task0Thread0Act14(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1C) || (demoSyncDone() == 0)) {
        return 0xE;
    }
    return 0xF;
}


s32 demo02Cut1Task0Thread0Act15(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}


s32 demo02Cut1Task0Thread0Act16Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-7.80000019f), 2.70000005f, -28.3f);
    D_8038BD88(0.5f, 9.69999981f, 3.4f);
    return 0x11;
}


s32 demo02Cut1Task0Thread0Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2C) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}


s32 demo02Cut1Task0Thread0Act18(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2F) || (demoSyncDone() == 0)) {
        return 0x12;
    }
    return 0x13;
}


s32 demo02Cut1Task0Thread0Act19Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-1.60000002f), 1.60000002f, 8.6f);
    D_8038BD88(-1.0f, 13.1000004f, -29.0f);
    return 0x14;
}


s32 demo02Cut1Task0Thread0Act20(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x34 || demoSyncDone() == 0) {
        return 0x14;
    }
    return 0x15;
}


s32 demo02Cut1Task0Thread0Act21Camera(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x3D || demoSyncDone() == 0) {
        return 0x15;
    }
    demoCamMoveStart();
    return 0x16;
}


s32 demo02Cut1Task0Thread0Act22Camera(s32 arg0, s32 arg1) {
    f32 f0;

    f0 = (-35.2000008f);
    if (demoCamMove(0.0f, 3.0f, -13.9f, 8.9f, -11.5f, 4.5999999f, 12.1999998f, (-14.8999996f), -4.5f, 8.10000038f, f0, -5.5f, 17.2999992f, f0) != 0) {
        return 0x17;
    }
    return 0x16;
}


s32 demo02Cut1Task0Thread0Act23(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x40) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}


s32 demo02Cut1Task0Thread0Act24(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x45) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}

#define D_8038BD88 D_8038BD88__demo02Cut1Task0Thread0Act25Camera
#define demoCamSetEye demoCamSetEye__demo02Cut1Task0Thread0Act25Camera

extern f32 demoCamSetEye(f32 a0, f32 a1, f32 a2);
extern f32 D_8038BD88(f32 a0, f32 a1, f32 a2);

s32 demo02Cut1Task0Thread0Act25Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(24.0f, 0.300000012f, 19.3f);
    D_8038BD88((-2.29999995f), 11.3999996f, -1.2f);
    return 0x1A;
}
#undef D_8038BD88
#undef demoCamSetEye


struct demo02Cut1Task0Thread0Act26_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 demo02Cut1Task0Thread0Act26(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x4A) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}



s32 demo02Cut1Task0Thread0Act27(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x55) || (demoSyncDone() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}


s32 demo02Cut1Task0Thread0Act28Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(36.2999992f, 29.2999992f, 52.8f);
    D_8038BD88(-13.0f, 5.5f, -12.0f);
    return 0x1D;
}


s32 demo02Cut1Task0Thread0Act29(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *p;

    p = demoGetTask(7);
    if ((p->unkC < 0x5A) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}


s32 demo02Cut1Task0Thread0Act30Camera(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x65) || (demoSyncDone() == 0)) {
        return 0x1E;
    }
    demoCamMoveStart();
    return 0x1F;
}


s32 demo02Cut1Task0Thread0Act31Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 3.0f, 36.3f, 29.3f, 52.7999992f, 1.0f, 27.1000004f, 4.30000019f,
                      -13.0f, 5.5f, -12.0f, (-21.2999992f), 16.2999992f, -25.0f) != 0) {
        return 0x20;
    }
    return 0x1F;
}


s32 demo02Cut1Task0Thread0Act32(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x68) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}


s32 demo02Cut1Task0Thread0Act33(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x6D) || (demoSyncDone() == 0)) {
        return 0x21;
    }
    return 0x22;
}

#define D_8038BD88 D_8038BD88__demo02Cut1Task0Thread0Act34Camera
#define demoCamSetEye demoCamSetEye__demo02Cut1Task0Thread0Act34Camera

extern f32 demoCamSetEye(f32 a0, f32 a1, f32 a2);
extern f32 D_8038BD88(f32 a0, f32 a1, f32 a2);

s32 demo02Cut1Task0Thread0Act34Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(24.0f, 0.300000012f, 19.3f);
    D_8038BD88((-2.29999995f), 11.3999996f, -1.2f);
    return 0x23;
}
#undef D_8038BD88
#undef demoCamSetEye


s32 demo02Cut1Task0Thread0Act35(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x72) || (demoSyncDone() == 0)) {
        return 0x23;
    }
    return 0x24;
}


s32 demo02Cut1Task0Thread0Act36(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x75) || (demoSyncDone() == 0)) {
        return 0x24;
    }
    return 0x25;
}



s32 demo02Cut1Task0Thread0Act37Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(-6.5f, 20.0f, -24.7f);
    D_8038BD88(3.4000001f, 5.5f, 22.2f);
    return 0x26;
}


s32 demo02Cut1Task0Thread0Act38(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x7A) || (demoSyncDone() == 0)) {
        return 0x26;
    }
    return 0x27;
}


s32 demo02Cut1Task0Thread0Act39(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *p;

    p = demoGetTask(7);
    if ((p->unkC < 0x7D) || (demoSyncDone() == 0)) {
        return 0x27;
    }
    return 0x28;
}

#define D_8038BD88 D_8038BD88__demo02Cut1Task0Thread0Act40Camera
#define demoCamSetEye demoCamSetEye__demo02Cut1Task0Thread0Act40Camera

extern f32 demoCamSetEye(f32 a0, f32 a1, f32 a2);
extern f32 D_8038BD88(f32 a0, f32 a1, f32 a2);

s32 demo02Cut1Task0Thread0Act40Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(24.0f, 0.300000012f, 19.3f);
    D_8038BD88((-2.29999995f), 11.3999996f, -1.2f);
    return 0x29;
}
#undef D_8038BD88
#undef demoCamSetEye


s32 demo02Cut1Task0Thread0Act41(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x82) || (demoSyncDone() == 0)) {
        return 41;
    }
    return 42;
}


s32 demo02Cut1Task0Thread0Act42Camera(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x85) {
        goto ret22;
    }
    if (demoSyncDone() != 0) {
        goto call;
    }
ret22:
    return 0x2A;
call:
    demoCamMoveStart();
    return 0x2B;
}


s32 demo02Cut1Task0Thread0Act43Camera(s32 arg0, s32 arg1) {
    f32 tmp;

    tmp = 5.30000019f;
    if (demoCamMove(0.0f, 3.0f, 20.4f, 4.7f, (-19.8999996f), 6.30000019f, 7.5999999f, (-24.7999992f), 4.5f, 10.0f, tmp, 6.5999999f, 11.0f, tmp) != 0) {
        return 0x2C;
    }
    return 0x2B;
}


s32 demo02Cut1Task0Thread0Act44(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x88) || (demoSyncDone() == 0)) {
        return 0x2C;
    }
    return 0x2D;
}


s32 demo02Cut1Task0Thread0Act45(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x8D) || (demoSyncDone() == 0)) {
        return 0x2D;
    }
    return 0x2E;
}


s32 demo02Cut1Task0Thread0Act46Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(23.0f, -0.5f, 17.6f);
    D_8038BD88(7.0999999f, 9.39999962f, 0.2f);
    return 0x2F;
}


s32 demo02Cut1Task0Thread0Act47(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x92) || (demoSyncDone() == 0)) {
        return 0x2F;
    }
    return 0x30;
}


s32 demo02Cut1Task0Thread0Act48Camera(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x9D) || (demoSyncDone() == 0)) {
        return 0x30;
    }
    demoCamMoveStart();
    return 0x31;
}



s32 demo02Cut1Task0Thread0Act49Camera(s32 arg0, s32 arg1) {
    f32 b = 7.0999999f;
    f32 c = 9.39999962f;
    f32 d = 0.200000003f;



    if (demoCamMove(0.0f, 2.0f, 23.0f, -0.5f, 17.6000004f, 8.0f, -0.5f, 23.7000008f, b, c, d, b, c, d) != 0) {
        return 0x32;
    }
    return 0x31;
}


s32 demo02Cut1Task0Thread0Act50(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xA0) || (demoSyncDone() == 0)) {
        return 0x32;
    }
    return 0x33;
}

#define demoActor30AlphaFade demoActor30AlphaFade__demo02Cut1Task0Thread0Act51
void demoActor30AlphaFade(s32 arg0, s32 arg1, f32 arg2, s32 arg3, s32 arg4, s32 arg5);

/* context.h cannot be included: its lines 149 and 152 declare demoActor30AlphaFade as both
   s32 and void, so every compile of it fails. Declare only what this function uses. */
struct demo02Cut1Task0Thread0Act51_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo02Cut1Task0Thread0Act51(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xB3) || (demoSyncDone() == 0)) {
        return 0x33;
    }
    return 0x34;
}
#undef demoActor30AlphaFade


s32 demo02Cut1Task0Thread0Act52Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-19.6000004f), 31.5f, 32.2f);
    D_8038BD88(22.0f, 15.3000002f, -27.0f);
    return 0x35;
}


s32 demo02Cut1Task0Thread0Act53(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xB8) || (demoSyncDone() == 0)) {
        return 0x35;
    }
    return 0x36;
}


s32 demo02Cut1Task0Thread0Act54Camera(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xBB) || (demoSyncDone() == 0)) {
        return 0x36;
    }
    demoCamMoveStart();
    return 0x37;
}





s32 demo02Cut1Task0Thread0Act55Camera(s32 arg0, s32 arg1) {
    f32 v0, v1, v2;
    f32 w0, w1, w2;
    v0 = w0 = 22.0f;
    v1 = w1 = 15.3f;
    v2 = w2 = -27.0f;
    if (demoCamMove(0.0f, 2.0f, -19.6f, 31.5f, 32.2f, 1.9f, 28.2f, 22.8f, v0, v1, v2, w0, w1, w2) != 0) {
        return 0x38;
    }
    return 0x37;
}


s32 demo02Cut1Task0Thread0Act56(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xBE) || (demoSyncDone() == 0)) {
        return 0x38;
    }
    return 0x39;
}


s32 demo02Cut1Task0Thread0Act57Goto58(s32 arg0, s32 arg1) {
    return 58;
}


s32 demo02Cut1Task0Thread0Act58Hold(s32 arg0, s32 arg1) {
    return 58;
}



s32 demo02Cut1Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


s32 demo02Cut1Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetColor(0, 0, 0xC8, 0xFF);
    demoLightSetDir(0, 0, 0, -0x64);
    demoLightSetAmbient(0x87, 0x63, 0x1C);
    return 2;
}


s32 demo02Cut1Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut1Task1Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut1Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut1Task1Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo02Cut1Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D8, func_8038DD54 + 0x14);
    return 1;
}


struct demo02Cut1Task2Thread0Act1_StructR {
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

struct demo02Cut1Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo02Cut1Task2Thread0Act1_StructR *unk2C;
};

struct demo02Cut1Task2Thread0Act1_StructP {
    struct demo02Cut1Task2Thread0Act1_StructQ *unk0;
};


s32 demo02Cut1Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D850, func_8038D830);
    gobjCollectDobjs(func_8038D850);
    objSetDobjKindModel(func_8038D850, 0, 0x2D8, 0);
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


s32 demo02Cut1Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut1Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut1Task2Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut1Task2Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut1Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D9, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x2D7, D_8038DDA8);
    D_8038BA70();
    return 1;
}


#define O ((demo02Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)

s32 demo02Cut1Task3Thread0Act1(s32 arg0, s32 arg1) {
    u32 d = (u32)gDemoPrimXluDl | 0x40000000;

    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, D_8038D89C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, D_8038D89C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x2D9, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x2D9, 1);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x2D7, 0);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x2D9, 2);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x2D9, 3);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x2D7, 0);
    objSetDobjKindModel(gDemoMeshObj, 6, 0x2D9, 4);
    O[0]->unk30->unk4 = 22.0f;
    O[0]->unk30->unk8 = 0.0f;
    O[0]->unk30->unkC = -28.0f;
    O[0]->unk30->unk12 = 0;
    O[1]->unk30->unk4 = 22.0f;
    O[1]->unk30->unk8 = 0.0f;
    O[1]->unk30->unkC = -28.0f;
    O[1]->unk30->unk12 = 0;
    O[2]->unk30->unk4 = 22.0f;
    O[2]->unk30->unk8 = 0.0f;
    O[2]->unk30->unkC = -28.0f;
    O[2]->unk30->unk12 = 0x1E00;
    O[2]->unk30->unk30 = d;
    O[2]->unk30->unk24 = 0x100;
    O[2]->unk30->unk48 = 0x66;
    O[2]->unk30->unk49 = 0xE5;
    O[2]->unk30->unk4A = 0xE5;
    O[2]->unk30->unk4B = 0x7F;
    O[3]->unk30->unk4 = -22.0f;
    O[3]->unk30->unk8 = 0.0f;
    O[3]->unk30->unkC = -28.0f;
    O[3]->unk30->unk12 = 0;
    O[4]->unk30->unk4 = -22.0f;
    O[4]->unk30->unk8 = 0.0f;
    O[4]->unk30->unkC = -28.0f;
    O[4]->unk30->unk12 = 0;
    O[5]->unk30->unk4 = -22.0f;
    O[5]->unk30->unk8 = 0.0f;
    O[5]->unk30->unkC = -28.0f;
    O[5]->unk30->unk12 = 0x200;
    O[5]->unk30->unk30 = d;
    O[5]->unk30->unk24 = 0x100;
    O[5]->unk30->unk48 = 0x66;
    O[5]->unk30->unk49 = 0xE5;
    O[5]->unk30->unk4A = 0xE5;
    O[5]->unk30->unk4B = 0x7F;
    O[6]->unk30->unk4 = 0.0f;
    O[6]->unk30->unk8 = 0.0f;
    O[6]->unk30->unkC = 0.0f;
    O[6]->unk30->unk12 = 0;
    return 2;
}


s32 demo02Cut1Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut1Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut1Task3Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo02Cut1Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut1Task3Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


extern s32 D_802061E8;

s32 demo02Cut1Task3Thread1Act2(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xBB || demoSyncDone() == 0) {
        return 2;
    }
    D_802061E8 = 0;
    return 3;
}


s32 demo02Cut1Task3Thread1Act3(s32 arg0, s32 arg1) {
    if (D_802061E8 == 0) {
        goto case0;
    }
    if (D_802061E8 == 1) {
        goto case1;
    }
    return 3;
case0:
    demoTimerStart(3, 1);
    D_802061E8 = 1;
    goto end;
case1:
    if (demoTimerElapsed(3, 1, 3.0f) != 0) {
        demoTimerStop(3, 1);
        return 4;
    }
    ((DObj **)gDemoMeshDobjs)[1]->sdata->rotY = (s16)(s32)((((f32)(func_80034C24(demoTimerGetMicros(3, 1)) / 1000000.0) / 3.0f) * 180.0f * 2048.0f) / 90.0f);
end:
    return 3;
}


s32 demo02Cut1Task3Thread1Act4(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xBE) || (demoSyncDone() == 0)) {
        return 0x4;
    }
    return 0x5;
}


s32 demo02Cut1Task3Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut1Task3Thread1Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo02Cut1Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut1Task3Thread2Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut1Task3Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut1Task3Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut1Task3Thread2Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo02Cut1Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut1Task3Thread3Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut1Task3Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut1Task3Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut1Task3Thread3Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo02Cut1Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut1Task3Thread4Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


extern s32 D_80206230;

s32 demo02Cut1Task3Thread4Act2(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x65) || (demoSyncDone() == 0)) {
        return 2;
    }
    D_80206230 = 0;
    return 3;
}


s32 demo02Cut1Task3Thread4Act3(s32 arg0, s32 arg1) {
    u64 r;

    if (D_80206230 == 0) goto c0;
    if (D_80206230 == 1) goto c1;
    if (D_80206230 == 2) goto c2;
    return 3;
c0:
    demoTimerStart(3, 4);
    D_80206230 = 1;
    goto end;
c1:
    if (demoTimerElapsed(3, 4, 1.5f) != 0) {
        demoTimerStop(3, 4);
        demoTimerStart(3, 4);
        D_80206230 = 2;
    }
    goto end;
c2:
    if (demoTimerElapsed(3, 4, 1.5f) != 0) {
        demoTimerStop(3, 4);
        return 4;
    }
    r = demoTimerGetMicros(3, 4);
    ((DObj **)gDemoMeshDobjs)[4]->sdata->y = ((f32)(func_80034C24(r) / 1000000.0) / 1.5f) * -23.0f;
end:
    return 3;
}


s32 demo02Cut1Task3Thread4Act4(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x68) || (demoSyncDone() == 0)) {
        return 0x4;
    }
    return 0x5;
}


s32 demo02Cut1Task3Thread4Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut1Task3Thread4Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo02Cut1Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut1Task3Thread5Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut1Task3Thread5Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut1Task3Thread5Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut1Task3Thread5Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo02Cut1Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut1Task3Thread6Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut1Task3Thread6Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut1Task3Thread6Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut1Task3Thread6Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

#define demoLoadKindFiles demoLoadKindFiles__demo02Cut1Task4Thread0Act0

extern s32 demoLoadKindFiles(s32, void *);
extern u8 gDemo00Actor2BMotionSetReq[];
extern u8 gDemo02Actor11BMotionSetReq[];
extern u8 gDemo02Actor11BMotionBlendReq[];

s32 demo02Cut1Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2F, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, gDemo02Actor2FMotionSetReq);
    demoMotionBindBlend(0, gDemo02Actor2FMotionBlendReq);
    demoMotionBindSet(1, gDemo02Actor2FCopy2MotionSetReq);
    demoMotionBindBlend(1, gDemo02Actor2FCopy2MotionBlendReq);
    demoMotionBindSet(2, gDemo02Actor2FCopy3MotionSetReq);
    demoMotionBindBlend(2, gDemo02Actor2FCopy3MotionBlendReq);
    demoLoadKindFiles(0x11C, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, func_801DAE70 + 0x5C);
    demoMotionBindBlend(3, func_801DAE70 + 0x60);
    demoLoadKindFiles(0x2B, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(4, gDemo00Actor2BMotionSetReq);
    demoLoadKindFiles(0x11B, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(5, gDemo02Actor11BMotionSetReq);
    demoMotionBindBlend(5, gDemo02Actor11BMotionBlendReq);
    return 1;
}
#undef demoLoadKindFiles


struct demo02Cut1Task4Thread0Act1_StructNode {
    u8 pad[8];
    struct demo02Cut1Task4Thread0Act1_StructNode *next;
};

extern void demo02Actor11BSetPropEnabled(s32);
extern void demo02Actor11BSetPropVisible(s32);
extern u8 D_801DB150[];
extern u8 gDemo02Actor11BDesc[];

#define FUNC_801EBB64_A (*(struct demo02Cut1Task4Thread0Act1_StructNode **)(func_801DAAF0 + 0x24))
#define FUNC_801EBB64_B ((struct demo02Cut1Task4Thread0Act1_StructNode *)gDemoTask4Obj)
#define FUNC_801EBB64_C (*(struct demo02Cut1Task4Thread0Act1_StructNode **)(func_801DAE70 - 0x35C))

s32 demo02Cut1Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(FUNC_801EBB64_A, gDemo02Actor2FDesc);
    gobjCreateChild(FUNC_801EBB64_B->next, gDemo02Actor2FCopy2Desc);
    gobjCreateChild(FUNC_801EBB64_C->next->next, D_801DB340);
    demoActor11CSetChild(0);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(FUNC_801EBB64_A->next->next->next, func_801DAE70 + 0x48);
    gobjCreateChild(FUNC_801EBB64_B->next->next->next->next, D_801DB150);
    demo02Actor11BSetPropEnabled(0);
    demo02Actor11BSetPropVisible(0);
    gobjCreateChild(FUNC_801EBB64_C->next->next->next->next->next, gDemo02Actor11BDesc);
    demoActorsStart();
    return 2;
}


typedef struct demo02Cut1Task4Thread0Act2_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo02Cut1Task4Thread0Act2_StructE;

typedef struct demo02Cut1Task4Thread0Act2_StructD {
    u8 pad0[0x2C];
    demo02Cut1Task4Thread0Act2_StructE *unk2C;
} demo02Cut1Task4Thread0Act2_StructD;

typedef struct demo02Cut1Task4Thread0Act2_StructA {
    u8 pad0[8];
    struct demo02Cut1Task4Thread0Act2_StructA *unk8;
    u8 pad1[0x18];
    demo02Cut1Task4Thread0Act2_StructD *unk24;
} demo02Cut1Task4Thread0Act2_StructA;

s32 demo02Cut1Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo02Cut1Task4Thread0Act2_StructD *temp_v0;

    temp_v0 = ((demo02Cut1Task4Thread0Act2_StructA *)gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((demo02Cut1Task4Thread0Act2_StructA *)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo02Cut1Task4Thread0Act2_StructA *)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 90.0f;
        ((demo02Cut1Task4Thread0Act2_StructA *)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x03480010, 0, 0x1001, 6.0f);
        return 3;
    }
    return 2;
}


extern s32 D_80206298;

s32 demo02Cut1Task4Thread0Act3Wait(s32 arg0, s32 arg1)
{
  demo02Cut0Task4Thread1Act1_StructB **p;
  if (demoTimeElapsed(0x53EC60) != 0)
  {
    p = (demo02Cut0Task4Thread1Act1_StructB **)&gDemoTask4Obj;
    (*p)->unk8->unk24->unk2C->unk4 = 0.0f;
    (*p)->unk8->unk24->unk2C->unk8 = 21.0f;
    (*p)->unk8->unk24->unk2C->unkC = 17.0f;
    (*p)->unk8->unk24->unk2C->unk12 = 0x1000;
    demoMotionSet(0, 0x0320002B, 0, 1, 1.0f);
    D_80206298 = 0;
    demoTimerStart(4, 0);
    return 4;
  }
  return 3;
}




struct demo02Cut1Task4Thread0Act4_ObjF {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct demo02Cut1Task4Thread0Act4_ObjI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};

struct demo02Cut1Task4Thread0Act4_NodeC {
    u8 pad0[0x2C];
    struct demo02Cut1Task4Thread0Act4_ObjF *unk2C;
};

struct demo02Cut1Task4Thread0Act4_NodeB {
    u8 pad0[0x24];
    struct demo02Cut1Task4Thread0Act4_NodeC *unk24;
};

struct demo02Cut1Task4Thread0Act4_NodeA {
    u8 pad0[8];
    struct demo02Cut1Task4Thread0Act4_NodeB *unk8;
};

#define OBJF (*(struct demo02Cut1Task4Thread0Act4_NodeA **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C

s32 demo02Cut1Task4Thread0Act4(s32 arg0, s32 arg1) {
    switch (D_80206298) {
    case 0:
        if (demoTimerElapsed(4, 0, 0.5f) != 0) {
            demoTimerStop(4, 0);
            demoMotionSet(0, 0x320002B, 0, 0, 1.0f);
            demoSoundPlay(0x167);
            D_80206298 = 1;
        } else {
            OBJF->unk8 = (f32)(((f64)((f32)(func_80034C24(demoTimerGetMicros(4, 0)) / 1000000.0) / 0.5f) * -21.0) + 21.0);
        }
        break;
    case 1:
        if (demo02Actor2FIsMotionEnded() != 0) {
            demoMotionBlend(0, 0x320001B, 0, 0, 15.0f);
            D_80206298 = 2;
        }
        break;
    case 2:
        if (demo02Actor2FIsBlending() == 0) {
            demoMotionSet(0, 0x320001B, 0, 0x100, 6.0f);
            D_80206298 = 3;
        }
        break;
    case 3:
        if ((f64)OBJF->unkC < 10.0) {
            demoMotionBlend(0, 0x320001A, 0, 0, 6.0f);
            D_80206298 = 4;
        } else if ((demo02Actor2FIsAtMotionFrame(0x320001B, 0) != 0) || (demo02Actor2FIsAtMotionFrame(0x320001B, 0x24) != 0)) {
            demoSoundPlayAt(((struct demo02Cut1Task4Thread0Act4_ObjI *)OBJF)->unk4, ((struct demo02Cut1Task4Thread0Act4_ObjI *)OBJF)->unk8, ((struct demo02Cut1Task4Thread0Act4_ObjI *)OBJF)->unkC, 0x4A1, 1.2f, 1.0f);
        }
        break;
    case 4:
        if (demo02Actor2FIsBlending() == 0) {
            return 5;
        }
        break;
    }
    return 4;
}
#undef OBJF


s32 demo02Cut1Task4Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo02Cut1Task4Thread0Act6(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xF || demoSyncDone() == 0) {
        return 6;
    }
    D_80206298 = 0;
    return 7;
}

#define demo02Actor2FIsAtMotionFrame demo02Actor2FIsAtMotionFrame__demo02Cut1Task4Thread0Act7
struct demo02Cut1Task4Thread0Act7_StructC { u8 pad0[4]; f32 x; f32 y; f32 z; };
struct demo02Cut1Task4Thread0Act7_StructB { u8 pad[0x2C]; struct demo02Cut1Task4Thread0Act7_StructC *c; };
struct demo02Cut1Task4Thread0Act7_StructA { u8 pad[0x24]; struct demo02Cut1Task4Thread0Act7_StructB *b; };
struct demo02Cut1Task4Thread0Act7_Struct { u8 pad[8]; struct demo02Cut1Task4Thread0Act7_StructA *a; };
extern s32 demo02Actor2FIsAtMotionFrame(s32, s32);

#define ROOT ((struct demo02Cut1Task4Thread0Act7_Struct *)gDemoTask4Obj)

s32 demo02Cut1Task4Thread0Act7(s32 arg0, s32 arg1) {
    s32 v = D_80206298;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    return 7;
c0:
    demoMotionBlend(0, 0x0320001B, 0, 0, 6.0f);
    D_80206298 = 1;
    goto end;
c1:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(0, 0x0320001B, 0, 0x100, 3.0f);
        D_80206298 = 2;
    }
    goto end;
c2:
    if ((f64)ROOT->a->b->c->z < -30.0) {
        return 8;
    }
    if (demo02Actor2FIsAtMotionFrame(0x0320001B, 0) != 0 || demo02Actor2FIsAtMotionFrame(0x0320001B, 0x12) != 0) {
        demoSoundPlayAt(ROOT->a->b->c->x, ROOT->a->b->c->y, *(s32 *)&ROOT->a->b->c->z, 0x4A1, 1.20000005f, 1.0f);
    }
end:
    return 7;
}
#undef demo02Actor2FIsAtMotionFrame


s32 demo02Cut1Task4Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut1Task4Thread0Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0x9;
    }
    return 0xA;
}


s32 demo02Cut1Task4Thread0Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}


s32 demo02Cut1Task4Thread0Act11(s32 arg0, s32 arg1) {
    *(s16 *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C) + 0x12) = 0;
    demoMotionSet(0, 0x03480010, 0, 0x1001, 1.0f);
    return 0xC;
}


s32 demo02Cut1Task4Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo02Cut1Task4Thread0Act13(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2C) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}


s32 demo02Cut1Task4Thread0Act14(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2F) || (demoSyncDone() == 0)) {
        return 0xE;
    }
    return 0xF;
}


#define gDemoTask4Obj gDemoTask4Obj__demo02Cut1Task4Thread0Act15
#define demo02Cut0Task4Thread1Act1_StructA demo02Cut0Task4Thread1Act1_StructA__demo02Cut1Task4Thread0Act15
#define demo02Cut0Task4Thread1Act1_StructB demo02Cut0Task4Thread1Act1_StructB__demo02Cut1Task4Thread0Act15
#define demo02Cut0Task4Thread1Act1_StructC demo02Cut0Task4Thread1Act1_StructC__demo02Cut1Task4Thread0Act15
#define demo02Cut0Task4Thread1Act1_StructD demo02Cut0Task4Thread1Act1_StructD__demo02Cut1Task4Thread0Act15
#define demo02Cut0Task4Thread1Act1_StructE demo02Cut0Task4Thread1Act1_StructE__demo02Cut1Task4Thread0Act15
typedef struct demo02Cut0Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo02Cut0Task4Thread1Act1_StructE;
typedef struct demo02Cut0Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo02Cut0Task4Thread1Act1_StructE *unk2C;
} demo02Cut0Task4Thread1Act1_StructD;
typedef struct demo02Cut0Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo02Cut0Task4Thread1Act1_StructD *unk24;
} demo02Cut0Task4Thread1Act1_StructC;
typedef struct demo02Cut0Task4Thread1Act1_StructB {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act1_StructC *unk8;
} demo02Cut0Task4Thread1Act1_StructB;
typedef struct demo02Cut0Task4Thread1Act1_StructA {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act1_StructB *unk8;
} demo02Cut0Task4Thread1Act1_StructA;
extern struct demo02Cut0Task4Thread1Act1_StructA *gDemoTask4Obj;


struct demo02Cut1Task4Thread0Act15_StructTarget { u8 pad[4]; f32 x, y, z; };
struct demo02Cut1Task4Thread0Act15_StructMid { u8 pad[0x2C]; struct demo02Cut1Task4Thread0Act15_StructTarget *target; };
struct demo02Cut1Task4Thread0Act15_StructNode { u8 pad[0x24]; struct demo02Cut1Task4Thread0Act15_StructMid *mid; };
struct demo02Cut1Task4Thread0Act15_StructRoot { u8 pad[8]; struct demo02Cut1Task4Thread0Act15_StructNode *node; };

s32 demo02Cut1Task4Thread0Act15(s32 arg0, s32 arg1)
{
    struct demo02Cut1Task4Thread0Act15_StructRoot **root = (struct demo02Cut1Task4Thread0Act15_StructRoot **)&gDemoTask4Obj;
    (*root)->node->mid->target->x = 7.0f;
    (*root)->node->mid->target->z = -28.0f;
    demoMotionSet(0, 0x0320001A, 0, 0x100, 5.0f);
    return 0x10;
}
#undef gDemoTask4Obj
#undef demo02Cut0Task4Thread1Act1_StructA
#undef demo02Cut0Task4Thread1Act1_StructB
#undef demo02Cut0Task4Thread1Act1_StructC
#undef demo02Cut0Task4Thread1Act1_StructD
#undef demo02Cut0Task4Thread1Act1_StructE


s32 demo02Cut1Task4Thread0Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo02Cut1Task4Thread0Act17(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x34 || demoSyncDone() == 0) {
        return 0x11;
    }
    return 0x12;
}


s32 demo02Cut1Task4Thread0Act18Goto19(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo02Cut1Task4Thread0Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}



s32 demo02Cut1Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern s32 D_80208E28;

s32 demo02Cut1Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-7.9000001f);
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = 1.29999995f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk12 = 0x238;
        demoMotionSet(1, 0x0320001A, 0, 1, 1.0f);
        D_80208E28 = 0;
        return 2;
    }
    return 1;
}



s32 demo02Cut1Task4Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoMotionSet(1, 0x03200022, 0, 0, 10.0f);
        return 3;
    }
    return 2;
}


s32 demo02Actor2FCopy2IsMotionEnded(void);

s32 demo02Cut1Task4Thread1Act3(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy2IsMotionEnded() != 0) {
        return 0x4;
    }
    return 0x3;
}

extern s32 demoTimeElapsed(u64);

s32 demo02Cut1Task4Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        demoMotionBlend(1, 0x0320001A, 0, 1, 15.0f);
        return 5;
    }
    return 4;
}


s32 demo02Actor2FCopy2IsBlending();

s32 demo02Cut1Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy2IsBlending() == 0) {
        return 0x6;
    }
    return 0x5;
}


s32 demo02Cut1Task4Thread1Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x632EA0) != 0) {
        demoMotionSeqReset(1);
        return 7;
    }
    return 6;
}


s32 demo02Cut1Task4Thread1Act7(s32 arg0, s32 arg1) {
    if (demoMotionSeq(1, &demo02Actor2FCopy2IsMotionEnded, 0x03200020, 0, 0, 10.0f, &demo02Actor2FCopy2IsBlending, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 8;
    }
    return 7;
}


s32 demo02Cut1Task4Thread1Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut1Task4Thread1Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 7) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 0xA;
}



s32 demo02Cut1Task4Thread1Act10(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x1);
    return 11;
}


s32 demo02Cut1Task4Thread1Act11(s32 arg0, s32 arg1) {
    if (demoMotionSeq(1, (void *) &demo02Actor2FCopy2IsMotionEnded, 0x03200020, 0, 0, 10.0f, (void *) &demo02Actor2FCopy2IsBlending, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0xC;
    }
    return 0xB;
}


typedef struct demo02Cut1Task4Thread1Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo02Cut1Task4Thread1Act12_Struct;


s32 demo02Cut1Task4Thread1Act12(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}


s32 demo02Cut1Task4Thread1Act13(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 13;
    }
    return 0xE;
}



s32 demo02Cut1Task4Thread1Act14(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x1);
    return 15;
}


s32 demo02Cut1Task4Thread1Act15(s32 arg0, s32 arg1) {
    if (demoMotionSeq(1, (void *) demo02Actor2FCopy2IsMotionEnded, 0x0320001F, 0, 0, 10.0f, (void *) demo02Actor2FCopy2IsBlending, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x10;
    }
    return 0xF;
}


s32 demo02Cut1Task4Thread1Act16(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0x10;
    }
    return 0x11;
}


s32 demo02Cut1Task4Thread1Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x17) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}



s32 demo02Cut1Task4Thread1Act18(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x0320001D, 0, 0, 3.0f);
    D_80208E28 = 0;
    return 19;
}


s32 demo02Cut1Task4Thread1Act19(s32 arg0, s32 arg1) {
    if (D_80208E28 == 0) {
        goto case0;
    }
    if (D_80208E28 == 1) {
        goto case1;
    }
    return 0x13;
case0:
    if (demo02Actor2FCopy2IsMotionEnded() != 0) {
        demoMotionSeqReset(1);
        D_80208E28 = 1;
    }
    goto ret13;
case1:
    if (demoMotionSeq(1, (void *)demo02Actor2FCopy2IsMotionEnded, 0x0320001E, 0, 0, 3.0f, (void *)demo02Actor2FCopy2IsBlending, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x14;
    }
ret13:
    return 0x13;
}


s32 demo02Cut1Task4Thread1Act20(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1C) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}


s32 demo02Cut1Task4Thread1Act21(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1F) || (demoSyncDone() == 0)) {
        return 0x15;
    }
    return 0x16;
}



s32 demo02Cut1Task4Thread1Act22(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x1);
    return 23;
}


s32 demo02Cut1Task4Thread1Act23(s32 arg0, s32 arg1) {
    if (demoMotionSeq(1, (void *)demo02Actor2FCopy2IsMotionEnded, 0x0320001C, 0, 0, 10.0f, (void *)demo02Actor2FCopy2IsBlending, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x18;
    }
    return 0x17;
}


s32 demo02Cut1Task4Thread1Act24(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x24) || (demoSyncDone() == 0)) {
        return 24;
    }
    return 25;
}


s32 demo02Cut1Task4Thread1Act25(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}



s32 demo02Cut1Task4Thread1Act26(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x1);
    return 27;
}


s32 demo02Cut1Task4Thread1Act27(s32 arg0, s32 arg1) {
    if (demoMotionSeq(1, &demo02Actor2FCopy2IsMotionEnded, 0x03200021, 0, 0, 10.0f, &demo02Actor2FCopy2IsBlending, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x1C;
    }
    return 0x1B;
}


s32 demo02Cut1Task4Thread1Act28(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2C) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}


s32 demo02Cut1Task4Thread1Act29Goto30(s32 arg0, s32 arg1) {
    return 30;
}


s32 demo02Cut1Task4Thread1Act30Hold(s32 arg0, s32 arg1) {
    return 30;
}



s32 demo02Cut1Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


#define FUNC_801ED01C_GOBJ ((*(GObj **)&gDemoTask4Obj)->child->child->child)

s32 demo02Cut1Task4Thread2Act1(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = (s32)FUNC_801ED01C_GOBJ->dobjs;
    if (temp_v0 != 0) {
        ((DObj *)temp_v0)->ndata->x = 7.0f;
        FUNC_801ED01C_GOBJ->dobjs->ndata->y = 0.0f;
        FUNC_801ED01C_GOBJ->dobjs->ndata->z = (-0.300000012f);
        FUNC_801ED01C_GOBJ->dobjs->ndata->rotY = 0x1E38;
        demoMotionSet(2, 0x0320001A, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}



s32 demo02Cut1Task4Thread2Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionSet(2, 0x03200022, 0, 0, 10.0f);
        return 3;
    }
    return 2;
}


s32 demo02Actor2FCopy3IsMotionEnded(void);

s32 demo02Cut1Task4Thread2Act3(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy3IsMotionEnded() != 0) {
        return 0x4;
    }
    return 0x3;
}


s32 demo02Cut1Task4Thread2Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        demoMotionBlend(2, 0x0320001A, 0, 1, 15.0f);
        return 5;
    }
    return 4;
}


s32 demo02Actor2FCopy3IsBlending();

s32 demo02Cut1Task4Thread2Act5(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy3IsBlending() == 0) {
        return 0x6;
    }
    return 0x5;
}

#define demoMotionSeqReset demoMotionSeqReset__demo02Cut1Task4Thread2Act6Wait

extern void demoMotionSeqReset(s32);

s32 demo02Cut1Task4Thread2Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6ACFC0) != 0) {
        demoMotionSeqReset(2);
        return 7;
    }
    return 6;
}
#undef demoMotionSeqReset


extern u8 func_801D3200[];

s32 demo02Cut1Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (demoMotionSeq(2, func_801D3200 + 0x70, 0x03200020, 0, 0, 20.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 20.0f) != 0) {
        return 8;
    }
    return 7;
}


s32 demo02Cut1Task4Thread2Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo02Cut1Task4Thread2Act9(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x2);
    return 10;
}



s32 demo02Cut1Task4Thread2Act10(s32 arg0, s32 arg1) {
    if (demoMotionSeq(2, func_801D3200 + 0x70, 0x03200021, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0xB;
    }
    return 0xA;
}


s32 demo02Cut1Task4Thread2Act11(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 4) || (demoSyncDone() == 0)) {
        return 11;
    }
    return 12;
}


s32 demo02Cut1Task4Thread2Act12(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x45) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}



s32 demo02Cut1Task4Thread2Act13(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x2);
    return 14;
}

#define demoMotionSeq demoMotionSeq__demo02Cut1Task4Thread2Act14

extern s32 demoMotionSeq(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, void *arg6, s32 arg7, s32 arg8, s32 arg9, f32 arg10);

s32 demo02Cut1Task4Thread2Act14(s32 arg0, s32 arg1) {
    if (demoMotionSeq(2, func_801D3200 + 0x70, 0x0320001C, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0xF;
    }
    return 0xE;
}
#undef demoMotionSeq


struct demo02Cut1Task4Thread2Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 demo02Cut1Task4Thread2Act15(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x4A) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}


s32 demo02Cut1Task4Thread2Act16(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x4D) || (demoSyncDone() == 0)) {
        return 16;
    }
    return 0x11;
}

#define demoMotionSeqReset demoMotionSeqReset__demo02Cut1Task4Thread2Act17

extern void demoMotionSeqReset(s32);
extern s32 D_80206368;

s32 demo02Cut1Task4Thread2Act17(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x2);
    D_80206368 = 0;
    return 18;
}
#undef demoMotionSeqReset


s32 demo02Cut1Task4Thread2Act18(s32 arg0, s32 arg1) {
    s32 s = D_80206368;
    if (s != 0) {
        if (s != 1) {
            if (s == 2) goto c2;
            return 0x12;
        }
        goto c1;
    }
c0:
    if (demoMotionSeq(2, func_801D3200 + 0x70, 0x0320001A, 0, 0, 1.0f, func_801D3200 + 0x60, 0x0320002A, 0, 1, 6.0f) != 0) {
        demoMotionSeqReset(2);
        D_80206368 = 1;
    }
    goto def;
c1:
    if (demoMotionSeq(2, func_801D3200 + 0x70, 0x0320002A, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320002A, 0, 1, 1.0f) != 0) {
        demoMotionSeqReset(2);
        D_80206368 = 2;
    }
    goto def;
c2:
    if (demoMotionSeq(2, func_801D3200 + 0x70, 0x0320002A, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 6.0f) == 0) {
        goto def;
    }
    return 0x13;
def:
    return 0x12;
}


s32 demo02Cut1Task4Thread2Act19(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x52) {
        goto ret13;
    }
    if (demoSyncDone() != 0) {
        goto ret14;
    }
ret13:
    return 0x13;
ret14:
    return 0x14;
}



s32 demo02Cut1Task4Thread2Act20(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x55) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}



s32 demo02Cut1Task4Thread2Act21(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x2);
    return 22;
}


s32 demo02Cut1Task4Thread2Act22(s32 arg0, s32 arg1) {
    if (demoMotionSeq(2, func_801D3200 + 0x70, 0x0320001F, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x17;
    }
    return 0x16;
}


s32 demo02Cut1Task4Thread2Act23(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *p;

    p = demoGetTask(7);
    if ((p->unkC < 0x5A) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}


s32 demo02Cut1Task4Thread2Act24(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x5D) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}



s32 demo02Cut1Task4Thread2Act25(s32 arg0, s32 arg1) {
    demoMotionSet(2, 0x0320001D, 0, 0, 3.0f);
    D_80206368 = 0;
    return 26;
}


s32 demo02Cut1Task4Thread2Act26(s32 arg0, s32 arg1) {
    if (D_80206368 == 0) {
        goto block_c0;
    }
    if (D_80206368 == 1) {
        goto block_c1;
    }
    return 0x1A;
block_c0:
    if (demo02Actor2FCopy3IsMotionEnded() == 0) {
        goto block_ret;
    }
    demoMotionSeqReset(2);
    D_80206368 = 1;
    goto block_ret;
block_c1:
    if (demoMotionSeq(2, func_801D3200 + 0x70, 0x0320001E, 0, 0, 3.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x1B;
    }
block_ret:
    return 0x1A;
}


s32 demo02Cut1Task4Thread2Act27(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x62) || (demoSyncDone() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}


s32 demo02Cut1Task4Thread2Act28(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x6D) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}



s32 demo02Cut1Task4Thread2Act29(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x2);
    return 30;
}


s32 demo02Cut1Task4Thread2Act30(s32 arg0, s32 arg1) {
    if (demoMotionSeq(2, func_801D3200 + 0x70, 0x03200021, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x1F;
    }
    return 0x1E;
}


s32 demo02Cut1Task4Thread2Act31(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x72) || (demoSyncDone() == 0)) {
        return 0x1F;
    }
    return 0x20;
}


s32 demo02Cut1Task4Thread2Act32(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x75) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}



s32 demo02Cut1Task4Thread2Act33(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x2);
    return 34;
}


s32 demo02Cut1Task4Thread2Act34(s32 arg0, s32 arg1) {
    if (demoMotionSeq(2, func_801D3200 + 0x70, 0x03200020, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x23;
    }
    return 0x22;
}


s32 demo02Cut1Task4Thread2Act35(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x7A) || (demoSyncDone() == 0)) {
        return 0x23;
    }
    return 0x24;
}


s32 demo02Cut1Task4Thread2Act36(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *p;

    p = demoGetTask(7);
    if ((p->unkC < 0x7D) || (demoSyncDone() == 0)) {
        return 0x24;
    }
    return 0x25;
}



s32 demo02Cut1Task4Thread2Act37(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x2);
    return 38;
}


s32 demo02Cut1Task4Thread2Act38(s32 arg0, s32 arg1) {
    if (demoMotionSeq(2, func_801D3200 + 0x70, 0x0320001C, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x27;
    }
    return 0x26;
}


s32 demo02Cut1Task4Thread2Act39(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x82) || (demoSyncDone() == 0)) {
        return 39;
    }
    return 40;
}


s32 demo02Cut1Task4Thread2Act40(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x85) || (demoSyncDone() == 0)) {
        return 0x28;
    }
    return 0x29;
}


s32 demo02Cut1Task4Thread2Act41(s32 arg0, s32 arg1) {
    demoMotionSet(2, 0x03200027, 0, 0, 6.0f);
    return 0x2A;
}



s32 demo02Cut1Task4Thread2Act42(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy3IsMotionEnded() != 0) {
        return 0x2B;
    }
    return 0x2A;
}


s32 demo02Cut1Task4Thread2Act43(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x88) || (demoSyncDone() == 0)) {
        return 0x2B;
    }
    return 0x2C;
}


s32 demo02Cut1Task4Thread2Act44(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x8D) || (demoSyncDone() == 0)) {
        return 0x2C;
    }
    return 0x2D;
}


s32 demo02Cut1Task4Thread2Act45(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x0320001A, 0, 1, 45.0f);
    return 0x2E;
}



s32 demo02Cut1Task4Thread2Act46(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy3IsBlending() == 0) {
        return 0x2F;
    }
    return 0x2E;
}


s32 demo02Cut1Task4Thread2Act47(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x92) || (demoSyncDone() == 0)) {
        return 0x2F;
    }
    return 0x30;
}


s32 demo02Cut1Task4Thread2Act48(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x95) || (demoSyncDone() == 0)) {
        return 0x30;
    }
    return 0x31;
}


s32 demo02Cut1Task4Thread2Act49(s32 arg0, s32 arg1) {
    demoMotionSet(2, 0x03200022, 0, 0, 10.0f);
    return 0x32;
}



s32 demo02Cut1Task4Thread2Act50(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy3IsMotionEnded() != 0) {
        return 0x33;
    }
    return 0x32;
}


s32 demo02Cut1Task4Thread2Act51(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x9A) || (demoSyncDone() == 0)) {
        return 0x33;
    }
    return 0x34;
}


s32 demo02Cut1Task4Thread2Act52(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *obj;

    obj = demoGetTask(7);
    if ((obj->unkC < 0x9D) || (demoSyncDone() == 0)) {
        return 0x34;
    }
    return 0x35;
}


s32 demo02Cut1Task4Thread2Act53(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x0320001A, 0, 1, 60.0f);
    return 0x36;
}



s32 demo02Cut1Task4Thread2Act54(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy3IsBlending() == 0) {
        return 0x37;
    }
    return 0x36;
}


s32 demo02Cut1Task4Thread2Act55(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xA0) || (demoSyncDone() == 0)) {
        return 0x37;
    }
    return 0x38;
}


s32 demo02Cut1Task4Thread2Act56(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xA3) || (demoSyncDone() == 0)) {
        return 0x38;
    }
    return 0x39;
}



s32 demo02Cut1Task4Thread2Act57(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x2);
    return 58;
}


s32 demo02Cut1Task4Thread2Act58(s32 arg0, s32 arg1) {
    if (demoMotionSeq(2, func_801D3200 + 0x70, 0x0320001C, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x3B;
    }
    return 0x3A;
}


s32 demo02Cut1Task4Thread2Act59(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xA8) || (demoSyncDone() == 0)) {
        return 0x3B;
    }
    return 0x3C;
}


s32 demo02Cut1Task4Thread2Act60(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xAB) || (demoSyncDone() == 0)) {
        return 0x3C;
    }
    return 0x3D;
}


s32 demo02Cut1Task4Thread2Act61(s32 arg0, s32 arg1) {
    demoMotionSet(2, 0x03200027, 0, 0, 6.0f);
    return 0x3E;
}



s32 demo02Cut1Task4Thread2Act62(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy3IsMotionEnded() != 0) {
        return 0x3F;
    }
    return 0x3E;
}


s32 demo02Cut1Task4Thread2Act63(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xB0 || demoSyncDone() == 0) {
        return 0x3F;
    }
    return 0x40;
}


s32 demo02Cut1Task4Thread2Act64Goto65(s32 arg0, s32 arg1) {
    return 65;
}


s32 demo02Cut1Task4Thread2Act65Hold(s32 arg0, s32 arg1) {
    return 65;
}



s32 demo02Cut1Task4Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


#define FUNC_801EE680_NX(p) (*(u8 **)((u8 *)(p) + 0x8))
#define FUNC_801EE680_OBJ (*(u8 **)(FUNC_801EE680_NX(FUNC_801EE680_NX(FUNC_801EE680_NX(FUNC_801EE680_NX((u8 *)gDemoTask4Obj)))) + 0x24))

s32 demo02Cut1Task4Thread3Act1(s32 arg0, s32 arg1) {
    if (FUNC_801EE680_OBJ != NULL) {
        *(f32 *)(*(u8 **)(FUNC_801EE680_OBJ + 0x2C) + 0x4) = 5120.0f;
        *(f32 *)(*(u8 **)(FUNC_801EE680_OBJ + 0x2C) + 0x8) = 3.0f;
        *(f32 *)(*(u8 **)(FUNC_801EE680_OBJ + 0x2C) + 0xC) = -28.0f;
        *(s16 *)(*(u8 **)(FUNC_801EE680_OBJ + 0x2C) + 0x12) = 0;
        demoMotionSet(3, 0x03480011, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


extern s32 D_80206474;


#define FUNC_801EE778_NDATA ((*(GObj **)&gDemoTask4Obj)->child->child->child->child->dobjs->ndata)

#undef FUNC_801EE778_BASE
#undef FUNC_801EE778_NX
#undef FUNC_801EE778_OBJ
#undef FUNC_801EE778_SUB
#define gDemoTask4Obj gDemoTask4Obj__demo02Cut1Task4Thread3Act2Wait
#define demo02Cut0Task4Thread1Act1_StructA demo02Cut0Task4Thread1Act1_StructA__demo02Cut1Task4Thread3Act2Wait
#define demo02Cut0Task4Thread1Act1_StructB demo02Cut0Task4Thread1Act1_StructB__demo02Cut1Task4Thread3Act2Wait
#define demo02Cut0Task4Thread1Act1_StructC demo02Cut0Task4Thread1Act1_StructC__demo02Cut1Task4Thread3Act2Wait
#define demo02Cut0Task4Thread1Act1_StructD demo02Cut0Task4Thread1Act1_StructD__demo02Cut1Task4Thread3Act2Wait
#define demo02Cut0Task4Thread1Act1_StructE demo02Cut0Task4Thread1Act1_StructE__demo02Cut1Task4Thread3Act2Wait
typedef struct demo02Cut0Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo02Cut0Task4Thread1Act1_StructE;
typedef struct demo02Cut0Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo02Cut0Task4Thread1Act1_StructE *unk2C;
} demo02Cut0Task4Thread1Act1_StructD;
typedef struct demo02Cut0Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo02Cut0Task4Thread1Act1_StructD *unk24;
} demo02Cut0Task4Thread1Act1_StructC;
typedef struct demo02Cut0Task4Thread1Act1_StructB {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act1_StructC *unk8;
} demo02Cut0Task4Thread1Act1_StructB;
typedef struct demo02Cut0Task4Thread1Act1_StructA {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act1_StructB *unk8;
} demo02Cut0Task4Thread1Act1_StructA;
extern struct demo02Cut0Task4Thread1Act1_StructA *gDemoTask4Obj;




s32 demo02Cut1Task4Thread3Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        FUNC_801EE778_NDATA->x = 0.0f;
        FUNC_801EE778_NDATA->y = 21.0f;
        FUNC_801EE778_NDATA->z = 26.8999996f;
        FUNC_801EE778_NDATA->rotY = 0x1000;
        demoMotionSet(3, 0x03480011, 0, 1, 1.0f);
        demoTimerStart(4, 3);
        D_80206474 = 0;
        return 3;
    }
    return 2;
}
#undef FUNC_801EE778_NX
#undef FUNC_801EE778_BASE
#undef FUNC_801EE778_SUB
#undef FUNC_801EE778_OBJ
#undef gDemoTask4Obj
#undef demo02Cut0Task4Thread1Act1_StructA
#undef demo02Cut0Task4Thread1Act1_StructB
#undef demo02Cut0Task4Thread1Act1_StructC
#undef demo02Cut0Task4Thread1Act1_StructD
#undef demo02Cut0Task4Thread1Act1_StructE



s32 demo02Cut1Task4Thread3Act3Wait(s32 arg0, s32 arg1) {
    if (D_80206474 == 0) goto c0;
    if (D_80206474 == 1) goto c1;
    if (D_80206474 == 2) goto c2;
    return 3;
c0:
    if (demoTimerElapsed(4, 3, 0.5f) != 0) {
        demoTimerStop(4, 3);
        demoMotionSet(3, 0x03480011, 0, 0, 3.0f);
        demoSoundPlay(0x168);
        D_80206474 = 1;
    } else {
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 8) + 8) + 8) + 8) + 0x24) + 0x2C) + 8) = (f32)(((f64)((f32)(func_80034C24(demoTimerGetMicros(4, 3)) / 1000000.0) / 0.5f) * -21.0) + 21.0);
    }
    goto done;
c1:
    if (demoActor11CMotionDone() != 0 && demoTimeElapsed(0x632EA0) != 0) {
        demoMotionSet(3, 0x03480010, 0, 0, 6.0f);
        D_80206474 = 2;
    }
    goto done;
c2:
    if (demoActor11CMotionDone() != 0) {
        return 4;
    }
done:
    return 3;
}


s32 demo02Cut1Task4Thread3Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo02Cut1Task4Thread3Act5(s32 arg0, s32 arg1) {
    demoMotionSet(3, 0x0348007A, 0, 0x100, 10.0f);
    return 6;
}


s32 demo02Cut1Task4Thread3Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut1Task4Thread3Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 4) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 8;
}


s32 demo02Cut1Task4Thread3Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut1Task4Thread3Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo02Cut1Task4Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo02Cut1Task4Thread4Act1_StructF {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo02Cut1Task4Thread4Act1_StructE {
    u8 pad0[0x2C];
    struct demo02Cut1Task4Thread4Act1_StructF *unk2C;
};

struct demo02Cut1Task4Thread4Act1_StructD {
    u8 pad0[8];
    struct demo02Cut1Task4Thread4Act1_StructD *unk8;
    u8 pad1[0x18];
    struct demo02Cut1Task4Thread4Act1_StructE *unk24;
};

s32 demo02Cut1Task4Thread4Act1(s32 arg0, s32 arg1) {
    struct demo02Cut1Task4Thread4Act1_StructE *temp_v0;

    temp_v0 = ((struct demo02Cut1Task4Thread4Act1_StructD *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct demo02Cut1Task4Thread4Act1_StructD *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo02Cut1Task4Thread4Act1_StructD *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 0.0f;
        ((struct demo02Cut1Task4Thread4Act1_StructD *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(4, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo02Cut1Task4Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut1Task4Thread4Act3(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x37) || (demoSyncDone() == 0)) {
        return 3;
    }
    return 4;
}


extern void demo00Actor2BFadeStart(s32, s32, f32, u8, u8, s32);

#define FUNC_801EECA4_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))
#define FUNC_801EECA4_P5() FUNC_801EECA4_NEXT(FUNC_801EECA4_NEXT(FUNC_801EECA4_NEXT(FUNC_801EECA4_NEXT(FUNC_801EECA4_NEXT(gDemoTask4Obj)))))
#define FUNC_801EECA4_E() ((demo02Cut0Task4Thread1Act1_StructD *)(*(u8 **)((u8 *)FUNC_801EECA4_P5() + 0x24)))->unk2C

s32 demo02Cut1Task4Thread4Act4(s32 arg0, s32 arg1) {
    FUNC_801EECA4_E()->unk4 = -4.0f;
    FUNC_801EECA4_E()->unk8 = 3.0f;
    FUNC_801EECA4_E()->unkC = -33.0f;
    FUNC_801EECA4_E()->unk12 = 0;
    demoMotionSet(4, 0x0348007A, 0, 1, 10.0f);
    demo00Actor2BFadeStart(1, 4, 1.5f, 0, 0x7F, 1);
    return 5;
}


s32 demo00Actor2BIsFadeDone(void);

s32 demo02Cut1Task4Thread4Act5(s32 arg0, s32 arg1) {
    if (demo00Actor2BIsFadeDone() != 0) {
        return 0x6;
    }
    return 0x5;
}


s32 demo02Cut1Task4Thread4Act6(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3A) || (demoSyncDone() == 0)) {
        return 0x6;
    }
    return 0x7;
}


s32 demo02Cut1Task4Thread4Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x75) || (demoSyncDone() == 0)) {
        return 0x7;
    }
    return 0x8;
}


#define FUNC_801EEE98_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))
#define FUNC_801EEE98_BASE (*(u8 **)(func_801DAAF0 + 0x24))
#define FUNC_801EEE98_CHAIN FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT(FUNC_801EEE98_BASE)))))
#define FUNC_801EEE98_G (*(u8 **)((u8 *)FUNC_801EEE98_CHAIN + 0x24))
#define FUNC_801EEE98_H (*(u8 **)((u8 *)FUNC_801EEE98_G + 0x2C))

s32 demo02Cut1Task4Thread4Act8(s32 arg0, s32 arg1) {
    ((GObj **)func_801DAAF0)[9]->child->child->child->child->child->dobjs->ndata->x = 5120.0f;
    return 9;
}


s32 demo02Cut1Task4Thread4Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x7A) || (demoSyncDone() == 0)) {
        return 0x9;
    }
    return 0xA;
}


s32 demo02Cut1Task4Thread4Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo02Cut1Task4Thread4Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}



s32 demo02Cut1Task4Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo02Cut1Task4Thread5Act1_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo02Cut1Task4Thread5Act1_Sub {
    u8 pad0[0x2C];
    struct demo02Cut1Task4Thread5Act1_Data *unk2C;
};

struct demo02Cut1Task4Thread5Act1_Node {
    u8 pad0[8];
    struct demo02Cut1Task4Thread5Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo02Cut1Task4Thread5Act1_Sub *unk24;
};

s32 demo02Cut1Task4Thread5Act1(s32 arg0, s32 arg1) {
    struct demo02Cut1Task4Thread5Act1_Sub *sub;

    sub = ((struct demo02Cut1Task4Thread5Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk8->unk24;
    if (sub != NULL) {
        sub->unk2C->unk4 = 5120.0f;
        ((struct demo02Cut1Task4Thread5Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo02Cut1Task4Thread5Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 0.0f;
        ((struct demo02Cut1Task4Thread5Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(5, 0x03480023, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo02Cut1Task4Thread5Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo02Cut1Task4Thread5Act3(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x55) || (demoSyncDone() == 0)) {
        return 0x3;
    }
    return 0x4;
}

struct demo02Cut5Task4Thread3Act1_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo02Cut5Task4Thread3Act1_Struct2 {
    u8 pad0[0x2C];
    struct demo02Cut5Task4Thread3Act1_Struct3 *unk2C;
};
struct demo02Cut5Task4Thread3Act1_Struct1 {
    u8 pad0[8];
    struct demo02Cut5Task4Thread3Act1_Struct1 *unk8;
    u8 pad1[0x18];
    struct demo02Cut5Task4Thread3Act1_Struct2 *unk24;
};

s32 demo02Cut1Task4Thread5Act4(s32 arg0, s32 arg1) {
    ((struct demo02Cut5Task4Thread3Act1_Struct1 *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -22.0f;
    ((struct demo02Cut5Task4Thread3Act1_Struct1 *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 3.0f;
    ((struct demo02Cut5Task4Thread3Act1_Struct1 *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -28.0f;
    ((struct demo02Cut5Task4Thread3Act1_Struct1 *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x200;

    demoMotionSet(5, 0x03480023, 0, 1, 1.0f);
    return 5;
}


s32 demo02Cut1Task4Thread5Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut1Task4Thread5Act6(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *p;

    p = demoGetTask(7);
    if ((p->unkC < 0x5A) || (demoSyncDone() == 0)) {
        return 0x6;
    }
    return 0x7;
}


s32 demo02Cut1Task4Thread5Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo02Cut1Task4Thread5Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo02Cut1Task6Thread0Act0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x3C, 0, 2);
    return 1;
}



s32 demo02Cut1Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo02Cut1Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


extern s32 D_80206510;

s32 demo02Cut1Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xBB || demoSyncDone() == 0) {
        return 3;
    }
    D_80206510 = 0;
    return 4;
}

#define demoTimerStart demoTimerStart__demo02Cut1Task6Thread0Act4

extern void demoTimerStart(s32 arg0, s32 arg1);

s32 demo02Cut1Task6Thread0Act4(s32 arg0, s32 arg1) {
    if (D_80206510 == 0) {
        goto block_0;
    }
    if (D_80206510 == 1) {
        goto block_1;
    }
    return 4;
block_0:
    demoTimerStart(6, 0);
    D_80206510 = 1;
    goto ret4;
block_1:
    if (demoTimerElapsed(6, 0, 2.0f) != 0) {
        demoTimerStop(6, 0);
        return 5;
    }
ret4:
    return 4;
}
#undef demoTimerStart

#define D_8038C97C D_8038C97C__demo02Cut1Task6Thread0Act5
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 demo02Cut1Task6Thread0Act5(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0x5;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
    demoSoundPlay(8);
    return 0x6;
}
#undef D_8038C97C



s32 demo02Cut1Task6Thread0Act6(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 6;
    }
    return 7;
}


s32 demo02Cut1Task6Thread0Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xBE) || (demoSyncDone() == 0)) {
        return 0x7;
    }
    return 0x8;
}


s32 demo02Cut1Task6Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut1Task6Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut1Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


extern u8 D_802028EC[];

s32 demo02Cut1Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_802028EC);
    return 2;
}



s32 demo02Cut1Task7Thread0Act2Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3;
    }
    return 0x2;
}

#define demoSyncSet demoSyncSet__demo02Cut1Task7Thread0Act3

typedef struct demo02Cut1Task7Thread0Act3_Struct {
    s32 w[9];
} demo02Cut1Task7Thread0Act3_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut1Task7Thread0Act3_Struct *arg1);
extern demo02Cut1Task7Thread0Act3_Struct D_80206544;

s32 demo02Cut1Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act3_Struct sp1C;

    sp1C = D_80206544;
    demoSyncSet(3, &sp1C);
    return 4;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act4

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act4(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4;
    }
    return 0x5;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act5(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x6;
}


typedef struct demo02Cut1Task7Thread0Act6_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act6_Struct;

extern demo02Cut1Task7Thread0Act6_Struct D_80206568;

s32 demo02Cut1Task7Thread0Act6(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act6_Struct sp1C;

    sp1C = D_80206568;
    demoSyncSet(1, &sp1C);
    return 0x7;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act7

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act7(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7;
    }
    return 0x8;
}
#undef demoSyncDone


extern u8 D_80202B18[];

s32 demo02Cut1Task7Thread0Act8Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80202B18);
    return 9;
}



s32 demo02Cut1Task7Thread0Act9Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xA;
    }
    return 0x9;
}


s32 demo02Cut1Task7Thread0Act10(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xB;
}


typedef struct demo02Cut1Task7Thread0Act11_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act11_Struct;

extern demo02Cut1Task7Thread0Act11_Struct D_80206574;

s32 demo02Cut1Task7Thread0Act11(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act11_Struct sp1C;

    sp1C = D_80206574;
    demoSyncSet(1, &sp1C);
    return 0xC;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act12

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act12(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act13(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xE;
}

#define demoSyncSet demoSyncSet__demo02Cut1Task7Thread0Act14

typedef struct demo02Cut1Task7Thread0Act14_Struct {
    s32 w[9];
} demo02Cut1Task7Thread0Act14_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut1Task7Thread0Act14_Struct *arg1);
extern demo02Cut1Task7Thread0Act14_Struct D_80206580;

s32 demo02Cut1Task7Thread0Act14(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act14_Struct sp1C;

    sp1C = D_80206580;
    demoSyncSet(3, &sp1C);
    return 15;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act15

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act15(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xF;
    }
    return 0x10;
}
#undef demoSyncDone


extern u8 D_80202C08[];

s32 demo02Cut1Task7Thread0Act16Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80202C08);
    return 17;
}



s32 demo02Cut1Task7Thread0Act17Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x12;
    }
    return 0x11;
}


s32 demo02Cut1Task7Thread0Act18(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x13;
}

#define demoSyncSet demoSyncSet__demo02Cut1Task7Thread0Act19

typedef struct demo02Cut1Task7Thread0Act19_Struct {
    s32 w[9];
} demo02Cut1Task7Thread0Act19_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut1Task7Thread0Act19_Struct *arg1);
extern demo02Cut1Task7Thread0Act19_Struct D_802065A4;

s32 demo02Cut1Task7Thread0Act19(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act19_Struct sp1C;

    sp1C = D_802065A4;
    demoSyncSet(3, &sp1C);
    return 20;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act20

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act20(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x14;
    }
    return 0x15;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act21(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x16;
}


typedef struct demo02Cut1Task7Thread0Act22_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act22_Struct;

extern demo02Cut1Task7Thread0Act22_Struct D_802065C8;

s32 demo02Cut1Task7Thread0Act22(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act22_Struct sp18;

    sp18 = D_802065C8;
    demoSyncSet(2, &sp18);
    return 0x17;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act23

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act23(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x17;
    }
    return 0x18;
}
#undef demoSyncDone


extern u8 D_80202DC8[];

s32 demo02Cut1Task7Thread0Act24Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80202DC8);
    return 25;
}



s32 demo02Cut1Task7Thread0Act25Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x1A;
    }
    return 0x19;
}


s32 demo02Cut1Task7Thread0Act26(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1B;
}


typedef struct demo02Cut1Task7Thread0Act27_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act27_Struct;

extern demo02Cut1Task7Thread0Act27_Struct D_802065E0;

s32 demo02Cut1Task7Thread0Act27(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act27_Struct sp18;

    sp18 = D_802065E0;
    demoSyncSet(2, &sp18);
    return 0x1C;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act28

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act28(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1C;
    }
    return 0x1D;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act29(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1E;
}


typedef struct demo02Cut1Task7Thread0Act30_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act30_Struct;

extern demo02Cut1Task7Thread0Act30_Struct D_802065F8;

s32 demo02Cut1Task7Thread0Act30(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act30_Struct sp1C;

    sp1C = D_802065F8;
    demoSyncSet(1, &sp1C);
    return 0x1F;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act31

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act31(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1F;
    }
    return 0x20;
}
#undef demoSyncDone


extern u8 D_80202F50[];

s32 demo02Cut1Task7Thread0Act32Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80202F50);
    return 33;
}



s32 demo02Cut1Task7Thread0Act33Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x22;
    }
    return 0x21;
}


s32 demo02Cut1Task7Thread0Act34(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x23;
}


typedef struct demo02Cut1Task7Thread0Act35_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act35_Struct;

extern demo02Cut1Task7Thread0Act35_Struct D_80206604;

s32 demo02Cut1Task7Thread0Act35(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act35_Struct sp1C;

    sp1C = D_80206604;
    demoSyncSet(1, &sp1C);
    return 0x24;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act36

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act36(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x24;
    }
    return 0x25;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act37(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x26;
}

#define demoSyncSet demoSyncSet__demo02Cut1Task7Thread0Act38

typedef struct demo02Cut1Task7Thread0Act38_Struct {
    s32 w[9];
} demo02Cut1Task7Thread0Act38_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut1Task7Thread0Act38_Struct *arg1);
extern demo02Cut1Task7Thread0Act38_Struct D_80206610;

s32 demo02Cut1Task7Thread0Act38(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act38_Struct sp1C;

    sp1C = D_80206610;
    demoSyncSet(3, &sp1C);
    return 39;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act39

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act39(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x27;
    }
    return 0x28;
}
#undef demoSyncDone


extern u8 D_80203160[];

s32 demo02Cut1Task7Thread0Act40Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80203160);
    return 41;
}



s32 demo02Cut1Task7Thread0Act41Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x2A;
    }
    return 0x29;
}


s32 demo02Cut1Task7Thread0Act42(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2B;
}

#define demoSyncSet demoSyncSet__demo02Cut1Task7Thread0Act43

typedef struct demo02Cut1Task7Thread0Act43_Struct {
    s32 w[9];
} demo02Cut1Task7Thread0Act43_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut1Task7Thread0Act43_Struct *arg1);
extern demo02Cut1Task7Thread0Act43_Struct D_80206634;

s32 demo02Cut1Task7Thread0Act43(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act43_Struct sp1C;

    sp1C = D_80206634;
    demoSyncSet(3, &sp1C);
    return 44;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act44

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act44(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2C;
    }
    return 0x2D;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act45(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2E;
}


typedef struct demo02Cut1Task7Thread0Act46_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act46_Struct;

extern demo02Cut1Task7Thread0Act46_Struct D_80206658;

s32 demo02Cut1Task7Thread0Act46(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act46_Struct sp18;

    sp18 = D_80206658;
    demoSyncSet(2, &sp18);
    return 0x2F;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act47

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act47(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2F;
    }
    return 0x30;
}
#undef demoSyncDone


extern u8 D_802032F8[];

s32 demo02Cut1Task7Thread0Act48Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_802032F8);
    return 49;
}



s32 demo02Cut1Task7Thread0Act49Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x32;
    }
    return 0x31;
}


s32 demo02Cut1Task7Thread0Act50(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x33;
}


typedef struct demo02Cut1Task7Thread0Act51_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act51_Struct;

extern demo02Cut1Task7Thread0Act51_Struct D_80206670;

s32 demo02Cut1Task7Thread0Act51(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act51_Struct sp18;

    sp18 = D_80206670;
    demoSyncSet(2, &sp18);
    return 0x34;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act52

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act52(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x34;
    }
    return 0x35;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act53(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x36;
}


typedef struct demo02Cut1Task7Thread0Act54_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act54_Struct;

extern demo02Cut1Task7Thread0Act54_Struct D_80206688;

s32 demo02Cut1Task7Thread0Act54(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act54_Struct sp18;

    sp18 = D_80206688;
    demoSyncSet(2, &sp18);
    return 0x37;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act55

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act55(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x37;
    }
    return 0x38;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act56(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x39;
}


typedef struct demo02Cut1Task7Thread0Act57_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act57_Struct;

extern demo02Cut1Task7Thread0Act57_Struct D_802066A0;

s32 demo02Cut1Task7Thread0Act57(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act57_Struct sp18;

    sp18 = D_802066A0;
    demoSyncSet(2, &sp18);
    return 0x3A;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act58

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act58(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3A;
    }
    return 0x3B;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act59(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3C;
}


typedef struct demo02Cut1Task7Thread0Act60_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act60_Struct;

extern demo02Cut1Task7Thread0Act60_Struct D_802066B8;

s32 demo02Cut1Task7Thread0Act60(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act60_Struct sp1C;

    sp1C = D_802066B8;
    demoSyncSet(1, &sp1C);
    return 0x3D;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act61

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act61(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3D;
    }
    return 0x3E;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act62(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3F;
}


typedef struct demo02Cut1Task7Thread0Act63_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act63_Struct;

extern demo02Cut1Task7Thread0Act63_Struct D_802066C4;

s32 demo02Cut1Task7Thread0Act63(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act63_Struct sp1C;

    sp1C = D_802066C4;
    demoSyncSet(1, &sp1C);
    return 0x40;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act64

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act64(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x40;
    }
    return 0x41;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act65(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x42;
}


extern u8 D_8020338C[];

s32 demo02Cut1Task7Thread0Act66Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_8020338C);
    return 67;
}



s32 demo02Cut1Task7Thread0Act67Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x44;
    }
    return 0x43;
}


typedef struct demo02Cut1Task7Thread0Act68_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act68_Struct;

extern demo02Cut1Task7Thread0Act68_Struct D_802066D0;

s32 demo02Cut1Task7Thread0Act68(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act68_Struct sp18;

    sp18 = D_802066D0;
    demoSyncSet(2, &sp18);
    return 0x45;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act69

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act69(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x45;
    }
    return 0x46;
}
#undef demoSyncDone


extern u8 D_802035CC[];

s32 demo02Cut1Task7Thread0Act70Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_802035CC);
    return 71;
}



s32 demo02Cut1Task7Thread0Act71Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x48;
    }
    return 0x47;
}


s32 demo02Cut1Task7Thread0Act72(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x49;
}


typedef struct demo02Cut1Task7Thread0Act73_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act73_Struct;

extern demo02Cut1Task7Thread0Act73_Struct D_802066E8;

s32 demo02Cut1Task7Thread0Act73(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act73_Struct sp18;

    sp18 = D_802066E8;
    demoSyncSet(2, &sp18);
    return 0x4A;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act74

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act74(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4A;
    }
    return 0x4B;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act75(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x4C;
}


typedef struct demo02Cut1Task7Thread0Act76_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act76_Struct;

extern demo02Cut1Task7Thread0Act76_Struct D_80206700;

s32 demo02Cut1Task7Thread0Act76(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act76_Struct sp1C;

    sp1C = D_80206700;
    demoSyncSet(1, &sp1C);
    return 0x4D;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act77

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act77(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4D;
    }
    return 0x4E;
}
#undef demoSyncDone


extern u8 D_80203940[];

s32 demo02Cut1Task7Thread0Act78Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80203940);
    return 79;
}



s32 demo02Cut1Task7Thread0Act79Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x50;
    }
    return 0x4F;
}


s32 demo02Cut1Task7Thread0Act80(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x51;
}


typedef struct demo02Cut1Task7Thread0Act81_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act81_Struct;

extern demo02Cut1Task7Thread0Act81_Struct D_8020670C;

s32 demo02Cut1Task7Thread0Act81(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act81_Struct sp1C;

    sp1C = D_8020670C;
    demoSyncSet(1, &sp1C);
    return 0x52;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act82

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act82(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x52;
    }
    return 0x53;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act83(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x54;
}

#define demoSyncSet demoSyncSet__demo02Cut1Task7Thread0Act84

typedef struct demo02Cut1Task7Thread0Act84_Struct {
    s32 w[9];
} demo02Cut1Task7Thread0Act84_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut1Task7Thread0Act84_Struct *arg1);
extern demo02Cut1Task7Thread0Act84_Struct D_80206718;

s32 demo02Cut1Task7Thread0Act84(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act84_Struct sp1C;

    sp1C = D_80206718;
    demoSyncSet(3, &sp1C);
    return 85;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act85

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act85(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x55;
    }
    return 0x56;
}
#undef demoSyncDone


extern u8 D_80203A98[];

s32 demo02Cut1Task7Thread0Act86Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80203A98);
    return 87;
}



s32 demo02Cut1Task7Thread0Act87Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x58;
    }
    return 0x57;
}


s32 demo02Cut1Task7Thread0Act88(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x59;
}

#define demoSyncSet demoSyncSet__demo02Cut1Task7Thread0Act89

typedef struct demo02Cut1Task7Thread0Act89_Struct {
    s32 w[9];
} demo02Cut1Task7Thread0Act89_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut1Task7Thread0Act89_Struct *arg1);
extern demo02Cut1Task7Thread0Act89_Struct D_8020673C;

s32 demo02Cut1Task7Thread0Act89(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act89_Struct sp1C;

    sp1C = D_8020673C;
    demoSyncSet(3, &sp1C);
    return 90;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act90

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act90(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x5A;
    }
    return 0x5B;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act91(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x5C;
}


typedef struct demo02Cut1Task7Thread0Act92_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act92_Struct;

extern demo02Cut1Task7Thread0Act92_Struct D_80206760;

s32 demo02Cut1Task7Thread0Act92(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act92_Struct sp1C;

    sp1C = D_80206760;
    demoSyncSet(1, &sp1C);
    return 0x5D;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act93

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act93(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x5D;
    }
    return 0x5E;
}
#undef demoSyncDone


extern u8 D_80203BF0[];

s32 demo02Cut1Task7Thread0Act94Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80203BF0);
    return 95;
}



s32 demo02Cut1Task7Thread0Act95Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x60;
    }
    return 0x5F;
}


s32 demo02Cut1Task7Thread0Act96(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x61;
}


typedef struct demo02Cut1Task7Thread0Act97_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act97_Struct;

extern demo02Cut1Task7Thread0Act97_Struct D_8020676C;

s32 demo02Cut1Task7Thread0Act97(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act97_Struct sp1C;

    sp1C = D_8020676C;
    demoSyncSet(1, &sp1C);
    return 0x62;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act98

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act98(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x62;
    }
    return 0x63;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act99(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x64;
}

#define demoSyncSet demoSyncSet__demo02Cut1Task7Thread0Act100

typedef struct demo02Cut1Task7Thread0Act100_Struct {
    s32 w[9];
} demo02Cut1Task7Thread0Act100_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut1Task7Thread0Act100_Struct *arg1);
extern demo02Cut1Task7Thread0Act100_Struct D_80206778;

s32 demo02Cut1Task7Thread0Act100(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act100_Struct sp1C;

    sp1C = D_80206778;
    demoSyncSet(3, &sp1C);
    return 101;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act101

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act101(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x65;
    }
    return 0x66;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act102(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x67;
}

#define demoSyncSet demoSyncSet__demo02Cut1Task7Thread0Act103

typedef struct demo02Cut1Task7Thread0Act103_Struct {
    s32 w[9];
} demo02Cut1Task7Thread0Act103_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut1Task7Thread0Act103_Struct *arg1);
extern demo02Cut1Task7Thread0Act103_Struct D_8020679C;

s32 demo02Cut1Task7Thread0Act103(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act103_Struct sp1C;

    sp1C = D_8020679C;
    demoSyncSet(3, &sp1C);
    return 104;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act104

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act104(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x68;
    }
    return 0x69;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act105(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x6A;
}


extern u8 D_80203DC4[];

s32 demo02Cut1Task7Thread0Act106Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80203DC4);
    return 107;
}



s32 demo02Cut1Task7Thread0Act107Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x6C;
    }
    return 0x6B;
}


typedef struct demo02Cut1Task7Thread0Act108_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act108_Struct;

extern demo02Cut1Task7Thread0Act108_Struct D_802067C0;

s32 demo02Cut1Task7Thread0Act108(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act108_Struct sp18;

    sp18 = D_802067C0;
    demoSyncSet(2, &sp18);
    return 0x6D;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act109

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act109(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x6D;
    }
    return 0x6E;
}
#undef demoSyncDone


extern u8 D_80203F78[];

s32 demo02Cut1Task7Thread0Act110Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80203F78);
    return 111;
}



s32 demo02Cut1Task7Thread0Act111Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x70;
    }
    return 0x6F;
}


s32 demo02Cut1Task7Thread0Act112(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x71;
}


typedef struct demo02Cut1Task7Thread0Act113_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act113_Struct;

extern demo02Cut1Task7Thread0Act113_Struct D_802067D8;

s32 demo02Cut1Task7Thread0Act113(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act113_Struct sp18;

    sp18 = D_802067D8;
    demoSyncSet(2, &sp18);
    return 0x72;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act114

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act114(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x72;
    }
    return 0x73;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act115(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x74;
}

#define demoSyncSet demoSyncSet__demo02Cut1Task7Thread0Act116

typedef struct demo02Cut1Task7Thread0Act116_Struct {
    s32 w[9];
} demo02Cut1Task7Thread0Act116_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut1Task7Thread0Act116_Struct *arg1);
extern demo02Cut1Task7Thread0Act116_Struct D_802067F0;

s32 demo02Cut1Task7Thread0Act116(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act116_Struct sp1C;

    sp1C = D_802067F0;
    demoSyncSet(3, &sp1C);
    return 117;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act117

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act117(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x75;
    }
    return 0x76;
}
#undef demoSyncDone


extern u8 D_802041E4[];

s32 demo02Cut1Task7Thread0Act118Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_802041E4);
    return 119;
}



s32 demo02Cut1Task7Thread0Act119Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x78;
    }
    return 0x77;
}


s32 demo02Cut1Task7Thread0Act120(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x79;
}

#define demoSyncSet demoSyncSet__demo02Cut1Task7Thread0Act121

typedef struct demo02Cut1Task7Thread0Act121_Struct {
    s32 w[9];
} demo02Cut1Task7Thread0Act121_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut1Task7Thread0Act121_Struct *arg1);
extern demo02Cut1Task7Thread0Act121_Struct D_80206814;

s32 demo02Cut1Task7Thread0Act121(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act121_Struct sp1C;

    sp1C = D_80206814;
    demoSyncSet(3, &sp1C);
    return 122;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act122

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act122(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7A;
    }
    return 0x7B;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act123(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x7C;
}


typedef struct demo02Cut1Task7Thread0Act124_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act124_Struct;

extern demo02Cut1Task7Thread0Act124_Struct D_80206838;

s32 demo02Cut1Task7Thread0Act124(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act124_Struct sp18;

    sp18 = D_80206838;
    demoSyncSet(2, &sp18);
    return 0x7D;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act125

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act125(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7D;
    }
    return 0x7E;
}
#undef demoSyncDone


extern u8 D_80204240[];

s32 demo02Cut1Task7Thread0Act126Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80204240);
    return 127;
}



s32 demo02Cut1Task7Thread0Act127Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x80;
    }
    return 0x7F;
}


s32 demo02Cut1Task7Thread0Act128(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x81;
}


typedef struct demo02Cut1Task7Thread0Act129_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act129_Struct;

extern demo02Cut1Task7Thread0Act129_Struct D_80206850;

s32 demo02Cut1Task7Thread0Act129(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act129_Struct sp18;

    sp18 = D_80206850;
    demoSyncSet(2, &sp18);
    return 0x82;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act130

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act130(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x82;
    }
    return 0x83;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act131(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x84;
}


typedef struct demo02Cut1Task7Thread0Act132_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act132_Struct;

extern demo02Cut1Task7Thread0Act132_Struct D_80206868;

s32 demo02Cut1Task7Thread0Act132(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act132_Struct sp18;

    sp18 = D_80206868;
    demoSyncSet(2, &sp18);
    return 0x85;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act133

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act133(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x85;
    }
    return 0x86;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act134(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x87;
}


typedef struct demo02Cut1Task7Thread0Act135_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act135_Struct;

extern demo02Cut1Task7Thread0Act135_Struct D_80206880;

s32 demo02Cut1Task7Thread0Act135(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act135_Struct sp18;

    sp18 = D_80206880;
    demoSyncSet(2, &sp18);
    return 0x88;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act136

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act136(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x88;
    }
    return 0x89;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act137(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x8A;
}


extern u8 D_80204460[];

s32 demo02Cut1Task7Thread0Act138Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80204460);
    return 139;
}



s32 demo02Cut1Task7Thread0Act139Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x8C;
    }
    return 0x8B;
}


typedef struct demo02Cut1Task7Thread0Act140_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act140_Struct;

extern demo02Cut1Task7Thread0Act140_Struct D_80206898;

s32 demo02Cut1Task7Thread0Act140(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act140_Struct sp18;

    sp18 = D_80206898;
    demoSyncSet(2, &sp18);
    return 0x8D;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act141

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act141(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x8D;
    }
    return 0x8E;
}
#undef demoSyncDone


extern u8 D_80204614[];

s32 demo02Cut1Task7Thread0Act142Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80204614);
    return 143;
}



s32 demo02Cut1Task7Thread0Act143Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x90;
    }
    return 0x8F;
}


s32 demo02Cut1Task7Thread0Act144(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x91;
}


typedef struct demo02Cut1Task7Thread0Act145_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act145_Struct;

extern demo02Cut1Task7Thread0Act145_Struct D_802068B0;

s32 demo02Cut1Task7Thread0Act145(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act145_Struct sp18;

    sp18 = D_802068B0;
    demoSyncSet(2, &sp18);
    return 0x92;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act146

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act146(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x92;
    }
    return 0x93;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act147(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x94;
}


typedef struct demo02Cut1Task7Thread0Act148_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act148_Struct;

extern demo02Cut1Task7Thread0Act148_Struct D_802068C8;

s32 demo02Cut1Task7Thread0Act148(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act148_Struct sp1C;

    sp1C = D_802068C8;
    demoSyncSet(1, &sp1C);
    return 0x95;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act149

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act149(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x95;
    }
    return 0x96;
}
#undef demoSyncDone


extern u8 D_80204754[];

s32 demo02Cut1Task7Thread0Act150Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80204754);
    return 151;
}



s32 demo02Cut1Task7Thread0Act151Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x98;
    }
    return 0x97;
}


s32 demo02Cut1Task7Thread0Act152(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x99;
}


typedef struct demo02Cut1Task7Thread0Act153_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act153_Struct;

extern demo02Cut1Task7Thread0Act153_Struct D_802068D4;

s32 demo02Cut1Task7Thread0Act153(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act153_Struct sp1C;

    sp1C = D_802068D4;
    demoSyncSet(1, &sp1C);
    return 0x9A;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act154

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act154(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x9A;
    }
    return 0x9B;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act155(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x9C;
}


typedef struct demo02Cut1Task7Thread0Act156_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act156_Struct;

extern demo02Cut1Task7Thread0Act156_Struct D_802068E0;

s32 demo02Cut1Task7Thread0Act156(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act156_Struct sp18;

    sp18 = D_802068E0;
    demoSyncSet(2, &sp18);
    return 0x9D;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act157

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act157(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x9D;
    }
    return 0x9E;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act158(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x9F;
}


typedef struct demo02Cut1Task7Thread0Act159_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act159_Struct;

extern demo02Cut1Task7Thread0Act159_Struct D_802068F8;

s32 demo02Cut1Task7Thread0Act159(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act159_Struct sp18;

    sp18 = D_802068F8;
    demoSyncSet(2, &sp18);
    return 0xA0;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act160

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act160(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xA0;
    }
    return 0xA1;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act161(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA2;
}


typedef struct demo02Cut1Task7Thread0Act162_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act162_Struct;

extern demo02Cut1Task7Thread0Act162_Struct D_80206910;

s32 demo02Cut1Task7Thread0Act162(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act162_Struct sp1C;

    sp1C = D_80206910;
    demoSyncSet(1, &sp1C);
    return 0xA3;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act163

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act163(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xA3;
    }
    return 0xA4;
}
#undef demoSyncDone


extern u8 D_8020480C[];

s32 demo02Cut1Task7Thread0Act164Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_8020480C);
    return 165;
}



s32 demo02Cut1Task7Thread0Act165Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xA6;
    }
    return 0xA5;
}


s32 demo02Cut1Task7Thread0Act166(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA7;
}


typedef struct demo02Cut1Task7Thread0Act167_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act167_Struct;

extern demo02Cut1Task7Thread0Act167_Struct D_8020691C;

s32 demo02Cut1Task7Thread0Act167(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act167_Struct sp1C;

    sp1C = D_8020691C;
    demoSyncSet(1, &sp1C);
    return 0xA8;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act168

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act168(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xA8;
    }
    return 0xA9;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act169(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xAA;
}


typedef struct demo02Cut1Task7Thread0Act170_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act170_Struct;

extern demo02Cut1Task7Thread0Act170_Struct D_80206928;

s32 demo02Cut1Task7Thread0Act170(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act170_Struct sp1C;

    sp1C = D_80206928;
    demoSyncSet(1, &sp1C);
    return 0xAB;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act171

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act171(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xAB;
    }
    return 0xAC;
}
#undef demoSyncDone


extern u8 D_802049B4[];

s32 demo02Cut1Task7Thread0Act172Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_802049B4);
    return 173;
}



s32 demo02Cut1Task7Thread0Act173Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xAE;
    }
    return 0xAD;
}


s32 demo02Cut1Task7Thread0Act174(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xAF;
}


typedef struct demo02Cut1Task7Thread0Act175_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act175_Struct;

extern demo02Cut1Task7Thread0Act175_Struct D_80206934;

s32 demo02Cut1Task7Thread0Act175(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act175_Struct sp1C;

    sp1C = D_80206934;
    demoSyncSet(1, &sp1C);
    return 0xB0;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act176

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act176(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xB0;
    }
    return 0xB1;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act177(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xB2;
}


typedef struct demo02Cut1Task7Thread0Act178_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act178_Struct;

extern demo02Cut1Task7Thread0Act178_Struct D_80206940;

s32 demo02Cut1Task7Thread0Act178(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act178_Struct sp1C;

    sp1C = D_80206940;
    demoSyncSet(1, &sp1C);
    return 0xB3;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act179

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act179(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xB3;
    }
    return 0xB4;
}
#undef demoSyncDone


extern u8 D_80204A24[];

s32 demo02Cut1Task7Thread0Act180Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80204A24);
    return 181;
}



s32 demo02Cut1Task7Thread0Act181Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xB6;
    }
    return 0xB5;
}


s32 demo02Cut1Task7Thread0Act182(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xB7;
}


typedef struct demo02Cut1Task7Thread0Act183_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act183_Struct;

extern demo02Cut1Task7Thread0Act183_Struct D_8020694C;

s32 demo02Cut1Task7Thread0Act183(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act183_Struct sp1C;

    sp1C = D_8020694C;
    demoSyncSet(1, &sp1C);
    return 0xB8;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act184

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act184(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xB8;
    }
    return 0xB9;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act185(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xBA;
}


typedef struct demo02Cut1Task7Thread0Act186_Struct {
    s32 w[12];
} demo02Cut1Task7Thread0Act186_Struct;

extern demo02Cut1Task7Thread0Act186_Struct D_80206958;

s32 demo02Cut1Task7Thread0Act186(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act186_Struct sp18;

    sp18 = D_80206958;
    demoSyncSet(4, (demo02Cut0Task7Thread0Act38_Struct *) &sp18);
    return 0xBB;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act187

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act187(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xBB;
    }
    return 0xBC;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act188(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xBD;
}


typedef struct demo02Cut1Task7Thread0Act189_Struct {
    s32 w[12];
} demo02Cut1Task7Thread0Act189_Struct;

extern demo02Cut1Task7Thread0Act189_Struct D_80206988;

s32 demo02Cut1Task7Thread0Act189(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act189_Struct sp18;

    sp18 = D_80206988;
    demoSyncSet(4, (demo02Cut0Task7Thread0Act38_Struct *) &sp18);
    return 0xBE;
}

#define demoSyncDone demoSyncDone__demo02Cut1Task7Thread0Act190

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act190(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xBE;
    }
    return 0xBF;
}
#undef demoSyncDone


s32 demo02Cut1Task7Thread0Act191(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xC0;
}


s32 demo02Cut1Task7Thread0Act192Goto193(s32 arg0, s32 arg1) {
    return 193;
}


s32 demo02Cut1Task7Thread0Act193Hold(s32 arg0, s32 arg1) {
    return 193;
}


extern s32 D_80206CC8;

s32 demo02Cut1Task8Thread0Act0(s32 arg0, s32 arg1) {
    D_80206CC8 = 0;
    return 0x1;
}

#define demoSoundPlay demoSoundPlay__demo02Cut1Task8Thread0Act1Wait

extern void demoSoundPlay();

s32 demo02Cut1Task8Thread0Act1Wait(s32 arg0, s32 arg1) {
    if (D_80206CC8 == 0) {
        goto body;
    }
    if (D_80206CC8 == 1) {
        goto ret2;
    }
    return 1;
body:
    if (demoTimeElapsed(0x1E8480) != 0) {
        demoSoundPlay(0x166);
        D_80206CC8 = 1;
    }
    goto ret1;
ret2:
    return 2;
ret1:
    return 1;
}
#undef demoSoundPlay


s32 demo02Cut1Task8Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut1Task8Thread0Act3(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x37) || (demoSyncDone() == 0)) {
        return 3;
    }
    return 4;
}

#define demoSoundPlay demoSoundPlay__demo02Cut1Task8Thread0Act4

extern s32 demoSoundPlay(s32 arg0);

s32 demo02Cut1Task8Thread0Act4(s32 arg0, s32 arg1) {
    demoSoundPlay(0x171);
    return 5;
}
#undef demoSoundPlay


s32 demo02Cut1Task8Thread0Act5(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3A) || (demoSyncDone() == 0)) {
        return 0x5;
    }
    return 0x6;
}



s32 demo02Cut1Task8Thread0Act6(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x65) || (demoSyncDone() == 0)) {
        return 6;
    }
    D_80206CC8 = 0;
    return 7;
}



s32 demo02Cut1Task8Thread0Act7(s32 arg0, s32 arg1) {
    if (D_80206CC8 == 0) {
        goto case0;
    }
    if (D_80206CC8 == 1) {
        goto case1;
    }
    return 7;
case0:
    demoTimerStart(8, 0);
    D_80206CC8 = 1;
    goto done;
case1:
    if (demoTimerElapsed(8, 0, 1.5f) != 0) {
        demoSoundPlay(0x169);
        demoTimerStop(8, 0);
        return 8;
    }
done:
    return 7;
}


s32 demo02Cut1Task8Thread0Act8(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x68) || (demoSyncDone() == 0)) {
        return 0x8;
    }
    return 0x9;
}


s32 demo02Cut1Task8Thread0Act9(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xBB || demoSyncDone() == 0) {
        return 9;
    }
    return 0xA;
}

#define demoSoundPlay demoSoundPlay__demo02Cut1Task8Thread0Act10

extern s32 demoSoundPlay(s32 arg0);

s32 demo02Cut1Task8Thread0Act10(s32 arg0, s32 arg1) {
    demoSoundPlay(0x16A);
    return 11;
}
#undef demoSoundPlay


s32 demo02Cut1Task8Thread0Act11(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xBE) || (demoSyncDone() == 0)) {
        return 0xB;
    }
    return 0xC;
}


s32 demo02Cut1Task8Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo02Cut1Task8Thread0Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}


extern s32 D_80206D30;

s32 demo02Cut2Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(2.79999995f, 1.60000002f, 28.5f);
    D_8038BD88(20.8999996f, 12.3999996f, -26.4f);
    D_80206D30 = 0;
    return 1;
}



s32 demo02Cut2Task0Thread0Act1CameraWait(s32 arg0, s32 arg1) {
    s32 state;

    state = D_80206D30;
    if (state == 0) {
        goto case0;
    }
    if (state != 1) {
        goto ret1;
    }
    goto case1;

case0:
    demoSoundPlay(0x92);
    D_80206D30 = 1;
    goto ret1;

case1:
    if (demoTimeElapsed(0) != 0) {
        demoCamSetEye((-8.89999962f), 18.8999996f, -55.8f);
        D_8038BD88(5.5999999f, 9.89999962f, -35.2f);
        return 2;
    }

ret1:
    return 1;
}

#define demoCamMoveStart demoCamMoveStart__demo02Cut2Task0Thread0Act2CameraWait

void demoCamMoveStart();

s32 demo02Cut2Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x124F80) != 0) {
        demoCamMoveStart();
        return 3;
    }
    return 2;
}
#undef demoCamMoveStart



s32 demo02Cut2Task0Thread0Act3Camera(s32 arg0, s32 arg1)
{
  f32 sp20 = 22.5f;
  f32 sp24 = 17.3999996f;
  f32 sp28 = (-29.3999996f);


  if (demoCamMove(0.0f, 9.0f, 9.1f, 58.8f, 1.29999995f, 10.1999998f, 16.3999996f, -4.0f, sp20, sp24, sp28, sp20, sp24, sp28) != 0)
  {
    return 4;
  }
  return 3;
}


s32 demo02Cut2Task0Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut2Task0Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo02Cut2Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


s32 demo02Cut2Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetColor(0, 0, 0xC8, 0xFF);
    demoLightSetDir(0, 0, 0, -0x64);
    demoLightSetAmbient(0x87, 0x63, 0x1C);
    return 2;
}


s32 demo02Cut2Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut2Task1Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x124F80) != 0) {
        return 4;
    }
    return 3;
}


s32 demo02Cut2Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut2Task1Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut2Task1Thread0Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo02Cut2Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D8, func_8038DD54 + 0x14);
    return 1;
}


struct demo02Cut2Task2Thread0Act1_StructR {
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

struct demo02Cut2Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo02Cut2Task2Thread0Act1_StructR *unk2C;
};

struct demo02Cut2Task2Thread0Act1_StructP {
    struct demo02Cut2Task2Thread0Act1_StructQ *unk0;
};


s32 demo02Cut2Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D850, func_8038D830);
    gobjCollectDobjs(func_8038D850);
    objSetDobjKindModel(func_8038D850, 0, 0x2D8, 0);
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


s32 demo02Cut2Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut2Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut2Task2Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut2Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D9, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x2D7, D_8038DDA8);
    D_8038BA70();
    return 1;
}


struct demo02Cut2Task3Thread0Act1_StructB {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x10];
    s32 s24;
    u8 pad28[8];
    s32 s30;
    u8 pad34[0x14];
    u8 b48;
    u8 b49;
    u8 b4A;
    u8 b4B;
};
struct demo02Cut2Task3Thread0Act1_StructA {
    u8 pad0[0x30];
    struct demo02Cut2Task3Thread0Act1_StructB *p30;
};
#define P(i) ((*(struct demo02Cut2Task3Thread0Act1_StructA ***)&gDemoMeshDobjs)[i]->p30)

s32 demo02Cut2Task3Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, D_8038D89C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, D_8038D89C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x2D9, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x2D9, 1);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x2D7, 0);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x2D9, 2);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x2D9, 3);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x2D7, 0);
    objSetDobjKindModel(gDemoMeshObj, 6, 0x2D9, 4);
    P(0)->f4 = 22.0f;
    P(0)->f8 = 0.0f;
    P(0)->fC = -28.0f;
    P(0)->s12 = 0;
    P(1)->f4 = 22.0f;
    P(1)->f8 = 0.0f;
    P(1)->fC = -28.0f;
    P(1)->s12 = 0x1000;
    P(2)->f4 = 22.0f;
    P(2)->f8 = 0.0f;
    P(2)->fC = -28.0f;
    P(2)->s12 = 0x1E00;
    P(2)->s30 = (s32)gDemoPrimXluDl | 0x40000000;
    P(2)->s24 = 0x100;
    P(2)->b48 = 0x66;
    P(2)->b49 = 0xE5;
    P(2)->b4A = 0xE5;
    P(2)->b4B = 0x7F;
    P(3)->f4 = -22.0f;
    P(3)->f8 = 0.0f;
    P(3)->fC = -28.0f;
    P(3)->s12 = 0;
    P(4)->f4 = -22.0f;
    P(4)->f8 = 0.0f;
    P(4)->fC = -28.0f;
    P(4)->s12 = 0;
    P(5)->f4 = -22.0f;
    P(5)->f8 = 0.0f;
    P(5)->fC = -28.0f;
    P(5)->s12 = 0x200;
    P(5)->s30 = (s32)gDemoPrimXluDl | 0x40000000;
    P(5)->s24 = 0x100;
    P(5)->b48 = 0x66;
    P(5)->b49 = 0xE5;
    P(5)->b4A = 0xE5;
    P(5)->b4B = 0x7F;
    P(6)->f4 = 0.0f;
    P(6)->f8 = 0.0f;
    P(6)->fC = 0.0f;
    P(6)->s12 = 0;
    return 2;
}


s32 demo02Cut2Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut2Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut2Task3Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo02Cut2Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut2Task3Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}

#define demoTimerStart demoTimerStart__demo02Cut2Task3Thread1Act2Wait

extern void demoTimerStart(s32, s32);

s32 demo02Cut2Task3Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x401640) != 0) {
        demoTimerStart(3, 1);
        return 3;
    }
    return 2;
}
#undef demoTimerStart



struct demo02Cut2Task3Thread1Act3_Struct3 {
    u8 pad0[0x12];
    s16 unk12;
};
struct demo02Cut2Task3Thread1Act3_Struct2 {
    u8 pad0[0x30];
    struct demo02Cut2Task3Thread1Act3_Struct3 *unk30;
};
struct demo02Cut2Task3Thread1Act3_Struct1 {
    u8 pad0[4];
    struct demo02Cut2Task3Thread1Act3_Struct2 *unk4;
};

s32 demo02Cut2Task3Thread1Act3(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 1, 6.0f) != 0) {
        demoTimerStop(3, 1);
        return 4;
    }
    temp_ret = demoTimerGetMicros(3, 1);
    ((struct demo02Cut2Task3Thread1Act3_Struct1 *) gDemoMeshDobjs)->unk4->unk30->unk12 = (s16) (s32) (((f32) ((((f64) (f32) (func_80034C24(temp_ret) / 1000000.0) / 5.999999999999999) * (-180.0)) + 180.0) * 2048.0f) / 90.0f);
    return 3;
}


s32 demo02Cut2Task3Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut2Task3Thread1Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo02Cut2Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut2Task3Thread2Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut2Task3Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut2Task3Thread2Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo02Cut2Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut2Task3Thread3Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut2Task3Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut2Task3Thread3Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo02Cut2Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut2Task3Thread4Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut2Task3Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut2Task3Thread4Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo02Cut2Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut2Task3Thread5Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut2Task3Thread5Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut2Task3Thread5Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo02Cut2Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut2Task3Thread6Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut2Task3Thread6Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut2Task3Thread6Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}

#define demoLoadKindFiles demoLoadKindFiles__demo02Cut2Task4Thread0Act0
extern s32 demoLoadKindFiles(s32, void *);


s32 demo02Cut2Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2F, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, gDemo02Actor2FMotionSetReq);
    demoMotionBindBlend(0, gDemo02Actor2FMotionBlendReq);
    demoMotionBindSet(1, gDemo02Actor2FCopy2MotionSetReq);
    demoMotionBindBlend(1, gDemo02Actor2FCopy2MotionBlendReq);
    demoMotionBindSet(2, gDemo02Actor2FCopy3MotionSetReq);
    demoMotionBindBlend(2, gDemo02Actor2FCopy3MotionBlendReq);
    demoLoadKindFiles(0x11C, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, func_801DAE70 + 0x5C);
    demoMotionBindBlend(3, func_801DAE70 + 0x60);
    return 1;
}
#undef demoLoadKindFiles



s32 demo02Cut2Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), gDemo02Actor2FDesc);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), gDemo02Actor2FCopy2Desc);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), D_801DB340);
    demoActor11CSetChild(0);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8), func_801DAE70 + 0x48);
    demoActorsStart();
    return 2;
}


s32 demo02Cut2Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = ((demo02Cut0Task4Thread1Act1_StructC *)gDemoTask4Obj->unk8)->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 4.0f;
        ((demo02Cut0Task4Thread1Act1_StructC *)gDemoTask4Obj->unk8)->unk24->unk2C->unk8 = 0.0f;
        ((demo02Cut0Task4Thread1Act1_StructC *)gDemoTask4Obj->unk8)->unk24->unk2C->unkC = -34.0f;
        ((demo02Cut0Task4Thread1Act1_StructC *)gDemoTask4Obj->unk8)->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x03200029, 0, 1, 10.0f);
        return 3;
    }
    return 2;
}


s32 demo02Cut2Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut2Task4Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut2Task4Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionSet(0, 0x03200029, 0, 0, 10.0f);
        return 6;
    }
    return 5;
}



s32 demo02Cut2Task4Thread0Act6(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0x7;
    }
    return 0x6;
}


s32 demo02Cut2Task4Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo02Cut2Task4Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo02Cut2Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut2Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 6.0999999f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = (-15.6999998f);
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk12 = 0xA7D;
        demoMotionSet(1, 0x0320001A, 0, 0, 1.0f);
        return 2;
    }
    return 1;
}



s32 demo02Cut2Task4Thread1Act2(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy2IsMotionEnded() != 0) {
        return 0x3;
    }
    return 0x2;
}


s32 demo02Cut2Task4Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut2Task4Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut2Task4Thread1Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo02Cut2Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo02Cut2Task4Thread2Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo02Cut2Task4Thread2Act1_StructD {
    u8 pad0[0x2C];
    struct demo02Cut2Task4Thread2Act1_StructE *unk2C;
};

struct demo02Cut2Task4Thread2Act1_StructC {
    u8 pad0[8];
    struct demo02Cut2Task4Thread2Act1_StructC *unk8;
    u8 pad1[0x18];
    struct demo02Cut2Task4Thread2Act1_StructD *unk24;
};

#define FUNC_801F3640_OBJ (((struct demo02Cut2Task4Thread2Act1_StructC *)gDemoTask4Obj)->unk8->unk8->unk8->unk24)

s32 demo02Cut2Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo02Cut2Task4Thread2Act1_StructD *temp_v0;

    temp_v0 = FUNC_801F3640_OBJ;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 24.0f;
        FUNC_801F3640_OBJ->unk2C->unk8 = 0.0f;
        FUNC_801F3640_OBJ->unk2C->unkC = (-3.29999995f);
        FUNC_801F3640_OBJ->unk2C->unk12 = 0x1000;
        demoMotionSet(2, 0x0320001A, 0, 0, 1.0f);
        return 2;
    }
    return 1;
}



s32 demo02Cut2Task4Thread2Act2(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy3IsMotionEnded() != 0) {
        return 0x3;
    }
    return 0x2;
}


s32 demo02Cut2Task4Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut2Task4Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut2Task4Thread2Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo02Cut2Task4Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo02Cut2Task4Thread3Act1_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo02Cut2Task4Thread3Act1_Node {
    u8 pad0[8];
    struct demo02Cut2Task4Thread3Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo02Cut2Task4Thread3Act1_Node *unk24;
    u8 pad2[4];
    struct demo02Cut2Task4Thread3Act1_Data *unk2C;
};

s32 demo02Cut2Task4Thread3Act1(s32 arg0, s32 arg1) {
    struct demo02Cut2Task4Thread3Act1_Node *temp_v0;

    temp_v0 = ((struct demo02Cut2Task4Thread3Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 22.0f;
        ((struct demo02Cut2Task4Thread3Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 2.0f;
        ((struct demo02Cut2Task4Thread3Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -29.0f;
        ((struct demo02Cut2Task4Thread3Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1DDD;
        demoMotionSet(3, 0x0348007A, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo02Cut2Task4Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut2Task4Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo02Cut2Task4Thread3Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x124F80) != 0) {
        demoMotionSet(3, 0x03480010, 0, 0, 6.0f);
        return 5;
    }
    return 4;
}


s32 demo02Cut2Task4Thread3Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut2Task4Thread3Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo02Cut2Task6Thread0Act0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x3C, 0, 2);
    return 1;
}



s32 demo02Cut2Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo02Cut2Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}

#define D_8038C97C D_8038C97C__demo02Cut2Task6Thread0Act3Wait
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);


s32 demo02Cut2Task6Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6DDD00) != 0) {
        if (D_801BBD54 != 0) {
            return 3;
        }
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 0x5A, 0, 1);
        return 4;
    }
    return 3;
}
#undef D_8038C97C



s32 demo02Cut2Task6Thread0Act4(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 4;
    }
    return 5;
}


s32 demo02Cut2Task6Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut2Task6Thread0Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}

#define demoTalkStart demoTalkStart__demo02Cut2Task7Thread0Act0Talk
extern void demoTalkStart(f32, void *);

extern u8 D_80204A9C[];

s32 demo02Cut2Task7Thread0Act0Talk(s32 arg0, s32 arg1) {
    if (demoGetTask(6)->unkC >= 2) {
        demoTalkStart(0.0f, D_80204A9C);
        return 1;
    }
    return 0;
}
#undef demoTalkStart



s32 demo02Cut2Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x2;
    }
    return 0x1;
}


s32 demo02Cut2Task7Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut2Task7Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut2Task7Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut2Task8Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo02Cut2Task8Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut2Task8Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo02Cut2Task8Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x401640) != 0) {
        demoSoundPlay(0x16B);
        return 4;
    }
    return 3;
}


s32 demo02Cut2Task8Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut2Task8Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut3Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamMoveStart();
        return 1;
    }
    return 0;
}


s32 demo02Cut3Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 4.0f, 201.3f, 27.1f,
        (-0.600000024f), 218.699997f, 14.3999996f, 11.3000002f,
        199.5f, 0.0f, (-1.70000005f), 198.199997f,
        (-0.200000003f), 0.0f) != 0) {
        demoCamSetEye(218.699997f, 14.3999996f, 11.3f);
        demoCamSetAt(198.199997f, (-0.200000003f), 0.0f);
        demoCamMoveStart();
        return 2;
    }
    return 1;
}


s32 demo02Cut3Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 4.0f, 218.7f, 14.4f, 11.3000002f, 216.5f, (-15.3000002f), 26.7000008f, 198.199997f, (-0.200000003f), 0.0f, 196.899994f, (-0.300000012f), 2.0999999f) != 0) {
        demoCamSetEye((-185.699997f), 15.8000002f, -6.0f);
        D_8038BD88((-159.199997f), 0.699999988f, -6.6f);
        return 3;
    }
    return 2;
}


s32 demo02Cut3Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        demoCamMoveStart();
        return 4;
    }
    return 3;
}






s32 demo02Cut3Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    f32 a = (-185.6999969482422f);
    f32 b = (15.800000190734863f);
    f32 c = (-159.1999969482422f);


    if (demoCamMove(0.0f, 4.0f, a, b, -6.0f, a, b, -6.0f, c, (0.699999988079071f), (-6.599999904632568f), c, (6.800000190734863f), (-6.599999904632568f)) != 0) {
        demoCamSetEye((176.39999389648438f), (2.0999999046325684f), 16.0f);
        D_8038BD88((199.8000030517578f), (0.20000000298023224f), 2.8f);
        return 5;
    }
    return 4;
}



s32 demo02Cut3Task0Thread0Act5CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB71B00) != 0) {
        demoCamMoveStart();
        return 6;
    }
    return 5;
}


s32 demo02Cut3Task0Thread0Act6Camera(s32 arg0, s32 arg1) {
    f32 x = 199.800003f;
    f32 y = 0.200000003f;
    f32 z = 2.79999995f;

    if (demoCamMove(0.0f, 4.0f, 176.4f, 2.1f, 16.0f,
        186.5f, 35.2999992f, (-6.5999999f),
        x, y, z, x, y, z) != 0) {
        demoCamSetEye((-175.300003f), 16.2000008f, -6.6f);
        D_8038BD88((-160.5f), 12.5f, -6.0f);
        return 8;
    }
    return 6;
}


s32 demo02Cut3Task0Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}

#define demoCamMoveStart demoCamMoveStart__demo02Cut3Task0Thread0Act8CameraWait

extern s32 demoCamMoveStart();

s32 demo02Cut3Task0Thread0Act8CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF42400) != 0) {
        demoCamMoveStart();
        return 9;
    }
    return 8;
}
#undef demoCamMoveStart


extern void D_8038BD50(f32, f32, f32);

s32 demo02Cut3Task0Thread0Act9Camera(s32 arg0, s32 arg1) {
    f32 t = (-6.5999999f);

    if (demoCamMove(0.0f, 4.0f, -175.3f, 16.2f, t, (-174.899994f), 17.6000004f, t, (-160.5f), 12.5f, -6.0f, (-159.800003f), 15.3999996f, (-6.0999999f))) {
        D_8038BD50(200.300003f, 31.2999992f, 0.0f);
        D_8038BD88(200.0f, (-0.699999988f), -0.1f);
        return 0xA;
    }
    return 9;
}


s32 demo02Cut3Task0Thread0Act10CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01312D00) != 0) {
        demoCamMoveStart();
        return 0xB;
    }
    return 0xA;
}


s32 demo02Cut3Task0Thread0Act11Camera(s32 arg0, s32 arg1) {
    f32 a = -0.7f;
    if (demoCamMove(0.0f, 4.5f, 200.3f, 31.3f, 0.0f, 199.899994f, 13.0f, (-3.0999999f), 200.0f, a, (-0.100000001f), 200.0f, a, -3.0f) != 0) {
        return 0xC;
    }
    return 0xB;
}


s32 demo02Cut3Task0Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo02Cut3Task0Thread0Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}



s32 demo02Cut3Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}

#define demoLightSetCount demoLightSetCount__demo02Cut3Task1Thread0Act1
#define demoLightSetAmbient demoLightSetAmbient__demo02Cut3Task1Thread0Act1

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient();

s32 demo02Cut3Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetColor(0, 0xFF, 0xFF, 0xFF);
    demoLightSetDir(0, -0x7B, -0x20, 0);
    demoLightSetAmbient(0x87, 0x63, 0x1C);
    return 2;
}
#undef demoLightSetCount
#undef demoLightSetAmbient


s32 demo02Cut3Task1Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        return 3;
    }
    return 2;
}


s32 demo02Cut3Task1Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut3Task1Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB71B00) != 0) {
        return 5;
    }
    return 4;
}


s32 demo02Cut3Task1Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut3Task1Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x01312D00) != 0) {
        return 7;
    }
    return 6;
}


s32 demo02Cut3Task1Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo02Cut3Task1Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo02Cut3Task1Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo02Cut3Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2DA, func_8038DD54 + 0x14);
    return 1;
}


struct demo02Cut3Task2Thread0Act1_StructR {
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

struct demo02Cut3Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo02Cut3Task2Thread0Act1_StructR *unk2C;
};

struct demo02Cut3Task2Thread0Act1_StructP {
    struct demo02Cut3Task2Thread0Act1_StructQ *unk0;
};


s32 demo02Cut3Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D850, func_8038D830);
    gobjCollectDobjs(func_8038D850);
    objSetDobjKindModel(func_8038D850, 0, 0x2DA, 0);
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


s32 demo02Cut3Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut3Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut3Task2Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut3Task3Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo02Cut3Task3Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut3Task3Thread0Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}

#define demoLoadKindFiles demoLoadKindFiles__demo02Cut3Task4Thread0Act0

extern u8 func_801DAC30[];
extern u8 gDemoActor141MotionSetReq[];
extern u8 gDemoActor141MotionBlendReq[];
extern s32 demoLoadKindFiles(s32, void *);

s32 demo02Cut3Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x11C, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAE70 + 0x5C);
    demoMotionBindBlend(0, func_801DAE70 + 0x60);
    demoLoadKindFiles(0x29, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, func_801DAC30 + 0x40);
    demoMotionBindBlend(1, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x141, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, gDemoActor141MotionSetReq);
    demoMotionBindBlend(2, gDemoActor141MotionBlendReq);
    return 1;
}
#undef demoLoadKindFiles

#define gobjCreateChild gobjCreateChild__demo02Cut3Task4Thread0Act1
#define demoActorsStart demoActorsStart__demo02Cut3Task4Thread0Act1
#define demoActor11CSetChild demoActor11CSetChild__demo02Cut3Task4Thread0Act1
#define demoActor11CSetChildVisible demoActor11CSetChildVisible__demo02Cut3Task4Thread0Act1

extern void demoActor11CSetChild(s32);
extern void demoActor11CSetChildVisible(s32);
extern void demoActor141SetChild(s32);
extern void demoActor141SetChildVisible(s32);
extern void demoActorsStart(void);
extern s32 gobjCreateChild(void *, void *);
extern u8 func_801DAAC30[];
extern u8 gDemoActor141Desc[];

s32 demo02Cut3Task4Thread0Act1(s32 arg0, s32 arg1) {
    demoActor11CSetChild(0);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DAE70 + 0x48);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), func_801DAC30 + 0x2C);
    demoActor141SetChild(0);
    demoActor141SetChildVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), gDemoActor141Desc);
    demoActorsStart();
    return 2;
}
#undef gobjCreateChild
#undef demoActorsStart
#undef demoActor11CSetChild
#undef demoActor11CSetChildVisible


struct demo02Cut3Task4Thread0Act2_Struct_F {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};

struct demo02Cut3Task4Thread0Act2_Struct_D {
    u8 pad[0x2C];
    struct demo02Cut3Task4Thread0Act2_Struct_F *unk2C;
};

struct demo02Cut3Task4Thread0Act2_Struct_C {
    u8 pad[0x24];
    struct demo02Cut3Task4Thread0Act2_Struct_D *unk24;
};

struct demo02Cut3Task4Thread0Act2_Struct_B {
    u8 pad[0x8];
    struct demo02Cut3Task4Thread0Act2_Struct_C *unk8;
};

s32 demo02Cut3Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo02Cut3Task4Thread0Act2_Struct_D *temp_v0;

    temp_v0 = (*(struct demo02Cut3Task4Thread0Act2_Struct_B **)&gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 200.0f;
        (*(struct demo02Cut3Task4Thread0Act2_Struct_B **)&gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo02Cut3Task4Thread0Act2_Struct_B **)&gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 0.0f;
        (*(struct demo02Cut3Task4Thread0Act2_Struct_B **)&gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x02A80012, 0, 0x1000, 6.0f);
        return 3;
    }
    return 2;
}



s32 demo02Cut3Task4Thread0Act3(s32 arg0, s32 arg1) {
    if (demoActor11CMotionDone() != 0) {
        return 0x4;
    }
    return 0x3;
}


extern void demoActor11CAlphaFade(s32, s32, f32, u8, u8, s32);

s32 demo02Cut3Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB71B00) != 0) {
        demoActor11CAlphaFade(1, 0, 4.0f, 0xFF, 0x7F, 0);
        return 5;
    }
    return 4;
}


s32 demoActor11CAlphaFadeDone(void);

s32 demo02Cut3Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (demoActor11CAlphaFadeDone() != 0) {
        return 0x6;
    }
    return 0x5;
}



s32 demo02Cut3Task4Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01312D00) != 0) {
        demoActor11CAlphaFade(1, 0, 4.0f, 0x7F, 0, 0);
        return 7;
    }
    return 6;
}



s32 demo02Cut3Task4Thread0Act7(s32 arg0, s32 arg1) {
    if (demoActor11CAlphaFadeDone() != 0) {
        return 0x8;
    }
    return 0x7;
}


s32 demo02Cut3Task4Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo02Cut3Task4Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut3Task4Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo02Cut3Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern s32 demoActor29AlphaFade(s32, s32, f32, s32, s32, s32);
s32 demo02Cut3Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 200.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoActor29AlphaFade(1, 1, 0.5f, 0, 0, 0);
        return 2;
    }
    return 1;
}


s32 D_801CE384();

s32 demo02Cut3Task4Thread1Act2(s32 arg0, s32 arg1) {
    if (D_801CE384() != 0) {
        demoMotionSet(1, 0x02A80012, 0, 0x1000, 6.0f);
        return 3;
    }
    return 2;
}


s32 demoActor29MotionDone(void);

s32 demo02Cut3Task4Thread1Act3(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x4;
    }
    return 0x3;
}


extern s32 demoActor29AlphaFade(s32, s32, f32, s32, s32, s32);

s32 demo02Cut3Task4Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB71B00) != 0) {
        demoActor29AlphaFade(1, 1, 4.0f, 0, 0x7F, 0);
        return 5;
    }
    return 4;
}

#define D_801CE384 D_801CE384__demo02Cut3Task4Thread1Act5

s32 D_801CE384(void);

s32 demo02Cut3Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (D_801CE384() != 0) {
        return 0x6;
    }
    return 0x5;
}
#undef D_801CE384



s32 demo02Cut3Task4Thread1Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01312D00) != 0) {
        demoActor29AlphaFade(1, 1, 4.0f, 0x7F, 0xFF, 0);
        return 7;
    }
    return 6;
}

#define D_801CE384 D_801CE384__demo02Cut3Task4Thread1Act7

s32 D_801CE384(void);

s32 demo02Cut3Task4Thread1Act7(s32 arg0, s32 arg1) {
    if (D_801CE384() != 0) {
        return 0x8;
    }
    return 0x7;
}
#undef D_801CE384


s32 demo02Cut3Task4Thread1Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo02Cut3Task4Thread1Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut3Task4Thread1Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo02Cut3Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo02Cut3Task4Thread2Act1_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo02Cut3Task4Thread2Act1_Ent {
    u8 pad0[0x2C];
    struct demo02Cut3Task4Thread2Act1_Pos *unk2C;
};

struct demo02Cut3Task4Thread2Act1_Link {
    u8 pad0[8];
    struct demo02Cut3Task4Thread2Act1_Link *unk8;
    u8 pad1[0x18];
    struct demo02Cut3Task4Thread2Act1_Ent *unk24;
};

s32 demo02Cut3Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo02Cut3Task4Thread2Act1_Ent *temp_v0;

    temp_v0 = ((struct demo02Cut3Task4Thread2Act1_Link *)gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-160.300003f);
        ((struct demo02Cut3Task4Thread2Act1_Link *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo02Cut3Task4Thread2Act1_Link *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = (-6.0999999f);
        ((struct demo02Cut3Task4Thread2Act1_Link *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(2, 0x02A80002, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo02Cut3Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut3Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF42400) != 0) {
        demoMotionSet(2, 0x02A80002, 0, 0x1000, 12.0f);
        return 4;
    }
    return 3;
}


s32 demoActor141MotionDone(void);

s32 demo02Cut3Task4Thread2Act4(s32 arg0, s32 arg1) {
    if (demoActor141MotionDone() != 0) {
        return 0x5;
    }
    return 0x4;
}


s32 demo02Cut3Task4Thread2Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


extern s32 D_80207058;

extern s32 demoFadeBoardCreate();
s32 demo02Cut3Task6Thread0Act0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (demoGetTask(3)->unkC > 0) {
        demoFadeBoardCreate(0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0x7F, 0x5A);
        D_80207058 = 0;
        return 1;
    }
    return 0;
}

#define D_80208E10 D_80208E10__demo02Cut3Task6Thread0Act1
#define demoFadeBoardIsBusy demoFadeBoardIsBusy__demo02Cut3Task6Thread0Act1
s32 demoFadeBoardIsBusy();

extern s32 D_80208E10[];

#undef D_80208E10
#undef demoFadeBoardIsBusy
#define D_80208E10 D_80208E10__demo02Cut3Task6Thread0Act1_139b8b7e
#define demoFadeBoardIsBusy demoFadeBoardIsBusy__demo02Cut3Task6Thread0Act1_139b8b7e
s32 demoFadeBoardIsBusy();

extern s32 D_80208E10[];

s32 demo02Cut3Task6Thread0Act1(s32 arg0, s32 arg1) {
    s32 timer;

    switch (timer = D_80207058) {
        case 0:
            timer &= 0;
            timer += 10;
            D_80207058 = 1;
            D_80208E10[0] = timer;
            break;
        case 1:
            timer = D_80208E10[0];
            if (timer == 0) {
                D_80089354 = 0;
                D_80207058 = 2;
            } else {
                timer--;
                *(s32 *)((u8 *)&D_80205988 + 0x3488) = timer;
            }
            break;
        case 2:
            if (demoFadeBoardIsBusy() == 0) {
                return 2;
            }
            break;
    }
    timer = 1;
    return timer;
}
#undef D_80208E10
#undef demoFadeBoardIsBusy
#define D_80208E10 D_80208E10__demo02Cut3Task6Thread0Act1
#define demoFadeBoardIsBusy demoFadeBoardIsBusy__demo02Cut3Task6Thread0Act1
#undef D_80208E10
#undef demoFadeBoardIsBusy


extern s32 demoFadeBoardRestart(s32, s32, s32, s32, s32, s32, s32, s32, s32);

s32 demo02Cut3Task6Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x016E3600) != 0) {
        demoFadeBoardRestart(0xFF, 0xFF, 0xFF, 0x7F, 0xFF, 0xFF, 0xFF, 0xFF, 0xF);
        return 3;
    }
    return 2;
}


s32 demoFadeBoardIsBusy();

s32 demo02Cut3Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (demoFadeBoardIsBusy() == 0) {
        return 0x4;
    }
    return 0x3;
}

#define D_8038C97C D_8038C97C__demo02Cut3Task6Thread0Act4

extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 demo02Cut3Task6Thread0Act4(s32 arg0, s32 arg1) {
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 1, 0, 1);
    return 5;
}
#undef D_8038C97C



s32 demo02Cut3Task6Thread0Act5(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 5;
    }
    return 6;
}

extern void demoFadeBoardDestroy();

s32 demo02Cut3Task6Thread0Act6(s32 arg0, s32 arg1) {
    demoFadeBoardDestroy();
    return 0x7;
}


s32 demo02Cut3Task6Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut3Task8Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo02Cut3Task8Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut3Task8Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut3Task8Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut3Task8Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo02Cut4Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-17.6000004f), 29.2999992f, 52.0f);
    D_8038BD88(17.7000008f, 3.5f, -27.0f);
    return 1;
}

#define demoGetTask demoGetTask__demo02Cut4Task0Thread0Act1

extern void *demoGetTask(s32 arg0);

s32 demo02Cut4Task0Thread0Act1(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 1;
    }
    return 2;
}
#undef demoGetTask

#define demoGetTask demoGetTask__demo02Cut4Task0Thread0Act2
#define demoSyncDone demoSyncDone__demo02Cut4Task0Thread0Act2

extern void *demoGetTask();
extern s32 demoSyncDone();

s32 demo02Cut4Task0Thread0Act2(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 6) || (demoSyncDone() == 0)) {
        return 2;
    }
    return 3;
}
#undef demoGetTask
#undef demoSyncDone


s32 demo02Cut4Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(10.5f, 1.0f, 22.7f);
    D_8038BD88(12.3999996f, 20.3999996f, -25.2f);
    return 4;
}


s32 demo02Cut4Task0Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut4Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    demoCamMoveStart();
    return 0x6;
}


s32 demo02Cut4Task0Thread0Act6Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 1.5f, 10.5f, 1.0f, 22.7000008f, 1.60000002f, 7.5999999f, 44.7000008f, 12.3999996f, 20.3999996f, (-25.2000008f), 8.19999981f, 9.5f, -28.0f) != 0) {
        demoCamMoveStart();
        return 7;
    }
    return 6;
}


s32 demo02Cut4Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 1.0f, -2.1f, 17.0f, -44.5f,
        (-1.20000005f), 21.6000004f, (-7.4000001f), 0.0f, 20.0f,
        22.6000004f, 0.0f, 20.0f, 22.6000004f) != 0) {
        return 8;
    }
    return 7;
}


s32 demo02Cut4Task0Thread0Act8CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoCamSetEye((-25.3999996f), (-0.100000001f), 4.6f);
        D_8038BD88((-5.69999981f), 14.8999996f, 30.0f);
        demoSoundPlay(0x89);
        return 9;
    }
    return 8;
}


s32 demo02Cut4Task0Thread0Act9CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoCamMoveStart();
        return 0xA;
    }
    return 9;
}





s32 demo02Cut4Task0Thread0Act10Camera(s32 arg0, s32 arg1) {
    f32 b = (13.699999809265137f);
    f32 c = (-4.300000190734863f);
    f32 a = 5.5f;
    if (demoCamMove(0.0f, (0.7999999523162842f), -11.1f, 6.4f, (26.799999237060547f), 4.0f, 6.0f, (30.899999618530273f), a, b, c, a, b, c) != 0) {
        demoCamMoveStart();
        return 0xB;
    }
    return 0xA;
}


s32 demo02Cut4Task0Thread0Act11Camera(s32 arg0, s32 arg1) {
    f32 temp = 18.7999992f;

    if (demoCamMove(0.0f, 3.00000024f, 22.7f, -6.0f, 24.3999996f, (-12.3000002f), 1.60000002f, 21.7000008f, 0.0f, temp, 50.4000015f, 1.79999995f, temp, 49.4000015f) != 0) {
        return 0xC;
    }
    return 0xB;
}


s32 demo02Cut4Task0Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}



s32 demo02Cut4Task0Thread0Act13(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x13) || (demoSyncDone() == 0)) {
        return 13;
    }
    return 14;
}


s32 demo02Cut4Task0Thread0Act14Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-11.1999998f), 1.29999995f, -20.7f);
    D_8038BD88(0.5f, 15.6000004f, 48.4f);
    return 0xF;
}


s32 demo02Cut4Task0Thread0Act15(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x18) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}

/* starting point: demo02Cut4Task0Thread0Act15 (file028), whose assembly is 95% the same as this function's */

s32 demo02Cut4Task0Thread0Act16(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x23) || (demoSyncDone() == 0)) {
        return 0x10;
    }
    return 0x11;
}


s32 demo02Cut4Task0Thread0Act17Camera(s32 arg0, s32 arg1) {
    demoCamMoveStart();
    return 0x12;
}


s32 demo02Cut4Task0Thread0Act18Camera(s32 arg0, s32 arg1)
{
  f32 a = -22.0f;
  f32 b = 15.3f;
  f32 c = -27.3f;
  if (demoCamMove(0.0f, 1.5f, 24.5f, 35.3f, 20.7f, 0.0f, 21.4f, 0.4f, a, b, c, a, b, c))
  {
    return 0x13;
  }
  return 0x12;
}


s32 demo02Cut4Task0Thread0Act19(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x26 || demoSyncDone() == 0) {
        return 0x13;
    }
    return 0x14;
}


s32 demo02Cut4Task0Thread0Act20(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x29) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}


s32 demo02Cut4Task0Thread0Act21Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(22.7000008f, -6.0f, 24.4f);
    D_8038BD88(0.0f, 18.7999992f, 50.4f);
    return 0x16;
}


s32 demo02Cut4Task0Thread0Act22(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2E) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}


s32 demo02Cut4Task0Thread0Act23Goto24(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo02Cut4Task0Thread0Act24Hold(s32 arg0, s32 arg1) {
    return 24;
}



s32 demo02Cut4Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}



s32 demo02Cut4Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetColor(0, 0, 0, 0);
    demoLightSetDir(0, 0, 0, 0);
    demoLightSetAmbient(0x87, 0x63, 0x1C);
    return 2;
}


s32 demo02Cut4Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}

#define demoLightSetAmbient demoLightSetAmbient__demo02Cut4Task1Thread0Act3Wait
#define demoLightSetColor demoLightSetColor__demo02Cut4Task1Thread0Act3Wait
#define demoLightSetDir demoLightSetDir__demo02Cut4Task1Thread0Act3Wait

extern void demoLightSetAmbient();
extern void demoLightSetColor();
extern void demoLightSetDir();

s32 demo02Cut4Task1Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoLightSetColor(0, 0xE5, 0x4C, 0);
        demoLightSetDir(0, 0, 0, 0x64);
        demoLightSetAmbient(0x25, 0x1B, 7);
        return 4;
    }
    return 3;
}
#undef demoLightSetAmbient
#undef demoLightSetColor
#undef demoLightSetDir


s32 demo02Cut4Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut4Task1Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


extern void demoAmbientFadeStart();
extern s32 D_80208E2C;
extern s32 D_80208E30;

s32 demo02Cut4Task1Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x39FBBF) != 0) {
        demoLightFadeStart(0);
        demoAmbientFadeStart();
        D_80208E2C = 0;
        D_80208E30 = 0;
        return 7;
    }
    return 6;
}


extern s32 demoAmbientFade(f32, f32, f32, f32, f32, f32, f32);

s32 demo02Cut4Task1Thread0Act7(s32 arg0, s32 arg1) {
    if (D_80208E2C == 0) {
        if (demoLightFade(0, 0, 3.0000002f, 255.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 100.0f, 0.0f, 0.0f, 100.0f) != 0) {
            D_80208E2C = 1;
        }
    }
    if (D_80208E30 == 0) {
        if (demoAmbientFade(3.00000024f, 37.0999985f, 27.3f, 7.7f, 135.149994f, 99.4499969f, 28.0499992f) != 0) {
            D_80208E30 = 1;
        }
    }
    if (D_80208E2C != 0 && D_80208E30 != 0) {
        return 8;
    }
    return 7;
}


s32 demo02Cut4Task1Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut4Task1Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo02Cut4Task1Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo02Cut4Task1Thread0Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}



s32 demo02Cut4Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D8, func_8038DD54 + 0x14);
    return 1;
}


struct demo02Cut4Task2Thread0Act1_StructR {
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

struct demo02Cut4Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo02Cut4Task2Thread0Act1_StructR *unk2C;
};

struct demo02Cut4Task2Thread0Act1_StructP {
    struct demo02Cut4Task2Thread0Act1_StructQ *unk0;
};


s32 demo02Cut4Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D850, func_8038D830);
    gobjCollectDobjs(func_8038D850);
    objSetDobjKindModel(func_8038D850, 0, 0x2D8, 0);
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


s32 demo02Cut4Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut4Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut4Task2Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut4Task2Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut4Task2Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut4Task2Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}

#define D_8038BA70 D_8038BA70__demo02Cut4Task3Thread0Act0

struct demo02Cut4Task3Thread0Act0_StructDF70 {
    u8 pad[4];
    u32 unk4;
};

extern void D_8038BA70();
extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern void demoMeshCountTex();
extern u8 D_8038DDC0[];
extern struct demo02Cut4Task3Thread0Act0_StructDF70 gDemoMeshTexSlots;

s32 demo02Cut4Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D9, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x2D7, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DDC0);
    D_8038BA70();
    gDemoMeshTexSlots.unk4 = 0xE000;
    if (demoAllocKindFile0(0x2DD, &gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
#undef D_8038BA70


typedef struct demo02Cut4Task3Thread0Act1_StructB {
    u8 pad0[0x22];
    u8 unk22;
} demo02Cut4Task3Thread0Act1_StructB;

typedef struct demo02Cut4Task3Thread0Act1_StructA {
    u8 pad0[0x30];
    demo02Cut0Task3Thread0Act1_Struct2 *unk30;
} demo02Cut4Task3Thread0Act1_StructA;

#undef OBJ
#define OBJ ((demo02Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)

s32 demo02Cut4Task3Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, D_8038D89C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x2D9, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x2D9, 1);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x2D9, 2);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x2D9, 3);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x2D7, 0);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x2D9, 4);
    objSetDobjKindModel(gDemoMeshObj, 6, 0x2D9, 5);
    OBJ[0]->unk30->unk4 = 22.0f;
    OBJ[0]->unk30->unk8 = 0.0f;
    OBJ[0]->unk30->unkC = -28.0f;
    OBJ[0]->unk30->unk12 = 0;
    OBJ[1]->unk30->unk4 = 22.0f;
    OBJ[1]->unk30->unk8 = 0.0f;
    OBJ[1]->unk30->unkC = -28.0f;
    OBJ[1]->unk30->unk12 = 0;
    OBJ[2]->unk30->unk4 = -22.0f;
    OBJ[2]->unk30->unk8 = 0.0f;
    OBJ[2]->unk30->unkC = -28.0f;
    OBJ[2]->unk30->unk12 = 0;
    OBJ[3]->unk30->unk4 = -22.0f;
    OBJ[3]->unk30->unk8 = -23.0f;
    OBJ[3]->unk30->unkC = -28.0f;
    OBJ[3]->unk30->unk12 = 0;
    OBJ[4]->unk30->unk4 = -22.0f;
    OBJ[4]->unk30->unk8 = 0.0f;
    OBJ[4]->unk30->unkC = -28.0f;
    OBJ[4]->unk30->unk12 = 0x200;
    OBJ[4]->unk30->unk30 = (s32)gDemoPrimXluDl | 0x40000000;
    OBJ[4]->unk30->unk24 = 0x100;
    OBJ[4]->unk30->unk48 = 0x66;
    OBJ[4]->unk30->unk49 = 0xE5;
    OBJ[4]->unk30->unk4A = 0xE5;
    OBJ[4]->unk30->unk4B = 0x7F;
    OBJ[5]->unk30->unk4 = 0.0f;
    OBJ[5]->unk30->unk8 = 0.0f;
    OBJ[5]->unk30->unkC = 0.0f;
    OBJ[5]->unk30->unk12 = 0;
    ((demo02Cut4Task3Thread0Act1_StructB *)OBJ[5])->unk22 = 1;
    OBJ[6]->unk30->unk4 = 0.0f;
    OBJ[6]->unk30->unk8 = 0.0f;
    OBJ[6]->unk30->unkC = 0.0f;
    OBJ[6]->unk30->unk12 = 0;
    ((demo02Cut4Task3Thread0Act1_StructB *)OBJ[6])->unk22 = 0;
    return 2;
}


s32 demo02Cut4Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut4Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut4Task3Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut4Task3Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut4Task3Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut4Task3Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}



s32 demo02Cut4Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut4Task3Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut4Task3Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut4Task3Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut4Task3Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut4Task3Thread1Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo02Cut4Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut4Task3Thread2Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut4Task3Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut4Task3Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut4Task3Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut4Task3Thread2Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut4Task3Thread2Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo02Cut4Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut4Task3Thread3Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut4Task3Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut4Task3Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut4Task3Thread3Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut4Task3Thread3Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut4Task3Thread3Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo02Cut4Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut4Task3Thread4Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut4Task3Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut4Task3Thread4Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut4Task3Thread4Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut4Task3Thread4Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut4Task3Thread4Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo02Cut4Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut4Task3Thread5Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


struct demo02Cut4Task3Thread5Act2Wait_StructA {
    u8 pad[0x14];
    u8 *unk14;
};

struct demo02Cut4Task3Thread5Act2Wait_StructB {
    u8 pad[0x22];
    u8 unk22;
};

s32 demo02Cut4Task3Thread5Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        ((struct demo02Cut4Task3Thread5Act2Wait_StructB *)((struct demo02Cut4Task3Thread5Act2Wait_StructA *)gDemoMeshDobjs)->unk14)->unk22 = 0;
        return 3;
    }
    return 2;
}


s32 demo02Cut4Task3Thread5Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut4Task3Thread5Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut4Task3Thread5Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut4Task3Thread5Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo02Cut4Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut4Task3Thread6Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}



struct demo02Cut4Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
};

s32 demo02Cut4Task3Thread6Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        ((struct demo02Cut4Task3Thread6Act2Wait_Struct *)gDemoMeshDobjs)->unk18[0x22] = 1;
        return 3;
    }
    return 2;
}


s32 demo02Cut4Task3Thread6Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut4Task3Thread6Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut4Task3Thread6Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut4Task3Thread6Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut4Task3Thread7Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


extern s32 demoSprite733Create(s32, f32, f32, f32, u16, u16, u16, f32, f32, u8, u8, u8, u8, u8, u8, u16);

s32 demo02Cut4Task3Thread7Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoSprite733Create(0, 6.0f, 9.0f, 45.0f, 0, 0xC2, 0x148, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        demoSprite733Create(0, -5.0f, 9.0f, 44.0f, 0, 0xC2, 0, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 2;
    }
    return 1;
}


s32 demo02Cut4Task3Thread7Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x27AC40) != 0) {
        demoSprite733Create(0, 0, 13.0f, 40.0f, 0, 0xC2, 0, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 3;
    }
    return 2;
}


s32 demo02Cut4Task3Thread7Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2932E0) != 0) {
        demoSprite733Create(0, 4.0f, 15.0f, 38.0f, 0, 0xC2, 5, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        demoSprite733Create(0, -5.0f, 16.0f, 34.0f, 0, 0xC2, 0x11F, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 4;
    }
    return 3;
}


s32 demo02Cut4Task3Thread7Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2AB980) != 0) {
        demoSprite733Create(0, -4.0f, 20.0f, 36.0f, 0, 0xC2, 5, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        demoSprite733Create(0, 0.0f, 19.0f, 36.0f, 0, 0xC2, 0x137, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 5;
    }
    return 4;
}


s32 demo02Cut4Task3Thread7Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2C4020) != 0) {
        demoSprite733Create(0, 3.0f, 21.0f, 35.0f, 0, 0xC2, 0x150, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 6;
    }
    return 5;
}


s32 demo02Cut4Task3Thread7Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut4Task3Thread7Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo02Cut4Task3Thread7Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut4Task3Thread7Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo02Cut4Task3Thread7Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo02Cut4Task3Thread7Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo02Cut4Task3Thread7Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo02Cut4Task3Thread7Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x67C280) != 0) {
        return 0xE;
    }
    return 0xD;
}


s32 demo02Cut4Task3Thread7Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo02Cut4Task3Thread7Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo02Cut4Task3Thread7Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo02Cut4Task3Thread7Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo02Cut4Task3Thread7Act18Goto19(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo02Cut4Task3Thread7Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


extern u8 func_801DAEE8[];
extern u8 gDemo01Actor32MotionSetReq[];
extern u8 gDemo01Actor32MotionBlendReq[];
extern u8 gDemoActor57BMotionSetReq[];
extern u8 gDemoActor57BMotionBlendReq[];

s32 demo02Cut4Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2F, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, gDemo02Actor2FMotionSetReq);
    demoMotionBindBlend(0, gDemo02Actor2FMotionBlendReq);
    demoMotionBindSet(1, gDemo02Actor2FCopy2MotionSetReq);
    demoMotionBindBlend(1, gDemo02Actor2FCopy2MotionBlendReq);
    demoMotionBindSet(2, gDemo02Actor2FCopy3MotionSetReq);
    demoMotionBindBlend(2, gDemo02Actor2FCopy3MotionBlendReq);
    demoLoadKindFiles(0x32, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, gDemo01Actor32MotionSetReq);
    demoMotionBindBlend(3, gDemo01Actor32MotionBlendReq);
    demoLoadKindFiles(0x57, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(4, func_801DAEE8 + 0x30);
    demoMotionBindBlend(4, func_801DAEE8 + 0x34);
    demoMotionBindSet(5, gDemoActor57BMotionSetReq);
    demoMotionBindBlend(5, gDemoActor57BMotionBlendReq);
    demoLoadKindFiles(0x11B, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(6, gDemo02Actor11BMotionSetReq);
    demoMotionBindBlend(6, gDemo02Actor11BMotionBlendReq);
    return 1;
}

#define gDemoTask4Obj gDemoTask4Obj__demo02Cut4Task4Thread0Act1
#define demo02Actor11BSetPropEnabled demo02Actor11BSetPropEnabled__demo02Cut4Task4Thread0Act1
#define demo02Actor11BSetPropVisible demo02Actor11BSetPropVisible__demo02Cut4Task4Thread0Act1
extern demo02Cut0Task4Thread1Act1_StructA *gDemoTask4Obj;
extern u8 D_801DB244[];
extern void demoActor57ASetChild(s32 a0);
extern void demoActor57ASetChildVisible(s32 a0);
extern void demoActor57ASetPartSwap(s32 a0);
extern void demo01Actor32SetPropEnabled(s32 a0);
extern void demo01Actor32SetPropVisible(s32 a0);

extern void demoActor57BSetPartSwap(s32 a0);
extern void demo02Actor11BSetPropEnabled(s32 a0);
extern void demo02Actor11BSetPropVisible(s32 a0);
extern u8 gDemoActor57BDesc[];

#define FUNC_801F6F28_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))
#define FUNC_801F6F28_BASE_A ((u8 *)gDemoTask4Obj)
#define FUNC_801F6F28_BASE_B (*(u8 **)(func_801DAAF0 + 0x24))

s32 demo02Cut4Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(FUNC_801F6F28_BASE_B, gDemo02Actor2FDesc);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_A), gDemo02Actor2FCopy2Desc);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_B)), D_801DB340);
    demo01Actor32SetPropEnabled(0);
    demo01Actor32SetPropVisible(0);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_A))), D_801DB244);
    demoActor57ASetPartSwap(0);
    demoActor57ASetChild(0);
    demoActor57ASetChildVisible(0);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_B)))), func_801DAEE8 + 0x1C);
    demoActor57BSetPartSwap(0);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_A))))), gDemoActor57BDesc);
    demo02Actor11BSetPropEnabled(0);
    demo02Actor11BSetPropVisible(0);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_B)))))), gDemo02Actor11BDesc);
    demoActorsStart();
    return 2;
}
#undef gDemoTask4Obj
#undef demo02Actor11BSetPropEnabled
#undef demo02Actor11BSetPropVisible


#define FUNC_801F7074_NEXT(p, off) (*(u8 **)((u8 *)(p) + (off)))
#define FUNC_801F7074_CHAIN() FUNC_801F7074_NEXT(FUNC_801F7074_NEXT((u8 *)gDemoTask4Obj, 0x8), 0x24)

s32 demo02Cut4Task4Thread0Act2(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = FUNC_801F7074_CHAIN();
    if (temp_v0 != NULL) {
        *(f32 *)(FUNC_801F7074_NEXT(temp_v0, 0x2C) + 0x4) = 12.0f;
        *(f32 *)(FUNC_801F7074_NEXT(FUNC_801F7074_CHAIN(), 0x2C) + 0x8) = 0.0f;
        *(f32 *)(FUNC_801F7074_NEXT(FUNC_801F7074_CHAIN(), 0x2C) + 0xC) = -1.0f;
        *(s16 *)(FUNC_801F7074_NEXT(FUNC_801F7074_CHAIN(), 0x2C) + 0x12) = 0x1871;
        demoMotionSet(0, 0x0320001A, 0, 1, 1.0f);
        return 3;
    }
    return 2;
}


s32 demo02Cut4Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}

#define demoGetTask demoGetTask__demo02Cut4Task4Thread0Act4
#define demoSyncDone demoSyncDone__demo02Cut4Task4Thread0Act4

extern void *demoGetTask();
extern s32 demoSyncDone();

s32 demo02Cut4Task4Thread0Act4(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 6) || (demoSyncDone() == 0)) {
        return 4;
    }
    return 5;
}
#undef demoGetTask
#undef demoSyncDone



s32 demo02Cut4Task4Thread0Act5(s32 arg0, s32 arg1) {
    demoMotionSet(0, 0x03200024, 0, 0, 3.0f);
    return 6;
}



s32 demo02Cut4Task4Thread0Act6(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0x7;
    }
    return 0x6;
}


s32 demo02Cut4Task4Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo02Cut4Task4Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoMotionSet(0, 0x03200026, 0, 1, 3.0f);
        return 9;
    }
    return 8;
}


s32 demo02Cut4Task4Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}

#define demoMotionSet demoMotionSet__demo02Cut4Task4Thread0Act10Wait

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo02Cut4Task4Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionSet(0, 0x03200026, 0, 0, 3.0f);
        return 0xB;
    }
    return 0xA;
}
#undef demoMotionSet



s32 demo02Cut4Task4Thread0Act11(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0xC;
    }
    return 0xB;
}


s32 demo02Cut4Task4Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}



s32 demo02Cut4Task4Thread0Act13(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x13) || (demoSyncDone() == 0)) {
        return 13;
    }
    return 14;
}


s32 demo02Cut4Task4Thread0Act14(s32 arg0, s32 arg1) {
    demoMotionSet(0, 0x03200024, 0, 0, 10.0f);
    return 0xF;
}



s32 demo02Cut4Task4Thread0Act15(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0x10;
    }
    return 0xF;
}


s32 demo02Cut4Task4Thread0Act16(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x18) || (demoSyncDone() == 0)) {
        return 0x10;
    }
    return 0x11;
}

/* starting point: demo02Cut4Task0Thread0Act15 (file028), whose assembly is 95% the same as this function's */

s32 demo02Cut4Task4Thread0Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x23) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}


s32 demo02Cut4Task4Thread0Act18(s32 arg0, s32 arg1) {
    demoMotionSet(0, 0x03480010, 0, 0x1000, 1.0f);
    return 0x13;
}



s32 demo02Cut4Task4Thread0Act19(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0x14;
    }
    return 0x13;
}


s32 demo02Cut4Task4Thread0Act20(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x26 || demoSyncDone() == 0) {
        return 0x14;
    }
    return 0x15;
}


s32 demo02Cut4Task4Thread0Act21Goto22(s32 arg0, s32 arg1) {
    return 22;
}


s32 demo02Cut4Task4Thread0Act22Hold(s32 arg0, s32 arg1) {
    return 22;
}



s32 demo02Cut4Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut4Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 1.10000002f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = (-6.69999981f);
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk12 = 0x67D;
        demoMotionSet(1, 0x0320001A, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo02Cut4Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}

#define demoGetTask demoGetTask__demo02Cut4Task4Thread1Act3
#define demoSyncDone demoSyncDone__demo02Cut4Task4Thread1Act3

extern void *demoGetTask();
extern s32 demoSyncDone();

s32 demo02Cut4Task4Thread1Act3(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 6) || (demoSyncDone() == 0)) {
        return 3;
    }
    return 4;
}
#undef demoGetTask
#undef demoSyncDone


s32 demo02Cut4Task4Thread1Act4(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x03200023, 0, 0, 3.0f);
    return 5;
}



s32 demo02Cut4Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy2IsMotionEnded() != 0) {
        return 0x6;
    }
    return 0x5;
}


s32 demo02Cut4Task4Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut4Task4Thread1Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoMotionSet(1, 0x03200026, 0, 1, 3.0f);
        return 8;
    }
    return 7;
}


s32 demo02Cut4Task4Thread1Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut4Task4Thread1Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionSet(1, 0x03200026, 0, 0, 3.0f);
        return 0xA;
    }
    return 9;
}



s32 demo02Cut4Task4Thread1Act10(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy2IsMotionEnded() != 0) {
        return 0xB;
    }
    return 0xA;
}


s32 demo02Cut4Task4Thread1Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo02Cut4Task4Thread1Act12(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x13) || (demoSyncDone() == 0)) {
        return 12;
    }
    return 13;
}


s32 demo02Cut4Task4Thread1Act13(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x03200024, 0, 0, 10.0f);
    return 0xE;
}



s32 demo02Cut4Task4Thread1Act14(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy2IsMotionEnded() != 0) {
        return 0xF;
    }
    return 0xE;
}


s32 demo02Cut4Task4Thread1Act15(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x18) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}


s32 demo02Cut4Task4Thread1Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo02Cut4Task4Thread1Act17Hold(s32 arg0, s32 arg1) {
    return 17;
}



s32 demo02Cut4Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo02Cut4Task4Thread2Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo02Cut4Task4Thread2Act1_StructD {
    u8 pad0[0x2C];
    struct demo02Cut4Task4Thread2Act1_StructE *unk2C;
};

struct demo02Cut4Task4Thread2Act1_StructC {
    u8 pad0[0x24];
    struct demo02Cut4Task4Thread2Act1_StructD *unk24;
};

struct demo02Cut4Task4Thread2Act1_StructA {
    u8 pad0[8];
    struct demo02Cut4Task4Thread2Act1_StructA *unk8;
};

#define FUNC_801F7A44_C() ((struct demo02Cut4Task4Thread2Act1_StructC *)((struct demo02Cut4Task4Thread2Act1_StructA *)gDemoTask4Obj)->unk8->unk8->unk8)

s32 demo02Cut4Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo02Cut4Task4Thread2Act1_StructD *temp_v0;

    temp_v0 = FUNC_801F7A44_C()->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        FUNC_801F7A44_C()->unk24->unk2C->unk8 = 0.0f;
        FUNC_801F7A44_C()->unk24->unk2C->unkC = 4.69999981f;
        FUNC_801F7A44_C()->unk24->unk2C->unk12 = 0xCFA;
        demoMotionSet(2, 0x0320001A, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo02Cut4Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}

#define demoGetTask demoGetTask__demo02Cut4Task4Thread2Act3
#define demoSyncDone demoSyncDone__demo02Cut4Task4Thread2Act3

extern void *demoGetTask();
extern s32 demoSyncDone();

s32 demo02Cut4Task4Thread2Act3(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 6) || (demoSyncDone() == 0)) {
        return 3;
    }
    return 4;
}
#undef demoGetTask
#undef demoSyncDone



s32 demo02Cut4Task4Thread2Act4(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 4) {
        demoMotionSet(2, 0x0320001A, 0, 1, 1.0f);
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 8) + 8) + 8) + 0x24) + 0x2C) + 0x12) = 0;
        return 5;
    }
    return 4;
}


s32 demo02Cut4Task4Thread2Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut4Task4Thread2Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut4Task4Thread2Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoMotionSet(2, 0x03200026, 0, 1, 3.0f);
        return 8;
    }
    return 7;
}


s32 demo02Cut4Task4Thread2Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut4Task4Thread2Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionSeqReset(2);
        return 0xA;
    }
    return 9;
}



s32 demo02Cut4Task4Thread2Act10(s32 arg0, s32 arg1) {
    if (demoMotionSeq(2, func_801D3200 + 0x70, 0x03200026, 0, 0, 3.0f, func_801D3200 + 0x60, 0x0320001A, 0, 0, 15.0f) != 0) {
        return 0xB;
    }
    return 0xA;
}


s32 demo02Cut4Task4Thread2Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo02Cut4Task4Thread2Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo02Cut4Task4Thread2Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}



s32 demo02Cut4Task4Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo02Cut4Task4Thread3Act1_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo02Cut4Task4Thread3Act1_Mid {
    u8 pad0[0x2C];
    struct demo02Cut4Task4Thread3Act1_Obj *unk2C;
};

struct demo02Cut4Task4Thread3Act1_Struct {
    u8 pad0[8];
    struct demo02Cut4Task4Thread3Act1_Struct *unk8;
    u8 pad1[0x18];
    struct demo02Cut4Task4Thread3Act1_Mid *unk24;
};

s32 demo02Cut4Task4Thread3Act1(s32 arg0, s32 arg1) {
    struct demo02Cut4Task4Thread3Act1_Mid *temp_v0;

    temp_v0 = ((struct demo02Cut4Task4Thread3Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct demo02Cut4Task4Thread3Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 2.0f;
        ((struct demo02Cut4Task4Thread3Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -29.0f;
        ((struct demo02Cut4Task4Thread3Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1DDD;
        demoMotionSet(3, 0x03200000, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo02Cut4Task4Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut4Task4Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


extern s32 D_802073A4;

typedef struct demo02Cut4Task4Thread3Act4Wait_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo02Cut4Task4Thread3Act4Wait_Vec;

typedef struct demo02Cut4Task4Thread3Act4Wait_Mid {
    u8 pad0[0x2C];
    demo02Cut4Task4Thread3Act4Wait_Vec *unk2C;
} demo02Cut4Task4Thread3Act4Wait_Mid;

typedef struct demo02Cut4Task4Thread3Act4Wait_Node {
    u8 pad0[8];
    struct demo02Cut4Task4Thread3Act4Wait_Node *unk8;
    u8 pad1[0x18];
    demo02Cut4Task4Thread3Act4Wait_Mid *unk24;
} demo02Cut4Task4Thread3Act4Wait_Node;

s32 demo02Cut4Task4Thread3Act4Wait(s32 arg0, s32 arg1) {
    demo02Cut4Task4Thread3Act4Wait_Node **pp;
    if (demoTimeElapsed(0x39FBBF) != 0) {
        pp = (demo02Cut4Task4Thread3Act4Wait_Node **)&gDemoTask4Obj;
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -1.0f;
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 49.0f;
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(3, 0x01680003, 0, 0x1100, 1.0f);
        D_802073A4 = 0;
        return 5;
    }
    return 4;
}


#define D_80208E3C D_80208E3C__demo02Cut4Task4Thread3Act5
#define demo01Actor32IsBlending demo01Actor32IsBlending__demo02Cut4Task4Thread3Act5
#define demo01Actor32IsAtMotionFrame demo01Actor32IsAtMotionFrame__demo02Cut4Task4Thread3Act5
extern s32 demo01Actor32IsBlending();
extern s32 demo01Actor32IsAtMotionFrame(s32, s32);
extern f32 D_80208E3C;

#define N(p) (*(u8 **)((u8 *)(p) + 0x8))
#define CH() (*(u8 **)(*(u8 **)(N(N(N(N(*(u8 **)(func_801DAAF0 + 0x24))))) + 0x24) + 0x2C))

s32 demo02Cut4Task4Thread3Act5(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 time = 3.0000002f;
    u8 *v;

    if (D_802073A4 == 0) goto c0;
    if (D_802073A4 == 1) goto c1;
    if (D_802073A4 == 2) goto c2;
    return 5;
c0:
    D_80208E3C = (43.8f - *(f32 *)(CH() + 0xC)) / (f32)(u32)(time * 30.0f);
    demoTimerStart(4, 3);
    D_802073A4 = 1;
    goto done;
c1:
    if (demoTimerElapsed(4, 3, time) != 0) {
        demoTimerStop(4, 3);
        demoMotionBlend(3, 0x03200000, 0, 0, 15.0f);
        D_802073A4 = 2;
    }
    v = CH();
    *(f32 *)(v + 0xC) = *(f32 *)(v + 0xC) + D_80208E3C;
    if (!(demo01Actor32IsAtMotionFrame(0x01680003, 0x14) != 0 || demo01Actor32IsAtMotionFrame(0x01680003, 0x28) != 0)) {
        goto done;
    }
    v = CH();
    demoSoundPlayAt(*(f32 *)(v + 4), *(f32 *)(v + 8), *(s32 *)(v + 0xC), 0x4A2, 1.2f, 1.0f);
    return 5;
c2:
    if (demo01Actor32IsBlending() == 0) {
        return 6;
    }
    goto done;
done:
    return 5;
}
#undef N
#undef CH
#undef D_80208E3C
#undef demo01Actor32IsBlending
#undef demo01Actor32IsAtMotionFrame


s32 demo02Cut4Task4Thread3Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}

#define demoMotionSet demoMotionSet__demo02Cut4Task4Thread3Act7

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern void demo01Actor32SetFaceAnim(s32);

s32 demo02Cut4Task4Thread3Act7(s32 arg0, s32 arg1) {
    demoMotionSet(3, 0x03200008, 0, 0, 5.0f);
    demo01Actor32SetFaceAnim(1);
    return 8;
}
#undef demoMotionSet

#define demo01Actor32SetFaceAnim demo01Actor32SetFaceAnim__demo02Cut4Task4Thread3Act8

extern void demo01Actor32SetFaceAnim(s32);
s32 demo01Actor32IsMotionEnded(void);

s32 demo02Cut4Task4Thread3Act8(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 9;
    }
    return 8;
}
#undef demo01Actor32SetFaceAnim


s32 demo02Cut4Task4Thread3Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x10) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 0xA;
}



s32 demo02Cut4Task4Thread3Act10(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x13) || (demoSyncDone() == 0)) {
        return 10;
    }
    return 11;
}

#define demoMotionSet demoMotionSet__demo02Cut4Task4Thread3Act11

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 demo02Cut4Task4Thread3Act11(s32 arg0, s32 arg1) {
    demoMotionSet(3, 0x03200004, 0, 0, 3.0f);
    demo01Actor32SetFaceAnim(1);
    return 0xC;
}
#undef demoMotionSet

#define demo01Actor32SetFaceAnim demo01Actor32SetFaceAnim__demo02Cut4Task4Thread3Act12

extern void demo01Actor32SetFaceAnim(s32);

s32 demo02Cut4Task4Thread3Act12(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 13;
    }
    return 12;
}
#undef demo01Actor32SetFaceAnim


s32 demo02Cut4Task4Thread3Act13(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x18) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}


s32 demo02Cut4Task4Thread3Act14(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1B) || (demoSyncDone() == 0)) {
        return 0xE;
    }
    return 0xF;
}

#define demoMotionSet demoMotionSet__demo02Cut4Task4Thread3Act15

extern s32 demoMotionSet(s32 a0, u32 a1, s32 a2, s32 a3, f32 a4);

s32 demo02Cut4Task4Thread3Act15(s32 arg0, s32 arg1) {
    demoMotionSet(3, 0x03200002, 0, 0, 3.0f);
    demo01Actor32SetFaceAnim(1);
    return 0x10;
}
#undef demoMotionSet

#define demo01Actor32SetFaceAnim demo01Actor32SetFaceAnim__demo02Cut4Task4Thread3Act16

extern void demo01Actor32SetFaceAnim(s32);

s32 demo02Cut4Task4Thread3Act16(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 17;
    }
    return 16;
}
#undef demo01Actor32SetFaceAnim


s32 demo02Cut4Task4Thread3Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x20) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}


s32 demo02Cut4Task4Thread3Act18(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x29) || (demoSyncDone() == 0)) {
        return 0x12;
    }
    return 0x13;
}


s32 demo02Cut4Task4Thread3Act19(s32 arg0, s32 arg1) {
    demoMotionSet(3, 0x03200016, 0, 0, 6.0f);
    demo01Actor32SetFaceAnim(1);
    return 0x14;
}

#define demo01Actor32SetFaceAnim demo01Actor32SetFaceAnim__demo02Cut4Task4Thread3Act20

extern void demo01Actor32SetFaceAnim(s32);

s32 demo02Cut4Task4Thread3Act20(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 21;
    }
    return 20;
}
#undef demo01Actor32SetFaceAnim


s32 demo02Cut4Task4Thread3Act21(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2E) || (demoSyncDone() == 0)) {
        return 0x15;
    }
    return 0x16;
}



s32 demo02Cut4Task4Thread3Act22(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x31) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    D_802073A4 = 0;
    demoMotionBlend(3, 0x03200012, 0, 0, 15.0f);
    demo01Actor32SetFaceAnim(1);
    return 0x17;
}

#define demoMotionSet demoMotionSet__demo02Cut4Task4Thread3Act23

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 demo01Actor32IsBlending();

s32 demo02Cut4Task4Thread3Act23(s32 arg0, s32 arg1) {
    if (demo01Actor32IsBlending() == 0) {
        demoMotionSet(3, 0x03200012, 0, 0, 3.0f);
        return 0x18;
    }
    return 0x17;
}
#undef demoMotionSet

#define demo01Actor32SetFaceAnim demo01Actor32SetFaceAnim__demo02Cut4Task4Thread3Act24

extern void demo01Actor32SetFaceAnim(s32);

s32 demo02Cut4Task4Thread3Act24(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 25;
    }
    return 24;
}
#undef demo01Actor32SetFaceAnim

#define demoGetTask demoGetTask__demo02Cut4Task4Thread3Act25
#define demoSyncDone demoSyncDone__demo02Cut4Task4Thread3Act25

struct demo02Cut4Task4Thread3Act25_Struct {
    u8 pad[0xC];
    s32 unkC;
};

extern struct demo02Cut4Task4Thread3Act25_Struct *demoGetTask();
extern s32 demoSyncDone();

s32 demo02Cut4Task4Thread3Act25(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x36) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}
#undef demoGetTask
#undef demoSyncDone


s32 demo02Cut4Task4Thread3Act26(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x39) {
        goto ret17;
    }
    if (demoSyncDone() != 0) {
        goto ret18;
    }
ret17:
    return 0x1A;
ret18:
    return 0x1B;
}


s32 demo02Cut4Task4Thread3Act27(s32 arg0, s32 arg1) {
    demoMotionSet(3, 0x0320000D, 0, 0, 5.0f);
    demo01Actor32SetFaceAnim(1);
    return 0x1C;
}

#define demo01Actor32SetFaceAnim demo01Actor32SetFaceAnim__demo02Cut4Task4Thread3Act28

extern void demo01Actor32SetFaceAnim(s32);

s32 demo02Cut4Task4Thread3Act28(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 29;
    }
    return 28;
}
#undef demo01Actor32SetFaceAnim


s32 demo02Cut4Task4Thread3Act29(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3E) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}


s32 demo02Cut4Task4Thread3Act30(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x47) || (demoSyncDone() == 0)) {
        return 0x1E;
    }
    return 0x1F;
}

#define demoMotionSet demoMotionSet__demo02Cut4Task4Thread3Act31
#define demo01Actor32SetFaceAnim demo01Actor32SetFaceAnim__demo02Cut4Task4Thread3Act31

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern void demo01Actor32SetFaceAnim(s32 a0);

s32 demo02Cut4Task4Thread3Act31(s32 arg0, s32 arg1) {
    demoMotionSet(3, 0x03200009, 0, 0, 5.0f);
    demo01Actor32SetFaceAnim(1);
    return 0x20;
}
#undef demoMotionSet
#undef demo01Actor32SetFaceAnim

#define demo01Actor32SetFaceAnim demo01Actor32SetFaceAnim__demo02Cut4Task4Thread3Act32

extern void demo01Actor32SetFaceAnim(s32);

s32 demo02Cut4Task4Thread3Act32(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 33;
    }
    return 32;
}
#undef demo01Actor32SetFaceAnim


s32 demo02Cut4Task4Thread3Act33(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x4C) || (demoSyncDone() == 0)) {
        return 0x21;
    }
    return 0x22;
}


s32 demo02Cut4Task4Thread3Act34Goto35(s32 arg0, s32 arg1) {
    return 35;
}


s32 demo02Cut4Task4Thread3Act35Hold(s32 arg0, s32 arg1) {
    return 35;
}



s32 demo02Cut4Task4Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo02Cut4Task4Thread4Act1_Node {
    u8 pad0[8];
    struct demo02Cut4Task4Thread4Act1_Node *unk8;
    u8 pad10[0x18];
    demo02Cut0Task4Thread1Act1_StructD *unk24;
};

s32 demo02Cut4Task4Thread4Act1(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = ((struct demo02Cut4Task4Thread4Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct demo02Cut4Task4Thread4Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 2.0f;
        ((struct demo02Cut4Task4Thread4Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -29.0f;
        ((struct demo02Cut4Task4Thread4Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1DDD;
        demoMotionSet(4, 0x03480000, 0, 0x1000, 1.0f);
        return 2;
    }
    return 1;
}


s32 demoActor57AMotionDone(void);

s32 demo02Cut4Task4Thread4Act2(s32 arg0, s32 arg1) {
    if (demoActor57AMotionDone() != 0) {
        return 0x3;
    }
    return 0x2;
}


s32 demo02Cut4Task4Thread4Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


struct demo02Cut4Task4Thread4Act4Wait_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo02Cut4Task4Thread4Act4Wait_Mid {
    u8 pad0[0x2C];
    struct demo02Cut4Task4Thread4Act4Wait_Leaf *unk2C;
};

struct demo02Cut4Task4Thread4Act4Wait_Node {
    u8 pad0[8];
    struct demo02Cut4Task4Thread4Act4Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo02Cut4Task4Thread4Act4Wait_Mid *unk24;
};

s32 demo02Cut4Task4Thread4Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x39FBBF) != 0) {
        ((struct demo02Cut4Task4Thread4Act4Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-5.5999999f);
        ((struct demo02Cut4Task4Thread4Act4Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo02Cut4Task4Thread4Act4Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 51.2999992f;
        ((struct demo02Cut4Task4Thread4Act4Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1266;
        return 5;
    }
    return 4;
}


s32 demo02Cut4Task4Thread4Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut4Task4Thread4Act6(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x29) || (demoSyncDone() == 0)) {
        return 0x6;
    }
    return 0x7;
}


s32 demo02Cut4Task4Thread4Act7(s32 arg0, s32 arg1) {
    demoMotionSet(4, 0x03480000, 0, 0x1000, 1.0f);
    return 8;
}



s32 demo02Cut4Task4Thread4Act8(s32 arg0, s32 arg1) {
    if (demoActor57AMotionDone() != 0) {
        return 0x9;
    }
    return 0x8;
}


s32 demo02Cut4Task4Thread4Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2E) || (demoSyncDone() == 0)) {
        return 0x9;
    }
    return 0xA;
}


extern s32 D_80207438;

s32 demo02Cut4Task4Thread4Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x41) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    D_80207438 = 0;
    return 0xB;
}


extern f32 D_80208E14;
extern f32 D_80208E18;
extern s32 demoActor57AIsBlending();
extern s32 demoActor57AIsMotion(s32, s32);

typedef struct demo02Cut4Task4Thread4Act11_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo02Cut4Task4Thread4Act11_Struct;

#define P801F8F14 ((demo02Cut4Task4Thread4Act11_Struct *)FUNC_801EEE98_H)

#define Q801F8F14 ((demo02Cut4Task4Thread4Act11_Struct *)*(u8 **)(*(u8 **)(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT((u8 *)gDemoTask4Obj)))) ) + 0x24) + 0x2C))

s32 demo02Cut4Task4Thread4Act11(s32 arg0, s32 arg1) {
    f32 d;
    /* the original had a variable here: see docs/FULL_C.md */
    f32 time = 2.0f;
    demo02Cut4Task4Thread4Act11_Struct *p;

    if (D_80207438 == 0) goto c0;
    if (D_80207438 == 1) goto c1;
    if (D_80207438 == 2) goto c2;
    if (D_80207438 == 3) goto c3;
    return 0xB;
c0:
    demoMotionBlend(4, 0x01680003, 0, 0, 15.0f);
    D_80207438 = 1;
    goto end;
c1:
    if (demoActor57AIsBlending() == 0) {
        p = P801F8F14;
        d = (u32)(time * 30.0f);
        D_80208E14 = ((-19.2999992f) - p->unk4) / d;
        D_80208E18 = (35.5f - p->unkC) / d;
        demoMotionSet(4, 0x01680003, 0, 0x1100, 1.0f);
        demoTimerStart(4, 4);
        D_80207438 = 2;
    }
    goto end;
c2:
    if (demoTimerElapsed(4, 4, time) != 0) {
        demoTimerStop(4, 4);
        demoMotionBlend(4, 0x03480000, 0, 0, 15.0f);
        D_80207438 = 3;
    }
    Q801F8F14->unk4 = Q801F8F14->unk4 + D_80208E14;
    Q801F8F14->unkC = Q801F8F14->unkC + D_80208E18;
    if (demoActor57AIsMotion(0x01680003, 0x14) != 0 || demoActor57AIsMotion(0x01680003, 0x28) != 0) {
        demoSoundPlayAt(P801F8F14->unk4, P801F8F14->unk8, *(s32 *)&P801F8F14->unkC, 0x676, 1.20000005f, 1.0f);
        return 0xB;
    }
    goto end;
c3:
    if (demoActor57AIsBlending() == 0) {
        return 0xC;
    }
end:
    return 0xB;
}


s32 demo02Cut4Task4Thread4Act12(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x44) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}


s32 demo02Cut4Task4Thread4Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo02Cut4Task4Thread4Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}



s32 demo02Cut4Task4Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo02Cut4Task4Thread5Act1_Node {
    u8 pad0[8];
    struct demo02Cut4Task4Thread5Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo02Cut4Task4Thread5Act1_Mid *unk24;
};

struct demo02Cut4Task4Thread5Act1_Mid {
    u8 pad0[0x2C];
    struct demo02Cut4Task4Thread5Act1_Obj *unk2C;
};

struct demo02Cut4Task4Thread5Act1_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

#define FUNC_801F92F8_NODE ((struct demo02Cut4Task4Thread5Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk8

s32 demo02Cut4Task4Thread5Act1(s32 arg0, s32 arg1) {
    struct demo02Cut4Task4Thread5Act1_Mid *temp_v0;

    temp_v0 = FUNC_801F92F8_NODE->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        FUNC_801F92F8_NODE->unk24->unk2C->unk8 = 2.0f;
        FUNC_801F92F8_NODE->unk24->unk2C->unkC = -29.0f;
        FUNC_801F92F8_NODE->unk24->unk2C->unk12 = 0x1DDD;
        demoMotionSet(5, 0x03480000, 0, 0x1000, 1.0f);
        return 2;
    }
    return 1;
}


s32 demoActor57BMotionDone(void);

s32 demo02Cut4Task4Thread5Act2(s32 arg0, s32 arg1) {
    if (demoActor57BMotionDone() != 0) {
        return 0x3;
    }
    return 0x2;
}


s32 demo02Cut4Task4Thread5Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}

#define gDemoTask4Obj gDemoTask4Obj__demo02Cut4Task4Thread5Act4Wait
#define demoMotionSet demoMotionSet__demo02Cut4Task4Thread5Act4Wait

extern u8 *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

#define FUNC_801F9450_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))
#define FUNC_801F9450_SUB(p, off) (*(u8 **)((u8 *)(p) + (off)))
#define FUNC_801F9450_TGT(p) FUNC_801F9450_SUB(FUNC_801F9450_SUB(p, 0x24), 0x2C)
#define FUNC_801F9450_CHAIN(p) FUNC_801F9450_NEXT(FUNC_801F9450_NEXT(FUNC_801F9450_NEXT(FUNC_801F9450_NEXT(FUNC_801F9450_NEXT(FUNC_801F9450_NEXT(p))))))

s32 demo02Cut4Task4Thread5Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x39FBBF) != 0) {
        *(f32 *)(FUNC_801F9450_TGT(FUNC_801F9450_CHAIN(gDemoTask4Obj)) + 0x4) = 6.5f;
        *(f32 *)(FUNC_801F9450_TGT(FUNC_801F9450_CHAIN(gDemoTask4Obj)) + 0x8) = 0.0f;
        *(f32 *)(FUNC_801F9450_TGT(FUNC_801F9450_CHAIN(gDemoTask4Obj)) + 0xC) = 52.5f;
        *(s16 *)(FUNC_801F9450_TGT(FUNC_801F9450_CHAIN(gDemoTask4Obj)) + 0x12) = 0xFD2;
        demoMotionSet(5, 0x03480010, 0, 0x1100, 6.0f);
        return 5;
    }
    return 4;
}
#undef gDemoTask4Obj
#undef demoMotionSet


s32 demo02Cut4Task4Thread5Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut4Task4Thread5Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}

/* starting point: demo02Cut4Task0Thread0Act15 (file028), whose assembly is 95% the same as this function's */

s32 demo02Cut4Task4Thread5Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x23) || (demoSyncDone() == 0)) {
        return 0x7;
    }
    return 0x8;
}



s32 demo02Cut4Task4Thread5Act8(s32 arg0, s32 arg1) {
    demoMotionBlend(5, 0x01B80013, 0, 1, 30.0f);
    return 9;
}


s32 demoActor57BIsBlending();

s32 demo02Cut4Task4Thread5Act9(s32 arg0, s32 arg1) {
    if (demoActor57BIsBlending() == 0) {
        return 0xA;
    }
    return 0x9;
}


s32 demo02Cut4Task4Thread5Act10(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x26 || demoSyncDone() == 0) {
        return 0xA;
    }
    return 0xB;
}


s32 demo02Cut4Task4Thread5Act11(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x29) || (demoSyncDone() == 0)) {
        return 0xB;
    }
    return 0xC;
}


s32 demo02Cut4Task4Thread5Act12(s32 arg0, s32 arg1) {
    demoMotionSet(5, 0x01B80013, 0, 1, 1.0f);
    return 0xD;
}


s32 demo02Cut4Task4Thread5Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo02Cut4Task4Thread5Act14(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2E) || (demoSyncDone() == 0)) {
        return 0xE;
    }
    return 0xF;
}


s32 demo02Cut4Task4Thread5Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo02Cut4Task4Thread5Act16Hold(s32 arg0, s32 arg1) {
    return 16;
}



s32 demo02Cut4Task4Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


#define demo02Cut4Task4Thread6Act1_GOBJ (((GObj *)gDemoTask4Obj)->child->child->child->child->child->child->child)

s32 demo02Cut4Task4Thread6Act1(s32 arg0, s32 arg1) {
    DObj *obj;

    obj = demo02Cut4Task4Thread6Act1_GOBJ->dobjs;
    if (obj != NULL) {
        obj->ndata->x = -22.0f;
        demo02Cut4Task4Thread6Act1_GOBJ->dobjs->ndata->y = 3.0f;
        demo02Cut4Task4Thread6Act1_GOBJ->dobjs->ndata->z = -28.0f;
        demo02Cut4Task4Thread6Act1_GOBJ->dobjs->ndata->rotY = 0;
        demoMotionSet(6, 0x03480023, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo02Cut4Task4Thread6Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut4Task4Thread6Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut4Task4Thread6Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut4Task4Thread6Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut4Task4Thread6Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut4Task4Thread6Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo02Cut4Task4Thread6Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


extern s32 D_80207500;
extern s32 D_80207504;

s32 demo02Cut4Task6Thread0Act0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80207500 = 0;
    D_80207504 = 0;
    return 1;
}


s32 demo02Cut4Task6Thread0Act1(s32 arg0, s32 arg1) {
    s32 v = D_80207500;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    return 1;
c0:
    D_80207504 += 1;
    if ((u32)D_80207504 >= 0x10U) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 0x1E, 0, 2);
        D_80207500 = 1;
    }
    goto ret1;
c1:
    if (D_801BBD54 == 0) {
        D_80089354 = 0;
        return 2;
    }
ret1:
    return 1;
}


s32 demo02Cut4Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


extern s32 demoFadeBoardCreate(s32, s32, s32, s32, s32, s32, s32, s32, s32);

s32 demo02Cut4Task6Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x39FBBF) != 0) {
        demoFadeBoardCreate(0xFF, 0xFF, 0xFF, 0x7F, 0xFF, 0xFF, 0xFF, 0, 0x5A);
        return 4;
    }
    return 3;
}



s32 demo02Cut4Task6Thread0Act4(s32 arg0, s32 arg1) {
    if (demoFadeBoardIsBusy() == 0) {
        demoFadeBoardDestroy();
        return 5;
    }
    return 4;
}


s32 demo02Cut4Task6Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut4Task6Thread0Act6(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *temp;

    temp = demoGetTask(7);
    if ((temp->unkC < 0x4F) || (demoSyncDone() == 0)) {
        return 6;
    }
    return 7;
}


s32 demo02Cut4Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 7;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
    return 8;
}



s32 demo02Cut4Task6Thread0Act8(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 8;
    }
    return 9;
}


s32 demo02Cut4Task6Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo02Cut4Task6Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}

#define demoTalkStart demoTalkStart__demo02Cut4Task7Thread0Act0Talk
extern void demoTalkStart(f32, void *);

extern u8 D_80204B78[];

s32 demo02Cut4Task7Thread0Act0Talk(s32 arg0, s32 arg1) {
    if (demoGetTask(6)->unkC >= 2) {
        demoTalkStart(0.0f, D_80204B78);
        return 1;
    }
    return 0;
}
#undef demoTalkStart



s32 demo02Cut4Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x2;
    }
    return 0x1;
}


typedef struct demo02Cut4Task7Thread0Act2_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut4Task7Thread0Act2_Struct;

extern demo02Cut4Task7Thread0Act2_Struct D_8020753C;

s32 demo02Cut4Task7Thread0Act2(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act2_Struct sp1C;

    sp1C = D_8020753C;
    demoSyncSet(1, &sp1C);
    return 0x3;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act3

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act3(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3;
    }
    return 0x4;
}
#undef demoSyncDone


s32 demo02Cut4Task7Thread0Act4(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x5;
}


typedef struct demo02Cut4Task7Thread0Act5_Struct {
    s32 w[12];
} demo02Cut4Task7Thread0Act5_Struct;
extern demo02Cut4Task7Thread0Act5_Struct D_80207548;

s32 demo02Cut4Task7Thread0Act5(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act5_Struct sp18;

    sp18 = D_80207548;
    demoSyncSet(4, (demo02Cut0Task7Thread0Act38_Struct *) &sp18);
    return 6;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act6

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act6(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x6;
    }
    return 0x7;
}
#undef demoSyncDone


extern u8 D_80204CFC[];

s32 demo02Cut4Task7Thread0Act7Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80204CFC);
    return 8;
}



s32 demo02Cut4Task7Thread0Act8Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x9;
    }
    return 0x8;
}


s32 demo02Cut4Task7Thread0Act9(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA;
}


s32 demo02Cut4Task7Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo02Cut4Task7Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo02Cut4Task7Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


extern u8 D_80204D90[];

s32 demo02Cut4Task7Thread0Act13Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80204D90);
    return 14;
}



s32 demo02Cut4Task7Thread0Act14Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xF;
    }
    return 0xE;
}


typedef struct demo02Cut4Task7Thread0Act15_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut4Task7Thread0Act15_Struct;

extern demo02Cut4Task7Thread0Act15_Struct D_80207578;

s32 demo02Cut4Task7Thread0Act15(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act15_Struct sp1C;

    sp1C = D_80207578;
    demoSyncSet(1, &sp1C);
    return 0x10;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act16

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act16(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x10;
    }
    return 0x11;
}
#undef demoSyncDone


s32 demo02Cut4Task7Thread0Act17(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x12;
}


typedef struct demo02Cut4Task7Thread0Act18_Struct {
    s32 raw[12];
} demo02Cut4Task7Thread0Act18_Struct;

extern demo02Cut4Task7Thread0Act18_Struct D_80207584;

s32 demo02Cut4Task7Thread0Act18(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act18_Struct sp18;

    sp18 = D_80207584;
    demoSyncSet(4, (demo02Cut0Task7Thread0Act38_Struct *) &sp18);
    return 0x13;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act19

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act19(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x13;
    }
    return 0x14;
}
#undef demoSyncDone


extern u8 D_80204E90[];

s32 demo02Cut4Task7Thread0Act20Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80204E90);
    return 21;
}



s32 demo02Cut4Task7Thread0Act21Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x16;
    }
    return 0x15;
}


s32 demo02Cut4Task7Thread0Act22(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x17;
}


typedef struct demo02Cut4Task7Thread0Act23_Struct {
    s32 w[12];
} demo02Cut4Task7Thread0Act23_Struct;
extern demo02Cut4Task7Thread0Act23_Struct D_802075B4;

s32 demo02Cut4Task7Thread0Act23(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act23_Struct sp18;

    sp18 = D_802075B4;
    demoSyncSet(4, (demo02Cut0Task7Thread0Act38_Struct *) &sp18);
    return 0x18;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act24

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act24(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x18;
    }
    return 0x19;
}
#undef demoSyncDone


s32 demo02Cut4Task7Thread0Act25(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1A;
}


typedef struct demo02Cut4Task7Thread0Act26_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut4Task7Thread0Act26_Struct;

extern demo02Cut4Task7Thread0Act26_Struct D_802075E4;

s32 demo02Cut4Task7Thread0Act26(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act26_Struct sp1C;

    sp1C = D_802075E4;
    demoSyncSet(1, &sp1C);
    return 0x1B;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act27

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act27(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1B;
    }
    return 0x1C;
}
#undef demoSyncDone


extern u8 D_80204FF0[];

s32 demo02Cut4Task7Thread0Act28Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80204FF0);
    return 29;
}



s32 demo02Cut4Task7Thread0Act29Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x1E;
    }
    return 0x1D;
}


s32 demo02Cut4Task7Thread0Act30(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1F;
}


typedef struct demo02Cut4Task7Thread0Act31_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut4Task7Thread0Act31_Struct;

extern demo02Cut4Task7Thread0Act31_Struct D_802075F0;

s32 demo02Cut4Task7Thread0Act31(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act31_Struct sp1C;

    sp1C = D_802075F0;
    demoSyncSet(1, &sp1C);
    return 0x20;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act32

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act32(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x20;
    }
    return 0x21;
}
#undef demoSyncDone


s32 demo02Cut4Task7Thread0Act33(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x22;
}

#define demoSyncSet demoSyncSet__demo02Cut4Task7Thread0Act34

typedef struct demo02Cut4Task7Thread0Act34_Struct {
    s32 w[9];
} demo02Cut4Task7Thread0Act34_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut4Task7Thread0Act34_Struct *arg1);
extern demo02Cut4Task7Thread0Act34_Struct D_802075FC;

s32 demo02Cut4Task7Thread0Act34(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act34_Struct sp1C;

    sp1C = D_802075FC;
    demoSyncSet(3, &sp1C);
    return 35;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act35

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act35(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x23;
    }
    return 0x24;
}
#undef demoSyncDone


s32 demo02Cut4Task7Thread0Act36(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x25;
}

#define demoSyncSet demoSyncSet__demo02Cut4Task7Thread0Act37

typedef struct demo02Cut4Task7Thread0Act37_Struct {
    s32 w[9];
} demo02Cut4Task7Thread0Act37_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut4Task7Thread0Act37_Struct *arg1);
extern demo02Cut4Task7Thread0Act37_Struct D_80207620;

s32 demo02Cut4Task7Thread0Act37(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act37_Struct sp1C;

    sp1C = D_80207620;
    demoSyncSet(3, &sp1C);
    return 38;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act38

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act38(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x26;
    }
    return 0x27;
}
#undef demoSyncDone


s32 demo02Cut4Task7Thread0Act39(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x28;
}


typedef struct demo02Cut4Task7Thread0Act40_Struct {
    s32 w[12];
} demo02Cut4Task7Thread0Act40_Struct;

extern demo02Cut4Task7Thread0Act40_Struct D_80207644;

s32 demo02Cut4Task7Thread0Act40(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act40_Struct sp18;

    sp18 = D_80207644;
    demoSyncSet(4, (demo02Cut0Task7Thread0Act38_Struct *) &sp18);
    return 0x29;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act41

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act41(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x29;
    }
    return 0x2A;
}
#undef demoSyncDone


extern u8 D_80205064[];

s32 demo02Cut4Task7Thread0Act42Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80205064);
    return 43;
}



s32 demo02Cut4Task7Thread0Act43Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x2C;
    }
    return 0x2B;
}


s32 demo02Cut4Task7Thread0Act44(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2D;
}


struct demo02Cut4Task7Thread0Act45_Struct {
    u8 pad[0x30];
};

extern struct demo02Cut4Task7Thread0Act45_Struct D_80207674;

s32 demo02Cut4Task7Thread0Act45(s32 arg0, s32 arg1) {
    struct demo02Cut4Task7Thread0Act45_Struct sp18;

    sp18 = D_80207674;
    demoSyncSet(4, (demo02Cut0Task7Thread0Act38_Struct *) &sp18);
    return 0x2E;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act46

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act46(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2E;
    }
    return 0x2F;
}
#undef demoSyncDone


s32 demo02Cut4Task7Thread0Act47(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x30;
}


typedef struct demo02Cut4Task7Thread0Act48_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut4Task7Thread0Act48_Struct;

extern demo02Cut4Task7Thread0Act48_Struct D_802076A4;

s32 demo02Cut4Task7Thread0Act48(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act48_Struct sp1C;

    sp1C = D_802076A4;
    demoSyncSet(1, &sp1C);
    return 0x31;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act49

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act49(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x31;
    }
    return 0x32;
}
#undef demoSyncDone


extern u8 D_8020513C[];

s32 demo02Cut4Task7Thread0Act50Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_8020513C);
    return 51;
}



s32 demo02Cut4Task7Thread0Act51Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x34;
    }
    return 0x33;
}


s32 demo02Cut4Task7Thread0Act52(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x35;
}


typedef struct demo02Cut4Task7Thread0Act53_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut4Task7Thread0Act53_Struct;

extern demo02Cut4Task7Thread0Act53_Struct D_802076B0;

s32 demo02Cut4Task7Thread0Act53(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act53_Struct sp1C;

    sp1C = D_802076B0;
    demoSyncSet(1, &sp1C);
    return 0x36;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act54

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act54(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x36;
    }
    return 0x37;
}
#undef demoSyncDone


s32 demo02Cut4Task7Thread0Act55(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x38;
}


typedef struct demo02Cut4Task7Thread0Act56_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut4Task7Thread0Act56_Struct;

extern demo02Cut4Task7Thread0Act56_Struct D_802076BC;

s32 demo02Cut4Task7Thread0Act56(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act56_Struct sp1C;

    sp1C = D_802076BC;
    demoSyncSet(1, &sp1C);
    return 0x39;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act57

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act57(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x39;
    }
    return 0x3A;
}
#undef demoSyncDone


extern u8 D_80205240[];

s32 demo02Cut4Task7Thread0Act58Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80205240);
    return 59;
}



s32 demo02Cut4Task7Thread0Act59Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3C;
    }
    return 0x3B;
}


s32 demo02Cut4Task7Thread0Act60(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3D;
}


typedef struct demo02Cut4Task7Thread0Act61_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut4Task7Thread0Act61_Struct;

extern demo02Cut4Task7Thread0Act61_Struct D_802076C8;

s32 demo02Cut4Task7Thread0Act61(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act61_Struct sp1C;

    sp1C = D_802076C8;
    demoSyncSet(1, &sp1C);
    return 0x3E;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act62

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act62(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3E;
    }
    return 0x3F;
}
#undef demoSyncDone


s32 demo02Cut4Task7Thread0Act63(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x40;
}


typedef struct demo02Cut4Task7Thread0Act64_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut4Task7Thread0Act64_Struct;

extern demo02Cut4Task7Thread0Act64_Struct D_802076D4;

s32 demo02Cut4Task7Thread0Act64(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act64_Struct sp1C;

    sp1C = D_802076D4;
    demoSyncSet(1, &sp1C);
    return 0x41;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act65

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act65(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x41;
    }
    return 0x42;
}
#undef demoSyncDone


s32 demo02Cut4Task7Thread0Act66(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x43;
}


typedef struct demo02Cut4Task7Thread0Act67_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut4Task7Thread0Act67_Struct;

extern demo02Cut4Task7Thread0Act67_Struct D_802076E0;

s32 demo02Cut4Task7Thread0Act67(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act67_Struct sp1C;

    sp1C = D_802076E0;
    demoSyncSet(1, &sp1C);
    return 0x44;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act68

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act68(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x44;
    }
    return 0x45;
}
#undef demoSyncDone


s32 demo02Cut4Task7Thread0Act69(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x46;
}


typedef struct demo02Cut4Task7Thread0Act70_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut4Task7Thread0Act70_Struct;

extern demo02Cut4Task7Thread0Act70_Struct D_802076EC;

s32 demo02Cut4Task7Thread0Act70(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act70_Struct sp1C;

    sp1C = D_802076EC;
    demoSyncSet(1, &sp1C);
    return 0x47;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act71

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act71(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x47;
    }
    return 0x48;
}
#undef demoSyncDone


extern u8 D_80205284[];

s32 demo02Cut4Task7Thread0Act72Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80205284);
    return 73;
}



s32 demo02Cut4Task7Thread0Act73Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x4A;
    }
    return 0x49;
}


s32 demo02Cut4Task7Thread0Act74(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x4B;
}


typedef struct demo02Cut4Task7Thread0Act75_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut4Task7Thread0Act75_Struct;

extern demo02Cut4Task7Thread0Act75_Struct D_802076F8;

s32 demo02Cut4Task7Thread0Act75(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act75_Struct sp1C;

    sp1C = D_802076F8;
    demoSyncSet(1, &sp1C);
    return 0x4C;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act76

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act76(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4C;
    }
    return 0x4D;
}
#undef demoSyncDone


s32 demo02Cut4Task7Thread0Act77(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x4E;
}


typedef struct demo02Cut4Task7Thread0Act78_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut4Task7Thread0Act78_Struct;

extern demo02Cut4Task7Thread0Act78_Struct D_80207704;

s32 demo02Cut4Task7Thread0Act78(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act78_Struct sp1C;

    sp1C = D_80207704;
    demoSyncSet(1, &sp1C);
    return 0x4F;
}

#define demoSyncDone demoSyncDone__demo02Cut4Task7Thread0Act79

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act79(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4F;
    }
    return 0x50;
}
#undef demoSyncDone


s32 demo02Cut4Task7Thread0Act80Goto81(s32 arg0, s32 arg1) {
    return 81;
}


s32 demo02Cut4Task7Thread0Act81Hold(s32 arg0, s32 arg1) {
    return 81;
}


s32 demo02Cut4Task8Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo02Cut4Task8Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut4Task8Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo02Cut4Task8Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoSoundPlay(0x16C);
        return 4;
    }
    return 3;
}


s32 demo02Cut4Task8Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut4Task8Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut4Task8Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut4Task8Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


extern void demoCamSetNear(f32);

s32 demo02Cut5Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    demoCamSetEye(-24.0f, 0.300000012f, -16.6f);
    D_8038BD88(5.69999981f, 22.2999992f, 36.7f);
    return 1;
}

#define demoGetTask demoGetTask__demo02Cut5Task0Thread0Act1

extern void *demoGetTask(s32 arg0);

s32 demo02Cut5Task0Thread0Act1(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 1;
    }
    return 2;
}
#undef demoGetTask


s32 demo02Cut5Task0Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}

#define demoCamMoveStart demoCamMoveStart__demo02Cut5Task0Thread0Act3CameraWait

extern void demoCamMoveStart();

s32 demo02Cut5Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamMoveStart();
        return 0x4;
    }
    return 0x3;
}
#undef demoCamMoveStart


s32 demo02Cut5Task0Thread0Act4Camera(s32 arg0, s32 arg1)
{
  float new_var;
  f32 m24;
  f32 c44;
  f32 c48;
  new_var = -24.0f;
 m24 = new_var; c44 = 0.300000012f; c48 = (-16.6000004f); new_var = 0.0f;
  if (demoCamMove(new_var, 2.0f, m24, c44, c48, m24, c44, c48, 5.69999981f, 22.2999992f, 36.7000008f, 17.6000004f, 12.3000002f, (-12.3000002f)) != 0)
  {
    return 5;
  }
  return 4;
}


s32 demo02Cut5Task0Thread0Act5CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x419CE0) != 0) {
        demoCamSetEye((-10.3999996f), 75.0f, 23.7f);
        D_8038BD88(0.0f, 13.3999996f, 2.6f);
        return 6;
    }
    return 5;
}


s32 demo02Cut5Task0Thread0Act6CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x493E00) != 0) {
        demoCamMoveStart();
        return 7;
    }
    return 6;
}






s32 demo02Cut5Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    f32 z = (1.600000023841858f);
    f32 x = -0.5f;
    f32 y = (15.399999618530273f);

    if (demoCamMove(0.0f, 2, -10.5f, 11.4f,
                     40.0f, 2.0f, (10.800000190734863f), (33.900001525878906f),
                     x, y, z, x, y, z) != 0) {
        demoCamMoveStart();
        return 8;
    }
    return 7;
}


s32 demo02Cut5Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    f32 a = 0.200000003f;
    f32 b = 1.79999995f;

    if (demoCamMove(0.0f, 1.0f, a, 44.0f, 19.0f, a, 39.2000008f, 19.3999996f, b,
                      28.7000008f, (-4.5999999f), b, 25.2000008f, -23.0f) != 0) {
        demoCamMoveStart();
        return 9;
    }
    return 8;
}



s32 demo02Cut5Task0Thread0Act9Camera(s32 arg0, s32 arg1)
{
  f32 m2;
  f32 new_var;
  f32 m1;
  f32 m5;
  m5 = -1.0f;
  m1 = 13.3000002f;
  m2 = (-0.300000012f);

  new_var = m5;
  m5 = m2;
  if (demoCamMove(0.0f, 1.0f, -1.9f, 9.2f, 24.3999996f, 6.19999981f, 7.30000019f, 21.2000008f, new_var, m1, m2, new_var, m1, m5) != 0)
  {
    demoCamMoveStart();
    return 0xA;
  }
  return 9;
}



s32 demo02Cut5Task0Thread0Act10Camera(s32 arg0, s32 arg1)
{
  f32 m2;
  f32 new_var;
  f32 m1;
  f32 m5;
  m5 = -0.5f;
  m1 = 15.3999996f;
  m2 = 1.60000002f;

  new_var = m5;
  m5 = m2;
  if (demoCamMove(0.0f, 2.0f, 23.5f, 9.8f, 23.2999992f, 35.7999992f, 9.19999981f, 17.1000004f, new_var, m1, m2, new_var, m1, m5) != 0)
  {
    demoCamMoveStart();
    return 0xB;
  }
  return 0xA;
 dummy_label_296910: ;
}


s32 demo02Cut5Task0Thread0Act11Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 2.5f, 16.2f, 4.6f, 14.8000002f, 8.0f, 7.0999999f,
                      3.9000001f, 4.5f, 19.7000008f, -38.5f, 4.5f, 19.3999996f,
                      (-38.5999985f)) != 0) {
        demoCamMoveStart();
        return 0xC;
    }
    return 0xB;
}


s32 demo02Cut5Task0Thread0Act12Camera(s32 arg0, s32 arg1)
{
  f32 a;
  f32 b;
  f32 c;
  a = 3.79999995f;
 goto dummy_label_630526; dummy_label_630526: ;
  b = 18.0f;
  c = -37.0f;
  if (demoCamMove(0.0f, 1.0f, -0.8f, 19.4f, (-22.7999992f), -8.0f, 18.6000004f, (-26.7999992f), a, b, c, a, b, c) != 0)
  {
    demoCamMoveStart();
    return 0xD;
  }
  return 0xC;
}


s32 demo02Cut5Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 2.49999905f, 11.3f, 5.8f, 8.30000019f, 3.4000001f, 11.0f, (-6.05999994f), 4.5f, 19.7000008f, -38.5f, 4.4000001f, 20.1000004f, (-38.4000015f)) != 0) {
        demoCamMoveStart();
        return 0xE;
    }
    return 0xD;
}


s32 demo02Cut5Task0Thread0Act14Camera(s32 arg0, s32 arg1) {
    f32 x = 4.0f;
    f32 y = 24.4f;
    f32 z = -37.4f;
    if (demoCamMove(0.0f, 7.0f, -7.9f, 19.3f,
            -18.0f, 13.8000002f, 16.3999996f, (-17.7000008f),
            x, y, z, x, y, z) != 0) {
        demoCamMoveStart();
        return 0xF;
    }
    return 0xE;
}

#define demoCamMove demoCamMove__demo02Cut5Task0Thread0Act15Camera

extern s32 demoCamMove(f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j, f32 k, f32 l, f32 m, f32 n);

s32 demo02Cut5Task0Thread0Act15Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 5.0f, -2.6f, 19.7f, (-5.30000019f), 7.5f, 15.8999996f, (-3.9000001f), 34.5f, 6.0f, 0.0f, 34.5f, 6.0f, 0.0f) != 0) {
        return 0x10;
    }
    return 0xF;
}
#undef demoCamMove


s32 demo02Cut5Task0Thread0Act16Hold(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo02Cut5Task0Thread0Act17Hold(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo02Cut5Task0Thread0Act18Hold(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo02Cut5Task0Thread0Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo02Cut5Task0Thread0Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}



s32 demo02Cut5Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}



s32 demo02Cut5Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetColor(0, 0, 0, 0);
    demoLightSetDir(0, 0, 0, 0);
    demoLightSetAmbient(0x87, 0x63, 0x1C);
    return 2;
}


s32 demo02Cut5Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


extern s32 D_80207908;

s32 demo02Cut5Task1Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x419CE0) != 0) {
        demoLightSetCount(2);
        demoLightSetColor(0, 0xFF, 0, 0);
        demoLightSetDir(0, 1, 0, 1);
        demoLightSetColor(1, 0xE5, 0x4C, 0);
        demoLightSetDir(1, -2, 1, -2);
        D_80207908 = 0;
        return 4;
    }
    return 3;
}


#define D_8020790C D_8020790C__demo02Cut5Task1Thread0Act4Wait
#define D_80207910 D_80207910__demo02Cut5Task1Thread0Act4Wait
#define D_80208E34 D_80208E34__demo02Cut5Task1Thread0Act4Wait
#define D_80208E35 D_80208E35__demo02Cut5Task1Thread0Act4Wait
#define D_80208E36 D_80208E36__demo02Cut5Task1Thread0Act4Wait
#define D_80208E37 D_80208E37__demo02Cut5Task1Thread0Act4Wait
#define D_80208E38 D_80208E38__demo02Cut5Task1Thread0Act4Wait
#define D_80208E39 D_80208E39__demo02Cut5Task1Thread0Act4Wait


extern s32 D_8020790C;
extern s32 D_80207910;
extern s8 D_80208E34;
extern s8 D_80208E35;
extern s8 D_80208E36;
extern u8 D_80208E37;
extern u8 D_80208E38;
extern u8 D_80208E39;

s32 demo02Cut5Task1Thread0Act4Wait(s32 arg0, s32 arg1)
{
    if (demoTimeElapsed(10800000)) {
        D_80208E34 = 4;
        D_80208E35 = 4;
        D_80208E36 = 4;
        D_8020790C = 1;
        D_80208E37 = 124;
        D_80208E38 = 124;
        D_80208E39 = 124;
        D_80207910 = 0;
        return 5;
    }
    switch ((u32)D_80207908) {
    case 0:
        demoLightSetColor(0, 255, 0, 0);
        demoLightSetColor(1, 229, 76, 0);
        break;
    case 3:
        demoLightSetColor(0, 255, 0, 0);
        demoLightSetColor(1, 229, 76, 0);
        break;
    case 6:
        demoLightSetColor(0, 0, 0, 0);
        demoLightSetColor(1, 229, 76, 0);
        break;
    case 9:
        demoLightSetColor(0, 255, 0, 0);
        demoLightSetColor(1, 0, 0, 0);
        break;
    case 12:
        demoLightSetColor(0, 255, 0, 0);
        demoLightSetColor(1, 229, 76, 0);
        break;
    case 15:
        demoLightSetColor(0, 0, 0, 0);
        demoLightSetColor(1, 229, 76, 0);
        break;
    case 18:
        demoLightSetColor(0, 255, 0, 0);
        demoLightSetColor(1, 229, 76, 0);
        break;
    case 21:
        demoLightSetColor(0, 0, 0, 0);
        demoLightSetColor(1, 229, 76, 0);
        break;
    case 24:
        demoLightSetColor(0, 255, 0, 0);
        demoLightSetColor(1, 0, 0, 0);
        break;
    case 27:
        demoLightSetColor(0, 0, 0, 0);
        demoLightSetColor(1, 229, 76, 0);
        break;
    default:
        break;
    }
    D_80207908++;
    D_80207908 = (u32)D_80207908 % 30U;
    return 4;
}
#undef D_8020790C
#undef D_80207910
#undef D_80208E34
#undef D_80208E35
#undef D_80208E36
#undef D_80208E37
#undef D_80208E38
#undef D_80208E39


extern s32 D_8020790C;
extern s8 D_80208E34;
extern s8 D_80208E35;
extern s8 D_80208E36;

s32 demo02Cut5Task1Thread0Act5(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetColor(0, 0xFF, 0, 0);
    demoLightSetDir(0, D_80208E34, D_80208E35, D_80208E36);
    if (D_8020790C != 0) {
        D_80208E36 = (u8) D_80208E36 + 4 + (D_80208E35 = (u8) D_80208E35 + 4 + (D_80208E34 = (u8) D_80208E34 + 4, 0), 0);
        if ((u8) D_80208E34 >= 0x7C) {
            D_8020790C = 0;
        }
    } else {
        D_80208E36 = (u8) D_80208E36 - 4 + (D_80208E35 = (u8) D_80208E35 - 4 + (D_80208E34 = (u8) D_80208E34 - 4, 0), 0);
        if ((u8) D_80208E34 < 5) {
            D_8020790C = 1;
        }
    }
    return 5;
}



s32 demo02Cut5Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D8, func_8038DD54 + 0x14);
    return 1;
}


struct demo02Cut5Task2Thread0Act1_StructR {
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

struct demo02Cut5Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo02Cut5Task2Thread0Act1_StructR *unk2C;
};

struct demo02Cut5Task2Thread0Act1_StructP {
    struct demo02Cut5Task2Thread0Act1_StructQ *unk0;
};


s32 demo02Cut5Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D850, func_8038D830);
    gobjCollectDobjs(func_8038D850);
    objSetDobjKindModel(func_8038D850, 0, 0x2D8, 0);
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


s32 demo02Cut5Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut5Task2Thread0Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut5Task2Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut5Task2Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut5Task2Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut5Task2Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut5Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D9, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x2D7, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DDC0);
    D_8038BA70();
    *(u32 *)((u8 *)&gDemoMeshTexSlots + 0x4) = 0xE000;
    if (demoAllocKindFile0(0x2DD, &gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    *(u32 *)((u8 *)&gDemoMeshTexSlots + 0x10) = 0x4000;
    if (demoAllocKindFile0(0xA8, (u8 *)&gDemoMeshTexSlots + 0xC) != 0) {
        demoMeshCountTex();
    }
    return 1;
}

#undef O


#define gDemoMeshDobjs gDemoMeshDobjs__demo02Cut5Task3Thread0Act1
#define demo02Cut0Task3Thread0Act1_Struct1 demo02Cut0Task3Thread0Act1_Struct1__demo02Cut5Task3Thread0Act1
#define demo02Cut0Task3Thread0Act1_Struct2 demo02Cut0Task3Thread0Act1_Struct2__demo02Cut5Task3Thread0Act1
#define demo02Cut5Task3Thread6Act2Wait_Struct demo02Cut5Task3Thread6Act2Wait_Struct__demo02Cut5Task3Thread0Act1
#define O(i) (((demo02Cut5Task3Thread0Act1_StructA **)gDemoMeshDobjs)[i])->unk30
typedef struct demo02Cut5Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
} demo02Cut5Task3Thread6Act2Wait_Struct;
extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;
typedef struct demo02Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x10];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} demo02Cut0Task3Thread0Act1_Struct2;
typedef struct demo02Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo02Cut0Task3Thread0Act1_Struct2 *unk30;
} demo02Cut0Task3Thread0Act1_Struct1;
#define O ((demo02Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)


typedef struct demo02Cut5Task3Thread0Act1_StructB {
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
} demo02Cut5Task3Thread0Act1_StructB;
typedef struct demo02Cut5Task3Thread0Act1_StructA {
    u8 pad0[0x30];
    demo02Cut5Task3Thread0Act1_StructB *unk30;
} demo02Cut5Task3Thread0Act1_StructA;

#undef O
#define O(i) (((demo02Cut5Task3Thread0Act1_StructA **)gDemoMeshDobjs)[i])->unk30

#undef gDemoMeshDobjs
#undef O
#undef demo02Cut0Task3Thread0Act1_Struct1
#undef demo02Cut0Task3Thread0Act1_Struct2
#undef demo02Cut5Task3Thread6Act2Wait_Struct
#define gDemoMeshDobjs gDemoMeshDobjs__demo02Cut5Task3Thread0Act1_f285b80d
#define demo02Cut0Task3Thread0Act1_Struct1 demo02Cut0Task3Thread0Act1_Struct1__demo02Cut5Task3Thread0Act1_f285b80d
#define demo02Cut0Task3Thread0Act1_Struct2 demo02Cut0Task3Thread0Act1_Struct2__demo02Cut5Task3Thread0Act1_f285b80d
#define demo02Cut5Task3Thread0Act1_StructA demo02Cut5Task3Thread0Act1_StructA__demo02Cut5Task3Thread0Act1_f285b80d
#define demo02Cut5Task3Thread0Act1_StructB demo02Cut5Task3Thread0Act1_StructB__demo02Cut5Task3Thread0Act1_f285b80d
#define demo02Cut5Task3Thread6Act2Wait_Struct demo02Cut5Task3Thread6Act2Wait_Struct__demo02Cut5Task3Thread0Act1_f285b80d
#define O(i) (((demo02Cut5Task3Thread0Act1_StructA **)gDemoMeshDobjs)[i])->unk30
typedef struct demo02Cut5Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
} demo02Cut5Task3Thread6Act2Wait_Struct;
extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;
typedef struct demo02Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x10];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} demo02Cut0Task3Thread0Act1_Struct2;
typedef struct demo02Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo02Cut0Task3Thread0Act1_Struct2 *unk30;
} demo02Cut0Task3Thread0Act1_Struct1;
#define O ((demo02Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)


typedef struct demo02Cut5Task3Thread0Act1_StructB {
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
} demo02Cut5Task3Thread0Act1_StructB;
typedef struct demo02Cut5Task3Thread0Act1_StructA {
    u8 pad0[0x30];
    demo02Cut5Task3Thread0Act1_StructB *unk30;
} demo02Cut5Task3Thread0Act1_StructA;

#undef O
#define O(i) (((demo02Cut5Task3Thread0Act1_StructA **)gDemoMeshDobjs)[i])->unk30

#undef gDemoMeshDobjs
#undef O
#undef demo02Cut0Task3Thread0Act1_Struct1
#undef demo02Cut0Task3Thread0Act1_Struct2
#undef demo02Cut5Task3Thread0Act1_StructA
#undef demo02Cut5Task3Thread0Act1_StructB
#undef demo02Cut5Task3Thread6Act2Wait_Struct
#define gDemoMeshDobjs gDemoMeshDobjs__demo02Cut5Task3Thread0Act1_4caa310b
#define demo02Cut0Task3Thread0Act1_Struct1 demo02Cut0Task3Thread0Act1_Struct1__demo02Cut5Task3Thread0Act1_4caa310b
#define demo02Cut0Task3Thread0Act1_Struct2 demo02Cut0Task3Thread0Act1_Struct2__demo02Cut5Task3Thread0Act1_4caa310b
#define demo02Cut5Task3Thread0Act1_StructA demo02Cut5Task3Thread0Act1_StructA__demo02Cut5Task3Thread0Act1_4caa310b
#define demo02Cut5Task3Thread0Act1_StructB demo02Cut5Task3Thread0Act1_StructB__demo02Cut5Task3Thread0Act1_4caa310b
#define demo02Cut5Task3Thread6Act2Wait_Struct demo02Cut5Task3Thread6Act2Wait_Struct__demo02Cut5Task3Thread0Act1_4caa310b
#define O(i) (((demo02Cut5Task3Thread0Act1_StructA **)gDemoMeshDobjs)[i])->unk30
typedef struct demo02Cut5Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
} demo02Cut5Task3Thread6Act2Wait_Struct;
extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;
typedef struct demo02Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x10];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} demo02Cut0Task3Thread0Act1_Struct2;
typedef struct demo02Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo02Cut0Task3Thread0Act1_Struct2 *unk30;
} demo02Cut0Task3Thread0Act1_Struct1;
#define O ((demo02Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)


typedef struct demo02Cut5Task3Thread0Act1_StructB {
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
} demo02Cut5Task3Thread0Act1_StructB;
typedef struct demo02Cut5Task3Thread0Act1_StructA {
    u8 pad0[0x30];
    demo02Cut5Task3Thread0Act1_StructB *unk30;
} demo02Cut5Task3Thread0Act1_StructA;
#undef O
#define O(i) (((demo02Cut5Task3Thread0Act1_StructA **)gDemoMeshDobjs)[i])->unk30

s32 demo02Cut5Task3Thread0Act1(s32 arg0, s32 arg1) {
    f32 k;
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, D_8038D89C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x5C);
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x2D9, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x2D9, 1);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x2D9, 2);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x2D9, 3);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x2D7, 0);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x2D9, 5);
    objSetDobjKindModel(gDemoMeshObj, 6, 0x2D9, 6);
    objSetDobjKindModel(gDemoMeshObj, 7, 0x2D9, 7);
    k = (0.05f);

    goto L;
L:
    O(0)->unk4 = 22.0f; O(0)->unk8 = 0.0f; O(0)->unkC = -28.0f; O(0)->unk12 = 0;
    O(1)->unk4 = 22.0f; O(1)->unk8 = 0.0f; O(1)->unkC = -28.0f; O(1)->unk12 = 0;
    O(2)->unk4 = -22.0f; O(2)->unk8 = 0.0f; O(2)->unkC = -28.0f; O(2)->unk12 = 0;
    O(3)->unk4 = -22.0f; O(3)->unk8 = 0.0f; O(3)->unkC = -28.0f; O(3)->unk12 = 0;
    O(4)->unk4 = 5120.0f; O(4)->unk8 = 0.0f; O(4)->unkC = -28.0f; O(4)->unk12 = 0x200;
    O(4)->unk30 = (s32)gDemoPrimXluDl | 0x40000000;
    O(4)->unk24 = 0x100;
    O(4)->unk48 = 0x66; O(4)->unk49 = 0xE5; O(4)->unk4A = 0xE5; O(4)->unk4B = 0x7F;
    O(5)->unk4 = 0.0f; O(5)->unk8 = 0.0f; O(5)->unkC = 0.0f; O(5)->unk12 = 0;
    O(6)->unk4 = 13.0f; O(6)->unk8 = 0.0f; O(6)->unkC = -12.0f; O(6)->unk12 = 0;
    O(6)->unk18 = k; O(6)->unk1C = k; O(6)->unk20 = k;
    O(7)->unk4 = 13.0f; O(7)->unk8 = 0.0f; O(7)->unkC = -12.0f; O(7)->unk12 = 0;
    O(7)->unk18 = k; O(7)->unk1C = k; O(7)->unk20 = k;
    return 2;
}
#undef gDemoMeshDobjs
#undef demo02Cut0Task3Thread0Act1_Struct1
#undef demo02Cut0Task3Thread0Act1_Struct2
#undef demo02Cut5Task3Thread0Act1_StructA
#undef demo02Cut5Task3Thread0Act1_StructB
#undef demo02Cut5Task3Thread6Act2Wait_Struct
#define gDemoMeshDobjs gDemoMeshDobjs__demo02Cut5Task3Thread0Act1_f285b80d
#define O(i) (((demo02Cut5Task3Thread0Act1_StructA **)gDemoMeshDobjs)[i])->unk30
#define demo02Cut0Task3Thread0Act1_Struct1 demo02Cut0Task3Thread0Act1_Struct1__demo02Cut5Task3Thread0Act1_f285b80d
#define demo02Cut0Task3Thread0Act1_Struct2 demo02Cut0Task3Thread0Act1_Struct2__demo02Cut5Task3Thread0Act1_f285b80d
#define demo02Cut5Task3Thread0Act1_StructA demo02Cut5Task3Thread0Act1_StructA__demo02Cut5Task3Thread0Act1_f285b80d
#define demo02Cut5Task3Thread0Act1_StructB demo02Cut5Task3Thread0Act1_StructB__demo02Cut5Task3Thread0Act1_f285b80d
#define demo02Cut5Task3Thread6Act2Wait_Struct demo02Cut5Task3Thread6Act2Wait_Struct__demo02Cut5Task3Thread0Act1_f285b80d
#undef gDemoMeshDobjs
#undef demo02Cut0Task3Thread0Act1_Struct1
#undef demo02Cut0Task3Thread0Act1_Struct2
#undef demo02Cut5Task3Thread0Act1_StructA
#undef demo02Cut5Task3Thread0Act1_StructB
#undef demo02Cut5Task3Thread6Act2Wait_Struct
#define gDemoMeshDobjs gDemoMeshDobjs__demo02Cut5Task3Thread0Act1
#define O(i) (((demo02Cut5Task3Thread0Act1_StructA **)gDemoMeshDobjs)[i])->unk30
#define demo02Cut0Task3Thread0Act1_Struct1 demo02Cut0Task3Thread0Act1_Struct1__demo02Cut5Task3Thread0Act1
#define demo02Cut0Task3Thread0Act1_Struct2 demo02Cut0Task3Thread0Act1_Struct2__demo02Cut5Task3Thread0Act1
#define demo02Cut5Task3Thread6Act2Wait_Struct demo02Cut5Task3Thread6Act2Wait_Struct__demo02Cut5Task3Thread0Act1
#undef gDemoMeshDobjs
#undef demo02Cut0Task3Thread0Act1_Struct1
#undef demo02Cut0Task3Thread0Act1_Struct2
#undef demo02Cut5Task3Thread6Act2Wait_Struct
#define O ((demo02Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)


s32 demo02Cut5Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}










#define gDemoMeshDobjs gDemoMeshDobjs__demo02Cut5Task3Thread0Act3Wait
#define demo02Cut5Task3Thread6Act2Wait_Struct demo02Cut5Task3Thread6Act2Wait_Struct__demo02Cut5Task3Thread0Act3Wait
typedef struct demo02Cut5Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
} demo02Cut5Task3Thread6Act2Wait_Struct;
extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;



struct demo02Cut5Task3Thread0Act3Wait_StructLeaf {
    u8 pad[0x14];
    s16 unk14;
};
struct demo02Cut5Task3Thread0Act3Wait_StructMid {
    u8 pad[0x30];
    struct demo02Cut5Task3Thread0Act3Wait_StructLeaf *unk30;
};
struct demo02Cut5Task3Thread0Act3Wait_StructRoot {
    struct demo02Cut5Task3Thread0Act3Wait_StructMid *unk0;
};

s32 demo02Cut5Task3Thread0Act3Wait(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 deg = 80.0f / 90;
    struct demo02Cut5Task3Thread0Act3Wait_StructLeaf *temp_v0;

    if (demoTimeElapsed(0x7704C0) != 0) {
        return 4;
    }
    if (demoTimeElapsed(0x493E00) != 0) {
        temp_v0 = ((struct demo02Cut5Task3Thread0Act3Wait_StructRoot *)gDemoMeshDobjs)->unk0->unk30;
        temp_v0->unk14 += (s16)((2048.0f * deg) / 90.0f);
    }
    return 3;
}
#undef gDemoMeshDobjs
#undef demo02Cut5Task3Thread6Act2Wait_Struct


s32 demo02Cut5Task3Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut5Task3Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut5Task3Thread0Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut5Task3Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut5Task3Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo02Cut5Task3Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut5Task3Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo02Cut5Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut5Task3Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}



#define gDemoMeshDobjs gDemoMeshDobjs__demo02Cut5Task3Thread1Act2Wait
#define demo02Cut5Task3Thread6Act2Wait_Struct demo02Cut5Task3Thread6Act2Wait_Struct__demo02Cut5Task3Thread1Act2Wait
typedef struct demo02Cut5Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
} demo02Cut5Task3Thread6Act2Wait_Struct;
extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;

struct demo02Cut5Task3Thread1Act2Wait_StructLeaf {
    u8 pad[0x14];
    s16 unk10;
};
struct demo02Cut5Task3Thread1Act2Wait_StructMid {
    u8 pad[0x30];
    struct demo02Cut5Task3Thread1Act2Wait_StructLeaf *unk30;
};
struct demo02Cut5Task3Thread1Act2Wait_StructRoot {
    u8 pad[0x4];
    struct demo02Cut5Task3Thread1Act2Wait_StructMid *unk10;
};

s32 demo02Cut5Task3Thread1Act2Wait(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 deg = 80.0f / 90;
    struct demo02Cut5Task3Thread1Act2Wait_StructLeaf *temp_v0;

    if (demoTimeElapsed(0x7704C0) != 0) {
        return 3;
    }
    if (demoTimeElapsed(0x493E00) != 0) {
        temp_v0 = ((struct demo02Cut5Task3Thread1Act2Wait_StructRoot *)gDemoMeshDobjs)->unk10->unk30;
        temp_v0->unk10 += (s16)((2048.0f * deg) / 90.0f);
    }
    return 2;
}
#undef gDemoMeshDobjs
#undef demo02Cut5Task3Thread6Act2Wait_Struct


s32 demo02Cut5Task3Thread1Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut5Task3Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut5Task3Thread1Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo02Cut5Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut5Task3Thread2Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}




#undef O


#define gDemoMeshDobjs gDemoMeshDobjs__demo02Cut5Task3Thread2Act2Wait
#define demo02Cut5Task3Thread0Act1_StructA demo02Cut5Task3Thread0Act1_StructA__demo02Cut5Task3Thread2Act2Wait
#define demo02Cut5Task3Thread0Act1_StructB demo02Cut5Task3Thread0Act1_StructB__demo02Cut5Task3Thread2Act2Wait
#define demo02Cut5Task3Thread6Act2Wait_Struct demo02Cut5Task3Thread6Act2Wait_Struct__demo02Cut5Task3Thread2Act2Wait
#define O(i) (((demo02Cut5Task3Thread0Act1_StructA **)gDemoMeshDobjs)[i])->unk30
typedef struct demo02Cut5Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
} demo02Cut5Task3Thread6Act2Wait_Struct;
extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;
typedef struct demo02Cut5Task3Thread0Act1_StructB {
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
} demo02Cut5Task3Thread0Act1_StructB;
typedef struct demo02Cut5Task3Thread0Act1_StructA {
    u8 pad0[0x30];
    demo02Cut5Task3Thread0Act1_StructB *unk30;
} demo02Cut5Task3Thread0Act1_StructA;
#define O(i) (((demo02Cut5Task3Thread0Act1_StructA **)gDemoMeshDobjs)[i])->unk30



s32 demo02Cut5Task3Thread2Act2Wait(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 deg = 75.7f / 90;
    if (demoTimeElapsed(0xA4CB80) != 0) {
        return 3;
    }
    if (demoTimeElapsed(0x7704C0) != 0) {
        *(s16 *)((u8 *)O(2) + 0x10) += (s16)((2048.0f * deg) / 90.0f);
    }
    return 2;
}
#undef O
#undef gDemoMeshDobjs
#undef demo02Cut5Task3Thread0Act1_StructA
#undef demo02Cut5Task3Thread0Act1_StructB
#undef demo02Cut5Task3Thread6Act2Wait_Struct
#define O ((demo02Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)


s32 demo02Cut5Task3Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut5Task3Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut5Task3Thread2Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut5Task3Thread2Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo02Cut5Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut5Task3Thread3Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}



#define gDemoMeshDobjs gDemoMeshDobjs__demo02Cut5Task3Thread3Act2Wait
#define demo02Cut5Task3Thread4Act2Wait demo02Cut5Task3Thread4Act2Wait__demo02Cut5Task3Thread3Act2Wait
#define demo02Cut5Task3Thread6Act2Wait_Struct demo02Cut5Task3Thread6Act2Wait_Struct__demo02Cut5Task3Thread3Act2Wait
typedef struct demo02Cut5Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
} demo02Cut5Task3Thread6Act2Wait_Struct;
extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;
s32 demo02Cut5Task3Thread4Act2Wait(s32 arg0, s32 arg1);

/* starting point: demo02Cut5Task3Thread4Act2Wait (file028), whose assembly is 97% the same as this function's */

struct demo02Cut5Task3Thread3Act2Wait_StructLeaf {
    u8 pad[0x10];
    s16 unk10;
};
struct demo02Cut5Task3Thread3Act2Wait_StructMid {
    u8 pad[0x30];
    struct demo02Cut5Task3Thread3Act2Wait_StructLeaf *unk30;
};
struct demo02Cut5Task3Thread3Act2Wait_StructRoot {
    u8 pad[0xC];
    struct demo02Cut5Task3Thread3Act2Wait_StructMid *unk10;
};

s32 demo02Cut5Task3Thread3Act2Wait(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 deg = 75.7f / 90;
    struct demo02Cut5Task3Thread3Act2Wait_StructLeaf *temp_v0;

    if (demoTimeElapsed(0xA4CB80) != 0) {
        return 3;
    }
    if (demoTimeElapsed(0x7704C0) != 0) {
        temp_v0 = ((struct demo02Cut5Task3Thread3Act2Wait_StructRoot *)gDemoMeshDobjs)->unk10->unk30;
        temp_v0->unk10 += (s16)((2048.0f * deg) / 90.0f);
    }
    return 2;
}
#undef gDemoMeshDobjs
#undef demo02Cut5Task3Thread4Act2Wait
#undef demo02Cut5Task3Thread6Act2Wait_Struct


s32 demo02Cut5Task3Thread3Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut5Task3Thread3Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut5Task3Thread3Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut5Task3Thread3Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo02Cut5Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut5Task3Thread4Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}






#define gDemoMeshDobjs gDemoMeshDobjs__demo02Cut5Task3Thread4Act2Wait
#define demo02Cut5Task3Thread6Act2Wait_Struct demo02Cut5Task3Thread6Act2Wait_Struct__demo02Cut5Task3Thread4Act2Wait
typedef struct demo02Cut5Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
} demo02Cut5Task3Thread6Act2Wait_Struct;
extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;



struct demo02Cut5Task3Thread4Act2Wait_StructLeaf {
    u8 pad[0x10];
    s16 unk10;
};
struct demo02Cut5Task3Thread4Act2Wait_StructMid {
    u8 pad[0x30];
    struct demo02Cut5Task3Thread4Act2Wait_StructLeaf *unk30;
};
struct demo02Cut5Task3Thread4Act2Wait_StructRoot {
    u8 pad[0x10];
    struct demo02Cut5Task3Thread4Act2Wait_StructMid *unk10;
};

s32 demo02Cut5Task3Thread4Act2Wait(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 deg = 75.7f / 90;
    struct demo02Cut5Task3Thread4Act2Wait_StructLeaf *temp_v0;

    if (demoTimeElapsed(0xA4CB80) != 0) {
        return 3;
    }
    if (demoTimeElapsed(0x7704C0) != 0) {
        temp_v0 = ((struct demo02Cut5Task3Thread4Act2Wait_StructRoot *)gDemoMeshDobjs)->unk10->unk30;
        temp_v0->unk10 += (s16)((2048.0f * deg) / 90.0f);
    }
    return 2;
}
#undef gDemoMeshDobjs
#undef demo02Cut5Task3Thread6Act2Wait_Struct


s32 demo02Cut5Task3Thread4Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut5Task3Thread4Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut5Task3Thread4Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut5Task3Thread4Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo02Cut5Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut5Task3Thread5Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut5Task3Thread5Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo02Cut5Task3Thread5Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut5Task3Thread5Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut5Task3Thread5Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut5Task3Thread5Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo02Cut5Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut5Task3Thread6Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}

#define gDemoMeshDobjs gDemoMeshDobjs__demo02Cut5Task3Thread6Act2Wait

typedef struct demo02Cut5Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
} demo02Cut5Task3Thread6Act2Wait_Struct;

extern demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;

s32 demo02Cut5Task3Thread6Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x419CE0) != 0) {
        gDemoMeshDobjs->unk18[0x22] = 0;
        return 3;
    }
    return 2;
}
#undef gDemoMeshDobjs


s32 demo02Cut5Task3Thread6Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo02Cut5Task3Thread7Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut5Task3Thread7Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}






#define gDemoMeshDobjs gDemoMeshDobjs__demo02Cut5Task3Thread7Act2Wait
#define demo02Cut5Task3Thread6Act2Wait_Struct demo02Cut5Task3Thread6Act2Wait_Struct__demo02Cut5Task3Thread7Act2Wait
typedef struct demo02Cut5Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
} demo02Cut5Task3Thread6Act2Wait_Struct;
extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;


struct demo02Cut5Task3Thread7Act2Wait_StructData {
    u8 pad0[8];
    f32 unk8;
    u8 padC[6];
    s16 unk12;
};
struct demo02Cut5Task3Thread7Act2Wait_StructMid {
    u8 pad0[0x30];
    struct demo02Cut5Task3Thread7Act2Wait_StructData *unk30;
};
struct demo02Cut5Task3Thread7Act2Wait_StructRoot {
    u8 pad0[0x1C];
    struct demo02Cut5Task3Thread7Act2Wait_StructMid *unk1C;
};

s32 demo02Cut5Task3Thread7Act2Wait(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 deg = 2.4f;
    struct demo02Cut5Task3Thread7Act2Wait_StructData *temp_v0;

    if (demoTimeElapsed(0x3D0900) != 0) {
        return 3;
    }
    if (demoTimeElapsed(0x1E8480) != 0) {
        temp_v0 = ((struct demo02Cut5Task3Thread7Act2Wait_StructRoot *)gDemoMeshDobjs)->unk1C->unk30;
        temp_v0->unk8 = (f32)(temp_v0->unk8 + (-0.038333334f));
        temp_v0 = ((struct demo02Cut5Task3Thread7Act2Wait_StructRoot *)gDemoMeshDobjs)->unk1C->unk30;
        temp_v0->unk12 = (s16)(temp_v0->unk12 + (s16)((2048.0f * deg) / 90.0f));
    }
    return 2;
}
#undef gDemoMeshDobjs
#undef demo02Cut5Task3Thread6Act2Wait_Struct


s32 demo02Cut5Task3Thread7Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x419CE0) != 0) {
        ((DObj **)gDemoMeshDobjs)[7]->unk22 = 0;
        return 4;
    }
    return 3;
}


s32 demo02Cut5Task3Thread7Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut5Task3Thread7Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut5Task3Thread7Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut5Task3Thread7Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut5Task3Thread7Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo02Cut5Task3Thread7Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut5Task3Thread7Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo02Cut5Task3Thread8Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo02Cut5Task3Thread8Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x419CE0) != 0) {
        demoSprite733Create(0, 5.0f, 2.0f, -4.0f, 0x10E, 0, 0, 2.0f, 2.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 2;
    }
    return 1;
}


s32 demo02Cut5Task3Thread8Act2Wait(s32 arg0, s32 arg1) {
    f32 two;

    if (demoTimeElapsed(0x432380) != 0) {
        two = 2.0f;
        demoSprite733Create(0, -4.0f, 3.0f, two, 0x10E, 0x14D, 0, two, two, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 3;
    }
    return 2;
}


s32 demo02Cut5Task3Thread8Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x44AA20) != 0) {
        demoSprite733Create(0, 7.0f, 6.0f, 8.0f, 0x10E, 0, 0, 2.0f, 2.0f, 0xC8, 0x68, 0x18, 0xB, 5, 5, 0x14);
        return 4;
    }
    return 3;
}


s32 demo02Cut5Task3Thread8Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4630C0) != 0) {
        return 5;
    }
    return 4;
}


s32 demo02Cut5Task3Thread8Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x47B760) != 0) {
        demoSprite733Create(0, 5.0f, 14.0f, 3.0f, 0x10E, 0x13B, 0, 2.0f, 2.0f, 0xC8, 0x68, 0x18, 0xB, 5, 5, 0x14);
        demoSprite733Create(0, 2.0f, 19.0f, -1.0f, 0x10E, 0x7F, 0, 2.0f, 2.0f, 0xC8, 0x68, 0x18, 0xB, 5, 5, 0x14);
        return 6;
    }
    return 5;
}


s32 demo02Cut5Task3Thread8Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x493E00) != 0) {
        demoSprite733Create(0, 24.0f, 11.0f, -14.0f, 0, 0, 0x52, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 7;
    }
    return 6;
}


s32 demo02Cut5Task3Thread8Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4AC4A0) != 0) {
        demoSprite733Create(0, -9.0f, 6.0f, -15.0f, 0, 0, 0x2E, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 8;
    }
    return 7;
}


s32 demo02Cut5Task3Thread8Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4B87F0) != 0) {
        demoSprite733Create(0, 24.0f, 16.0f, -16.0f, 0, 0, 0x62, 2.0f, 2.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 9;
    }
    return 8;
}


s32 demo02Cut5Task3Thread8Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4DD1E0) != 0) {
        return 0xA;
    }
    return 9;
}


s32 demo02Cut5Task3Thread8Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4E9530) != 0) {
        demoSprite733Create(0, 11.0f, 0, -11.0f, 0, 0, 0x85, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0xB;
    }
    return 0xA;
}


s32 demo02Cut5Task3Thread8Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4F5880) != 0) {
        demoSprite733Create(0, 5.0f, 5.0f, -12.0f, 0, 0, 0x66, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0xC;
    }
    return 0xB;
}


s32 demo02Cut5Task3Thread8Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x501BD0) != 0) {
        demoSprite733Create(0, -7.0f, 9.0f, -13.0f, 0, 0, 0x7F, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0xD;
    }
    return 0xC;
}


s32 demo02Cut5Task3Thread8Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x50DF20) != 0) {
        demoSprite733Create(0, 14.0f, 14.0f, -14.0f, 0, 0, 0xAF, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0xE;
    }
    return 0xD;
}


s32 demo02Cut5Task3Thread8Act14Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x532910) != 0) {
        demoSprite733Create(0, -18.0f, 10.0f, -17.0f, 0, 0, 0, 2.0f, 2.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0xF;
    }
    return 0xE;
}


s32 demo02Cut5Task3Thread8Act15Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x53EC60) != 0) {
        demoSprite733Create(0, 11.0f, 14.0f, -18.0f, 0, 0, 0x14E, 2.0f, 2.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x10;
    }
    return 0xF;
}


s32 demo02Cut5Task3Thread8Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x54AFB0) != 0) {
        demoSprite733Create(0, 7.0f, 8.0f, -19.0f, 0, 0, 0, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x11;
    }
    return 0x10;
}


s32 demo02Cut5Task3Thread8Act17Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x56F9A0) != 0) {
        demoSprite733Create(0, 23.0f, 31.0f, -15.0f, 0, 0, 0x2F, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x12;
    }
    return 0x11;
}


s32 demo02Cut5Task3Thread8Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x588040) != 0) {
        demoSprite733Create(0, 7.0f, 13.0f, -16.0f, 0, 0, 0x55, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x13;
    }
    return 0x12;
}


s32 demo02Cut5Task3Thread8Act19Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5A06E0) != 0) {
        demoSprite733Create(0, -19.0f, 8.0f, -17.0f, 0, 0, 0x40, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x14;
    }
    return 0x13;
}


s32 demo02Cut5Task3Thread8Act20Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        demoSprite733Create(0, 6.0f, 8.0f, -17.0f, 0, 0, 0x129, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x15;
    }
    return 0x14;
}


s32 demo02Cut5Task3Thread8Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5D1420) != 0) {
        demoSprite733Create(0, 3.0f, 8.0f, -18.0f, 0, 0, 0x14F, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x16;
    }
    return 0x15;
}


s32 demo02Cut5Task3Thread8Act22Wait(s32 arg0, s32 arg1) {
    f32 temp;

    if (demoTimeElapsed(0x5F5E10) != 0) {
        temp = 1.79999995f;
        demoSprite733Create(0, 30.0f, 33.0f, -19.0f, 0, 0, 7, temp, temp, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x17;
    }
    return 0x16;
}


s32 demo02Cut5Task3Thread8Act23Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x61A800) != 0) {
        demoSprite733Create(0, -2.0f, 10.0f, -20.0f, 0, 0, 0x158, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x18;
    }
    return 0x17;
}


s32 demo02Cut5Task3Thread8Act24Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x626B50) != 0) {
        demoSprite733Create(0, -1.0f, 4.0f, -21.0f, 0, 0, 0x14, 2.0f, 2.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x19;
    }
    return 0x18;
}


s32 demo02Cut5Task3Thread8Act25Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x64B540) != 0) {
        return 0x1A;
    }
    return 0x19;
}


s32 demo02Cut5Task3Thread8Act26Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x66FF30) != 0) {
        demoSprite733Create(0, 0.0f, 12.0f, -16.0f, 0, 0, 0x164, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x1B;
    }
    return 0x1A;
}


s32 demo02Cut5Task3Thread8Act27Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6ACFC0) != 0) {
        demoSprite733Create(0, -2.0f, 14.0f, -17.0f, 0, 0, 0x22, 2.0f, 2.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x1C;
    }
    return 0x1B;
}


s32 demo02Cut5Task3Thread8Act28Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6DDD00) != 0) {
        demoSprite733Create(0, 1.0f, 9.0f, -17.0f, 0, 0x17, 0, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x1D;
    }
    return 0x1C;
}


s32 demo02Cut5Task3Thread8Act29Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6EA050) != 0) {
        demoSprite733Create(0, -2.0f, 14.0f, -18.0f, 0, 0x17, 0x154, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x1E;
    }
    return 0x1D;
}


s32 demo02Cut5Task3Thread8Act30Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x70EA40) != 0) {
        demoSprite733Create(0, -6.0f, 16.0f, -20.0f, 0, 0x17, 0x142, 2.0f, 2.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x1F;
    }
    return 0x1E;
}


s32 demo02Cut5Task3Thread8Act31Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7270E0) != 0) {
        demoSprite733Create(0, -5.0f, 25.0f, -12.0f, 0, 0, 0x34, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x20;
    }
    return 0x1F;
}


s32 demo02Cut5Task3Thread8Act32Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x733430) != 0) {
        demoSprite733Create(0, -3.0f, 24.0f, -13.0f, 0, 0, 0x17, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x21;
    }
    return 0x20;
}


s32 demo02Cut5Task3Thread8Act33Wait(s32 arg0, s32 arg1) {
    f32 f;

    if (demoTimeElapsed(0x73F780) != 0) {
        f = 1.79999995f;
        demoSprite733Create(0, -8.0f, 24.0f, -14.0f, 0, 0, 0x3C, f, f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x22;
    }
    return 0x21;
}


s32 demo02Cut5Task3Thread8Act34Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x74BAD0) != 0) {
        demoSprite733Create(0, -18.0f, 9.0f, -14.0f, 0x2F, 0x16, 0x46, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x23;
    }
    return 0x22;
}


s32 demo02Cut5Task3Thread8Act35Wait(s32 arg0, s32 arg1) {
    f32 f;

    if (demoTimeElapsed(0x757E20) != 0) {
        f = 1.29999995f;
        demoSprite733Create(0, -20.0f, 12.0f, -16.0f, 3, 0x24, 0, f, f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x24;
    }
    return 0x23;
}


s32 demo02Cut5Task3Thread8Act36Wait(s32 arg0, s32 arg1) {
    f32 scale;

    if (demoTimeElapsed(0x7704C0) != 0) {
        scale = 1.29999995f;
        demoSprite733Create(0, -7.0f, 9.0f, -12.0f, 0x22, 0xB, 0x48, scale, scale, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x25;
    }
    return 0x24;
}


s32 demo02Cut5Task3Thread8Act37Wait(s32 arg0, s32 arg1) {
    f32 scale;

    if (demoTimeElapsed(0x7A1200) != 0) {
        scale = 1.5f;
        demoSprite733Create(0, -9.0f, 3.0f, -16.0f, 6, 9, 0xC, scale, scale, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x26;
    }
    return 0x25;
}


s32 demo02Cut5Task3Thread8Act38Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7D1F40) != 0) {
        demoSprite733Create(0, -11.0f, 7.0f, -19.0f, 6, 9, 0x15A, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x27;
    }
    return 0x26;
}


s32 demo02Cut5Task3Thread8Act39Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x802C80) != 0) {
        demoSprite733Create(0, -8.0f, 6.0f, -18.0f, 0, 0x17, 0, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x28;
    }
    return 0x27;
}


s32 demo02Cut5Task3Thread8Act40Wait(s32 arg0, s32 arg1) {
    f32 temp;

    if (demoTimeElapsed(0x84C060) != 0) {
        temp = 1.29999995f;
        demoSprite733Create(0, -13.0f, 8.0f, -16.0f, 0x161, 0x14, 0x14E, temp, temp, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x29;
    }
    return 0x28;
}


s32 demo02Cut5Task3Thread8Act41Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x864700) != 0) {
        return 0x2A;
    }
    return 0x29;
}


s32 demo02Cut5Task3Thread8Act42Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x895440) != 0) {
        demoSprite733Create(0, -7.0f, 7.0f, -4.0f, 0, 0x35, 0, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x2B;
    }
    return 0x2A;
}


s32 demo02Cut5Task3Thread8Act43Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8ADAE0) != 0) {
        demoSprite733Create(0, -31.0f, 9.0f, -5.0f, 0xF, 0x2B, 0x1A, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x2C;
    }
    return 0x2B;
}


s32 demo02Cut5Task3Thread8Act44Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8C6180) != 0) {
        demoSprite733Create(0, -12.0f, 10.0f, -6.0f, 0x156, 0x31, 0x14F, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x2D;
    }
    return 0x2C;
}


s32 demo02Cut5Task3Thread8Act45Wait(s32 arg0, s32 arg1) {
    f32 temp;

    if (demoTimeElapsed(0x8F6EC0ULL) != 0) {
        temp = 1.29999995f;
        demoSprite733Create(0, -13.0f, 9.0f, -10.0f, 0xF, 0x2B, 0x1A, temp, temp, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x2E;
    }
    return 0x2D;
}


s32 demo02Cut5Task3Thread8Act46Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x927C00) != 0) {
        demoSprite733Create(0, -6.0f, 6.0f, 4.0f, 0x125, 0x25, 0x11B, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x2F;
    }
    return 0x2E;
}


s32 demo02Cut5Task3Thread8Act47Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9402A0) != 0) {
        demoSprite733Create(0, -27.0f, 11.0f, -1.0f, 0x166, 0x39, 3, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x30;
    }
    return 0x2F;
}


s32 demo02Cut5Task3Thread8Act48Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x94C5F0) != 0) {
        demoSprite733Create(0, -24.0f, 13.0f, -1.0f, 0x133, 0x2E, 0x129, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x31;
    }
    return 0x30;
}


s32 demo02Cut5Task3Thread8Act49Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x970FE0) != 0) {
        demoSprite733Create(0, -6.0f, 13.0f, 4.0f, 0, 0x3A, 0, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x32;
    }
    return 0x31;
}


s32 demo02Cut5Task3Thread8Act50Wait(s32 arg0, s32 arg1) {
    f32 one;

    if (demoTimeElapsed(0x989680) != 0) {
        one = 1.0f;
        demoSprite733Create(0, -10.0f, 8.0f, 0, 0x136, 0x17, 0x116, one, one, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x33;
    }
    return 0x32;
}


s32 demo02Cut5Task3Thread8Act51Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9959D0) != 0) {
        demoSprite733Create(0, -8.0f, 9.0f, -1.0f, 0, 0x41, 0, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x34;
    }
    return 0x33;
}


s32 demo02Cut5Task3Thread8Act52Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9A1D20) != 0) {
        demoSprite733Create(0, -7.0f, 9.0f, 4.0f, 0, 0x41, 0, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x35;
    }
    return 0x34;
}


s32 demo02Cut5Task3Thread8Act53Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9BA3C0) != 0) {
        demoSprite733Create(0, -14.0f, 12.0f, 9.0f, 0x3F, 0x22, 0x46, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x36;
    }
    return 0x35;
}


s32 demo02Cut5Task3Thread8Act54Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9C6710) != 0) {
        demoSprite733Create(0, -13.0f, 10.0f, 1.0f, 0x138, 0x1E, 0x120, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x37;
    }
    return 0x36;
}

#define demoSprite733Create demoSprite733Create__demo02Cut5Task3Thread8Act55Wait

extern s32 demoSprite733Create(s32, f32, f32, f32, u16, u16, u16, f32, f32, u8, u8, u8, u8, u8, u8, u16);

s32 demo02Cut5Task3Thread8Act55Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9D2A60) != 0) {
        demoSprite733Create(0, -16.0f, 12.0f, 6.0f, 0x16, 0x46, 0x13, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        demoSprite733Create(0, -9.0f, 8.0f, -13.0f, 0x143, 0x15B, 0x100, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x38;
    }
    return 0x37;
}
#undef demoSprite733Create


s32 demo02Cut5Task3Thread8Act56Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9DEDB0) != 0) {
        demoSprite733Create(0, -15.0f, 18.0f, 0.0f, 0x138, 0x1E, 0x120, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x39;
    }
    return 0x38;
}


s32 demo02Cut5Task3Thread8Act57Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA037A0) != 0) {
        demoSprite733Create(0, -15.0f, 14.0f, 15.0f, 0x132, 0x44, 0x134, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x3A;
    }
    return 0x39;
}


s32 demo02Cut5Task3Thread8Act58Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA1BE40) != 0) {
        f32 temp = 1.29999995f;

        demoSprite733Create(0, -19.0f, 20.0f, 12.0f, 0x116, 0x1F, 0x11D, temp, temp, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x3B;
    }
    return 0x3A;
}


s32 demo02Cut5Task3Thread8Act59Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA28190) != 0) {
        demoSprite733Create(0, -21.0f, 11.0f, 8.0f, 0x114, 4, 0x111, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x3C;
    }
    return 0x3B;
}



s32 demo02Cut5Task3Thread8Act60Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA344E0) != 0) {
        demoSprite733Create(0, -7.0f, 5.0f, -4.0f, 0x12A, 3, 0x113, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x3D;
    }
    return 0x3C;
}

extern void demo02Sprite733Create(f32, f32, f32, s32, s32, s32, f32, f32, s32, s32, s32, s32, s32, s32, u8 *, s32);
extern u8 gDemoSprite733Dl[];

extern s32 D_80207A4C;

s32 demo02Cut5Task3Thread8Act61Wait(s32 arg0, s32 arg1) {
    f32 k;
    if (D_80207A4C == 1) {
        return 0x3D;
    }
    if (demoTimeElapsed(0xA4CB80) != 0) {
        demo02Sprite733Create(0.0f, 6.0f, -17.0f, 0, 0, 0, 0.5f, 1.0f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, gDemoSprite733Dl, 2);
        D_80207A4C = 1;
        demo02Sprite733Create(25.0f, 7.0f, -16.0f, 0, 0, 0, 1.0f, 0.5f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, gDemoSprite733Dl, 2);
        demo02Sprite733Create(-3.0f, 3.0f, -16.0f, 0, 0, 0, 1.0f, 1.0f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, gDemoSprite733Dl, 2);
        demo02Sprite733Create(16.0f, 0.0f, -16.0f, 0, 0, 0, 1.0f, 1.0f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, gDemoSprite733Dl, 2);
        demo02Sprite733Create(16.0f, 5.0f, -17.0f, 0, 0, 0, 0.5f, 0.5f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, gDemoSprite733Dl, 2);
        demo02Sprite733Create(7.0f, 3.0f, -15.0f, 0, 0, 0, 0.5f, 0.5f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, gDemoSprite733Dl, 2);
        k = 0.800000012f;
        demo02Sprite733Create(9.0f, 5.0f, -16.0f, 0, 0, 0, k, k, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, gDemoSprite733Dl, 2);
        return 0x3E;
    }
    return 0x3D;
}



s32 demo02Cut5Task3Thread8Act62Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x016B28BF) != 0) {
        demo02Sprite733Create(20.0f, 6.0f, -12.0f, 0, 0x10E, 0x157, 1.0f, 1.0f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, gDemoSprite733Dl, 2);
        demo02Sprite733Create(21.0f, 7.0f, 9.0f, 0, 0x10E, 0x162, 1.0f, 1.0f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, gDemoSprite733Dl, 2);
        demo02Sprite733Create(18.0f, 2.0f, 5.0f, 0, 0x10E, 0x15F, 1.0f, 1.0f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, gDemoSprite733Dl, 2);
        return 0x3F;
    }
    return 0x3E;
}


s32 demo02Cut5Task3Thread8Act63Hold(s32 arg0, s32 arg1) {
    return 63;
}


s32 demo02Cut5Task3Thread8Act64Hold(s32 arg0, s32 arg1) {
    return 64;
}


s32 demo02Cut5Task3Thread8Act65Hold(s32 arg0, s32 arg1) {
    return 65;
}


s32 demo02Cut5Task3Thread8Act66Hold(s32 arg0, s32 arg1) {
    return 66;
}


s32 demo02Cut5Task3Thread8Act67Hold(s32 arg0, s32 arg1) {
    return 67;
}


s32 demo02Cut5Task3Thread8Act68Hold(s32 arg0, s32 arg1) {
    return 68;
}


s32 demo02Cut5Task3Thread8Act69Hold(s32 arg0, s32 arg1) {
    return 69;
}


s32 demo02Cut5Task3Thread8Act70Hold(s32 arg0, s32 arg1) {
    return 70;
}


s32 demo02Cut5Task3Thread9Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


extern s32 demo02Model729Create(f32, f32, f32, f32, f32, f32, u16);

s32 demo02Cut5Task3Thread9Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x493E00) != 0) {
        demo02Model729Create(0.0f, 30.0f, 15.0f, 0.0f, 0.0f, 0.0f, 10);
        return 2;
    }
    return 1;
}


s32 demo02Cut5Task3Thread9Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5265C0) != 0) {
        demo02Model729Create(-7.0f, 27.0f, 15.0f, 0.0f, 0.0f, 0.0f, 10);
        return 3;
    }
    return 2;
}


s32 demo02Cut5Task3Thread9Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x61A800) != 0) {
        demo02Model729Create(0.0f, 30.0f, 6.0f, 0.0f, 0.0f, 9.0f, 0xA);
        return 4;
    }
    return 3;
}


s32 demo02Cut5Task3Thread9Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x87CDA0) != 0) {
        demo02Model729Create(7.0f, 38.0f, -4.0f, 18.0f, 62.0f, 20.0f, 0xA);
        return 5;
    }
    return 4;
}

#define demo02Model729Create demo02Model729Create__demo02Cut5Task3Thread9Act5Wait

extern s32 demo02Model729Create(f32, f32, f32, f32, f32, f32, u16);

s32 demo02Cut5Task3Thread9Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9402A0) != 0) {
        demo02Model729Create(2.0f, 33.0f, 6.0f, 43.0f, 77.0f, 43.0f, 0xA);
        return 6;
    }
    return 5;
}
#undef demo02Model729Create


s32 demo02Cut5Task3Thread9Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA037A0) != 0) {
        demo02Model729Create(7.0f, 34.0f, 14.0f, 290.0f, 65.0f, 293.0f, 0xA);
        return 7;
    }
    return 6;
}


s32 demo02Cut5Task3Thread9Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo02Cut5Task3Thread9Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut5Task3Thread9Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo02Cut5Task3Thread9Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo02Cut5Task3Thread9Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo02Cut5Task3Thread9Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo02Cut5Task3Thread9Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo02Cut5Task3Thread9Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo02Cut5Task3Thread9Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo02Cut5Task3Thread9Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo02Cut5Task3Thread9Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo02Cut5Task3Thread9Act18Goto19(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo02Cut5Task3Thread9Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}



s32 demo02Cut5Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2F, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, gDemo02Actor2FMotionSetReq);
    demoMotionBindBlend(0, gDemo02Actor2FMotionBlendReq);
    demoMotionBindSet(1, gDemo02Actor2FCopy2MotionSetReq);
    demoMotionBindBlend(1, gDemo02Actor2FCopy2MotionBlendReq);
    demoLoadKindFiles(0x29, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, func_801DAC30 + 0x40);
    demoMotionBindBlend(2, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x32, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, gDemo01Actor32MotionSetReq);
    demoMotionBindBlend(3, gDemo01Actor32MotionBlendReq);
    demoLoadKindFiles(0x57, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(4, func_801DAEE8 + 0x30);
    demoMotionBindBlend(4, func_801DAEE8 + 0x34);
    return 1;
}

#define gobjCreateChild gobjCreateChild__demo02Cut5Task4Thread0Act1

extern void *gobjCreateChild(void *, s32 *);

#define demo02Cut5Task4Thread0Act1_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))

s32 demo02Cut5Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(u8 **)(func_801DAAF0 + 0x24), gDemo02Actor2FDesc);
    gobjCreateChild(demo02Cut5Task4Thread0Act1_NEXT(*(u8 **)(func_801DAAF0 + 0x24)), gDemo02Actor2FCopy2Desc);
    gobjCreateChild(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(*(u8 **)(func_801DAAF0 + 0x24))), func_801DAC30 + 0x2C);
    demo01Actor32SetPropEnabled(0);
    demo01Actor32SetPropVisible(0);
    gobjCreateChild(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(*(u8 **)(func_801DAAF0 + 0x24)))), D_801DB244);
    demoActor57ASetPartSwap(0);
    demoActor57ASetChild(0);
    demoActor57ASetChildVisible(0);
    gobjCreateChild(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(*(u8 **)(func_801DAAF0 + 0x24))))), func_801DAEE8 + 0x1C);
    demoActorsStart();
    return 2;
}
#undef gobjCreateChild


typedef struct demo02Cut5Task4Thread0Act2_Temp_v0 {
    u8 pad0[0x2C];
    u8 *unk2C;
} demo02Cut5Task4Thread0Act2_Temp_v0;
s32 demo02Cut5Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo02Cut5Task4Thread0Act2_Temp_v0 *temp_v0;

    temp_v0 = (void *)((GObj *)gDemoTask4Obj)->child->dobjs;
    if (temp_v0 != NULL) {
        *(f32 *)(temp_v0->unk2C + 0x4) = (-8.39999962f);
        ((GObj *)gDemoTask4Obj)->child->dobjs->ndata->y = 0.0f;
        ((GObj *)gDemoTask4Obj)->child->dobjs->ndata->z = 51.2999992f;
        ((GObj *)gDemoTask4Obj)->child->dobjs->ndata->rotY = 0x1F33;
        demoMotionSet(0, 0x0320001A, 0, 0, 1.0f);
        return 3;
    }
    return 2;
}



s32 demo02Cut5Task4Thread0Act3(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0x4;
    }
    return 0x3;
}


s32 demo02Cut5Task4Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut5Task4Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo02Cut5Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut5Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = 57.2999992f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(1, 0x0320001A, 0, 0, 1.0f);
        return 2;
    }
    return 1;
}



s32 demo02Cut5Task4Thread1Act2(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy2IsMotionEnded() != 0) {
        return 0x3;
    }
    return 0x2;
}


s32 demo02Cut5Task4Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut5Task4Thread1Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo02Cut5Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo02Cut5Task4Thread2Act1_Node {
    u8 pad0[8];
    struct demo02Cut5Task4Thread2Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo02Cut5Task4Thread2Act1_Mid *unk24;
};

struct demo02Cut5Task4Thread2Act1_Mid {
    u8 pad0[0x2C];
    struct demo02Cut5Task4Thread2Act1_Target *unk2C;
};

struct demo02Cut5Task4Thread2Act1_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

s32 demo02Cut5Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo02Cut5Task4Thread2Act1_Mid *temp_v0;

    temp_v0 = ((struct demo02Cut5Task4Thread2Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct demo02Cut5Task4Thread2Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo02Cut5Task4Thread2Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = (f32) 4.69999981f;
        ((struct demo02Cut5Task4Thread2Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1CFA;
        demoMotionSet(2, 0x03480016, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo02Cut5Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut5Task4Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


struct demo02Cut5Task4Thread2Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo02Cut5Task4Thread2Act4Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo02Cut5Task4Thread2Act4Wait_Struct3 *unk2C;
};

struct demo02Cut5Task4Thread2Act4Wait_Struct1 {
    u8 pad0[8];
    struct demo02Cut5Task4Thread2Act4Wait_Struct1 *unk8;
    u8 pad1[0x18];
    struct demo02Cut5Task4Thread2Act4Wait_Struct2 *unk24;
};

#define FUNC_802003A0_ROOT ((struct demo02Cut5Task4Thread2Act4Wait_Struct1 *)gDemoTask4Obj)

s32 demo02Cut5Task4Thread2Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA4CB80) != 0) {
        FUNC_802003A0_ROOT->unk8->unk8->unk8->unk24->unk2C->unk4 = 4.19999981f;
        FUNC_802003A0_ROOT->unk8->unk8->unk8->unk24->unk2C->unk8 = 9.89999962f;
        FUNC_802003A0_ROOT->unk8->unk8->unk8->unk24->unk2C->unkC = (-37.7999992f);
        FUNC_802003A0_ROOT->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(2, 0x03480016, 0, 0x1000, 4.0f);
        return 5;
    }
    return 4;
}



s32 demo02Cut5Task4Thread2Act5(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x6;
    }
    return 0x5;
}

#define demoMotionSet demoMotionSet__demo02Cut5Task4Thread2Act6Wait

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 demo02Cut5Task4Thread2Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x010058FF) != 0) {
        demoMotionSet(2, 0x03480017, 0, 0, 2.5f);
        return 7;
    }
    return 6;
}
#undef demoMotionSet



s32 demo02Cut5Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x8;
    }
    return 0x7;
}


s32 demo02Cut5Task4Thread2Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo02Cut5Task4Thread2Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut5Task4Thread2Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo02Cut5Task4Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo02Cut5Task4Thread3Act1(s32 arg0, s32 arg1) {
    struct demo02Cut5Task4Thread3Act1_Struct2 *temp_v0;

    temp_v0 = ((struct demo02Cut5Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -1.0f;
        ((struct demo02Cut5Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo02Cut5Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 43.7999992f;
        ((struct demo02Cut5Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(3, 0x03200007, 0, 0, 5.0f);
        return 2;
    }
    return 1;
}



s32 demo02Cut5Task4Thread3Act2(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        return 0x3;
    }
    return 0x2;
}

#define demoGetTask demoGetTask__demo02Cut5Task4Thread3Act3

extern void *demoGetTask(s32 arg0);

s32 demo02Cut5Task4Thread3Act3(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 3;
    }
    return 4;
}
#undef demoGetTask

#define demoGetTask demoGetTask__demo02Cut5Task4Thread3Act4
#define demoSyncDone demoSyncDone__demo02Cut5Task4Thread3Act4

extern void *demoGetTask();
extern s32 demoSyncDone();

s32 demo02Cut5Task4Thread3Act4(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 6) || (demoSyncDone() == 0)) {
        return 4;
    }
    return 5;
}
#undef demoGetTask
#undef demoSyncDone

#define demoMotionSet demoMotionSet__demo02Cut5Task4Thread3Act5

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo02Cut5Task4Thread3Act5(s32 arg0, s32 arg1) {
    demoMotionSet(3, 0x03200012, 0, 0, 3.0f);
    return 6;
}
#undef demoMotionSet



s32 demo02Cut5Task4Thread3Act6(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        return 0x7;
    }
    return 0x6;
}


s32 demo02Cut5Task4Thread3Act7(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xB || demoSyncDone() == 0) {
        return 7;
    }
    return 8;
}


s32 demo02Cut5Task4Thread3Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut5Task4Thread3Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionSet(3, 0x03200015, 0, 0, 2.0f);
        return 0xA;
    }
    return 9;
}



s32 demo02Cut5Task4Thread3Act10(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        return 0xB;
    }
    return 0xA;
}


s32 demo02Cut5Task4Thread3Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo02Cut5Task4Thread3Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo02Cut5Task4Thread3Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo02Cut5Task4Thread3Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo02Cut5Task4Thread3Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}



s32 demo02Cut5Task4Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo02Cut5Task4Thread4Act1_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo02Cut5Task4Thread4Act1_Mid {
    u8 pad0[0x2C];
    struct demo02Cut5Task4Thread4Act1_Target *unk2C;
};

struct demo02Cut5Task4Thread4Act1_Node {
    u8 pad0[8];
    struct demo02Cut5Task4Thread4Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo02Cut5Task4Thread4Act1_Mid *unk24;
};

s32 demo02Cut5Task4Thread4Act1(s32 arg0, s32 arg1) {
    struct demo02Cut5Task4Thread4Act1_Mid *temp_v0;

    temp_v0 = ((struct demo02Cut5Task4Thread4Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 6.5f;
        ((struct demo02Cut5Task4Thread4Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo02Cut5Task4Thread4Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 56.5f;
        ((struct demo02Cut5Task4Thread4Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(4, 0x03480013, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo02Cut5Task4Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut5Task4Thread4Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut5Task4Thread4Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo02Cut5Task4Thread4Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo02Cut5Task4Thread4Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut5Task4Thread4Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut5Task4Thread4Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo02Cut5Task4Thread4Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo02Cut5Task4Thread4Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo02Cut5Task6Thread0Act0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 2);
    return 1;
}



s32 demo02Cut5Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo02Cut5Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo02Cut5Task6Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0198EF7F) != 0) {
        return 4;
    }
    return 3;
}


s32 demo02Cut5Task6Thread0Act4(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 4;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
    return 5;
}



s32 demo02Cut5Task6Thread0Act5(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 5;
    }
    return 6;
}


s32 demo02Cut5Task6Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut5Task6Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}

#define demoTalkStart demoTalkStart__demo02Cut5Task7Thread0Act0Talk

extern void demoTalkStart(f32, void *);
extern u8 D_80205378[];

s32 demo02Cut5Task7Thread0Act0Talk(s32 arg0, s32 arg1) {
    if (demoGetTask(6)->unkC >= 2) {
        demoTalkStart(0.0f, D_80205378);
        demoSoundPlay(8);
        return 1;
    }
    return 0;
}
#undef demoTalkStart



s32 demo02Cut5Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x2;
    }
    return 0x1;
}


typedef struct demo02Cut5Task7Thread0Act2_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut5Task7Thread0Act2_Struct;

extern demo02Cut5Task7Thread0Act2_Struct D_80207CEC;

s32 demo02Cut5Task7Thread0Act2(s32 arg0, s32 arg1) {
    demo02Cut5Task7Thread0Act2_Struct sp18;

    sp18 = D_80207CEC;
    demoSyncSet(2, &sp18);
    return 0x3;
}

#define demoSyncDone demoSyncDone__demo02Cut5Task7Thread0Act3

s32 demoSyncDone();

s32 demo02Cut5Task7Thread0Act3(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3;
    }
    return 0x4;
}
#undef demoSyncDone


s32 demo02Cut5Task7Thread0Act4(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x5;
}


typedef struct demo02Cut5Task7Thread0Act5_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut5Task7Thread0Act5_Struct;

extern demo02Cut5Task7Thread0Act5_Struct D_80207D04;

s32 demo02Cut5Task7Thread0Act5(s32 arg0, s32 arg1) {
    demo02Cut5Task7Thread0Act5_Struct sp1C;

    sp1C = D_80207D04;
    demoSyncSet(1, &sp1C);
    return 0x6;
}

#define demoSyncDone demoSyncDone__demo02Cut5Task7Thread0Act6

s32 demoSyncDone();

s32 demo02Cut5Task7Thread0Act6(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x6;
    }
    return 0x7;
}
#undef demoSyncDone


extern u8 D_80205470[];

s32 demo02Cut5Task7Thread0Act7Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_80205470);
    return 8;
}



s32 demo02Cut5Task7Thread0Act8Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x9;
    }
    return 0x8;
}


s32 demo02Cut5Task7Thread0Act9(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA;
}


typedef struct demo02Cut5Task7Thread0Act10_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut5Task7Thread0Act10_Struct;

extern demo02Cut5Task7Thread0Act10_Struct D_80207D10;

s32 demo02Cut5Task7Thread0Act10(s32 arg0, s32 arg1) {
    demo02Cut5Task7Thread0Act10_Struct sp1C;

    sp1C = D_80207D10;
    demoSyncSet(1, &sp1C);
    return 0xB;
}

#define demoSyncDone demoSyncDone__demo02Cut5Task7Thread0Act11

s32 demoSyncDone();

s32 demo02Cut5Task7Thread0Act11(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xB;
    }
    return 0xC;
}
#undef demoSyncDone


s32 demo02Cut5Task7Thread0Act12(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xD;
}


s32 demo02Cut5Task7Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo02Cut5Task7Thread0Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo02Cut5Task8Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo02Cut5Task8Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


extern s32 D_80207D60;

s32 demo02Cut5Task8Thread0Act2(s32 arg0, s32 arg1) {
    D_80207D60 = 0;
    return 0x3;
}



s32 demo02Cut5Task8Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (D_80207D60 == 0) {
        goto case0;
    }
    if (D_80207D60 == 1) {
        goto case1;
    }
    return 3;

case0:
    if (demoTimeElapsed(0x1E8480) != 0) {
        demoSoundPlay(0x16D);
        demoSoundPlay(0x75);
        D_80207D60 = 1;
    }
    goto done;

case1:
    if (demoTimeElapsed(0x419CE0) != 0) {
        demoSoundPlay(0x16E);
        return 4;
    }

done:
    return 3;
}


s32 demo02Cut5Task8Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01A0909F) != 0) {
        demoSoundPlay(0xA);
        return 5;
    }
    return 4;
}


s32 demo02Cut5Task8Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo02Cut5Task8Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo02Cut5Task8Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}

/* Readonly constants retained after the last ASM donor became C. */



























































































































































































































































































































































































































































































































/* hh-owned-pool demo02Cut0Task0Thread0Act1Camera 8020874C 8020876C */
/* hh-owned-pool demo02Cut0Task0Thread0Act3Camera 8020876C 80208778 */
/* hh-owned-pool demo02Cut0Task0Thread0Act5Camera 80208778 80208794 */
/* hh-owned-pool demo02Cut0Task0Thread0Act8Camera 80208794 802087A8 */
/* hh-owned-pool demo02Cut0Task0Thread0Act11Camera 802087A8 802087B4 */
/* hh-owned-pool demo02Cut0Task0Thread0Act14Camera 802087B4 802087C4 */
/* hh-owned-pool demo02Cut0Task0Thread0Act17Camera 802087C4 802087E0 */
/* hh-owned-pool demo02Cut0Task0Thread0Act20Camera 802087E0 802087EC */
/* hh-owned-pool demo02Cut0Task0Thread0Act23Camera 802087EC 802087F0 */
/* hh-owned-pool demo02Cut0Task0Thread0Act26Camera 802087F0 802087F8 */
/* hh-owned-pool demo02Cut0Task0Thread0Act29Camera 802087F8 802087FC */
/* hh-owned-pool demo02Cut0Task0Thread0Act32Camera 802087FC 80208804 */
/* hh-owned-pool demo02Cut0Task0Thread0Act35Camera 80208804 8020881C */
/* hh-owned-pool demo02Cut0Task0Thread0Act38Camera 8020881C 80208828 */
/* hh-owned-pool demo02Cut0Task0Thread0Act41Camera 80208828 80208834 */
/* hh-owned-pool demo02Cut0Task4Thread0Act6 80208834 80208848 */
/* hh-owned-pool demo02Cut0Task4Thread1Act1 80208848 8020884C */
/* hh-owned-pool demo02Cut0Task4Thread1Act15 8020884C 80208854 */
/* hh-owned-pool demo02Cut0Task4Thread1Act29 80208854 80208858 */
/* hh-owned-pool demo02Cut0Task4Thread4Act4 80208858 8020885C */
/* hh-owned-pool demo02Cut0Task4Thread6Act8 80208860 80208868 */
/* hh-owned-pool demo02Cut1Task0Thread0Act0CameraWait 80208868 80208870 */
/* hh-owned-pool demo02Cut1Task0Thread0Act1Camera 80208870 80208888 */
/* hh-owned-pool demo02Cut1Task0Thread0Act3Camera 80208888 802088A0 */
/* hh-owned-pool demo02Cut1Task0Thread0Act5Camera 802088A0 802088B8 */
/* hh-owned-pool demo02Cut1Task0Thread0Act7Camera 802088B8 802088C0 */
/* hh-owned-pool demo02Cut1Task0Thread0Act10Camera 802088C0 802088CC */
/* hh-owned-pool demo02Cut1Task0Thread0Act13Camera 802088CC 802088D8 */
/* hh-owned-pool demo02Cut1Task0Thread0Act16Camera 802088D8 802088E4 */
/* hh-owned-pool demo02Cut1Task0Thread0Act19Camera 802088E4 802088F0 */
/* hh-owned-pool demo02Cut1Task0Thread0Act22Camera 802088F0 80208908 */
/* hh-owned-pool demo02Cut1Task0Thread0Act25Camera 80208908 80208914 */
/* hh-owned-pool demo02Cut1Task0Thread0Act28Camera 80208914 8020891C */
/* hh-owned-pool demo02Cut1Task0Thread0Act31Camera 8020891C 80208930 */
/* hh-owned-pool demo02Cut1Task0Thread0Act34Camera 80208930 8020893C */
/* hh-owned-pool demo02Cut1Task0Thread0Act37Camera 8020893C 80208940 */
/* hh-owned-pool demo02Cut1Task0Thread0Act40Camera 80208940 8020894C */
/* hh-owned-pool demo02Cut1Task0Thread0Act43Camera 8020894C 80208964 */
/* hh-owned-pool demo02Cut1Task0Thread0Act46Camera 80208964 8020896C */
/* hh-owned-pool demo02Cut1Task0Thread0Act49Camera 8020896C 80208980 */
/* hh-owned-pool demo02Cut1Task0Thread0Act52Camera 80208980 80208988 */
/* hh-owned-pool demo02Cut1Task0Thread0Act55Camera 80208988 8020899C */
/* hh-owned-pool demo02Cut1Task3Thread1Act3 802089A0 802089A8 */
/* hh-owned-pool demo02Cut1Task3Thread4Act3 802089A8 802089B0 */
/* hh-owned-pool demo02Cut1Task4Thread0Act4 802089B0 802089D4 */
/* hh-owned-pool demo02Cut1Task4Thread0Act7 802089D4 802089D8 */
/* hh-owned-pool demo02Cut1Task4Thread1Act1 802089D8 802089E0 */
/* hh-owned-pool demo02Cut1Task4Thread2Act1 802089E0 802089E4 */
/* hh-owned-pool demo02Cut1Task4Thread3Act2Wait 802089E4 802089E8 */
/* hh-owned-pool demo02Cut1Task4Thread3Act3Wait 802089E8 802089F0 */
/* hh-owned-pool demo02Cut2Task0Thread0Act0Camera 802089F0 80208A00 */
/* hh-owned-pool demo02Cut2Task0Thread0Act1CameraWait 80208A00 80208A10 */
/* hh-owned-pool demo02Cut2Task0Thread0Act3Camera 80208A10 80208A24 */
/* hh-owned-pool demo02Cut2Task3Thread1Act3 80208A28 80208A48 */
/* hh-owned-pool demo02Cut2Task4Thread1Act1 80208A48 80208A50 */
/* hh-owned-pool demo02Cut2Task4Thread2Act1 80208A50 80208A54 */
/* hh-owned-pool demo02Cut3Task0Thread0Act1Camera 80208A54 80208A84 */
/* hh-owned-pool demo02Cut3Task0Thread0Act2Camera 80208A84 80208AB8 */
/* hh-owned-pool demo02Cut3Task0Thread0Act4Camera 80208AB8 80208AE4 */
/* hh-owned-pool demo02Cut3Task0Thread0Act6Camera 80208AE4 80208B08 */
/* hh-owned-pool demo02Cut3Task0Thread0Act9Camera 80208B08 80208B30 */
/* hh-owned-pool demo02Cut3Task0Thread0Act11Camera 80208B30 80208B40 */
/* hh-owned-pool demo02Cut3Task4Thread2Act1 80208B40 80208B48 */
/* hh-owned-pool demo02Cut4Task0Thread0Act0Camera 80208B48 80208B54 */
/* hh-owned-pool demo02Cut4Task0Thread0Act3Camera 80208B54 80208B5C */
/* hh-owned-pool demo02Cut4Task0Thread0Act6Camera 80208B5C 80208B7C */
/* hh-owned-pool demo02Cut4Task0Thread0Act7Camera 80208B7C 80208B8C */
/* hh-owned-pool demo02Cut4Task0Thread0Act8CameraWait 80208B8C 80208B9C */
/* hh-owned-pool demo02Cut4Task0Thread0Act10Camera 80208B9C 80208BB0 */
/* hh-owned-pool demo02Cut4Task0Thread0Act11Camera 80208BB0 80208BD4 */
/* hh-owned-pool demo02Cut4Task0Thread0Act14Camera 80208BD4 80208BE0 */
/* hh-owned-pool demo02Cut4Task0Thread0Act18Camera 80208BE0 80208BF4 */
/* hh-owned-pool demo02Cut4Task0Thread0Act21Camera 80208BF4 80208BFC */
/* hh-owned-pool demo02Cut4Task1Thread0Act7 80208BFC 80208C10 */
/* hh-owned-pool demo02Cut4Task4Thread1Act1 80208C10 80208C18 */
/* hh-owned-pool demo02Cut4Task4Thread2Act1 80208C18 80208C1C */
/* hh-owned-pool demo02Cut4Task4Thread4Act4Wait 80208C28 80208C30 */
/* hh-owned-pool demo02Cut4Task4Thread4Act11 80208C30 80208C38 */
/* hh-owned-pool demo02Cut5Task0Thread0Act0Camera 80208C38 80208C44 */
/* hh-owned-pool demo02Cut5Task0Thread0Act4Camera 80208C44 80208C64 */
/* hh-owned-pool demo02Cut5Task0Thread0Act5CameraWait 80208C64 80208C6C */
/* hh-owned-pool demo02Cut5Task0Thread0Act7Camera 80208C6C 80208C7C */
/* hh-owned-pool demo02Cut5Task0Thread0Act8Camera 80208C7C 80208C98 */
/* hh-owned-pool demo02Cut5Task0Thread0Act9Camera 80208C98 80208CB0 */
/* hh-owned-pool demo02Cut5Task0Thread0Act10Camera 80208CB0 80208CC8 */
/* hh-owned-pool demo02Cut5Task0Thread0Act11Camera 80208CC8 80208CE0 */
/* hh-owned-pool demo02Cut5Task0Thread0Act12Camera 80208CE0 80208CF0 */
/* hh-owned-pool demo02Cut5Task0Thread0Act13Camera 80208CF0 80208D10 */
/* hh-owned-pool demo02Cut5Task0Thread0Act14Camera 80208D10 80208D24 */
/* hh-owned-pool demo02Cut5Task0Thread0Act15Camera 80208D24 80208D30 */
/* hh-owned-pool demo02Cut5Task3Thread8Act22Wait 80208DC0 80208DC4 */
/* hh-owned-pool demo02Cut5Task3Thread8Act33Wait 80208DC4 80208DC8 */
/* hh-owned-pool demo02Cut5Task3Thread8Act35Wait 80208DC8 80208DCC */
/* hh-owned-pool demo02Cut5Task3Thread8Act36Wait 80208DCC 80208DD0 */
/* hh-owned-pool demo02Cut5Task3Thread8Act40Wait 80208DD0 80208DD4 */
/* hh-owned-pool demo02Cut5Task3Thread8Act45Wait 80208DD4 80208DD8 */
/* hh-owned-pool demo02Cut5Task3Thread8Act58Wait 80208DD8 80208DDC */
/* hh-owned-pool demo02Cut5Task3Thread8Act61Wait 80208DDC 80208DE0 */
/* hh-owned-pool demo02Cut5Task3Thread9Act6Wait 80208DE0 80208DE4 */
/* hh-owned-pool demo02Cut5Task4Thread0Act2 80208DE4 80208DEC */
/* hh-owned-pool demo02Cut5Task4Thread1Act1 80208DEC 80208DF0 */
/* hh-owned-pool demo02Cut5Task4Thread2Act1 80208DF0 80208DF4 */
/* hh-owned-pool demo02Cut5Task4Thread2Act4Wait 80208DF4 80208E00 */
/* hh-owned-pool demo02Cut5Task4Thread3Act1 80208E00 80208E04 */



/* hh-placed-function demo02Cut4Task4Thread3Act5 */
/* hh-placed-function demo02Cut5Task1Thread0Act4Wait */
/* hh-placed-function demo02Cut5Task3Thread0Act1 */
