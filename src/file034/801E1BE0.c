#include "common.h"

void demoCamSetEye(f32, f32, f32);
void D_8038BD88(f32, f32, f32);
extern s32 demoTimeElapsed(u64);
s32 demoTimeElapsed(u64 time);

extern void demoCamSetFlagDB4C(s32);

#define demoTimeElapsed demoTimeElapsed__demo08Cut0Task0Thread0Act0CameraWait
extern s32 demoTimeElapsed(u64);
s32 demoTimeElapsed(u64 time);

s32 demo08Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamSetEye((-26.9f), (-460.2f), 256.1f);
        D_8038BD88((-50.1f), (-460.9f), 281.9f);
        demoCamSetFlagDB4C(1);
        return 1;
    }
    return 0;
}
#undef demoTimeElapsed





s32 demo08Cut0Task0Thread0Act1CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3D0900) != 0) {
        demoCamSetEye((-53.1f), (-457.0f), 275.0f);
        D_8038BD88((-35.3f), (-457.1f), 287.3f);
        return 2;
    }
    return 1;
}



s32 demo08Cut0Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x44AA20) != 0) {
        demoCamSetEye((-59.7f), (-457.0f), 271.1f);
        D_8038BD88((-35.3f), (-457.1f), 287.3f);
        return 3;
    }
    return 2;
}



s32 demo08Cut0Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        demoCamSetEye((-26.9f), (-460.2f), 256.1f);
        D_8038BD88((-50.1f), (-460.9f), 281.9f);
        return 4;
    }
    return 3;
}


s32 demo08Cut0Task0Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo08Cut0Task0Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone(void);

s32 demo08Cut0Task0Thread0Act6(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 6;
    }
    return 7;
}



s32 demo08Cut0Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(-72.5f, (-457.2f), 294.3f);
    D_8038BD88((-85.6f), (-454.3f), 318.7f);
    return 8;
}


typedef struct demo08Cut0Task0Thread0Act8_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo08Cut0Task0Thread0Act8_Struct;

s32 demo08Cut0Task0Thread0Act8(s32 arg0, s32 arg1) {
    if (((demo08Cut0Task0Thread0Act8_Struct *)demoGetTask(7))->unkC < 8 || demoSyncDone() == 0) {
        return 8;
    }
    return 9;
}



s32 demo08Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x13) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}


s32 demo08Cut0Task0Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


typedef struct demo08Cut0Task0Thread0Act11_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo08Cut0Task0Thread0Act11_Struct;

s32 demo08Cut0Task0Thread0Act11(s32 arg0, s32 arg1) {
    if ((((demo08Cut0Task0Thread0Act11_Struct *) demoGetTask(7))->unkC < 0x18) || (demoSyncDone() == 0)) {
        return 0xB;
    }
    return 0xC;
}


typedef struct demo08Cut0Task0Thread0Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo08Cut0Task0Thread0Act12_Struct;

s32 demo08Cut0Task0Thread0Act12(s32 arg0, s32 arg1) {
    demo08Cut0Task0Thread0Act12_Struct *temp;

    temp = demoGetTask(7);
    if (temp->unkC < 0x23 || demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}



s32 demo08Cut0Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    f32 scale;
    f32 x;
    f32 z;

    scale = 0.6f;
    x = -183.50002f * scale;
    z = 189.69998f * scale;
    demoCamSetEye(-72.2f + x, -456.5f, 322.3f + z);
    D_8038BD88(-85.1f + x, -454.1f, 310.0f + z);
    return 14;
}

extern u8 func_801DAAF0[];

extern void *demoActor30GetMotionVec(void);
extern void demoCamAddEye(f32, f32, s32);
extern void D_8038BE10(f32, f32, s32);

struct demo08Cut0Task0Thread0Act14_StructC {
    u8 pad0[4];
    f32 unk4;
};

struct demo08Cut0Task0Thread0Act14_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task0Thread0Act14_StructC *unk2C;
};

struct demo08Cut0Task0Thread0Act14_StructA {
    u8 pad0[8];
    struct demo08Cut0Task0Thread0Act14_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task0Thread0Act14_StructB *unk24;
};

struct demo08Cut0Task0Thread0Act14_Struct {
    f32 unk0;
    f32 unk4;
    s32 unk8;
};

s32 demo08Cut0Task0Thread0Act14(s32 arg0, s32 arg1) {
    struct demo08Cut0Task0Thread0Act14_Struct sp1C;
    struct demo08Cut0Task0Thread0Act14_Struct *temp_v0;

    if (((struct demo08Cut0Task0Thread0Act14_StructA *) *(struct demo08Cut0Task0Thread0Act14_StructA **)(func_801DAAF0 + 0x24))->unk8->unk8->unk24->unk2C->unk4 < -230.0f) {
        return 0xF;
    }
    temp_v0 = demoActor30GetMotionVec();
    sp1C = *temp_v0;
    demoCamAddEye(sp1C.unk0, sp1C.unk4, sp1C.unk8);
    D_8038BE10(sp1C.unk0, sp1C.unk4, sp1C.unk8);
    return 0xE;
}


typedef struct demo08Cut0Task0Thread0Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo08Cut0Task0Thread0Act15_Struct;

s32 demo08Cut0Task0Thread0Act15(s32 arg0, s32 arg1) {
    if ((((demo08Cut0Task0Thread0Act15_Struct *)demoGetTask(7))->unkC < 0x28) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}


s32 demo08Cut0Task0Thread0Act16(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 0x2B) || (demoSyncDone() == 0)) {
        return 0x10;
    }
    return 0x11;
}



s32 demo08Cut0Task0Thread0Act17Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-245.2f), (-456.9f), 473.6f);
    D_8038BD88((-269.2f), (-455.2f), 499.6f);
    return 0x12;
}



typedef struct demo08Cut0Task0Thread0Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo08Cut0Task0Thread0Act18_Struct;

s32 demo08Cut0Task0Thread0Act18(s32 arg0, s32 arg1) {
    if (((demo08Cut0Task0Thread0Act18_Struct *)demoGetTask(7))->unkC < 0x30 || demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}


s32 demo08Cut0Task0Thread0Act19Goto20(s32 arg0, s32 arg1) {
    return 20;
}


s32 demo08Cut0Task0Thread0Act20Goto21(s32 arg0, s32 arg1) {
    return 21;
}


extern void demoCamMoveStart(void);

s32 demo08Cut0Task0Thread0Act21CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x16E360) != 0) {
        demoCamSetEye((-65.8f), (-457.5f), 281.4f);
        D_8038BD88((-50.8f), (-459.2f), 295.2f);
        demoCamMoveStart();
        return 0x16;
    }
    return 0x15;
}


extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo08Cut0Task0Thread0Act22Camera(s32 arg0, s32 arg1) {
    f32 fa;
    f32 fb;

    fa = (-457.5f);
    fb = (-459.2f);
    if (demoCamMove(0.0f, 1.5f, -65.8f, fa, (281.4f), (-71.2f), fa, (283.5f), (-50.8f), fb, (295.2f), (-54.3f), fb, (298.5f)) != 0) {
        return 0x17;
    }
    return 0x16;
}



s32 demo08Cut0Task0Thread0Act23CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x44AA20) != 0) {
        demoCamMoveStart();
        return 0x18;
    }
    return 0x17;
}



s32 demo08Cut0Task0Thread0Act24Camera(s32 arg0, s32 arg1) {
    f32 temp;
    f32 temp2;

    temp = (-457.5f);
    temp2 = (-459.2f);
    if (demoCamMove(0.0f, 1.5f, -71.2f, temp, (283.5f), -73.0f, temp, (285.2f), (-54.3f), temp2, (298.5f), (-56.05f), temp2, (300.2f)) != 0) {
        return 0x19;
    }
    return 0x18;
}



s32 demo08Cut0Task0Thread0Act25CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7270E0) != 0) {
        demoCamMoveStart();
        return 0x1A;
    }
    return 0x19;
}



s32 demo08Cut0Task0Thread0Act26Camera(s32 arg0, s32 arg1) {
    f32 v0;
    f32 v1;

    v0 = (-457.5f);
    v1 = (-459.2f);
    if (demoCamMove(0.0f, 0.5f, -73.0f, v0, (285.2f), (-74.8f), v0, (286.9f), (-56.05f), v1, (300.2f), (-57.8f), v1, (301.9f)) != 0) {
        demoCamSetEye((-65.3f), (-437.8f), 345.8f);
        D_8038BD88((-57.8f), (-459.2f), 298.6f);
        return 0x1B;
    }
    return 0x1A;
}



s32 demo08Cut0Task0Thread0Act27CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xCF8500) != 0) {
        demoCamSetEye((-76.4f), (-452.4f), 294.1f);
        D_8038BD88((-59.2f), (-455.9f), 303.2f);
        return 0x1C;
    }
    return 0x1B;
}



s32 demo08Cut0Task0Thread0Act28CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x11BD040) != 0) {
        demoCamSetEye((-86.3f), -466.0f, 364.0f);
        D_8038BD88((-73.8f), (-455.8f), 295.8f);
        return 0x1D;
    }
    return 0x1C;
}


s32 demo08Cut0Task0Thread0Act29Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x13A54C0) != 0) {
        return 0x1E;
    }
    return 0x1D;
}


s32 demo08Cut0Task0Thread0Act30Goto31(s32 arg0, s32 arg1) {
    return 31;
}


s32 demo08Cut0Task0Thread0Act31Goto32(s32 arg0, s32 arg1) {
    return 32;
}


s32 demo08Cut0Task0Thread0Act32Hold(s32 arg0, s32 arg1) {
    return 32;
}


extern void demoRoomLightsClear(void);
extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo08Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 a0, s32 a1, s32 a2);
extern void demoLightSetColor(s32 a0, s32 a1, s32 a2, s32 a3);
extern void demoLightSetDir(s32 a0, s32 a1, s32 a2, s32 a3);

s32 demo08Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0x82, 0x64, 0x56);
    demoLightSetDir(0, 0x20, 0x40, 0x20);
    demoLightSetColor(1, 0xC8, 0x8B, 0x64);
    demoLightSetDir(1, -0x20, -0x40, -0x20);
    demoLightSetAmbient(0x64, 0x5A, 0x28);
    return 2;
}


s32 demo08Cut0Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo08Cut0Task1Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo08Cut0Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo08Cut0Task1Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}

extern s32 demoLoadKindFiles(s32, void *);

extern u8 func_8038DD54[];

s32 demo08Cut0Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x288, func_8038DD54 + 0x14);
    return 1;
}


typedef struct demo08Cut0Task2Thread0Act1_Q {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    void *unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo08Cut0Task2Thread0Act1_Q;

typedef struct demo08Cut0Task2Thread0Act1_P {
    u8 pad0[0x2C];
    demo08Cut0Task2Thread0Act1_Q *unk2C;
} demo08Cut0Task2Thread0Act1_P;

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern u8 gModelSetupDlLitFog[];
extern u8 D_8038D840[];
extern s32 gDemoGroundObj;
extern demo08Cut0Task2Thread0Act1_P **gDemoGroundDobjs;

s32 demo08Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(gDemoGroundObj, D_8038D840);
    gobjCollectDobjs(gDemoGroundObj);
    objSetDobjKindModel(gDemoGroundObj, 0, 0x288, 0);
    (*gDemoGroundDobjs)->unk2C->unk4 = 0.0f;
    (*gDemoGroundDobjs)->unk2C->unk8 = 0.0f;
    (*gDemoGroundDobjs)->unk2C->unkC = 0.0f;
    (*gDemoGroundDobjs)->unk2C->unk18 = 1.0f;
    (*gDemoGroundDobjs)->unk2C->unk1C = 1.0f;
    (*gDemoGroundDobjs)->unk2C->unk20 = 1.0f;
    (*gDemoGroundDobjs)->unk2C->unk12 = 0;
    (*gDemoGroundDobjs)->unk2C->unk24 = 0x13;
    (*gDemoGroundDobjs)->unk2C->unk30 = gModelSetupDlLitFog;
    (*gDemoGroundDobjs)->unk2C->unk4C = 0;
    (*gDemoGroundDobjs)->unk2C->unk4D = 0;
    (*gDemoGroundDobjs)->unk2C->unk4E = 0;
    (*gDemoGroundDobjs)->unk2C->unk4F = 0xAD;
    return 2;
}


s32 demo08Cut0Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo08Cut0Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo08Cut0Task2Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo08Cut0Task2Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


extern void D_8038BA70(void);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];

s32 demo08Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x294, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x298, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x295, D_8038DDC0);
    D_8038BA70();
    return 1;
}


typedef struct demo08Cut0Task3Thread0Act1_Q {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo08Cut0Task3Thread0Act1_Q;
typedef struct demo08Cut0Task3Thread0Act1_O {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo08Cut0Task3Thread0Act1_Q *unk30;
} demo08Cut0Task3Thread0Act1_O;
typedef struct demo08Cut0Task3Thread0Act1_Ret {
    u8 pad0[0xC];
    s32 unkC;
} demo08Cut0Task3Thread0Act1_Ret;

struct demo08Cut0Task3Thread2Act9Wait_Struct_A;
extern struct demo08Cut0Task3Thread2Act9Wait_Struct_A *gDemoMeshDobjs;
extern s32 gDemoMeshObj;
extern u8 D_8038D8BC[];
extern u8 D_8038D88C[];
extern u8 D_8038D89C[];
extern u8 gRenderPrimTexDecalFogDl[];
extern u8 gRenderFogDecalDl[];
extern u8 gDemo08Cut0Task3Dobj6DL[];

#define OBJ(i) ((*lst)[i])
#define Q(i) (OBJ(i)->unk30)
#define COMMON(i)               \
    Q(i)->unk18 = 1.0f;         \
    Q(i)->unk1C = 1.0f;         \
    Q(i)->unk20 = 1.0f;         \
    Q(i)->unk24 = 0x13;         \
    Q(i)->unk30 = (s32)gModelSetupDlLitFog; \
    Q(i)->unk4C = 0;            \
    Q(i)->unk4D = 0;            \
    Q(i)->unk4E = 0;            \
    Q(i)->unk4F = 0xAD;
#define TAIL(i, sym)                 \
    Q(i)->unk30 = (s32)sym | 0x40000000; \
    Q(i)->unk18 = 1.0f;              \
    Q(i)->unk1C = 1.0f;              \
    Q(i)->unk20 = 1.0f;              \
    Q(i)->unk4 = 0.0f;               \
    Q(i)->unk8 = 0.0f;               \
    Q(i)->unkC = 0.0f;               \
    OBJ(i)->unk22 = 0;

s32 demo08Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;
    demo08Cut0Task3Thread0Act1_O ***lst;
    f32 e0;
    f32 e4;
    f32 e8;

    if (((demo08Cut0Task3Thread0Act1_Ret *)demoGetTask(2))->unkC <= 0) {
        return 1;
    }
    dobjCreate(gDemoMeshObj, D_8038D8BC);
    for (i = 0; i < 5; i++) {
        dobjCreate(gDemoMeshObj, D_8038D88C);
    }
    *(s32 *)(D_8038D8BC + 4) = 0x80000B00;
    for (i = 0; i != 2; i++) {
        dobjCreate(gDemoMeshObj, D_8038D8BC);
    }
    *(s32 *)(D_8038D89C + 4) = 0x80000A00;
    dobjCreate(gDemoMeshObj, D_8038D89C);
    dobjCreate(gDemoMeshObj, D_8038D8BC);
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x294, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x298, 2);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x298, 3);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x298, 0);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x298, 1);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x295, 0);
    objSetDobjKindModel(gDemoMeshObj, 6, 0x288, 8);
    objSetDobjKindModel(gDemoMeshObj, 7, 0x288, 3);
    objSetDobjKindModel(gDemoMeshObj, 8, 0x288, 6);
    objSetDobjKindModel(gDemoMeshObj, 9, 0x288, 7);
    lst = (demo08Cut0Task3Thread0Act1_O ***)&gDemoMeshDobjs;
    e0 = (-60.6f);
    e4 = (290.5f);
    e8 = (-63.6f);

    Q(0)->unk4 = -42.0f;
    Q(0)->unk8 = -470.0f;
    Q(0)->unkC = 272.0f;
    Q(0)->unk12 = 0;
    COMMON(0)

    Q(1)->unk4 = e0;
    Q(1)->unk8 = -470.0f;
    Q(1)->unkC = e4;
    Q(1)->unk12 = 0xC00;
    COMMON(1)

    Q(2)->unk4 = e0;
    Q(2)->unk8 = -470.0f;
    Q(2)->unkC = e4;
    Q(2)->unk12 = 0xC00;
    COMMON(2)

    Q(3)->unk4 = e8;
    Q(3)->unk8 = -470.0f;
    Q(3)->unkC = (293.6f);
    Q(3)->unk12 = 0xC00;
    COMMON(3)

    Q(4)->unk4 = e8;
    Q(4)->unk8 = -470.0f;
    Q(4)->unkC = (293.6f);
    Q(4)->unk12 = 0xC00;
    COMMON(4)

    Q(5)->unk4 = (-281.2f);
    Q(5)->unk8 = -470.0f;
    Q(5)->unkC = (483.8f);
    Q(5)->unk12 = 0xC00;
    COMMON(5)

    TAIL(6, gDemo08Cut0Task3Dobj6DL)
    TAIL(7, gDemo08Cut0Task3Dobj6DL)
    TAIL(8, gRenderPrimTexDecalFogDl)
    TAIL(9, gRenderFogDecalDl)
    return 2;
}


s32 demo08Cut0Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo08Cut0Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo08Cut0Task3Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo08Cut0Task3Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


extern s32 demoCopyTask(s32, void *);

s32 demo08Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

void demoTimerStart(s32 arg0, s32 arg1);


s32 demo08Cut0Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoTimerStart(3, 1);
        return 2;
    }
    return 1;
}

typedef struct demo08Cut0Task3Thread2Act9Wait_Struct_C {
    s32 pad0;
    f32 unk4;
    s32 pad8;
    f32 unkC;
} demo08Cut0Task3Thread2Act9Wait_Struct_C;
typedef struct demo08Cut0Task3Thread2Act9Wait_Struct_B {
    u8 pad0[0x30];
    demo08Cut0Task3Thread2Act9Wait_Struct_C *unk30;
} demo08Cut0Task3Thread2Act9Wait_Struct_B;
typedef struct demo08Cut0Task3Thread2Act9Wait_Struct_A {
    u8 pad0[0x8];
    demo08Cut0Task3Thread2Act9Wait_Struct_B *unk8;
} demo08Cut0Task3Thread2Act9Wait_Struct_A;
extern u64 demoTimerGetMicros(s32, s32);
extern f64 func_80034C24();
extern void demoTimerStop(s32, s32);

typedef struct demo08Cut0Task3Thread1Act2Wait_Struct_C {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
} demo08Cut0Task3Thread1Act2Wait_Struct_C;

typedef struct demo08Cut0Task3Thread1Act2Wait_Struct_B {
    u8 pad0[0x30];
    demo08Cut0Task3Thread1Act2Wait_Struct_C *unk30;
} demo08Cut0Task3Thread1Act2Wait_Struct_B;

typedef struct demo08Cut0Task3Thread1Act2Wait_Struct_A {
    u8 pad0[0x4];
    demo08Cut0Task3Thread1Act2Wait_Struct_B *unk4;
} demo08Cut0Task3Thread1Act2Wait_Struct_A;


s32 demo08Cut0Task3Thread1Act2Wait(s32 arg0, s32 arg1) {
    f32 temp_fv1;

    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoTimerStop(3, 1);
        return 3;
    }
    temp_fv1 = (f32) ((func_80034C24(demoTimerGetMicros(3, 1)) / (1e+06)) / 0.5);
    ((demo08Cut0Task3Thread1Act2Wait_Struct_A *) gDemoMeshDobjs)->unk4->unk30->unk4 = (f32) ((10.5f * temp_fv1) + (-60.6f));
    ((demo08Cut0Task3Thread1Act2Wait_Struct_A *) gDemoMeshDobjs)->unk4->unk30->unkC = (f32) (((f64) temp_fv1 * 10.5) + (290.5));
    return 2;
}


s32 demo08Cut0Task3Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo08Cut0Task3Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo08Cut0Task3Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo08Cut0Task3Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo08Cut0Task3Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo08Cut0Task3Thread1Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB71B00) != 0) {
        demoTimerStart(3, 1);
        return 9;
    }
    return 8;
}

#define demo08Cut0Task3Thread1Act2Wait_Struct_A demo08Cut0Task3Thread1Act2Wait_Struct_A__demo08Cut0Task3Thread1Act9Wait
#define demo08Cut0Task3Thread1Act2Wait_Struct_B demo08Cut0Task3Thread1Act2Wait_Struct_B__demo08Cut0Task3Thread1Act9Wait
#define demo08Cut0Task3Thread1Act2Wait_Struct_C demo08Cut0Task3Thread1Act2Wait_Struct_C__demo08Cut0Task3Thread1Act9Wait
typedef struct demo08Cut0Task3Thread1Act2Wait_Struct_C {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
} demo08Cut0Task3Thread1Act2Wait_Struct_C;
typedef struct demo08Cut0Task3Thread1Act2Wait_Struct_B {
    u8 pad0[0x30];
    demo08Cut0Task3Thread1Act2Wait_Struct_C *unk30;
} demo08Cut0Task3Thread1Act2Wait_Struct_B;
typedef struct demo08Cut0Task3Thread1Act2Wait_Struct_A {
    u8 pad0[0x4];
    demo08Cut0Task3Thread1Act2Wait_Struct_B *unk4;
} demo08Cut0Task3Thread1Act2Wait_Struct_A;


s32 demo08Cut0Task3Thread1Act9Wait(s32 arg0, s32 arg1) {
    f32 temp_fv1;
    u64 temp_ret;

    temp_ret = demoTimerGetMicros(3, 1);
    temp_fv1 = -10.5f;
    temp_fv1 *= (f32) ((func_80034C24(temp_ret) / (1e+06)) / 0.5);
    ((demo08Cut0Task3Thread1Act2Wait_Struct_A *) gDemoMeshDobjs)->unk4->unk30->unk4 = temp_fv1 + (-50.1f);
    ((demo08Cut0Task3Thread1Act2Wait_Struct_A *) gDemoMeshDobjs)->unk4->unk30->unkC = temp_fv1 + (301.0f);
    if (demoTimeElapsed(0xBEBC20) != 0) {
        ((demo08Cut0Task3Thread1Act2Wait_Struct_A *) gDemoMeshDobjs)->unk4->unk30->unk4 = (-60.6f);
        ((demo08Cut0Task3Thread1Act2Wait_Struct_A *) gDemoMeshDobjs)->unk4->unk30->unkC = (290.5f);
        demoTimerStop(3, 1);
        return 0xA;
    }
    return 9;
}
#undef demo08Cut0Task3Thread1Act2Wait_Struct_A
#undef demo08Cut0Task3Thread1Act2Wait_Struct_B
#undef demo08Cut0Task3Thread1Act2Wait_Struct_C


s32 demo08Cut0Task3Thread1Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo08Cut0Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



s32 demo08Cut0Task3Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoTimerStart(3, 2);
        return 2;
    }
    return 1;
}


typedef struct demo08Cut0Task3Thread2Act2Wait_Struct_C {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
} demo08Cut0Task3Thread2Act2Wait_Struct_C;
typedef struct demo08Cut0Task3Thread2Act2Wait_Struct_B {
    u8 pad0[0x30];
    demo08Cut0Task3Thread2Act2Wait_Struct_C *unk30;
} demo08Cut0Task3Thread2Act2Wait_Struct_B;
typedef struct demo08Cut0Task3Thread2Act2Wait_Struct_A {
    u8 pad0[0x8];
    demo08Cut0Task3Thread2Act2Wait_Struct_B *unk8;
} demo08Cut0Task3Thread2Act2Wait_Struct_A;


#define demo08Cut0Task3Thread2Act2Wait_Struct_A demo08Cut0Task3Thread2Act2Wait_Struct_A__demo08Cut0Task3Thread2Act2Wait
#define demo08Cut0Task3Thread2Act2Wait_Struct_B demo08Cut0Task3Thread2Act2Wait_Struct_B__demo08Cut0Task3Thread2Act2Wait
#define demo08Cut0Task3Thread2Act2Wait_Struct_C demo08Cut0Task3Thread2Act2Wait_Struct_C__demo08Cut0Task3Thread2Act2Wait

typedef struct demo08Cut0Task3Thread2Act2Wait_Struct_C {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
} demo08Cut0Task3Thread2Act2Wait_Struct_C;
typedef struct demo08Cut0Task3Thread2Act2Wait_Struct_B {
    u8 pad0[0x30];
    demo08Cut0Task3Thread2Act2Wait_Struct_C *unk30;
} demo08Cut0Task3Thread2Act2Wait_Struct_B;
typedef struct demo08Cut0Task3Thread2Act2Wait_Struct_A {
    u8 pad0[0x8];
    demo08Cut0Task3Thread2Act2Wait_Struct_B *unk8;
} demo08Cut0Task3Thread2Act2Wait_Struct_A;
s32 demo08Cut0Task3Thread2Act2Wait(s32 arg0, s32 arg1) {
    f32 temp_fv1;
    u64 temp_ret;

    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoTimerStop(3, 2);
        return 3;
    }
    temp_ret = demoTimerGetMicros(3, 2);
    temp_fv1 = (f32) ((func_80034C24(temp_ret) / (1e+06)) / 0.5);
    (*(demo08Cut0Task3Thread2Act2Wait_Struct_A **)&gDemoMeshDobjs)->unk8->unk30->unk4 = (f32) ((-10.5f * temp_fv1) + (-60.6f));
    (*(demo08Cut0Task3Thread2Act2Wait_Struct_A **)&gDemoMeshDobjs)->unk8->unk30->unkC = (f32) (((f64) temp_fv1 * -10.5) + (290.5));
    return 2;
}
#undef demo08Cut0Task3Thread2Act2Wait_Struct_A
#undef demo08Cut0Task3Thread2Act2Wait_Struct_B
#undef demo08Cut0Task3Thread2Act2Wait_Struct_C


s32 demo08Cut0Task3Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo08Cut0Task3Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo08Cut0Task3Thread2Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo08Cut0Task3Thread2Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo08Cut0Task3Thread2Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo08Cut0Task3Thread2Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB71B00) != 0) {
        demoTimerStart(3, 2);
        demoSoundPlay(0x1B0);
        return 9;
    }
    return 8;
}






#define gDemoMeshDobjs gDemoMeshDobjs__demo08Cut0Task3Thread2Act9Wait




extern demo08Cut0Task3Thread2Act9Wait_Struct_A *gDemoMeshDobjs;

s32 demo08Cut0Task3Thread2Act9Wait(s32 arg0, s32 arg1) {
    f32 temp_fv1;
    u64 temp_ret;

    temp_ret = demoTimerGetMicros(3, 2);
    temp_fv1 = (f32) ((func_80034C24(temp_ret) / (1e+06)) / 0.5);
    gDemoMeshDobjs->unk8->unk30->unk4 = (f32) ((10.5f * temp_fv1) + (-71.1f));
    gDemoMeshDobjs->unk8->unk30->unkC = (f32) ((10.0f * temp_fv1) + 280.0f);
    if (demoTimeElapsed(0xBEBC20) != 0) {
        gDemoMeshDobjs->unk8->unk30->unk4 = (-60.6f);
        gDemoMeshDobjs->unk8->unk30->unkC = (290.5f);
        demoTimerStop(3, 2);
        return 0xA;
    }
    return 9;
}
#undef gDemoMeshDobjs


s32 demo08Cut0Task3Thread2Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo08Cut0Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo08Cut0Task3Thread3Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        demoTimerStart(3, 3);
        demoSoundPlay(0x1AC);
        return 2;
    }
    return 1;
}


typedef struct demo08Cut0Task3Thread3Act2Wait_Struct {
    u8 pad[0xC];
    demo08Cut0Task3Thread2Act9Wait_Struct_B *unkC;
} demo08Cut0Task3Thread3Act2Wait_Struct;


#define demo08Cut0Task3Thread3Act2Wait_Struct demo08Cut0Task3Thread3Act2Wait_Struct__demo08Cut0Task3Thread3Act2Wait

typedef struct demo08Cut0Task3Thread3Act2Wait_Struct {
    u8 pad[0xC];
    demo08Cut0Task3Thread2Act9Wait_Struct_B *unkC;
} demo08Cut0Task3Thread3Act2Wait_Struct;
s32 demo08Cut0Task3Thread3Act2Wait(s32 arg0, s32 arg1) {
    f32 temp_fv1;
    u64 temp_ret;

    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoTimerStop(3, 3);
        return 3;
    }
    temp_ret = demoTimerGetMicros(3, 3);
    temp_fv1 = (f32)((func_80034C24(temp_ret) / (1e+06)) / 1.0f);
    ((demo08Cut0Task3Thread3Act2Wait_Struct *)gDemoMeshDobjs)->unkC->unk30->unk4 = (10.399998f) * temp_fv1 + (-63.6f);
    ((demo08Cut0Task3Thread3Act2Wait_Struct *)gDemoMeshDobjs)->unkC->unk30->unkC = (f64)temp_fv1 * (10.199987792968727) + (293.6000061035156);
    return 2;
}
#undef demo08Cut0Task3Thread3Act2Wait_Struct


s32 demo08Cut0Task3Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo08Cut0Task3Thread3Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo08Cut0Task3Thread3Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo08Cut0Task3Thread3Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo08Cut0Task3Thread3Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo08Cut0Task3Thread3Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xBEBC20) != 0) {
        demoTimerStart(3, 3);
        return 9;
    }
    return 8;
}


typedef struct demo08Cut0Task3Thread3Act9Wait_Struct {
    u8 pad0[0xC];
    demo08Cut0Task3Thread2Act9Wait_Struct_B *unkC;
} demo08Cut0Task3Thread3Act9Wait_Struct;


#define demo08Cut0Task3Thread3Act9Wait_Struct demo08Cut0Task3Thread3Act9Wait_Struct__demo08Cut0Task3Thread3Act9Wait

typedef struct demo08Cut0Task3Thread3Act9Wait_Struct {
    u8 pad0[0xC];
    demo08Cut0Task3Thread2Act9Wait_Struct_B *unkC;
} demo08Cut0Task3Thread3Act9Wait_Struct;
s32 demo08Cut0Task3Thread3Act9Wait(s32 arg0, s32 arg1) {
    f32 temp_fv1;
    u64 temp_ret;

    temp_ret = demoTimerGetMicros(3, 3);
    temp_fv1 = (f32) ((func_80034C24(temp_ret) / (1e+06)) / (13.5 - 12.5));
    ((demo08Cut0Task3Thread3Act9Wait_Struct *) gDemoMeshDobjs)->unkC->unk30->unk4 = (f32) (((-10.399998f) * temp_fv1) + (-53.2f));
    ((demo08Cut0Task3Thread3Act9Wait_Struct *) gDemoMeshDobjs)->unkC->unk30->unkC = (f32) (((f64) temp_fv1 * (-10.199993896484386)) + (303.79998779296875));
    if (demoTimeElapsed(0xCDFE60) != 0) {
        extern void demoTimerStop();
        ((demo08Cut0Task3Thread3Act9Wait_Struct *) gDemoMeshDobjs)->unkC->unk30->unk4 = (-63.6f);
        ((demo08Cut0Task3Thread3Act9Wait_Struct *) gDemoMeshDobjs)->unkC->unk30->unkC = (293.6f);
        demoTimerStop(3, 3, &gDemoMeshDobjs);
        return 0xA;
    }
    return 9;
}
#undef demo08Cut0Task3Thread3Act9Wait_Struct


s32 demo08Cut0Task3Thread3Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo08Cut0Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



s32 demo08Cut0Task3Thread4Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        demoTimerStart(3, 4);
        return 0x2;
    }
    return 0x1;
}


typedef struct demo08Cut0Task3Thread4Act2Wait_Struct {
    u8 pad[0x10];
    demo08Cut0Task3Thread2Act9Wait_Struct_B *unk10;
} demo08Cut0Task3Thread4Act2Wait_Struct;


#define demo08Cut0Task3Thread4Act2Wait_Struct demo08Cut0Task3Thread4Act2Wait_Struct__demo08Cut0Task3Thread4Act2Wait

typedef struct demo08Cut0Task3Thread4Act2Wait_Struct {
    u8 pad[0x10];
    demo08Cut0Task3Thread2Act9Wait_Struct_B *unk10;
} demo08Cut0Task3Thread4Act2Wait_Struct;
s32 demo08Cut0Task3Thread4Act2Wait(s32 arg0, s32 arg1) {
    f32 temp_fv1;
    u64 temp_ret;

    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoTimerStop(3, 4);
        return 3;
    }
    temp_ret = demoTimerGetMicros(3, 4);
    temp_fv1 = (f32)((func_80034C24(temp_ret) / (1e+06)) / (3.0 - 2.0));
    ((demo08Cut0Task3Thread4Act2Wait_Struct *)gDemoMeshDobjs)->unk10->unk30->unk4 = (-10.300003f) * temp_fv1 + (-63.6f);
    ((demo08Cut0Task3Thread4Act2Wait_Struct *)gDemoMeshDobjs)->unk10->unk30->unkC = (f64)temp_fv1 * (-10.399987792968773) + (293.6000061035156);
    return 2;
}
#undef demo08Cut0Task3Thread4Act2Wait_Struct


s32 demo08Cut0Task3Thread4Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo08Cut0Task3Thread4Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo08Cut0Task3Thread4Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo08Cut0Task3Thread4Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo08Cut0Task3Thread4Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo08Cut0Task3Thread4Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xBEBC20) != 0) {
        demoTimerStart(3, 4);
        return 9;
    }
    return 8;
}


typedef struct demo08Cut0Task3Thread4Act9Wait_Struct_R {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
} demo08Cut0Task3Thread4Act9Wait_Struct_R;

typedef struct demo08Cut0Task3Thread4Act9Wait_Struct_Q {
    u8 pad0[0x30];
    demo08Cut0Task3Thread4Act9Wait_Struct_R *unk30;
} demo08Cut0Task3Thread4Act9Wait_Struct_Q;

typedef struct demo08Cut0Task3Thread4Act9Wait_Struct_P {
    u8 pad0[0x10];
    demo08Cut0Task3Thread4Act9Wait_Struct_Q *unk10;
} demo08Cut0Task3Thread4Act9Wait_Struct_P;


#define demo08Cut0Task3Thread4Act9Wait_Struct_P demo08Cut0Task3Thread4Act9Wait_Struct_P__demo08Cut0Task3Thread4Act9Wait
#define demo08Cut0Task3Thread4Act9Wait_Struct_Q demo08Cut0Task3Thread4Act9Wait_Struct_Q__demo08Cut0Task3Thread4Act9Wait
#define demo08Cut0Task3Thread4Act9Wait_Struct_R demo08Cut0Task3Thread4Act9Wait_Struct_R__demo08Cut0Task3Thread4Act9Wait

typedef struct demo08Cut0Task3Thread4Act9Wait_Struct_R {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
} demo08Cut0Task3Thread4Act9Wait_Struct_R;

typedef struct demo08Cut0Task3Thread4Act9Wait_Struct_Q {
    u8 pad0[0x30];
    demo08Cut0Task3Thread4Act9Wait_Struct_R *unk30;
} demo08Cut0Task3Thread4Act9Wait_Struct_Q;

typedef struct demo08Cut0Task3Thread4Act9Wait_Struct_P {
    u8 pad0[0x10];
    demo08Cut0Task3Thread4Act9Wait_Struct_Q *unk10;
} demo08Cut0Task3Thread4Act9Wait_Struct_P;
s32 demo08Cut0Task3Thread4Act9Wait(s32 arg0, s32 arg1) {
    f32 temp_fv1;
    u64 temp_ret;

    temp_ret = demoTimerGetMicros(3, 4);
    temp_fv1 = (f32) ((func_80034C24(temp_ret) / (1e+06)) / (13.5 - 12.5));
    ((demo08Cut0Task3Thread4Act9Wait_Struct_P *) gDemoMeshDobjs)->unk10->unk30->unk4 = (f32) (((10.300003f) * temp_fv1) + (-73.9f));
    ((demo08Cut0Task3Thread4Act9Wait_Struct_P *) gDemoMeshDobjs)->unk10->unk30->unkC = (f32) (((f64) temp_fv1 * (10.400006103515636)) + (283.20001220703125));
    if (demoTimeElapsed(0xCDFE60) != 0) {
        ((demo08Cut0Task3Thread4Act9Wait_Struct_P *) gDemoMeshDobjs)->unk10->unk30->unk4 = (-63.6f);
        ((demo08Cut0Task3Thread4Act9Wait_Struct_P *) gDemoMeshDobjs)->unk10->unk30->unkC = (293.6f);
        demoTimerStop(3, 4);
        return 0xA;
    }
    return 9;
}
#undef demo08Cut0Task3Thread4Act9Wait_Struct_P
#undef demo08Cut0Task3Thread4Act9Wait_Struct_Q
#undef demo08Cut0Task3Thread4Act9Wait_Struct_R


s32 demo08Cut0Task3Thread4Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo08Cut0Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo08Cut0Task3Thread5Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo08Cut0Task3Thread5Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo08Cut0Task3Thread5Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


extern s32 demoSoundPlay(s32 arg0);

s32 demo08Cut0Task3Thread5Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoTimerStart(3, 5);
        demoSoundPlay(0x221);
        return 5;
    }
    return 4;
}

#define gDemoMeshDobjs gDemoMeshDobjs__demo08Cut0Task3Thread5Act5
#define demoTimerElapsed demoTimerElapsed__demo08Cut0Task3Thread5Act5
#define demo08Cut0Task3Thread2Act9Wait_Struct_A demo08Cut0Task3Thread2Act9Wait_Struct_A__demo08Cut0Task3Thread5Act5
#define demo08Cut0Task3Thread2Act9Wait_Struct_B demo08Cut0Task3Thread2Act9Wait_Struct_B__demo08Cut0Task3Thread5Act5
#define demo08Cut0Task3Thread2Act9Wait_Struct_C demo08Cut0Task3Thread2Act9Wait_Struct_C__demo08Cut0Task3Thread5Act5
typedef struct demo08Cut0Task3Thread2Act9Wait_Struct_C {
    s32 pad0;
    f32 unk4;
    s32 pad8;
    f32 unkC;
} demo08Cut0Task3Thread2Act9Wait_Struct_C;
typedef struct demo08Cut0Task3Thread2Act9Wait_Struct_B {
    u8 pad0[0x30];
    demo08Cut0Task3Thread2Act9Wait_Struct_C *unk30;
} demo08Cut0Task3Thread2Act9Wait_Struct_B;
typedef struct demo08Cut0Task3Thread2Act9Wait_Struct_A {
    u8 pad0[0x8];
    demo08Cut0Task3Thread2Act9Wait_Struct_B *unk8;
} demo08Cut0Task3Thread2Act9Wait_Struct_A;
extern struct demo08Cut0Task3Thread2Act9Wait_Struct_A *gDemoMeshDobjs;
extern s32 demoTimerElapsed(s32, s32, f32);



typedef struct demo08Cut0Task3Thread5Act5_Struct {
    u8 pad[0x14];
    demo08Cut0Task3Thread2Act9Wait_Struct_B *unk14;
} demo08Cut0Task3Thread5Act5_Struct;

#undef gDemoMeshDobjs
#undef demoTimerElapsed
#undef demo08Cut0Task3Thread2Act9Wait_Struct_A
#undef demo08Cut0Task3Thread2Act9Wait_Struct_B
#undef demo08Cut0Task3Thread2Act9Wait_Struct_C
#define gDemoMeshDobjs gDemoMeshDobjs__demo08Cut0Task3Thread5Act5_e5ae88bf
#define demoTimerElapsed demoTimerElapsed__demo08Cut0Task3Thread5Act5_e5ae88bf
#define demo08Cut0Task3Thread2Act9Wait_Struct_A demo08Cut0Task3Thread2Act9Wait_Struct_A__demo08Cut0Task3Thread5Act5_e5ae88bf
#define demo08Cut0Task3Thread2Act9Wait_Struct_B demo08Cut0Task3Thread2Act9Wait_Struct_B__demo08Cut0Task3Thread5Act5_e5ae88bf
#define demo08Cut0Task3Thread2Act9Wait_Struct_C demo08Cut0Task3Thread2Act9Wait_Struct_C__demo08Cut0Task3Thread5Act5_e5ae88bf
#define demo08Cut0Task3Thread5Act5_Struct demo08Cut0Task3Thread5Act5_Struct__demo08Cut0Task3Thread5Act5_e5ae88bf
typedef struct demo08Cut0Task3Thread2Act9Wait_Struct_C {
    s32 pad0;
    f32 unk4;
    s32 pad8;
    f32 unkC;
} demo08Cut0Task3Thread2Act9Wait_Struct_C;
typedef struct demo08Cut0Task3Thread2Act9Wait_Struct_B {
    u8 pad0[0x30];
    demo08Cut0Task3Thread2Act9Wait_Struct_C *unk30;
} demo08Cut0Task3Thread2Act9Wait_Struct_B;
typedef struct demo08Cut0Task3Thread2Act9Wait_Struct_A {
    u8 pad0[0x8];
    demo08Cut0Task3Thread2Act9Wait_Struct_B *unk8;
} demo08Cut0Task3Thread2Act9Wait_Struct_A;
extern struct demo08Cut0Task3Thread2Act9Wait_Struct_A *gDemoMeshDobjs;
extern s32 demoTimerElapsed(s32, s32, f32);
typedef struct demo08Cut0Task3Thread5Act5_Struct {
    u8 pad[0x14];
    demo08Cut0Task3Thread2Act9Wait_Struct_B *unk14;
} demo08Cut0Task3Thread5Act5_Struct;

s32 demo08Cut0Task3Thread5Act5(s32 arg0, s32 arg1) {
    f32 temp;
    f32 t;
    f64 divisor = 1.0;
    f64 current;

    if (demoTimerElapsed(3, 5, 1.0f) != 0) {
        demoTimerStop(3, 5);
        return 6;
    }
    current = func_80034C24(demoTimerGetMicros(3, 5));
    t = (current / 1000000.0) / divisor;
    temp = 13.700012f * t;
    ((demo08Cut0Task3Thread5Act5_Struct *)gDemoMeshDobjs)->unk14->unk30->unk4 = temp + (-281.2f);
    ((demo08Cut0Task3Thread5Act5_Struct *)gDemoMeshDobjs)->unk14->unk30->unkC = temp + (483.8f);
    return 5;
}
#undef gDemoMeshDobjs
#undef demoTimerElapsed
#undef demo08Cut0Task3Thread2Act9Wait_Struct_A
#undef demo08Cut0Task3Thread2Act9Wait_Struct_B
#undef demo08Cut0Task3Thread2Act9Wait_Struct_C
#undef demo08Cut0Task3Thread5Act5_Struct
#define gDemoMeshDobjs gDemoMeshDobjs__demo08Cut0Task3Thread5Act5
#define demoTimerElapsed demoTimerElapsed__demo08Cut0Task3Thread5Act5
#define demo08Cut0Task3Thread2Act9Wait_Struct_A demo08Cut0Task3Thread2Act9Wait_Struct_A__demo08Cut0Task3Thread5Act5
#define demo08Cut0Task3Thread2Act9Wait_Struct_B demo08Cut0Task3Thread2Act9Wait_Struct_B__demo08Cut0Task3Thread5Act5
#define demo08Cut0Task3Thread2Act9Wait_Struct_C demo08Cut0Task3Thread2Act9Wait_Struct_C__demo08Cut0Task3Thread5Act5
#undef gDemoMeshDobjs
#undef demoTimerElapsed
#undef demo08Cut0Task3Thread2Act9Wait_Struct_A
#undef demo08Cut0Task3Thread2Act9Wait_Struct_B
#undef demo08Cut0Task3Thread2Act9Wait_Struct_C


s32 demo08Cut0Task3Thread5Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo08Cut0Task3Thread5Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo08Cut0Task3Thread5Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo08Cut0Task3Thread5Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo08Cut0Task3Thread5Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo08Cut0Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo08Cut0Task3Thread6Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo08Cut0Task3Thread6Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo08Cut0Task3Thread6Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo08Cut0Task3Thread6Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo08Cut0Task3Thread6Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo08Cut0Task3Thread6Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo08Cut0Task3Thread6Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo08Cut0Task3Thread6Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


extern u8 gDemoTask4KindFiles[];
extern u8 gDemoActor30MotionSetReq[];
extern u8 gDemoActor30MotionBlendReq[];
extern u8 func_801DAC30[];
extern u8 func_801DAEE8[];
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);

s32 demo08Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x30, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemoActor30MotionSetReq);
    demoMotionBindBlend(1, gDemoActor30MotionBlendReq);
    demoLoadKindFiles(0x57, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, func_801DAEE8 + 0x30);
    demoMotionBindBlend(2, func_801DAEE8 + 0x34);
    return 1;
}


extern void *gobjCreateChild(void *, s32 *);
extern void demoActor57ASetPartSwap(s32 arg0);
extern void demoActor57ASetChild(s32 arg0);
extern void demoActor57ASetChildVisible(s32 arg0);
extern void demoActorsStart(void);
extern u8 gDemoActor30Desc[];

s32 demo08Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(u8 **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    gobjCreateChild(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), gDemoActor30Desc);
    demoActor57ASetPartSwap(0);
    demoActor57ASetChild(0);
    demoActor57ASetChildVisible(0);
    gobjCreateChild(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), func_801DAEE8 + 0x1C);
    demoActorsStart();
    return 2;
}

extern struct demo08Cut0Task4Thread1Act5_StructA *gDemoTask4Obj;
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

struct demo08Cut0Task4Thread0Act2_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo08Cut0Task4Thread0Act2_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread0Act2_StructC *unk2C;
};

struct demo08Cut0Task4Thread0Act2_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread0Act2_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread0Act2_StructB *unk24;
};


s32 demo08Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo08Cut0Task4Thread0Act2_StructB *temp_v0;

    temp_v0 = ((struct demo08Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -40.5f;
        ((struct demo08Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = -470.0f;
        ((struct demo08Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 283.1f;
        ((struct demo08Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x160F;
        demoMotionSet(0, 0x02A80028, 0, 1, 1.0f);
        return 3;
    }
    return 2;
}


s32 demo08Cut0Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo08Cut0Task4Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo08Cut0Task4Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        return 6;
    }
    return 5;
}


s32 demo08Cut0Task4Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


extern s32 gDemo08Cut0Task4Thread0Step;

s32 demo08Cut0Task4Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x419CE0) != 0) {
        gDemo08Cut0Task4Thread0Step = 0;
        return 8;
    }
    return 7;
}


extern s32 demoActor29MotionDone();

s32 demo08Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    if (gDemo08Cut0Task4Thread0Step == 0) {
        goto case0;
    }
    if (gDemo08Cut0Task4Thread0Step == 1) {
        goto case1;
    }
    return 8;
case0:
    demoMotionSet(0, 0x02A80028, 9, 0, 3.0f);
    demoSoundPlay(0x1AF);
    gDemo08Cut0Task4Thread0Step = 1;
    goto ret8;
case1:
    if (demoActor29MotionDone() != 0) {
        return 9;
    }
    goto ret8;
ret8:
    return 8;
}



s32 demo08Cut0Task4Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x44AA20) != 0) {
        demoMotionSet(0, 0x01B80022, 0, 0x100, 3.0f);
        return 0xA;
    }
    return 9;
}


s32 demo08Cut0Task4Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo08Cut0Task4Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo08Cut0Task4Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo08Cut0Task4Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo08Cut0Task4Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo08Cut0Task4Thread0Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo08Cut0Task4Thread0Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo08Cut0Task4Thread0Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}



struct demo08Cut0Task4Thread0Act18Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo08Cut0Task4Thread0Act18Wait_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread0Act18Wait_StructC *unk2C;
};

struct demo08Cut0Task4Thread0Act18Wait_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread0Act18Wait_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread0Act18Wait_StructB *unk24;
};

s32 demo08Cut0Task4Thread0Act18Wait(s32 arg0, s32 arg1) {
    struct demo08Cut0Task4Thread0Act18Wait_StructA **pp;
    s32 addr;

    if (demoTimeElapsed(0x16E360) != 0) {
        addr = (s32) (func_801DAAF0 + 0x24);
        pp = (struct demo08Cut0Task4Thread0Act18Wait_StructA **) addr;
        ((*pp)->unk8->unk24->unk2C)->unk4 = -51.5f;
        ((*pp)->unk8->unk24->unk2C)->unk8 = -470.0f;
        ((*pp)->unk8->unk24->unk2C)->unkC = 295.0f;
        ((*pp)->unk8->unk24->unk2C)->unk12 = 0x1C61;
        demoMotionSet(0, 0x02A80023, 0, 0x1000, 5.0f);
        demoFrameTimerStart(4, 0);
        return 0x13;
    }
    return 0x12;
}


typedef struct demo08Cut0Task4Thread0Act19_StructC { u8 pad[4]; f32 u4; f32 u8; f32 uC; } demo08Cut0Task4Thread0Act19_StructC;
typedef struct demo08Cut0Task4Thread0Act19_StructB { u8 pad[0x2C]; demo08Cut0Task4Thread0Act19_StructC *u2C; } demo08Cut0Task4Thread0Act19_StructB;
typedef struct demo08Cut0Task4Thread0Act19_StructA { u8 pad[0x24]; demo08Cut0Task4Thread0Act19_StructB *u24; } demo08Cut0Task4Thread0Act19_StructA;
typedef struct demo08Cut0Task4Thread0Act19_Struct { u8 pad[8]; demo08Cut0Task4Thread0Act19_StructA *u8; } demo08Cut0Task4Thread0Act19_Struct;

extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern u32 demoFrameTimerGet(s32, s32);
extern void demoSoundPlayAt(f32 arg0, f32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5);

#define G ((demo08Cut0Task4Thread0Act19_Struct *)gDemoTask4Obj)

#undef G
#define demoActor29IsMotion demoActor29IsMotion__demo08Cut0Task4Thread0Act19
#define demo08Cut0Task4Thread0Act19_Struct demo08Cut0Task4Thread0Act19_Struct__demo08Cut0Task4Thread0Act19
#define demo08Cut0Task4Thread0Act19_StructA demo08Cut0Task4Thread0Act19_StructA__demo08Cut0Task4Thread0Act19
#define demo08Cut0Task4Thread0Act19_StructB demo08Cut0Task4Thread0Act19_StructB__demo08Cut0Task4Thread0Act19
#define demo08Cut0Task4Thread0Act19_StructC demo08Cut0Task4Thread0Act19_StructC__demo08Cut0Task4Thread0Act19
#define G ((demo08Cut0Task4Thread0Act19_Struct *)gDemoTask4Obj)
extern s32 demoActor29IsMotion(s32 arg0, s32 arg1);

typedef struct demo08Cut0Task4Thread0Act19_StructC { u8 pad[4]; f32 u4; f32 u8; f32 uC; } demo08Cut0Task4Thread0Act19_StructC;
typedef struct demo08Cut0Task4Thread0Act19_StructB { u8 pad[0x2C]; demo08Cut0Task4Thread0Act19_StructC *u2C; } demo08Cut0Task4Thread0Act19_StructB;
typedef struct demo08Cut0Task4Thread0Act19_StructA { u8 pad[0x24]; demo08Cut0Task4Thread0Act19_StructB *u24; } demo08Cut0Task4Thread0Act19_StructA;
typedef struct demo08Cut0Task4Thread0Act19_Struct { u8 pad[8]; demo08Cut0Task4Thread0Act19_StructA *u8; } demo08Cut0Task4Thread0Act19_Struct;
#define G ((demo08Cut0Task4Thread0Act19_Struct *)gDemoTask4Obj)

s32 demo08Cut0Task4Thread0Act19(s32 arg0, s32 arg1) {
    f32 t;
    demo08Cut0Task4Thread0Act19_StructC *p;

    if ((demoFrameTimerElapsed(4, 0, 0x37) != 0) && (demoActor29MotionDone() != 0)) {
        demoFrameTimerStop(4, 0);
        return 0x14;
    }
    t = (f32) demoFrameTimerGet(4, 0) / 55.0f;
    G->u8->u24->u2C->u4 = (-2.7000008f) * t + -51.5f;
    G->u8->u24->u2C->uC = (3.2000122f) * t + (295.0f);
    if ((demoActor29IsMotion(0x02A80023, 0x1E) != 0) || (demoActor29IsMotion(0x02A80023, 0x32) != 0)) {
        p = G->u8->u24->u2C;
        demoSoundPlayAt(p->u4, p->u8, *(s32 *)&p->uC, 0x665, (1.2f), 1.0f);
    }
    return 0x13;
}
#undef G
#undef demoActor29IsMotion
#undef demo08Cut0Task4Thread0Act19_Struct
#undef demo08Cut0Task4Thread0Act19_StructA
#undef demo08Cut0Task4Thread0Act19_StructB
#undef demo08Cut0Task4Thread0Act19_StructC
#define G ((demo08Cut0Task4Thread0Act19_Struct *)gDemoTask4Obj)


s32 demo08Cut0Task4Thread0Act20Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionSet(0, 0x02A80023, 0, 0x1000, 5.0f);
        demoFrameTimerStart(4, 0);
        return 0x15;
    }
    return 0x14;
}


struct demo08Cut0Task4Thread0Act21_C { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct demo08Cut0Task4Thread0Act21_B { u8 pad0[0x2C]; struct demo08Cut0Task4Thread0Act21_C *unk2C; };
struct demo08Cut0Task4Thread0Act21_A {
    u8 pad0[8];
    struct demo08Cut0Task4Thread0Act21_A *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread0Act21_B *unk24;
};
struct demo08Cut0Task4Thread0Act21_R { u8 pad0[8]; struct demo08Cut0Task4Thread0Act21_A *unk8; };


#define ROOT ((struct demo08Cut0Task4Thread0Act21_R *)gDemoTask4Obj)

#undef ROOT
#define demoActor29IsMotion demoActor29IsMotion__demo08Cut0Task4Thread0Act21
#define demo08Cut0Task4Thread0Act21_A demo08Cut0Task4Thread0Act21_A__demo08Cut0Task4Thread0Act21
#define demo08Cut0Task4Thread0Act21_B demo08Cut0Task4Thread0Act21_B__demo08Cut0Task4Thread0Act21
#define demo08Cut0Task4Thread0Act21_C demo08Cut0Task4Thread0Act21_C__demo08Cut0Task4Thread0Act21
#define demo08Cut0Task4Thread0Act21_R demo08Cut0Task4Thread0Act21_R__demo08Cut0Task4Thread0Act21
#define demo08Cut0Task4Thread0Act23_A demo08Cut0Task4Thread0Act23_A__demo08Cut0Task4Thread0Act21
#define demo08Cut0Task4Thread0Act23_B demo08Cut0Task4Thread0Act23_B__demo08Cut0Task4Thread0Act21
#define demo08Cut0Task4Thread0Act23_C demo08Cut0Task4Thread0Act23_C__demo08Cut0Task4Thread0Act21
#define demo08Cut0Task4Thread0Act23_R demo08Cut0Task4Thread0Act23_R__demo08Cut0Task4Thread0Act21
struct demo08Cut0Task4Thread0Act23_C { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct demo08Cut0Task4Thread0Act23_B { u8 pad0[0x2C]; struct demo08Cut0Task4Thread0Act23_C *unk2C; };
struct demo08Cut0Task4Thread0Act23_A {
    u8 pad0[8];
    struct demo08Cut0Task4Thread0Act23_A *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread0Act23_B *unk24;
};
struct demo08Cut0Task4Thread0Act23_R { u8 pad0[8]; struct demo08Cut0Task4Thread0Act23_A *unk8; };
#define ROOT ((struct demo08Cut0Task4Thread0Act23_R *)gDemoTask4Obj)
extern s32 demoActor29IsMotion(s32 arg0, s32 arg1);

struct demo08Cut0Task4Thread0Act21_C { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct demo08Cut0Task4Thread0Act21_B { u8 pad0[0x2C]; struct demo08Cut0Task4Thread0Act21_C *unk2C; };
struct demo08Cut0Task4Thread0Act21_A {
    u8 pad0[8];
    struct demo08Cut0Task4Thread0Act21_A *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread0Act21_B *unk24;
};
struct demo08Cut0Task4Thread0Act21_R { u8 pad0[8]; struct demo08Cut0Task4Thread0Act21_A *unk8; };
#define ROOT ((struct demo08Cut0Task4Thread0Act21_R *)gDemoTask4Obj)

s32 demo08Cut0Task4Thread0Act21(s32 arg0, s32 arg1) {
    f32 t;
    struct demo08Cut0Task4Thread0Act21_C *c;

    if ((demoFrameTimerElapsed(4, 0, 0x37) != 0) && (demoActor29MotionDone() != 0)) {
        demoFrameTimerStop(4, 0);
        return 0x16;
    }
    t = (f32)demoFrameTimerGet(4, 0) / 55.0f;
    ROOT->unk8->unk24->unk2C->unk4 = -2.25f * t + (-54.2f);
    ROOT->unk8->unk24->unk2C->unkC = (1.6499939f) * t + (298.2f);
    if ((demoActor29IsMotion(0x02A80023, 0x1E) != 0) || (demoActor29IsMotion(0x02A80023, 0x32) != 0)) {
        c = ROOT->unk8->unk24->unk2C;
        demoSoundPlayAt(c->unk4, c->unk8, *(s32 *)&c->unkC, 0x665, (1.2f), 1.0f);
    }
    return 0x15;
}
#undef ROOT
#undef demoActor29IsMotion
#undef demo08Cut0Task4Thread0Act21_A
#undef demo08Cut0Task4Thread0Act21_B
#undef demo08Cut0Task4Thread0Act21_C
#undef demo08Cut0Task4Thread0Act21_R
#undef demo08Cut0Task4Thread0Act23_A
#undef demo08Cut0Task4Thread0Act23_B
#undef demo08Cut0Task4Thread0Act23_C
#undef demo08Cut0Task4Thread0Act23_R
#define ROOT ((struct demo08Cut0Task4Thread0Act21_R *)gDemoTask4Obj)


s32 demo08Cut0Task4Thread0Act22Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        demoMotionSet(0, 0x02A80023, 0, 0x1000, 5.0f);
        demoFrameTimerStart(4, 0);
        return 0x17;
    }
    return 0x16;
}


struct demo08Cut0Task4Thread0Act23_C { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct demo08Cut0Task4Thread0Act23_B { u8 pad0[0x2C]; struct demo08Cut0Task4Thread0Act23_C *unk2C; };
struct demo08Cut0Task4Thread0Act23_A {
    u8 pad0[8];
    struct demo08Cut0Task4Thread0Act23_A *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread0Act23_B *unk24;
};
struct demo08Cut0Task4Thread0Act23_R { u8 pad0[8]; struct demo08Cut0Task4Thread0Act23_A *unk8; };


#define ROOT ((struct demo08Cut0Task4Thread0Act23_R *)gDemoTask4Obj)

extern s32 demoActor29IsMotion();
s32 demo08Cut0Task4Thread0Act23(s32 arg0, s32 arg1) {
    f32 t;
    struct demo08Cut0Task4Thread0Act23_C *c;

    if ((demoFrameTimerElapsed(4, 0, 0x37) != 0) && (demoActor29MotionDone() != 0)) {
        demoFrameTimerStop(4, 0);
        return 0x18;
    }
    t = (f32)demoFrameTimerGet(4, 0) / 55.0f;
    ROOT->unk8->unk24->unk2C->unk4 = -2.25f * t + (-56.45f);
    ROOT->unk8->unk24->unk2C->unkC = (1.6499939f) * t + (299.85f);
    if ((demoActor29IsMotion(0x02A80023, 0x1E) != 0) || (demoActor29IsMotion(0x02A80023, 0x32) != 0)) {
        c = ROOT->unk8->unk24->unk2C;
        demoSoundPlayAt(c->unk4, c->unk8, *(s32 *)&c->unkC, 0x665, (1.2f), 1.0f);
    }
    return 0x17;
}


s32 demo08Cut0Task4Thread0Act24Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        demoMotionSet(0, 0x02A80023, 0, 0x1100, 5.0f);
        demoFrameTimerStart(4, 0);
        return 0x19;
    }
    return 0x18;
}



typedef struct demo08Cut0Task4Thread0Act25Wait_StructC {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo08Cut0Task4Thread0Act25Wait_StructC;
typedef struct demo08Cut0Task4Thread0Act25Wait_StructB {
    u8 pad[0x2C];
    demo08Cut0Task4Thread0Act25Wait_StructC *unk2C;
} demo08Cut0Task4Thread0Act25Wait_StructB;
typedef struct demo08Cut0Task4Thread0Act25Wait_StructA {
    u8 pad[8];
    struct demo08Cut0Task4Thread0Act25Wait_StructA *unk8;
    u8 pad1[0x18];
    demo08Cut0Task4Thread0Act25Wait_StructB *unk24;
} demo08Cut0Task4Thread0Act25Wait_StructA;

#define OBJECT ((demo08Cut0Task4Thread0Act25Wait_StructA *)gDemoTask4Obj)

extern s32 demoActor29IsMotion();
s32 demo08Cut0Task4Thread0Act25Wait(s32 arg0, s32 arg1) {
    f32 temp_fv0;
    demo08Cut0Task4Thread0Act25Wait_StructC *temp_v0;

    if (demoTimeElapsed(0xC042C0) != 0) {
        demoFrameTimerStop(4, 0);
        gDemo08Cut0Task4Thread0Step = 0;
        return 0x1A;
    }
    temp_fv0 = (f32) demoFrameTimerGet(4, 0) / 138.0f;
    OBJECT->unk8->unk24->unk2C->unk4 = (f32) (((f64) temp_fv0 * (-5.599999237060544)) + (-58.70000076293945));
    OBJECT->unk8->unk24->unk2C->unkC = 4.700012f * temp_fv0 + 301.5f;
    if (demoActor29IsMotion(0x02A80023, 0x1E) != 0 || demoActor29IsMotion(0x02A80023, 0x32) != 0) {
        temp_v0 = OBJECT->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, *(s32 *)&temp_v0->unkC, 0x665, 1.2f, 1.0f);
    }
    return 0x19;
}

s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

extern s32 demoActor29IsBlending();

s32 demo08Cut0Task4Thread0Act26(s32 arg0, s32 arg1) {
    if (gDemo08Cut0Task4Thread0Step == 0) {
        goto block_a;
    }
    if (gDemo08Cut0Task4Thread0Step == 1) {
        goto block_b;
    }
    return 0x1A;
block_a:
    demoMotionBlend(0, 0x02A80025, 0, 0x1000, 12.0f);
    gDemo08Cut0Task4Thread0Step = 1;
    goto done;
block_b:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x02A80025, 0, 0x1000, 1.5f);
        return 0x1B;
    }
done:
    return 0x1A;
}



s32 demo08Cut0Task4Thread0Act27(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x1C;
    }
    return 0x1B;
}



s32 demo08Cut0Task4Thread0Act28Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xDEC740) != 0) {
        demoMotionSet(0, 0x02A80025, 0, 0x1000, 1.5f);
        return 0x1D;
    }
    return 0x1C;
}



s32 demo08Cut0Task4Thread0Act29(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x1E;
    }
    return 0x1D;
}


s32 demo08Cut0Task4Thread0Act30Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x00EE0980) != 0) {
        demoMotionSet(0, 0x02A80025, 0, 0x1000, 1.5f);
        gDemo08Cut0Task4Thread0Step = 0;
        return 0x1F;
    }
    return 0x1E;
}


s32 demo08Cut0Task4Thread0Act31(s32 arg0, s32 arg1) {
    s32 state;

    state = gDemo08Cut0Task4Thread0Step;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 0x1F;

case0:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x01B80019, 0, 0, 6.0f);
        gDemo08Cut0Task4Thread0Step = 1;
    }
    goto ret1F;

case1:
    if (demoActor29IsBlending() != 0) {
        goto ret1F;
    }
    return 0x20;

ret1F:
    return 0x1F;
}


s32 demo08Cut0Task4Thread0Act32Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xFD4BC0) != 0) {
        demoMotionSet(0, 0x01B80019, 0, 0, 1.5f);
        demoSoundPlay(0x1B4);
        return 0x21;
    }
    return 0x20;
}



s32 demo08Cut0Task4Thread0Act33(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        ((GObj *)gDemoTask4Obj)->child->dobjs->ndata->rotY = 0xC61;
        demoMotionSet(0, 0x01900035, 0, 0x1000, 1.0f);
        return 0x22;
    }
    return 0x21;
}


typedef struct demo08Cut0Task4Thread0Act34_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo08Cut0Task4Thread0Act34_StructC;
typedef struct demo08Cut0Task4Thread0Act34_StructB {
    u8 pad0[0x2C];
    demo08Cut0Task4Thread0Act34_StructC *unk2C;
} demo08Cut0Task4Thread0Act34_StructB;
typedef struct demo08Cut0Task4Thread0Act34_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread0Act34_StructA *unk8;
    u8 pad1[0x18];
    demo08Cut0Task4Thread0Act34_StructB *unk24;
} demo08Cut0Task4Thread0Act34_StructA;
typedef struct demo08Cut0Task4Thread0Act34_StructG {
    u8 pad0[0x24];
    demo08Cut0Task4Thread0Act34_StructA *unk24;
} demo08Cut0Task4Thread0Act34_StructG;

extern f32 *demoActor29GetMotionVec();

extern s32 demoActor29IsMotion();
s32 demo08Cut0Task4Thread0Act34(s32 arg0, s32 arg1) {
    f32 *v;
    f32 f;
    demo08Cut0Task4Thread0Act34_StructC *c;

    if (demoActor29MotionDone() != 0) {
        return 0x23;
    }
    v = demoActor29GetMotionVec();
    f = v[0];
    if ((f < 0.0f ? -f : f) < 1.0f) {
        c = ((demo08Cut0Task4Thread0Act34_StructG *)func_801DAAF0)->unk24->unk8->unk24->unk2C;
        c->unk4 = c->unk4 + f;
    }
    f = v[2];
    if ((f < 0.0f ? -f : f) < 1.0f) {
        c = ((demo08Cut0Task4Thread0Act34_StructG *)func_801DAAF0)->unk24->unk8->unk24->unk2C;
        c->unkC = c->unkC + f;
    }
    if (demoActor29IsMotion(0x1900035, 9) != 0) {
        c = ((demo08Cut0Task4Thread0Act34_StructG *)func_801DAAF0)->unk24->unk8->unk24->unk2C;
        demoSoundPlayAt(c->unk4, c->unk8, *(s32 *)&c->unkC, 0x680, 1.2f, 1.0f);
    }
    return 0x22;
}


s32 demo08Cut0Task4Thread0Act35Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x011BD040) != 0) {
        demoMotionSet(0, 0x0190002B, 0, 0, 1.0f);
        return 0x24;
    }
    return 0x23;
}


extern s32 demoActor29IsMotion(s32 arg0, s32 arg1);

s32 demo08Cut0Task4Thread0Act36(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    if (demoActor29MotionDone() != 0) {
        demoMotionSet(0, 0x01900027, 0, 0, 1.0f);
        return 0x25;
    }
    if ((demoActor29IsMotion(0x0190002B, 5) != 0) || (demoActor29IsMotion(0x0190002B, 9) != 0)) {
        temp_v0 = (u8 *)((GObj *)gDemoTask4Obj)->child->dobjs->ndata;
        demoSoundPlayAt(*(f32 *)(temp_v0 + 0x4), *(f32 *)(temp_v0 + 0x8), *(s32 *)(temp_v0 + 0xC), 0x680, 1.2f, 1.0f);
    }
    return 0x24;
}



struct demo08Cut0Task4Thread0Act37_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo08Cut0Task4Thread0Act37_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread0Act37_StructC *unk2C;
};
struct demo08Cut0Task4Thread0Act37_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread0Act37_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread0Act37_StructB *unk24;
};

s32 demo08Cut0Task4Thread0Act37(s32 arg0, s32 arg1) {
    struct demo08Cut0Task4Thread0Act37_StructC *temp_v0;

    if (demoActor29MotionDone() != 0) {
        return 0x26;
    }
    if ((demoActor29IsMotion(0x01900027, 4) != 0) || (demoActor29IsMotion(0x01900027, 9) != 0)) {
        temp_v0 = (*(struct demo08Cut0Task4Thread0Act37_StructA **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x680, 1.2f, 1.0f);
    }
    return 0x25;
}


s32 demo08Cut0Task4Thread0Act38Goto39(s32 arg0, s32 arg1) {
    return 39;
}


s32 demo08Cut0Task4Thread0Act39Hold(s32 arg0, s32 arg1) {
    return 39;
}


s32 demo08Cut0Task4Thread0Act40Hold(s32 arg0, s32 arg1) {
    return 40;
}



s32 demo08Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



struct demo08Cut0Task4Thread1Act1_Struct_A;
struct demo08Cut0Task4Thread1Act1_Struct_B;

struct demo08Cut0Task4Thread1Act1_Struct_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo08Cut0Task4Thread1Act1_Struct_B {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread1Act1_Struct_Leaf *unk2C;
};

struct demo08Cut0Task4Thread1Act1_Struct_A {
    u8 pad0[8];
    struct demo08Cut0Task4Thread1Act1_Struct_A *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread1Act1_Struct_B *unk24;
};


#define gDemoTask4Obj gDemoTask4Obj__demo08Cut0Task4Thread1Act1
#define demo08Cut0Task4Thread1Act1_Struct_A demo08Cut0Task4Thread1Act1_Struct_A__demo08Cut0Task4Thread1Act1
#define demo08Cut0Task4Thread1Act1_Struct_B demo08Cut0Task4Thread1Act1_Struct_B__demo08Cut0Task4Thread1Act1
#define demo08Cut0Task4Thread1Act1_Struct_Leaf demo08Cut0Task4Thread1Act1_Struct_Leaf__demo08Cut0Task4Thread1Act1
#define demo08Cut0Task4Thread1Act5_StructA demo08Cut0Task4Thread1Act5_StructA__demo08Cut0Task4Thread1Act1
#define demo08Cut0Task4Thread1Act5_StructB demo08Cut0Task4Thread1Act5_StructB__demo08Cut0Task4Thread1Act1
#define demo08Cut0Task4Thread1Act5_StructC demo08Cut0Task4Thread1Act5_StructC__demo08Cut0Task4Thread1Act1
struct demo08Cut0Task4Thread1Act5_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo08Cut0Task4Thread1Act5_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread1Act5_StructC *unk2C;
};
struct demo08Cut0Task4Thread1Act5_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread1Act5_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread1Act5_StructB *unk24;
};

extern struct demo08Cut0Task4Thread1Act5_StructA *gDemoTask4Obj;

struct demo08Cut0Task4Thread1Act1_Struct_A;
struct demo08Cut0Task4Thread1Act1_Struct_B;

struct demo08Cut0Task4Thread1Act1_Struct_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo08Cut0Task4Thread1Act1_Struct_B {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread1Act1_Struct_Leaf *unk2C;
};

struct demo08Cut0Task4Thread1Act1_Struct_A {
    u8 pad0[8];
    struct demo08Cut0Task4Thread1Act1_Struct_A *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread1Act1_Struct_B *unk24;
};
s32 demo08Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo08Cut0Task4Thread1Act1_Struct_B *temp_v0;

    temp_v0 = ((struct demo08Cut0Task4Thread1Act1_Struct_A *)gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-56.8f);
        ((struct demo08Cut0Task4Thread1Act1_Struct_A *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = -470.0f;
        ((struct demo08Cut0Task4Thread1Act1_Struct_A *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (274.1f);
        ((struct demo08Cut0Task4Thread1Act1_Struct_A *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x412;
        demoMotionSet(1, 0x01B80013, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}
#undef gDemoTask4Obj
#undef demo08Cut0Task4Thread1Act1_Struct_A
#undef demo08Cut0Task4Thread1Act1_Struct_B
#undef demo08Cut0Task4Thread1Act1_Struct_Leaf
#undef demo08Cut0Task4Thread1Act5_StructA
#undef demo08Cut0Task4Thread1Act5_StructB
#undef demo08Cut0Task4Thread1Act5_StructC


s32 demo08Cut0Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


struct demo08Cut0Task4Thread1Act3Wait_StructC {
    u8 pad0[0x12];
    u16 unk12;
};

struct demo08Cut0Task4Thread1Act3Wait_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread1Act3Wait_StructC *unk2C;
};

struct demo08Cut0Task4Thread1Act3Wait_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread1Act3Wait_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread1Act3Wait_StructB *unk24;
};

s32 demo08Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        ((struct demo08Cut0Task4Thread1Act3Wait_StructA *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x1CF8;
        demoMotionSet(1, 0x01B8001B, 0, 0x100, 1.0f);
        return 4;
    }
    return 3;
}


s32 demoActor30IsMotion(s32 a0, s32 a1);

typedef struct demo08Cut0Task4Thread1Act4_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo08Cut0Task4Thread1Act4_Struct;

s32 demo08Cut0Task4Thread1Act4(s32 arg0, s32 arg1) {
    demo08Cut0Task4Thread1Act4_Struct *temp_v0;
    demo08Cut0Task4Thread1Act4_Struct *temp_v0_2;

    temp_v0 = (demo08Cut0Task4Thread1Act4_Struct *) *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 8) + 8) + 0x24) + 0x2C);
    if ((temp_v0->unk4 < (-85.2f)) || (309.7f < temp_v0->unkC)) {
        demoMotionBlend(1, 0x0410000F, 0, 0x1000, 6.0f);
        return 5;
    }
    if ((demoActor30IsMotion(0x01B8001B, 0xC) != 0) || (demoActor30IsMotion(0x01B8001B, 0x1E) != 0)) {
        temp_v0_2 = (demo08Cut0Task4Thread1Act4_Struct *) *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 8) + 8) + 0x24) + 0x2C);
        demoSoundPlayAt(temp_v0_2->unk4, temp_v0_2->unk8, *(s32 *)&temp_v0_2->unkC, 0x676, 1.2f, 1.0f);
    }
    return 4;
}


struct demo08Cut0Task4Thread1Act5_StructA;
struct demo08Cut0Task4Thread1Act5_StructB;

struct demo08Cut0Task4Thread1Act5_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};

struct demo08Cut0Task4Thread1Act5_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread1Act5_StructC *unk2C;
};

struct demo08Cut0Task4Thread1Act5_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread1Act5_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread1Act5_StructB *unk24;
};

extern s32 demoActor30IsBlending(void);

s32 demo08Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    struct demo08Cut0Task4Thread1Act5_StructC *temp_v0;

    if (demoActor30IsBlending() != 0) {
        return 5;
    }
    temp_v0 = gDemoTask4Obj->unk8->unk8->unk24->unk2C;
    demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x676, 1.2f, 1.0f);
    return 6;
}


s32 demo08Cut0Task4Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo08Cut0Task4Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo08Cut0Task4Thread1Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo08Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}


extern void demoActor30TalkAnim(s32 arg0);
extern s32 D_801E8DF8;

s32 demo08Cut0Task4Thread1Act10(s32 arg0, s32 arg1) {
    demoActor30TalkAnim(1);
    demoMotionSet(1, 0x0410000F, 0, 0x1000, 5.0f);
    *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x1CF8;
    demoTimerStart(4, 1);
    D_801E8DF8 = 0;
    return 0xB;
}


extern s32 demoTimerElapsed(s32, s32, f32);

extern s32 D_801CF3CC(void);
s32 demo08Cut0Task4Thread1Act11(s32 arg0, s32 arg1) {
    u64 t;
    f64 r;
    f32 tt;

    if (D_801E8DF8 == 0) goto c0;
    if (D_801E8DF8 == 1) goto c1;
    if (D_801E8DF8 == 2) goto c2;
    return 0xB;
c0:
    if (demoTimerElapsed(4, 1, 2.0f) != 0) {
        demoTimerStop(4, 1);
        D_801E8DF8 = 1;
        return 0xB;
    } else {
        t = demoTimerGetMicros(4, 1);
        r = func_80034C24(t);
        tt = (r / 1000000.0) / 2;
        ((GObj *)gDemoTask4Obj)->child->child->dobjs->ndata->rotY =
            (s16)(s32)((((170.70001f * tt) + 325.9f) * 2048.0f) / 90.0f);
    }
    goto done;
c1:
    if (D_801CF3CC() != 0) {
        demoMotionSet(1, 0x04100003, 0, 0x1000, 5.0f);
        D_801E8DF8 = 2;
    }
    goto done;
c2:
    if (D_801CF3CC() != 0) {
        demoActor30TalkAnim(0);
        return 0xC;
    }
done:
    return 0xB;
}


typedef struct demo08Cut0Task4Thread1Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo08Cut0Task4Thread1Act12_Struct;

s32 demo08Cut0Task4Thread1Act12(s32 arg0, s32 arg1) {
    if ((((demo08Cut0Task4Thread1Act12_Struct *)demoGetTask(7))->unkC < 8) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}


typedef struct demo08Cut0Task4Thread1Act13_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo08Cut0Task4Thread1Act13_Struct;

s32 demo08Cut0Task4Thread1Act13(s32 arg0, s32 arg1) {
    if (((demo08Cut0Task4Thread1Act13_Struct *) demoGetTask(7))->unkC < 0xB || demoSyncDone() == 0) {
        return 13;
    }
    return 14;
}



s32 demo08Cut0Task4Thread1Act14(s32 arg0, s32 arg1) {
    D_801E8DF8 = 0;
    return 0xF;
}

#define D_801CF3CC D_801CF3CC__demo08Cut0Task4Thread1Act15
#define gDemoTask4Obj gDemoTask4Obj__demo08Cut0Task4Thread1Act15
#define demoTimerElapsed demoTimerElapsed__demo08Cut0Task4Thread1Act15
#define demo08Cut0Task4Thread1Act5_StructA demo08Cut0Task4Thread1Act5_StructA__demo08Cut0Task4Thread1Act15
#define demo08Cut0Task4Thread1Act5_StructB demo08Cut0Task4Thread1Act5_StructB__demo08Cut0Task4Thread1Act15
#define demo08Cut0Task4Thread1Act5_StructC demo08Cut0Task4Thread1Act5_StructC__demo08Cut0Task4Thread1Act15
#define demo08Cut0Task4Thread1Act31_S4 demo08Cut0Task4Thread1Act31_S4__demo08Cut0Task4Thread1Act15
s32 D_801CF3CC(void);
struct demo08Cut0Task4Thread1Act5_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo08Cut0Task4Thread1Act5_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread1Act5_StructC *unk2C;
};
struct demo08Cut0Task4Thread1Act5_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread1Act5_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread1Act5_StructB *unk24;
};
extern struct demo08Cut0Task4Thread1Act5_StructA *gDemoTask4Obj;
typedef struct demo08Cut0Task4Thread1Act31_S4 { u8 pad[0x12]; s16 unk12; } demo08Cut0Task4Thread1Act31_S4;
extern s32 demoTimerElapsed(s32, s32, f32);

s32 demo08Cut0Task4Thread1Act15(s32 arg0, s32 arg1) {
    f32 time;
    if (D_801E8DF8 == 0) goto c0;
    if (D_801E8DF8 == 1) goto c1;
    if (D_801E8DF8 == 2) goto c2;
    if (D_801E8DF8 != 3) goto end;
    goto c3;
c0:
    demoActor30TalkAnim(1);
    demoMotionBlend(1, 0x0410000F, 0, 0x1000, 6.0f);
    D_801E8DF8 = 1;
    goto end;
c1:
    if (demoActor30IsBlending() == 0) {
        demoMotionSet(1, 0x0410000F, 0, 0x1000, 5.0f);
        demoTimerStart(4, 1);
        D_801E8DF8 = 2;
    }
    goto end;
c2:
    if (demoTimerElapsed(4, 1, 2.0f) != 0) {
        demoTimerStop(4, 1);
        D_801E8DF8 = 3;
        return 0xF;
    }
    time = (func_80034C24(demoTimerGetMicros(4, 1)) / 1000000.0) / 2;
    ((demo08Cut0Task4Thread1Act31_S4 *)gDemoTask4Obj->unk8->unk8->unk24->unk2C)->unk12 =
        (s16)((2048.0f * ((-90.00001f * time) + 136.6f)) / 90.0f);
    goto end;
c3:
    if (D_801CF3CC() != 0) {
        demoActor30TalkAnim(0);
        return 0x10;
    }
end:
    return 0xF;
}
#undef D_801CF3CC
#undef gDemoTask4Obj
#undef demoTimerElapsed
#undef demo08Cut0Task4Thread1Act5_StructA
#undef demo08Cut0Task4Thread1Act5_StructB
#undef demo08Cut0Task4Thread1Act5_StructC
#undef demo08Cut0Task4Thread1Act31_S4


typedef struct demo08Cut0Task4Thread1Act16_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo08Cut0Task4Thread1Act16_Struct;

s32 demo08Cut0Task4Thread1Act16(s32 arg0, s32 arg1) {
    if ((((demo08Cut0Task4Thread1Act16_Struct *)demoGetTask(7))->unkC < 0x10) || (demoSyncDone() == 0)) {
        return 16;
    }
    return 0x11;
}



s32 demo08Cut0Task4Thread1Act17(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x13) || (demoSyncDone() == 0)) {
        return 17;
    }
    return 18;
}


s32 demo08Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x04100010, 0, 0x1000, 4.0f);
    return 0x13;
}


s32 D_801CF3CC(void);

s32 demo08Cut0Task4Thread1Act19(s32 arg0, s32 arg1) {
    if (D_801CF3CC() != 0) {
        return 0x14;
    }
    return 0x13;
}


typedef struct demo08Cut0Task4Thread1Act20_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo08Cut0Task4Thread1Act20_Struct;

s32 demo08Cut0Task4Thread1Act20(s32 arg0, s32 arg1) {
    if ((((demo08Cut0Task4Thread1Act20_Struct *)demoGetTask(7))->unkC < 0x18) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}


struct demo08Cut0Task4Thread1Act21_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo08Cut0Task4Thread1Act21(s32 arg0, s32 arg1) {
    if ((((struct demo08Cut0Task4Thread1Act21_Struct *)demoGetTask(7))->unkC < 0x1B) || (demoSyncDone() == 0)) {
        return 0x15;
    }
    return 0x16;
}


s32 demo08Cut0Task4Thread1Act22(s32 arg0, s32 arg1) {
    demoActor30TalkAnim(1);
    demoMotionSet(1, 0x0410000F, 0, 0x1000, 5.0f);
    D_801E8DF8 = 0;
    return 0x17;
}


#define gDemoTask4Obj gDemoTask4Obj__demo08Cut0Task4Thread1Act23
#define demo08Cut0Task4Thread1Act5_StructA demo08Cut0Task4Thread1Act5_StructA__demo08Cut0Task4Thread1Act23
#define demo08Cut0Task4Thread1Act5_StructB demo08Cut0Task4Thread1Act5_StructB__demo08Cut0Task4Thread1Act23
#define demo08Cut0Task4Thread1Act5_StructC demo08Cut0Task4Thread1Act5_StructC__demo08Cut0Task4Thread1Act23
#define demo08Cut0Task4Thread1Act31_S0 demo08Cut0Task4Thread1Act31_S0__demo08Cut0Task4Thread1Act23
#define demo08Cut0Task4Thread1Act31_S1 demo08Cut0Task4Thread1Act31_S1__demo08Cut0Task4Thread1Act23
#define demo08Cut0Task4Thread1Act31_S2 demo08Cut0Task4Thread1Act31_S2__demo08Cut0Task4Thread1Act23
#define demo08Cut0Task4Thread1Act31_S3 demo08Cut0Task4Thread1Act31_S3__demo08Cut0Task4Thread1Act23
#define demo08Cut0Task4Thread1Act31_S4 demo08Cut0Task4Thread1Act31_S4__demo08Cut0Task4Thread1Act23
struct demo08Cut0Task4Thread1Act5_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo08Cut0Task4Thread1Act5_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread1Act5_StructC *unk2C;
};
struct demo08Cut0Task4Thread1Act5_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread1Act5_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread1Act5_StructB *unk24;
};
extern struct demo08Cut0Task4Thread1Act5_StructA *gDemoTask4Obj;
typedef struct demo08Cut0Task4Thread1Act31_S4 { u8 pad[0x12]; s16 unk12; } demo08Cut0Task4Thread1Act31_S4;
typedef struct demo08Cut0Task4Thread1Act31_S3 { u8 pad[0x2C]; demo08Cut0Task4Thread1Act31_S4 *unk2C; } demo08Cut0Task4Thread1Act31_S3;
typedef struct demo08Cut0Task4Thread1Act31_S2 { u8 pad[0x24]; demo08Cut0Task4Thread1Act31_S3 *unk24; } demo08Cut0Task4Thread1Act31_S2;
typedef struct demo08Cut0Task4Thread1Act31_S1 { u8 pad[8]; demo08Cut0Task4Thread1Act31_S2 *unk8; } demo08Cut0Task4Thread1Act31_S1;
typedef struct demo08Cut0Task4Thread1Act31_S0 { u8 pad[8]; demo08Cut0Task4Thread1Act31_S1 *unk8; } demo08Cut0Task4Thread1Act31_S0;
s32 demo08Cut0Task4Thread1Act23(s32 arg0, s32 arg1) {
    u64 t;
    f32 f;

    if (D_801E8DF8 == 0) goto c0;
    if (D_801E8DF8 == 1) goto c1;
    if (D_801E8DF8 == 2) goto c2;
    return 0x17;
c0:
    D_801E8DF8 = 1;
    demoTimerStart(4, 1);
    return 0x17;
c1:
    if (demoTimerElapsed(4, 1, 2.0f) != 0) {
        demoTimerStop(4, 1);
        demoActor30TalkAnim(0);
        D_801E8DF8 = 2;
        return 0x17;
    }
    t = demoTimerGetMicros(4, 1);
    f = (func_80034C24(t) / 1000000.0) / 2;
    ((demo08Cut0Task4Thread1Act31_S0 *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 =
        (s16)(s32)((((-90.0f * f) + 406.6f) * 2048.0f) / 90.0f);
    goto done;
c2:
    if (D_801CF3CC() != 0) {
        return 0x18;
    }
done:
    return 0x17;
}
#undef gDemoTask4Obj
#undef demo08Cut0Task4Thread1Act5_StructA
#undef demo08Cut0Task4Thread1Act5_StructB
#undef demo08Cut0Task4Thread1Act5_StructC
#undef demo08Cut0Task4Thread1Act31_S0
#undef demo08Cut0Task4Thread1Act31_S1
#undef demo08Cut0Task4Thread1Act31_S2
#undef demo08Cut0Task4Thread1Act31_S3
#undef demo08Cut0Task4Thread1Act31_S4


typedef struct demo08Cut0Task4Thread1Act24_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo08Cut0Task4Thread1Act24_Struct;

s32 demo08Cut0Task4Thread1Act24(s32 arg0, s32 arg1) {
    if ((((demo08Cut0Task4Thread1Act24_Struct *) demoGetTask(7))->unkC < 0x20) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}


struct demo08Cut0Task4Thread1Act25_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo08Cut0Task4Thread1Act25(s32 arg0, s32 arg1) {
    if ((((struct demo08Cut0Task4Thread1Act25_Struct *)demoGetTask(7))->unkC < 0x23) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}



s32 demo08Cut0Task4Thread1Act26(s32 arg0, s32 arg1)
{
  unsigned char new_var;
  f32 scale;
  scale = (0.6f);
  new_var = 0x24;
  (*((struct demo08Cut0Task4Thread1Act5_StructA **) (func_801DAAF0 + new_var)))->unk8->unk8->unk24->unk2C->unk4 = ((-183.50002f) * scale) + (-85.2f);
  *((f32 *) (&(*((struct demo08Cut0Task4Thread1Act5_StructA **) (func_801DAAF0 + new_var)))->unk8->unk8->unk24->unk2C->unkC)) = ((189.69998f) * scale) + (309.7f);
  demoActor30TalkAnim(1);
  demoMotionSet(1, 0x04100016, 0, 0x100, 1.0f);
 
 D_801E8DF8 = 0; return 0x1B;
}


typedef struct demo08Cut0Task4Thread1Act27_C { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } demo08Cut0Task4Thread1Act27_C;
typedef struct demo08Cut0Task4Thread1Act27_B { u8 pad0[0x2C]; demo08Cut0Task4Thread1Act27_C *unk2C; } demo08Cut0Task4Thread1Act27_B;
typedef struct demo08Cut0Task4Thread1Act27_A { u8 pad0[8]; struct demo08Cut0Task4Thread1Act27_A *unk8; u8 pad1[0x18]; demo08Cut0Task4Thread1Act27_B *unk24; } demo08Cut0Task4Thread1Act27_A;
typedef struct demo08Cut0Task4Thread1Act27_R { u8 pad0[8]; demo08Cut0Task4Thread1Act27_A *unk8; } demo08Cut0Task4Thread1Act27_R;

#define P ((demo08Cut0Task4Thread1Act27_R *)gDemoTask4Obj)

s32 demo08Cut0Task4Thread1Act27(s32 arg0, s32 arg1) {
    demo08Cut0Task4Thread1Act27_C *c;
    demo08Cut0Task4Thread1Act27_R **pp;
    if (P->unk8->unk8->unk24->unk2C->unk4 < -240.0f) {
        demoActor30TalkAnim(0);
        pp = (demo08Cut0Task4Thread1Act27_R **)&gDemoTask4Obj;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = (-268.7f);
        (*pp)->unk8->unk8->unk24->unk2C->unkC = (499.4f);
        demoMotionSet(1, 0x0410000F, 0, 0x1001, 1.0f);
        return 0x1C;
    }
    if (demoActor30IsMotion(0x04100016, 0xB) || demoActor30IsMotion(0x04100016, 0x1E)) {
        c = P->unk8->unk8->unk24->unk2C;
        demoSoundPlayAt(c->unk4, c->unk8, *(s32 *)&c->unkC, 0x676, (1.2f), 1.0f);
    }
    return 0x1B;
}


typedef struct demo08Cut0Task4Thread1Act28_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo08Cut0Task4Thread1Act28_Struct;

s32 demo08Cut0Task4Thread1Act28(s32 arg0, s32 arg1) {
    if ((((demo08Cut0Task4Thread1Act28_Struct *) demoGetTask(7))->unkC < 0x28) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}


struct demo08Cut0Task4Thread1Act29_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo08Cut0Task4Thread1Act29(s32 arg0, s32 arg1) {
    if ((((struct demo08Cut0Task4Thread1Act29_Struct *) demoGetTask(7))->unkC < 0x2B) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}



typedef struct demo08Cut0Task4Thread1Act30_Float {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
} demo08Cut0Task4Thread1Act30_Float;

typedef struct demo08Cut0Task4Thread1Act30_Struct {
    u8 pad0[0x8];
    struct demo08Cut0Task4Thread1Act30_Struct *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread1Act30_Struct *unk24;
    u8 pad2[0x4];
    demo08Cut0Task4Thread1Act30_Float *unk2C;
} demo08Cut0Task4Thread1Act30_Struct;

s32 demo08Cut0Task4Thread1Act30(s32 arg0, s32 arg1) {
    demoActor30TalkAnim(1);
    ((demo08Cut0Task4Thread1Act30_Struct *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk4 = (-268.7f);
    ((demo08Cut0Task4Thread1Act30_Struct *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (499.4f);
    demoMotionSet(1, 0x0410000F, 0, 0x1000, 5.0f);
    demoTimerStart(4, 1);
    D_801E8DF8 = 0;
    return 0x1F;
}


extern void demoActor30TalkAnim2(s32);

typedef struct demo08Cut0Task4Thread1Act31_S4 { u8 pad[0x12]; s16 unk12; } demo08Cut0Task4Thread1Act31_S4;
typedef struct demo08Cut0Task4Thread1Act31_S3 { u8 pad[0x2C]; demo08Cut0Task4Thread1Act31_S4 *unk2C; } demo08Cut0Task4Thread1Act31_S3;
typedef struct demo08Cut0Task4Thread1Act31_S2 { u8 pad[0x24]; demo08Cut0Task4Thread1Act31_S3 *unk24; } demo08Cut0Task4Thread1Act31_S2;
typedef struct demo08Cut0Task4Thread1Act31_S1 { u8 pad[8]; demo08Cut0Task4Thread1Act31_S2 *unk8; } demo08Cut0Task4Thread1Act31_S1;
typedef struct demo08Cut0Task4Thread1Act31_S0 { u8 pad[8]; demo08Cut0Task4Thread1Act31_S1 *unk8; } demo08Cut0Task4Thread1Act31_S0;

#define demo08Cut0Task4Thread1Act31_S0 demo08Cut0Task4Thread1Act31_S0__demo08Cut0Task4Thread1Act31
#define demo08Cut0Task4Thread1Act31_S1 demo08Cut0Task4Thread1Act31_S1__demo08Cut0Task4Thread1Act31
#define demo08Cut0Task4Thread1Act31_S2 demo08Cut0Task4Thread1Act31_S2__demo08Cut0Task4Thread1Act31
#define demo08Cut0Task4Thread1Act31_S3 demo08Cut0Task4Thread1Act31_S3__demo08Cut0Task4Thread1Act31
#define demo08Cut0Task4Thread1Act31_S4 demo08Cut0Task4Thread1Act31_S4__demo08Cut0Task4Thread1Act31
typedef struct demo08Cut0Task4Thread1Act31_S4 { u8 pad[0x12]; s16 unk12; } demo08Cut0Task4Thread1Act31_S4;
typedef struct demo08Cut0Task4Thread1Act31_S3 { u8 pad[0x2C]; demo08Cut0Task4Thread1Act31_S4 *unk2C; } demo08Cut0Task4Thread1Act31_S3;
typedef struct demo08Cut0Task4Thread1Act31_S2 { u8 pad[0x24]; demo08Cut0Task4Thread1Act31_S3 *unk24; } demo08Cut0Task4Thread1Act31_S2;
typedef struct demo08Cut0Task4Thread1Act31_S1 { u8 pad[8]; demo08Cut0Task4Thread1Act31_S2 *unk8; } demo08Cut0Task4Thread1Act31_S1;
typedef struct demo08Cut0Task4Thread1Act31_S0 { u8 pad[8]; demo08Cut0Task4Thread1Act31_S1 *unk8; } demo08Cut0Task4Thread1Act31_S0;

s32 demo08Cut0Task4Thread1Act31(s32 arg0, s32 arg1)
{
  f32 time;
  if (D_801E8DF8 == 0)
  {
    if (demoTimerElapsed(4, 1, 2.0f) != 0)
    {
      demoActor30TalkAnim(0);
      demoTimerStop(4, 1);
      demoMotionSet(1, 0x04100004, 0, 0x1100, 5.0f);
      demoActor30TalkAnim2(1);
      return 0x20;
    }
    time = func_80034C24(demoTimerGetMicros(4, 1)) / 1000000.0 / 2;
    (*((demo08Cut0Task4Thread1Act31_S0 **) (func_801DAAF0 + 0x24)))->unk8->unk8->unk24->unk2C->unk12 = ((180.0f * time) + 316.6f) * 2048.0f / 90.0f;
  }
  return 0x1F;
}
#undef demo08Cut0Task4Thread1Act31_S0
#undef demo08Cut0Task4Thread1Act31_S1
#undef demo08Cut0Task4Thread1Act31_S2
#undef demo08Cut0Task4Thread1Act31_S3
#undef demo08Cut0Task4Thread1Act31_S4


typedef struct demo08Cut0Task4Thread1Act32_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo08Cut0Task4Thread1Act32_Struct;

s32 demo08Cut0Task4Thread1Act32(s32 arg0, s32 arg1) {
    if ((((demo08Cut0Task4Thread1Act32_Struct *) demoGetTask(7))->unkC < 0x30) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}


s32 demo08Cut0Task4Thread1Act33Goto34(s32 arg0, s32 arg1) {
    return 34;
}


s32 demo08Cut0Task4Thread1Act34Goto35(s32 arg0, s32 arg1) {
    return 35;
}


s32 demo08Cut0Task4Thread1Act35Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        return 36;
    }
    return 35;
}


s32 demo08Cut0Task4Thread1Act36Goto37(s32 arg0, s32 arg1) {
    return 37;
}


s32 demo08Cut0Task4Thread1Act37Goto38(s32 arg0, s32 arg1) {
    return 38;
}


s32 demo08Cut0Task4Thread1Act38Hold(s32 arg0, s32 arg1) {
    return 38;
}



s32 demo08Cut0Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



struct demo08Cut0Task4Thread2Act1_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo08Cut0Task4Thread2Act1_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread2Act1_StructC *unk2C;
};

struct demo08Cut0Task4Thread2Act1_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread2Act1_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread2Act1_StructB *unk24;
};

s32 demo08Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo08Cut0Task4Thread2Act1_StructB *temp_v0;

    temp_v0 = ((struct demo08Cut0Task4Thread2Act1_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-27.501198f);
        ((struct demo08Cut0Task4Thread2Act1_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = -470.0f;
        ((struct demo08Cut0Task4Thread2Act1_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = (288.29916f);
        ((struct demo08Cut0Task4Thread2Act1_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x160F;
        demoMotionSet(2, 0x02A8000C, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo08Cut0Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo08Cut0Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3D0900) != 0) {
        demoMotionSet(2, 0x02A8000C, 0, 0, 3.0f);
        return 4;
    }
    return 3;
}


s32 demoActor57AMotionDone(void);

s32 demo08Cut0Task4Thread2Act4(s32 arg0, s32 arg1) {
    if (demoActor57AMotionDone() != 0) {
        return 0x5;
    }
    return 0x4;
}



s32 demo08Cut0Task4Thread2Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x44AA20) != 0) {
        demoMotionSet(2, 0x01B80023, 0, 0x100, 3.0f);
        return 6;
    }
    return 5;
}


s32 demo08Cut0Task4Thread2Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo08Cut0Task4Thread2Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo08Cut0Task4Thread2Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo08Cut0Task4Thread2Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo08Cut0Task4Thread2Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo08Cut0Task4Thread2Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo08Cut0Task4Thread2Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo08Cut0Task4Thread2Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo08Cut0Task4Thread2Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}



struct demo08Cut0Task4Thread2Act15Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

s32 demo08Cut0Task4Thread2Act15Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x16E360) != 0) {
        ((struct demo08Cut0Task4Thread2Act15Wait_StructC *)gDemoTask4Obj->unk8->unk8->unk8->unk24->unk2C)->unk4 = (-48.6f);
        ((struct demo08Cut0Task4Thread2Act15Wait_StructC *)gDemoTask4Obj->unk8->unk8->unk8->unk24->unk2C)->unk8 = -470.0f;
        ((struct demo08Cut0Task4Thread2Act15Wait_StructC *)gDemoTask4Obj->unk8->unk8->unk8->unk24->unk2C)->unkC = (292.2f);
        ((struct demo08Cut0Task4Thread2Act15Wait_StructC *)gDemoTask4Obj->unk8->unk8->unk8->unk24->unk2C)->unk12 = 0x1C61;
        demoMotionSet(2, 0x02A80024, 0, 0x1000, 5.0f);
        demoFrameTimerStart(4, 2);
        return 0x10;
    }
    return 0xF;
}



#define gDemoTask4Obj gDemoTask4Obj__demo08Cut0Task4Thread2Act16
#define demo08Cut0Task4Thread1Act5_StructA demo08Cut0Task4Thread1Act5_StructA__demo08Cut0Task4Thread2Act16
#define demo08Cut0Task4Thread1Act5_StructB demo08Cut0Task4Thread1Act5_StructB__demo08Cut0Task4Thread2Act16
#define demo08Cut0Task4Thread1Act5_StructC demo08Cut0Task4Thread1Act5_StructC__demo08Cut0Task4Thread2Act16
struct demo08Cut0Task4Thread1Act5_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo08Cut0Task4Thread1Act5_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread1Act5_StructC *unk2C;
};
struct demo08Cut0Task4Thread1Act5_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread1Act5_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread1Act5_StructB *unk24;
};
extern struct demo08Cut0Task4Thread1Act5_StructA *gDemoTask4Obj;


typedef struct demo08Cut0Task4Thread2Act16_Struct {
    u8 pad0[4];
    f32 unk4;
    struct demo08Cut0Task4Thread2Act16_Struct *unk8;
    f32 unkC;
    u8 pad10[0x14];
    struct demo08Cut0Task4Thread2Act16_Struct *unk24;
    u8 pad28[4];
    struct demo08Cut0Task4Thread2Act16_Struct *unk2C;
} demo08Cut0Task4Thread2Act16_Struct;


s32 demo08Cut0Task4Thread2Act16(s32 arg0, s32 arg1) {
    f32 t;

    if (demoFrameTimerElapsed(4, 2, 0x37) != 0 && demoActor57AMotionDone() != 0) {
        demoFrameTimerStop(4, 2);
        return 0x11;
    }
    t = (f32)demoFrameTimerGet(4, 2) / 55.0f;
    ((demo08Cut0Task4Thread2Act16_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk4 = (-3.6000023f) * t + (-48.6f);
    ((demo08Cut0Task4Thread2Act16_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = 3.5f * t + (292.2f);
    return 0x10;
}
#undef gDemoTask4Obj
#undef demo08Cut0Task4Thread1Act5_StructA
#undef demo08Cut0Task4Thread1Act5_StructB
#undef demo08Cut0Task4Thread1Act5_StructC


s32 demo08Cut0Task4Thread2Act17Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionSet(2, 0x02A80024, 0, 0x1000, 5.0f);
        demoFrameTimerStart(4, 2);
        return 0x12;
    }
    return 0x11;
}



#define gDemoTask4Obj gDemoTask4Obj__demo08Cut0Task4Thread2Act18
#define demo08Cut0Task4Thread1Act5_StructA demo08Cut0Task4Thread1Act5_StructA__demo08Cut0Task4Thread2Act18
#define demo08Cut0Task4Thread1Act5_StructB demo08Cut0Task4Thread1Act5_StructB__demo08Cut0Task4Thread2Act18
#define demo08Cut0Task4Thread1Act5_StructC demo08Cut0Task4Thread1Act5_StructC__demo08Cut0Task4Thread2Act18
struct demo08Cut0Task4Thread1Act5_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo08Cut0Task4Thread1Act5_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread1Act5_StructC *unk2C;
};
struct demo08Cut0Task4Thread1Act5_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread1Act5_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread1Act5_StructB *unk24;
};
extern struct demo08Cut0Task4Thread1Act5_StructA *gDemoTask4Obj;



typedef struct demo08Cut0Task4Thread2Act18_StructLeaf {
    u8 pad[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} demo08Cut0Task4Thread2Act18_StructLeaf;

typedef struct demo08Cut0Task4Thread2Act18_StructB {
    u8 pad[0x2C];
    demo08Cut0Task4Thread2Act18_StructLeaf *unk2C;
} demo08Cut0Task4Thread2Act18_StructB;

typedef struct demo08Cut0Task4Thread2Act18_StructA {
    u8 pad[8];
    struct demo08Cut0Task4Thread2Act18_StructA *unk8;
    u8 padC[0x18];
    demo08Cut0Task4Thread2Act18_StructB *unk24;
} demo08Cut0Task4Thread2Act18_StructA;

s32 demo08Cut0Task4Thread2Act18(s32 arg0, s32 arg1) {
    f32 temp_fv0;
    demo08Cut0Task4Thread2Act18_StructA **root;

    if ((demoFrameTimerElapsed(4, 2, 0x37) != 0) && (demoActor57AMotionDone() != 0)) {
        demoFrameTimerStop(4, 2);
        return 0x13;
    }
    temp_fv0 = (f32) demoFrameTimerGet(4, 2) / 55.0f;
    root = (demo08Cut0Task4Thread2Act18_StructA **)&gDemoTask4Obj;
    (*root)->unk8->unk8->unk8->unk24->unk2C->unk4 = (f32)((-1.8999977f) * temp_fv0 + (-52.2f));
    (*root)->unk8->unk8->unk8->unk24->unk2C->unkC = (f32)(1.5f * temp_fv0 + (295.7f));
    return 0x12;
}
#undef gDemoTask4Obj
#undef demo08Cut0Task4Thread1Act5_StructA
#undef demo08Cut0Task4Thread1Act5_StructB
#undef demo08Cut0Task4Thread1Act5_StructC


extern s32 demoFrameTimerStart(s32, s32);

s32 demo08Cut0Task4Thread2Act19Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        demoMotionSet(2, 0x02A80024, 0, 0x1000, 5.0f);
        demoFrameTimerStart(4, 2);
        return 0x14;
    }
    return 0x13;
}



#define gDemoTask4Obj gDemoTask4Obj__demo08Cut0Task4Thread2Act20
#define demo08Cut0Task4Thread1Act5_StructA demo08Cut0Task4Thread1Act5_StructA__demo08Cut0Task4Thread2Act20
#define demo08Cut0Task4Thread1Act5_StructB demo08Cut0Task4Thread1Act5_StructB__demo08Cut0Task4Thread2Act20
#define demo08Cut0Task4Thread1Act5_StructC demo08Cut0Task4Thread1Act5_StructC__demo08Cut0Task4Thread2Act20
struct demo08Cut0Task4Thread1Act5_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo08Cut0Task4Thread1Act5_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread1Act5_StructC *unk2C;
};
struct demo08Cut0Task4Thread1Act5_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread1Act5_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread1Act5_StructB *unk24;
};
extern struct demo08Cut0Task4Thread1Act5_StructA *gDemoTask4Obj;



typedef struct demo08Cut0Task4Thread2Act20_StructLeaf {
    u8 pad[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} demo08Cut0Task4Thread2Act20_StructLeaf;
typedef struct demo08Cut0Task4Thread2Act20_StructB {
    u8 pad[0x2C];
    demo08Cut0Task4Thread2Act20_StructLeaf *unk2C;
} demo08Cut0Task4Thread2Act20_StructB;
typedef struct demo08Cut0Task4Thread2Act20_StructA {
    u8 pad[8];
    struct demo08Cut0Task4Thread2Act20_StructA *unk8;
    u8 padC[0x18];
    demo08Cut0Task4Thread2Act20_StructB *unk24;
} demo08Cut0Task4Thread2Act20_StructA;

s32 demo08Cut0Task4Thread2Act20(s32 arg0, s32 arg1) {
    f32 temp_fv0;
    demo08Cut0Task4Thread2Act20_StructA **root;

    if ((demoFrameTimerElapsed(4, 2, 0x37) != 0) && (demoActor57AMotionDone() != 0)) {
        demoFrameTimerStop(4, 2);
        return 0x15;
    }
    temp_fv0 = (f32)demoFrameTimerGet(4, 2) / 55.0f;
    root = (demo08Cut0Task4Thread2Act20_StructA **)&gDemoTask4Obj;
    (*root)->unk8->unk8->unk8->unk24->unk2C->unk4 = (-1.9000015f) * temp_fv0 + (-54.1f);
    (*root)->unk8->unk8->unk8->unk24->unk2C->unkC = 1.5f * temp_fv0 + (297.2f);
    return 0x14;
}
#undef gDemoTask4Obj
#undef demo08Cut0Task4Thread1Act5_StructA
#undef demo08Cut0Task4Thread1Act5_StructB
#undef demo08Cut0Task4Thread1Act5_StructC


s32 demo08Cut0Task4Thread2Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        demoMotionSet(2, 0x02A80024, 0, 0x1100, 5.0f);
        demoFrameTimerStart(4, 2);
        return 0x16;
    }
    return 0x15;
}


extern s32 D_801E8E98;

typedef struct demo08Cut0Task4Thread2Act22Wait_StructLeaf {
    u8 pad[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} demo08Cut0Task4Thread2Act22Wait_StructLeaf;

typedef struct demo08Cut0Task4Thread2Act22Wait_StructB {
    u8 pad[0x2C];
    demo08Cut0Task4Thread2Act22Wait_StructLeaf *unk2C;
} demo08Cut0Task4Thread2Act22Wait_StructB;

typedef struct demo08Cut0Task4Thread2Act22Wait_StructA {
    u8 pad[8];
    struct demo08Cut0Task4Thread2Act22Wait_StructA *unk8;
    u8 padC[0x18];
    demo08Cut0Task4Thread2Act22Wait_StructB *unk24;
} demo08Cut0Task4Thread2Act22Wait_StructA;

s32 demo08Cut0Task4Thread2Act22Wait(s32 arg0, s32 arg1) {
    f32 temp_fv0;

    if (demoTimeElapsed(0xC042C0) != 0) {
        demoFrameTimerStop(4, 2);
        D_801E8E98 = 0;
        return 0x17;
    }
    temp_fv0 = (f32) demoFrameTimerGet(4, 2) / 138.0f;
    ((demo08Cut0Task4Thread2Act22Wait_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk4 = (-6.5999985f) * temp_fv0 + -56.0f;
    ((demo08Cut0Task4Thread2Act22Wait_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = (5.799988f) * temp_fv0 + (298.7f);
    return 0x16;
}


s32 demoActor57AIsBlending(void);

s32 demo08Cut0Task4Thread2Act23(s32 arg0, s32 arg1) {
    if (D_801E8E98 == 0) {
        goto case0;
    }
    if (D_801E8E98 == 1) {
        goto case1;
    }
    return 0x17;
case0:
    demoMotionBlend(2, 0x02A80026, 0, 0x1000, 12.0f);
    D_801E8E98 = 1;
    goto end;
case1:
    if (demoActor57AIsBlending() != 0) {
        goto end;
    }
    demoMotionSet(2, 0x02A80026, 0, 0x1000, 1.5f);
    return 0x18;
end:
    return 0x17;
}



s32 demo08Cut0Task4Thread2Act24(s32 arg0, s32 arg1) {
    if (demoActor57AMotionDone() != 0) {
        return 0x19;
    }
    return 0x18;
}



s32 demo08Cut0Task4Thread2Act25Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xDEC740) != 0) {
        demoMotionSet(2, 0x02A80026, 0, 0x1000, 1.5f);
        return 0x1A;
    }
    return 0x19;
}



s32 demo08Cut0Task4Thread2Act26(s32 arg0, s32 arg1) {
    if (demoActor57AMotionDone() != 0) {
        return 0x1B;
    }
    return 0x1A;
}


s32 demo08Cut0Task4Thread2Act27Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xEE0980) != 0) {
        demoMotionSet(2, 0x02A80026, 0, 0x1000, 1.5f);
        D_801E8E98 = 0;
        return 0x1C;
    }
    return 0x1B;
}



s32 demo08Cut0Task4Thread2Act28(s32 arg0, s32 arg1) {
    if (D_801E8E98 == 0) {
        goto case0;
    }
    if (D_801E8E98 == 1) {
        goto case1;
    }
    return 0x1C;

case0:
    if (demoActor57AMotionDone() != 0) {
        demoMotionBlend(2, 0x01B8001A, 0, 0x1000, 6.0f);
        D_801E8E98 = 1;
    }
    goto ret1c;

case1:
    if (demoActor57AIsBlending() == 0) {
        return 0x1D;
    }
    goto ret1c;

ret1c:
    return 0x1C;
}



s32 demo08Cut0Task4Thread2Act29Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xFD4BC0) != 0) {
        demoMotionSet(2, 0x01B8001A, 0, 0x1000, 1.5f);
        return 0x1E;
    }
    return 0x1D;
}



s32 demo08Cut0Task4Thread2Act30(s32 arg0, s32 arg1) {
    if (demoActor57AMotionDone() != 0) {
        return 0x1F;
    }
    return 0x1E;
}



s32 demo08Cut0Task4Thread2Act31Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x011BD040) != 0) {
        demoMotionBlend(2, 0x02A80027, 0, 0x1000, 15.0f);
        D_801E8E98 = 0;
        return 0x20;
    }
    return 0x1F;
}


s32 demo08Cut0Task4Thread2Act32(s32 arg0, s32 arg1) {
    if (D_801E8E98 == 0) {
        goto case0;
    }
    if (D_801E8E98 == 1) {
        goto case1;
    }
    return 0x20;
case0:
    if (demoActor57AIsBlending() != 0) {
        goto tail;
    }
    demoMotionSet(2, 0x02A80027, 0, 0x1000, 2.0f);
    D_801E8E98 = 1;
    goto tail;
case1:
    if (demoActor57AMotionDone() == 0) {
        goto tail;
    }
    return 0x21;
tail:
    return 0x20;
}



s32 demo08Cut0Task4Thread2Act33Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x012B1280) != 0) {
        demoMotionBlend(2, 0x01900016, 0, 0x1000, 15.0f);
        return 0x22;
    }
    return 0x21;
}


s32 demo08Cut0Task4Thread2Act34(s32 arg0, s32 arg1) {
    if (demoActor57AIsBlending() == 0) {
        demoMotionSet(2, 0x01900016, 0, 0x100, 1.0f);
        return 0x23;
    }
    return 0x22;
}


s32 demo08Cut0Task4Thread2Act35Hold(s32 arg0, s32 arg1) {
    return 35;
}


s32 demo08Cut0Task4Thread2Act36Hold(s32 arg0, s32 arg1) {
    return 36;
}


s32 demo08Cut0Task4Thread2Act37Hold(s32 arg0, s32 arg1) {
    return 37;
}


s32 demo08Cut0Task4Thread2Act38Hold(s32 arg0, s32 arg1) {
    return 38;
}


s32 demo08Cut0Task4Thread2Act39Hold(s32 arg0, s32 arg1) {
    return 39;
}


s32 demo08Cut0Task4Thread2Act40Hold(s32 arg0, s32 arg1) {
    return 40;
}


extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 gDemoObj;

s32 demo08Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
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



s32 demo08Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo08Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo08Cut0Task6Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo08Cut0Task6Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo08Cut0Task6Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0158D940) != 0) {
        return 6;
    }
    return 5;
}


s32 demo08Cut0Task6Thread0Act6(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 6;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
    return 7;
}



s32 demo08Cut0Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 7;
    }
    return 8;
}


s32 demo08Cut0Task6Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo08Cut0Task6Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo08Cut0Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo08Cut0Task7Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}

extern s32 demoSyncSet(s32 arg0, void *arg1);
extern s32 D_801E8F80[];

typedef struct demo08Cut0Task7Thread0Act2_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo08Cut0Task7Thread0Act2_Struct;

s32 demo08Cut0Task7Thread0Act2(s32 arg0, s32 arg1) {
    demo08Cut0Task7Thread0Act2_Struct sp18;

    sp18 = *(demo08Cut0Task7Thread0Act2_Struct *) D_801E8F80;
    demoSyncSet(2, &sp18);
    return 3;
}



s32 demo08Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3;
    }
    return 0x4;
}


void demoTalkStart(f32 arg0, void *arg1);
extern u8 D_801E8460[];

s32 demo08Cut0Task7Thread0Act4Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E8460);
    return 5;
}


s32 demoTalkUpdate(void);

s32 demo08Cut0Task7Thread0Act5Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x6;
    }
    return 0x5;
}

extern s32 demoSyncClear();

s32 demo08Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x7;
}



typedef struct demo08Cut0Task7Thread0Act7_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo08Cut0Task7Thread0Act7_Struct;

extern demo08Cut0Task7Thread0Act7_Struct D_801E8F98;

s32 demo08Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    demo08Cut0Task7Thread0Act7_Struct sp18;

    sp18 = D_801E8F98;
    demoSyncSet(2, &sp18);
    return 8;
}



s32 demo08Cut0Task7Thread0Act8(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x8;
    }
    return 0x9;
}


s32 demo08Cut0Task7Thread0Act9(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA;
}


typedef struct demo08Cut0Task7Thread0Act10_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo08Cut0Task7Thread0Act10_Struct;

extern demo08Cut0Task7Thread0Act10_Struct D_801E8FB0;

s32 demo08Cut0Task7Thread0Act10(s32 arg0, s32 arg1) {
    demo08Cut0Task7Thread0Act10_Struct sp1C;

    sp1C = D_801E8FB0;
    demoSyncSet(1, &sp1C);
    return 0xB;
}



s32 demo08Cut0Task7Thread0Act11(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xB;
    }
    return 0xC;
}


extern u8 D_801E85D4[];

s32 demo08Cut0Task7Thread0Act12Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E85D4);
    return 13;
}



s32 demo08Cut0Task7Thread0Act13Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xE;
    }
    return 0xD;
}


s32 demo08Cut0Task7Thread0Act14(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xF;
}


typedef struct demo08Cut0Task7Thread0Act15_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo08Cut0Task7Thread0Act15_Struct;

extern demo08Cut0Task7Thread0Act15_Struct D_801E8FBC;

s32 demo08Cut0Task7Thread0Act15(s32 arg0, s32 arg1) {
    demo08Cut0Task7Thread0Act15_Struct sp1C;

    sp1C = D_801E8FBC;
    demoSyncSet(1, &sp1C);
    return 0x10;
}



s32 demo08Cut0Task7Thread0Act16(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x10;
    }
    return 0x11;
}


s32 demo08Cut0Task7Thread0Act17(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x12;
}


typedef struct demo08Cut0Task7Thread0Act18_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo08Cut0Task7Thread0Act18_Struct;

extern demo08Cut0Task7Thread0Act18_Struct D_801E8FC8;

s32 demo08Cut0Task7Thread0Act18(s32 arg0, s32 arg1) {
    demo08Cut0Task7Thread0Act18_Struct sp18;

    sp18 = D_801E8FC8;
    demoSyncSet(2, (void *) &sp18);
    return 0x13;
}



s32 demo08Cut0Task7Thread0Act19(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x13;
    }
    return 0x14;
}


extern u8 gDemo08Cut0Task7Thread0Act20Text[];

s32 demo08Cut0Task7Thread0Act20Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, gDemo08Cut0Task7Thread0Act20Text);
    return 21;
}



s32 demo08Cut0Task7Thread0Act21Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x16;
    }
    return 0x15;
}


s32 demo08Cut0Task7Thread0Act22(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x17;
}



typedef struct demo08Cut0Task7Thread0Act23_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo08Cut0Task7Thread0Act23_Struct;

extern demo08Cut0Task7Thread0Act23_Struct D_801E8FE0;

s32 demo08Cut0Task7Thread0Act23(s32 arg0, s32 arg1) {
    demo08Cut0Task7Thread0Act23_Struct sp18;

    sp18 = D_801E8FE0;
    demoSyncSet(2, &sp18);
    return 0x18;
}



s32 demo08Cut0Task7Thread0Act24(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x18;
    }
    return 0x19;
}


s32 demo08Cut0Task7Thread0Act25(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1A;
}


typedef struct demo08Cut0Task7Thread0Act26_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo08Cut0Task7Thread0Act26_Struct;

extern demo08Cut0Task7Thread0Act26_Struct D_801E8FF8;

s32 demo08Cut0Task7Thread0Act26(s32 arg0, s32 arg1) {
    demo08Cut0Task7Thread0Act26_Struct sp1C;

    sp1C = D_801E8FF8;
    demoSyncSet(1, &sp1C);
    return 0x1B;
}



s32 demo08Cut0Task7Thread0Act27(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1B;
    }
    return 0x1C;
}


extern u8 gDemo08Cut0Task7Thread0Act28Text[];

s32 demo08Cut0Task7Thread0Act28Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, gDemo08Cut0Task7Thread0Act28Text);
    return 29;
}



s32 demo08Cut0Task7Thread0Act29Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x1E;
    }
    return 0x1D;
}


s32 demo08Cut0Task7Thread0Act30(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1F;
}


typedef struct demo08Cut0Task7Thread0Act31_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo08Cut0Task7Thread0Act31_Struct;

extern demo08Cut0Task7Thread0Act31_Struct D_801E9004;

s32 demo08Cut0Task7Thread0Act31(s32 arg0, s32 arg1) {
    demo08Cut0Task7Thread0Act31_Struct sp1C;

    sp1C = D_801E9004;
    demoSyncSet(1, &sp1C);
    return 0x20;
}



s32 demo08Cut0Task7Thread0Act32(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x20;
    }
    return 0x21;
}


s32 demo08Cut0Task7Thread0Act33(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x22;
}



typedef struct demo08Cut0Task7Thread0Act34_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo08Cut0Task7Thread0Act34_Struct;

extern demo08Cut0Task7Thread0Act34_Struct D_801E9010;

s32 demo08Cut0Task7Thread0Act34(s32 arg0, s32 arg1) {
    demo08Cut0Task7Thread0Act34_Struct sp18;

    sp18 = D_801E9010;
    demoSyncSet(2, &sp18);
    return 0x23;
}



s32 demo08Cut0Task7Thread0Act35(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x23;
    }
    return 0x24;
}


extern u8 gDemo08Cut0Task7Thread0Act36Text[];

s32 demo08Cut0Task7Thread0Act36Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, gDemo08Cut0Task7Thread0Act36Text);
    return 37;
}



s32 demo08Cut0Task7Thread0Act37Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x26;
    }
    return 0x25;
}


s32 demo08Cut0Task7Thread0Act38(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x27;
}


struct demo08Cut0Task7Thread0Act39_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};

extern struct demo08Cut0Task7Thread0Act39_Struct D_801E9028;

s32 demo08Cut0Task7Thread0Act39(s32 arg0, s32 arg1) {
    struct demo08Cut0Task7Thread0Act39_Struct sp18;

    sp18 = D_801E9028;
    demoSyncSet(2, &sp18);
    return 0x28;
}



s32 demo08Cut0Task7Thread0Act40(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x28;
    }
    return 0x29;
}


s32 demo08Cut0Task7Thread0Act41(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2A;
}


typedef struct demo08Cut0Task7Thread0Act42_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo08Cut0Task7Thread0Act42_Struct;

extern demo08Cut0Task7Thread0Act42_Struct D_801E9040;

s32 demo08Cut0Task7Thread0Act42(s32 arg0, s32 arg1) {
    demo08Cut0Task7Thread0Act42_Struct sp18;

    sp18 = D_801E9040;
    demoSyncSet(2, &sp18);
    return 0x2B;
}



s32 demo08Cut0Task7Thread0Act43(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2B;
    }
    return 0x2C;
}


extern u8 D_801E89B8[];

s32 demo08Cut0Task7Thread0Act44Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E89B8);
    return 45;
}



s32 demo08Cut0Task7Thread0Act45Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x2E;
    }
    return 0x2D;
}


s32 demo08Cut0Task7Thread0Act46(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2F;
}


typedef struct demo08Cut0Task7Thread0Act47_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo08Cut0Task7Thread0Act47_Struct;

extern demo08Cut0Task7Thread0Act47_Struct D_801E9058;

s32 demo08Cut0Task7Thread0Act47(s32 arg0, s32 arg1) {
    demo08Cut0Task7Thread0Act47_Struct sp18;

    sp18 = D_801E9058;
    demoSyncSet(2, &sp18);
    return 0x30;
}



s32 demo08Cut0Task7Thread0Act48(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x30;
    }
    return 0x31;
}


s32 demo08Cut0Task7Thread0Act49(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x32;
}


s32 demo08Cut0Task7Thread0Act50Goto51(s32 arg0, s32 arg1) {
    return 51;
}


s32 demo08Cut0Task7Thread0Act51Hold(s32 arg0, s32 arg1) {
    return 51;
}


s32 demo08Cut0Task8Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo08Cut0Task8Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo08Cut0Task8Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo08Cut0Task8Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo08Cut0Task8Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


extern s32 D_801E9148;

s32 demo08Cut0Task8Thread0Act5(s32 arg0, s32 arg1) {
    D_801E9148 = 0;
    return 0x6;
}



s32 demo08Cut0Task8Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (D_801E9148 == 0) {
        goto case0;
    }
    if (D_801E9148 == 1) {
        goto case1;
    }
    if (D_801E9148 == 2) {
        goto case2;
    }
    return 6;
case0:
    if (demoTimeElapsed(0xCF8500) == 0) {
        goto ret6;
    }
    demoSoundPlay(0x1B1);
    D_801E9148 = 1;
    goto ret6;
case1:
    if (demoTimeElapsed(0xE66860) == 0) {
        goto ret6;
    }
    demoSoundPlay(0x1B2);
    D_801E9148 = 2;
    goto ret6;
case2:
    if (demoTimeElapsed(0xF5AAA0) == 0) {
        goto ret6;
    }
    demoSoundPlay(0x1B3);
    return 7;
ret6:
    return 6;
}


s32 demo08Cut0Task8Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}







/* hh-owned-pool demo08Cut0Task4Thread1Act15 801E9690 801E9698 */






































/* hh-placed-function demo08Cut0Task0Thread0Act0CameraWait */
/* hh-placed-function demo08Cut0Task0Thread0Act1CameraWait */
/* hh-placed-function demo08Cut0Task0Thread0Act2CameraWait */
/* hh-placed-function demo08Cut0Task0Thread0Act3CameraWait */
/* hh-placed-function demo08Cut0Task0Thread0Act7Camera */
/* hh-placed-function demo08Cut0Task0Thread0Act13Camera */
/* hh-placed-function demo08Cut0Task0Thread0Act17Camera */
/* hh-placed-function demo08Cut0Task0Thread0Act21CameraWait */
/* hh-placed-function demo08Cut0Task0Thread0Act22Camera */
/* hh-placed-function demo08Cut0Task0Thread0Act24Camera */
/* hh-placed-function demo08Cut0Task0Thread0Act26Camera */
/* hh-placed-function demo08Cut0Task0Thread0Act27CameraWait */
/* hh-placed-function demo08Cut0Task0Thread0Act28CameraWait */
/* hh-placed-function demo08Cut0Task3Thread0Act1 */
/* hh-placed-function demo08Cut0Task3Thread1Act2Wait */
/* hh-placed-function demo08Cut0Task3Thread1Act9Wait */
/* hh-placed-function demo08Cut0Task3Thread2Act2Wait */
/* hh-placed-function demo08Cut0Task3Thread2Act9Wait */
/* hh-placed-function demo08Cut0Task3Thread3Act2Wait */
/* hh-placed-function demo08Cut0Task3Thread3Act9Wait */
/* hh-placed-function demo08Cut0Task3Thread4Act2Wait */
/* hh-placed-function demo08Cut0Task3Thread4Act9Wait */
/* hh-placed-function demo08Cut0Task3Thread5Act5 */
/* hh-placed-function demo08Cut0Task4Thread0Act19 */
/* hh-placed-function demo08Cut0Task4Thread0Act21 */
/* hh-placed-function demo08Cut0Task4Thread0Act23 */
/* hh-placed-function demo08Cut0Task4Thread1Act1 */
/* hh-placed-function demo08Cut0Task4Thread1Act23 */
/* hh-placed-function demo08Cut0Task4Thread1Act26 */
/* hh-placed-function demo08Cut0Task4Thread1Act27 */
/* hh-placed-function demo08Cut0Task4Thread1Act30 */
/* hh-placed-function demo08Cut0Task4Thread1Act31 */
/* hh-placed-function demo08Cut0Task4Thread2Act1 */
/* hh-placed-function demo08Cut0Task4Thread2Act15Wait */
/* hh-placed-function demo08Cut0Task4Thread2Act16 */
/* hh-placed-function demo08Cut0Task4Thread2Act18 */
/* hh-placed-function demo08Cut0Task4Thread2Act20 */
/* hh-placed-function demo08Cut0Task4Thread2Act22Wait */
