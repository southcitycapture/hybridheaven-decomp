#include "common.h"

extern void demoCamSetFov(f32 a0);
extern void demoCamSetEye(f32 a0, f32 a1, f32 a2);
extern void D_8038BD88(f32 a0, f32 a1, f32 a2);
extern void D_8038C158();
s32 demoSoundPlay(s32 a);
s32 demoTimeElapsed(u64 time);
s32 demoTimeElapsed(u64 time);

extern void demoCamSetNear(f32 a0);
s32 demo22Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x73);
        D_8038C158();
        return 1;
    }
    demoCamSetFov((33.3f));
    demoCamSetEye(0.0f, (40.2f), 125.6f);
    D_8038BD88(0.0f, (9.7f), 79.2f);
    return 0;
}


extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo22Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    a = (125.6f);
    b = (9.7f);
    c = (79.2f);
    d = (33.3f);
    if (D_8038C17C(0.0f, 2.4f, 0.0f, 40.2f, a, 0.0f, 9.5f, a, 0.0f, b, c, 0.0f, b, c, d, d) != 0) {
        D_8038C158();
        return 2;
    }
    return 1;
}

s32 demo22Cut0Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    f32 a = (79.2f);
    f32 b = (33.3f);
    if (D_8038C17C(0.0f, 2.0f, 0.0f, 9.5f, (125.6f), (1.9f), (17.3f), (97.9f), 0.0f, (9.7f), a, 1.5f, (14.6f), a, b, b) != 0) {
        return 3;
    }
    return 2;
}


s32 demo22Cut0Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x73F780) != 0) {
        demoCamSetFov((33.3f));
        demoCamSetEye(-39.0f, (44.9f), -11.0f);
        D_8038BD88((16.1f), (-0.9f), 64.4f);
        return 4;
    }
    return 3;
}



s32 demo22Cut0Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC35000) != 0) {
        D_8038C158();
        return 5;
    }
    return 4;
}

extern s32 demoCamMoveFov(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);


s32 demo22Cut0Task0Thread0Act5(s32 arg0, s32 arg1) {
    if (demoCamMoveFov(0.0f, 2.0f, -6.7f, 16.5f,
                   61.6f, 0.0f, 16.5f, 61.6f,
                   14.5f, 19.6f, -1.8f, 0.0f,
                   19.6f, -1.8f, 33.3f, 33.3f)) {
        return 6;
    }
    return 5;
}


s32 demo22Cut0Task0Thread0Act6CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x012E1FBFLL) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(0.0f, 20.2000008f, 10.5f);
        D_8038BD88(0.0f, 9.60000038f, 50.4f);
        return 7;
    }
    return 6;
}


s32 demo22Cut0Task0Thread0Act7CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x016B28BF) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(-20.0f, 16.6000004f, 31.0f);
        D_8038BD88(3.0f, 12.6999998f, 46.6f);
        return 8;
    }
    return 7;
}

#define D_8038C158 D_8038C158__demo22Cut0Task0Thread0Act8CameraWait

typedef struct demo22Cut0Task0Thread0Act8CameraWait_StructC {
    u8 pad0[4];
    f32 unk4;
} demo22Cut0Task0Thread0Act8CameraWait_StructC;

typedef struct demo22Cut0Task0Thread0Act8CameraWait_StructB {
    u8 pad0[0x2C];
    demo22Cut0Task0Thread0Act8CameraWait_StructC *unk2C;
} demo22Cut0Task0Thread0Act8CameraWait_StructB;

typedef struct demo22Cut0Task0Thread0Act8CameraWait_StructA {
    u8 pad0[0x24];
    demo22Cut0Task0Thread0Act8CameraWait_StructB *unk24;
} demo22Cut0Task0Thread0Act8CameraWait_StructA;

typedef struct demo22Cut0Task0Thread0Act8CameraWait_StructV {
    u8 pad0[8];
    demo22Cut0Task0Thread0Act8CameraWait_StructA *unk8;
} demo22Cut0Task0Thread0Act8CameraWait_StructV;

extern void D_8038C158(void);
extern f32 D_801E9CA8;
extern u8 func_801DAAF0[];

s32 demo22Cut0Task0Thread0Act8CameraWait(s32 arg0, s32 arg1) {
    demo22Cut0Task0Thread0Act8CameraWait_StructV *v;

    if (demoTimeElapsed(0x019F09FE) != 0) {
        D_8038C158();
        v = *(demo22Cut0Task0Thread0Act8CameraWait_StructV **)(func_801DAAF0 + 0x24);
        D_801E9CA8 = v->unk8->unk24->unk2C->unk4;
        v = *(demo22Cut0Task0Thread0Act8CameraWait_StructV **)(func_801DAAF0 + 0x24);
        v->unk8->unk24->unk2C->unk4 = 5120.0f;
        return 9;
    }
    return 8;
}
#undef D_8038C158



s32 demo22Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    f32 x;
    f32 y;

    x = 10.6999998f;
        y = 56.7000008f;
    if (demoCamMoveFov(0.0f, 7.99999809f, 0.0f, x,
                      y, 0.0f, x, y,
                      0.0f, 13.0f, 43.5f, 0.0f, 13.0f, 43.5f,
                      33.2999992f, 53.7540016f) != 0) {
        return 10;
    }
    return 9;
}



s32 demo22Cut0Task0Thread0Act10CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64) 0x0246E2BC) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye((-5.9000001f), 7.30000019f, 27.9f);
        D_8038BD88(0.5f, 16.7999992f, 49.9f);
        (*(demo22Cut0Task0Thread0Act8CameraWait_StructV **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C->unk4 = D_801E9CA8;
        return 0xB;
    }
    return 0xA;
}


s32 demo22Cut0Task0Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo22Cut0Task0Thread0Act12Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-9.30000019f), 26.5f, 15.8f);
    D_8038BD88(0.0f, 24.8999996f, 0.3f);
    return 0xD;
}

typedef struct demo22Cut0Task1Thread0Act2_Struct {
    u8 pad[0x3C];
    s32 unk3C;
} demo22Cut0Task1Thread0Act2_Struct;
extern demo22Cut0Task1Thread0Act2_Struct *demoGetTask();
s32 demoSyncDone();

typedef struct demo22Cut0Task0Thread0Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo22Cut0Task0Thread0Act13_Struct;

s32 demo22Cut0Task0Thread0Act13(s32 arg0, s32 arg1) {
    if ((((demo22Cut0Task0Thread0Act13_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}


typedef struct demo22Cut0Task0Thread0Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo22Cut0Task0Thread0Act14_Struct;

s32 demo22Cut0Task0Thread0Act14(s32 arg0, s32 arg1) {
    demo22Cut0Task0Thread0Act14_Struct *obj;

    obj = (demo22Cut0Task0Thread0Act14_Struct *) demoGetTask(7);
    if (obj->unkC < 7 || demoSyncDone() == 0) {
        return 0xE;
    }
    return 0xF;
}


s32 demo22Cut0Task0Thread0Act15Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-26.2999992f), 23.5f, -29.9f);
    D_8038BD88((-9.60000038f), 18.7000008f, 6.4f);
    return 0x10;
}



s32 demo22Cut0Task0Thread0Act16(s32 arg0, s32 arg1) {
    if (((s32)*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0xC) || (demoSyncDone() == 0)) {
        return 16;
    }
    return 0x11;
}


s32 demo22Cut0Task0Thread0Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo22Cut0Task0Thread0Act18Hold(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo22Cut0Task0Thread0Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo22Cut0Task0Thread0Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}


extern void demoRoomLightsClear(void);
extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo22Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}

extern void demoLightSetColor();
void demoLightSetDir(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void demoLightSetAmbient(s32 arg0, s32 arg1, s32 arg2);

extern s32 demoLightSetCount(s32);

s32 demo22Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0xAA, 0xAA, 0xAA);
    demoLightSetDir(0, -0x14, -0x40, -0x35);
    demoLightSetColor(1, 0x19, 0x70, 0xAF);
    demoLightSetDir(1, 0, 0x40, 0xA);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    return 2;
}




s32 demo22Cut0Task1Thread0Act2(s32 arg0, s32 arg1) {
    if (demoGetTask(3)->unk3C >= 0xB) {
        demoLightSetColor(0, 0, 0, 0);
        return 3;
    }
    return 2;
}

extern void demoFrameTimerStart(s32, s32);


s32 demo22Cut0Task1Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD29240) != 0) {
        demoFrameTimerStart(1, 0);
        return 4;
    }
    if (demoTimeElapsed(0xC35000) != 0) {
        demoLightSetDir(0, 0, -0xA, 0x40);
        demoLightSetDir(1, 0, 0x40, -0xA);
    }
    return 3;
}

extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern u32 demoFrameTimerGet(s32 a0, s32 a1);

s32 demo22Cut0Task1Thread0Act4(s32 arg0, s32 arg1) {
    u8 r;
    f32 q;
    extern void D_801CCE88(s32, u8, u8, u8);

    if (demoFrameTimerElapsed(1, 0, 30) != 0) {
        demoFrameTimerStop(1, 0);
        return 5;
    }
    q = (f32)demoFrameTimerGet(1, 0) / 30.0f;
    r = (u32)(150.0f * q);
    D_801CCE88(0, r, r, r);
    return 4;
}


s32 demo22Cut0Task1Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF8B7DF) != 0) {
        demoFrameTimerStart(1, 0);
        return 6;
    }
    return 5;
}



s32 demo22Cut0Task1Thread0Act6(s32 arg0, s32 arg1)
{
  s32 temp_a1;
  float new_var2;
  int new_var;
  if (demoFrameTimerElapsed(1, 0, 0x3C) != 0)
  {
    demoFrameTimerStop(1, 0);
    return 7;
  }
  new_var = 0xFF;
  new_var2 = ((f32) demoFrameTimerGet(1, 0)) / 60.0f;
  temp_a1 = ((u32) ((50.0f * new_var2) + 150.0f)) & new_var;
  demoLightSetColor(0, temp_a1, temp_a1 & 0xFF, temp_a1 & new_var);
  return 6;
}


s32 demo22Cut0Task1Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x012E1FBF) != 0) {
        demoLightSetDir(0, 0, -0xA, 0x40);
        demoLightSetDir(1, 0, 0x40, 0x14);
        demoFrameTimerStart(1, 0);
        return 8;
    }
    return 7;
}



s32 demo22Cut0Task1Thread0Act8(s32 arg0, s32 arg1) {
    f32 t;

    if (demoFrameTimerElapsed(1, 0, 0x1E) != 0) {
        demoFrameTimerStop(1, 0);
        return 9;
    }
    t = (f32) demoFrameTimerGet(1, 0) / 30.0f;
    demoLightSetColor(1, 0, (u32) (100.0f * t) & 0xFF, (u32) (255.0f * t) & 0xFF);
    return 8;
}

#define demoLightSetColor demoLightSetColor__demo22Cut0Task1Thread0Act9Wait

void demoLightSetColor(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 demo22Cut0Task1Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0246E2BC) != 0) {
        demoLightSetColor(0, 0x50, 0x46, 0x5A);
        demoLightSetDir(0, -0x20, 0x40, 0x20);
        demoLightSetColor(1, 0x50, 0x46, 0x5A);
        demoLightSetDir(1, 0x20, -0x40, -0x20);
        demoLightSetAmbient(0xE6, 0xE6, 0xE6);
        return 0xA;
    }
    return 9;
}
#undef demoLightSetColor


s32 demo22Cut0Task1Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo22Cut0Task1Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo22Cut0Task1Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo22Cut0Task1Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo22Cut0Task1Thread0Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}


typedef struct demo22Cut0Task1Thread1Act0_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo22Cut0Task1Thread1Act0_Struct;

s32 demo22Cut0Task1Thread1Act0(s32 arg0, s32 arg1) {
    if (((demo22Cut0Task1Thread1Act0_Struct *)demoGetTask(1))->unkC >= 2) {
        return 1;
    }
    return 0;
}


s32 demo22Cut0Task1Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo22Cut0Task1Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo22Cut0Task1Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo22Cut0Task1Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo22Cut0Task1Thread1Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0(s32 a0, void *a1);
extern void D_8038BA70(void);
extern void demoMeshCountTex(void);
extern void gDemoMeshObjSlots(void);
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 gDemoMeshTexSlots[];

s32 demo22Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x46A, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x4D9, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x447, D_8038DDC0);
    D_8038BA70();
    *(s32 *)(gDemoMeshTexSlots + 0x4) = 0x4000;
    if (demoAllocKindFile0(0x46B, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    *(s32 *)(gDemoMeshTexSlots + 0x10) = 0x4000;
    if (demoAllocKindFile0(0x46C, gDemoMeshTexSlots + 0xC) != 0) {
        demoMeshCountTex();
    }
    *(s32 *)(gDemoMeshTexSlots + 0x1C) = 0x8000;
    if (demoAllocKindFile0(0x46D, gDemoMeshTexSlots + 0x18) != 0) {
        demoMeshCountTex();
    }
    return 1;
}


typedef struct demo22Cut0Task3Thread0Act1_Sub {
    s16 unk0;
    u8 pad2[2];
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
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0xC];
    u8 unk40[8];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo22Cut0Task3Thread0Act1_Sub;

typedef struct demo22Cut0Task3Thread0Act1_Obj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo22Cut0Task3Thread0Act1_Sub *unk30;
} demo22Cut0Task3Thread0Act1_Obj;

typedef struct demo22Cut0Task3Thread0Act1_Top {
    demo22Cut0Task3Thread0Act1_Obj *e[23];
} demo22Cut0Task3Thread0Act1_Top;

extern struct demo22Cut0Task3Thread5Act4_P *gDemoMeshDobjs;
extern s32 gDemoMeshObj;
extern s32 kindGetSegAddr(s32, s32, s32, s32);
extern u8 gDemoTexPrimAlphaXluDl[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern u8 D_8038D89C[];
extern u8 D_801E9D68[];
extern u8 D_801E9D78[];
extern u8 D_801D9628[];
extern u8 D_801D9718[];
extern u8 gDemoTexCutoutDl[];
extern u8 D_801D97C0[];
extern u8 gDemoBillboard32Dl[];
extern u8 gDemoGlowXluDl[];
extern u8 func_801D9F00[];

#define T ((demo22Cut0Task3Thread0Act1_Top *)gDemoMeshDobjs)
#define S(n) T->e[n]->unk30

s32 demo22Cut0Task3Thread0Act1(s32 arg0, f32 arg1) {
    f32 f2;

    dobjCreate(gDemoMeshObj, D_801E9D68);
    dobjCreate(gDemoMeshObj, D_801E9D68);
    dobjCreate(gDemoMeshObj, D_801E9D68);
    dobjCreate(gDemoMeshObj, D_801E9D68);
    dobjCreate(gDemoMeshObj, D_801E9D68);
    dobjCreate(gDemoMeshObj, D_8038D89C);
    for (arg0 = 0; arg0 < 3; arg0++) {
        dobjCreate(gDemoMeshObj, D_801E9D78);
    }
    dobjCreate(gDemoMeshObj, D_8038D89C);
    dobjCreate(gDemoMeshObj, D_801E9D68);
    dobjCreate(gDemoMeshObj, D_801E9D78);
    dobjCreate(gDemoMeshObj, D_8038D89C);
    for (arg0 = 0; arg0 < 5; arg0++) {
        dobjCreate(gDemoMeshObj, D_801E9D68);
    }
    for (arg0 = 0; arg0 < 4; arg0++) {
        dobjCreate(gDemoMeshObj, D_8038D89C);
    }
    dobjCreate(gDemoMeshObj, D_8038D89C);
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x46A, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x46A, 1);
    S(1)->unk30 = (s32)gDemoTexCutoutDl | 0x40000000;
    S(1)->unk24 = 0x100;
    S(1)->unk48 = 0xFF;
    S(1)->unk49 = 0xFF;
    S(1)->unk4A = 0xFF;
    S(1)->unk4B = 0xFF;
    objSetDobjKindModel(gDemoMeshObj, 2, 0x46A, 2);
    S(2)->unk30 = (s32)D_801D97C0 | 0x40000000;
    S(2)->unk24 = 0x100;
    S(2)->unk48 = 0;
    S(2)->unk49 = 0;
    S(2)->unk4A = 0;
    S(2)->unk4B = 0xFF;
    objSetDobjKindModel(gDemoMeshObj, 3, 0x46A, 3);
    S(3)->unk30 = (s32)D_801D97C0 | 0x40000000;
    S(3)->unk24 = 0x100;
    S(3)->unk48 = 0xFF;
    S(3)->unk49 = 0xFF;
    S(3)->unk4A = 0xFF;
    S(3)->unk4B = 0xFF;
    objSetDobjKindModel(gDemoMeshObj, 4, 0x46A, 4);
    S(4)->unk30 = (s32)D_801D9628 | 0x40000000;
    S(4)->unk24 = 0x100;
    S(4)->unk48 = 0;
    S(4)->unk49 = 0;
    S(4)->unk4A = 0;
    S(4)->unk4B = 0xFF;
    objSetDobjKindModel(gDemoMeshObj, 5, 0x46A, 4);
    S(5)->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    S(5)->unk24 = 0x300;
    S(5)->unk48 = 0x7F;
    S(5)->unk49 = 0xFF;
    S(5)->unk4A = 0xFF;
    S(5)->unk4B = 0;
    S(5)->unk4C = 0xFF;
    S(5)->unk4D = 0xFF;
    S(5)->unk4E = 0xFF;
    S(5)->unk4F = 0;
    T->e[5]->unk22 = 0;
    objSetDobjKindModel(gDemoMeshObj, 6, 0x46A, 6);
    S(6)->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    kindGetSegAddr(gDemoMeshObj, (s32)S(6)->unk40, 0x46D, 0);
    S(6)->unk24 = 0x300;
    S(6)->unk48 = 0;
    S(6)->unk49 = 0xFF;
    S(6)->unk4A = 0xFF;
    S(6)->unk4B = 0;
    S(6)->unk4C = 0xFF;
    S(6)->unk4D = 0xFF;
    S(6)->unk4E = 0xFF;
    S(6)->unk4F = 0;
    objSetDobjKindModel(gDemoMeshObj, 7, 0x46A, 7);
    S(7)->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    kindGetSegAddr(gDemoMeshObj, (s32)S(7)->unk40, 0x46D, 0);
    S(7)->unk24 = 0x300;
    S(7)->unk48 = 0;
    S(7)->unk49 = 0xFF;
    S(7)->unk4A = 0xFF;
    S(7)->unk4B = 0;
    S(7)->unk4C = 0xFF;
    S(7)->unk4D = 0xFF;
    S(7)->unk4E = 0xFF;
    S(7)->unk4F = 0;
    objSetDobjKindModel(gDemoMeshObj, 8, 0x46A, 8);
    S(8)->unk30 = (s32)gDemoTexPrimAlphaXluDl | 0x40000000;
    S(8)->unk24 = 0x100;
    S(8)->unk48 = 0xFF;
    S(8)->unk49 = 0xFF;
    S(8)->unk4A = 0xFF;
    S(8)->unk4B = 0;
    objSetDobjKindModel(gDemoMeshObj, 9, 0x447, 1);
    S(9)->unk30 = (s32)func_801D9F00 | 0x40000000;
    T->e[9]->unk22 = 0;
    S(9)->unk24 = 0x300;
    S(9)->unk48 = 0x48;
    S(9)->unk49 = 0xDC;
    S(9)->unk4A = 0;
    S(9)->unk4B = 0;
    S(9)->unk4C = 8;
    S(9)->unk4D = 0x1E;
    S(9)->unk4E = 0xFF;
    S(9)->unk4F = 0;
    objSetDobjKindModel(gDemoMeshObj, 0xA, 0x4D9, 0);
    S(10)->unk30 = (s32)D_801D9718 | 0x40000000;
    S(10)->unk24 = 0x100;
    S(10)->unk48 = 0xFF;
    S(10)->unk49 = 0xFF;
    S(10)->unk4A = 0xFF;
    S(10)->unk4B = 0;
    T->e[10]->unk22 = 0;
    S(11)->unk30 = 0;
    S(11)->unk28 = gDemoBillboard32Dl;
    S(11)->unk0 = 0;
    S(11)->unk2C = 0;
    kindGetSegAddr(gDemoMeshObj, (s32)S(11)->unk40, 0x46C, 0);
    S(11)->unk24 = 0x300;
    S(11)->unk48 = 0xFF;
    S(11)->unk49 = 0xFF;
    S(11)->unk4A = 0xFF;
    S(11)->unk4B = 0;
    S(11)->unk4C = 0xFF;
    S(11)->unk4D = 0xFF;
    S(11)->unk4E = 0xFF;
    S(11)->unk4F = 0;
    T->e[11]->unk22 = 0;
    objSetDobjKindModel(gDemoMeshObj, 0xC, 0x46A, 9);
    S(12)->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    S(12)->unk24 = 0x300;
    S(12)->unk48 = 0xFF;
    S(12)->unk49 = 0xFF;
    S(12)->unk4A = 0xFF;
    S(12)->unk4B = 0;
    S(12)->unk4C = 0xFF;
    S(12)->unk4D = 0xFF;
    S(12)->unk4E = 0xFF;
    S(12)->unk4F = 0;
    T->e[12]->unk22 = 0;
    objSetDobjKindModel(gDemoMeshObj, 0xD, 0x46A, 0xE);
    S(13)->unk30 = (s32)D_801D9628 | 0x40000000;
    S(13)->unk24 = 0x100;
    S(13)->unk48 = 0;
    S(13)->unk49 = 0;
    S(13)->unk4A = 0;
    S(13)->unk4B = 0xFF;
    objSetDobjKindModel(gDemoMeshObj, 0xE, 0x46A, 0xF);
    S(14)->unk30 = (s32)D_801D9628 | 0x40000000;
    S(14)->unk24 = 0x100;
    S(14)->unk48 = 0;
    S(14)->unk49 = 0;
    S(14)->unk4A = 0;
    S(14)->unk4B = 0xFF;
    objSetDobjKindModel(gDemoMeshObj, 0xF, 0x46A, 0x10);
    S(15)->unk30 = (s32)D_801D9628 | 0x40000000;
    S(15)->unk24 = 0x100;
    S(15)->unk48 = 0;
    S(15)->unk49 = 0;
    S(15)->unk4A = 0;
    S(15)->unk4B = 0xFF;
    objSetDobjKindModel(gDemoMeshObj, 0x10, 0x46A, 0x11);
    S(16)->unk30 = (s32)D_801D9628 | 0x40000000;
    S(16)->unk24 = 0x100;
    S(16)->unk48 = 0;
    S(16)->unk49 = 0;
    S(16)->unk4A = 0;
    S(16)->unk4B = 0xFF;
    objSetDobjKindModel(gDemoMeshObj, 0x11, 0x46A, 0x12);
    S(17)->unk30 = (s32)D_801D9628 | 0x40000000;
    S(17)->unk24 = 0x100;
    S(17)->unk48 = 0;
    S(17)->unk49 = 0;
    S(17)->unk4A = 0;
    S(17)->unk4B = 0xFF;
    objSetDobjKindModel(gDemoMeshObj, 0x12, 0x46A, 0xA);
    S(18)->unk30 = (s32)D_801D9628 | 0x40000000;
    S(18)->unk24 = 0x100;
    S(18)->unk48 = 0xFF;
    S(18)->unk49 = 0xFF;
    S(18)->unk4A = 0xFF;
    S(18)->unk4B = 0xFF;
    T->e[18]->unk22 = 0;
    objSetDobjKindModel(gDemoMeshObj, 0x13, 0x46A, 0xB);
    S(19)->unk30 = (s32)D_801D9628 | 0x40000000;
    S(19)->unk24 = 0x100;
    S(19)->unk48 = 0xFF;
    S(19)->unk49 = 0xFF;
    S(19)->unk4A = 0xFF;
    S(19)->unk4B = 0xFF;
    T->e[19]->unk22 = 0;
    objSetDobjKindModel(gDemoMeshObj, 0x14, 0x46A, 0xC);
    S(20)->unk30 = (s32)D_801D9628 | 0x40000000;
    S(20)->unk24 = 0x100;
    S(20)->unk48 = 0xFF;
    S(20)->unk49 = 0xFF;
    S(20)->unk4A = 0xFF;
    S(20)->unk4B = 0xFF;
    T->e[20]->unk22 = 0;
    objSetDobjKindModel(gDemoMeshObj, 0x15, 0x46A, 0xD);
    S(21)->unk30 = (s32)D_801D9628 | 0x40000000;
    S(21)->unk24 = 0x100;
    S(21)->unk48 = 0xFF;
    S(21)->unk49 = 0xFF;
    S(21)->unk4A = 0xFF;
    S(21)->unk4B = 0xFF;
    T->e[21]->unk22 = 0;
    objSetDobjKindModel(gDemoMeshObj, 0x16, 0x46A, 5);
    S(22)->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    S(22)->unk24 = 0x300;
    S(22)->unk48 = 0x7F;
    S(22)->unk49 = 0xFF;
    S(22)->unk4A = 0xFF;
    S(22)->unk4B = 0;
    S(22)->unk4C = 0xFF;
    S(22)->unk4D = 0xFF;
    S(22)->unk4E = 0xFF;
    S(22)->unk4F = 0;
    T->e[22]->unk22 = 0;

    S(0)->unk4 = 0.0f;
    S(0)->unk8 = 0.0f;
    S(0)->unkC = 0.0f;
    S(0)->unk12 = 0;
    S(0)->unk18 = 1.0f;
    S(0)->unk1C = 1.0f;
    S(0)->unk20 = 1.0f;
    S(1)->unk4 = 0.0f;
    S(1)->unk8 = 0.0f;
    S(1)->unkC = 0.0f;
    S(1)->unk12 = 0;
    S(1)->unk18 = 1.0f;
    S(1)->unk1C = 1.0f;
    S(1)->unk20 = 1.0f;
    S(2)->unk4 = 0.0f;
    S(2)->unk8 = 0.0f;
    S(2)->unkC = 0.0f;
    S(2)->unk12 = 0;
    S(2)->unk18 = 1.0f;
    S(2)->unk1C = 1.0f;
    S(2)->unk20 = 1.0f;
    S(3)->unk4 = 0.0f;
    S(3)->unk8 = 0.0f;
    S(3)->unkC = 68.0f;
    S(3)->unk12 = 0;
    S(3)->unk18 = 1.0f;
    S(3)->unk1C = 1.0f;
    S(3)->unk20 = 1.0f;
    S(4)->unk4 = 0.0f;
    S(4)->unk8 = 0.0f;
    S(4)->unkC = 0.0f;
    S(4)->unk12 = 0;
    S(4)->unk18 = 1.0f;
    S(4)->unk1C = 1.0f;
    S(4)->unk20 = 1.0f;
    S(5)->unk4 = 0.0f;
    S(5)->unk8 = 0.0f;
    S(5)->unkC = 0.150000006f;
    S(5)->unk12 = 0;
    S(5)->unk18 = 1.0f;
    S(5)->unk1C = 1.0f;
    S(5)->unk20 = 1.0f;
    for (arg0 = 0; arg0 < 3; arg0++) {
        S(arg0 + 6)->unk4 = 0.0f;
        S(arg0 + 6)->unk8 = 0.0f;
        S(arg0 + 6)->unkC = 0.0f;
        S(arg0 + 6)->unk12 = 0;
        S(arg0 + 6)->unk18 = 1.0f;
        S(arg0 + 6)->unk1C = 1.0f;
        S(arg0 + 6)->unk20 = 1.0f;
    }
    arg1 = 0.400000006f;
    f2 = 0.00999999978f;
    S(9)->unk4 = 0.0f;
    S(9)->unk8 = 0.0f;
    S(9)->unkC = 0.0f;
    S(9)->unk12 = 0;
    S(9)->unk18 = arg1;
    S(9)->unk1C = arg1;
    S(9)->unk20 = arg1;
    S(10)->unk4 = 0.0f;
    S(10)->unk8 = -20.0f;
    S(10)->unkC = 0.0f;
    S(10)->unk12 = 0x800;
    S(10)->unk18 = f2;
    S(10)->unk1C = f2;
    S(10)->unk20 = f2;
    S(11)->unk4 = 0.0f;
    S(11)->unk8 = 0.0f;
    S(11)->unkC = 0.0f;
    S(11)->unk12 = 0;
    S(11)->unk18 = 1.0f;
    S(11)->unk1C = 1.0f;
    S(11)->unk20 = 1.0f;
    S(12)->unk4 = 0.0f;
    S(12)->unk8 = 0.0f;
    S(12)->unkC = 0.0f;
    S(12)->unk12 = 0;
    S(12)->unk18 = 1.0f;
    S(12)->unk1C = 1.0f;
    S(12)->unk20 = 1.0f;
    for (arg0 = 0; arg0 < 5; arg0++) {
        S(arg0 + 13)->unk4 = 0.0f;
        S(arg0 + 13)->unk8 = 0.0f;
        S(arg0 + 13)->unkC = 0.0f;
        S(arg0 + 13)->unk12 = 0;
        S(arg0 + 13)->unk18 = 1.0f;
        S(arg0 + 13)->unk1C = 1.0f;
        S(arg0 + 13)->unk20 = 1.0f;
    }
    S(18)->unk4 = 0.0f;
    S(18)->unk8 = 0.0f;
    S(18)->unkC = 0.0f;
    S(18)->unk12 = 0;
    S(18)->unk18 = 1.0f;
    S(18)->unk1C = 1.0f;
    S(18)->unk20 = 1.0f;
    for (arg0 = 0; arg0 < 4; arg0++) {
        S(arg0 + 19)->unk4 = 0.0f;
        S(arg0 + 19)->unk8 = 0.0f;
        S(arg0 + 19)->unkC = 0.0f;
        S(arg0 + 19)->unk12 = 0;
        S(arg0 + 19)->unk18 = 1.0f;
        S(arg0 + 19)->unk1C = 1.0f;
        S(arg0 + 19)->unk20 = 1.0f;
    }
    return 2;
}


s32 demo22Cut0Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo22Cut0Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo22Cut0Task3Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo22Cut0Task3Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


extern s32 demoCopyTask(s32, void *);

s32 demo22Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo22Cut0Task3Thread1Act1Wait_Struct {
    u8 pad0[8];
    u8 *unk8;
} demo22Cut0Task3Thread1Act1Wait_Struct;

s32 demo22Cut0Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2285E3C) != 0) {
        demoFrameTimerStart(3, 1);
        ((demo22Cut0Task3Thread1Act1Wait_Struct *) gDemoMeshDobjs)->unk8[0x22] = 1;
        return 2;
    }
    return 1;
}


struct demo22Cut0Task3Thread1Act2_Inner {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
};

struct demo22Cut0Task3Thread1Act2_Mid {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread1Act2_Inner *unk30;
};

struct demo22Cut0Task3Thread1Act2_Outer {
    u8 pad0[0x8];
    struct demo22Cut0Task3Thread1Act2_Mid *unk8;
};

s32 demo22Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {
    u32 temp_v1;
    f32 temp_f0;

    if (demoFrameTimerElapsed(3, 1, 0x3C) != 0) {
        demoFrameTimerStop(3, 1);
        return 3;
    }
    temp_f0 = (f32) demoFrameTimerGet(3, 1) / 60.0f;
    temp_v1 = (u32) (255.0f * temp_f0);
    ((struct demo22Cut0Task3Thread1Act2_Outer *) gDemoMeshDobjs)->unk8->unk30->unk48 = (u8) temp_v1;
    ((struct demo22Cut0Task3Thread1Act2_Outer *) gDemoMeshDobjs)->unk8->unk30->unk49 = (u8) temp_v1;
    ((struct demo22Cut0Task3Thread1Act2_Outer *) gDemoMeshDobjs)->unk8->unk30->unk4A = (u8) temp_v1;
    return 2;
}


s32 demo22Cut0Task3Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo22Cut0Task3Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo22Cut0Task3Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo22Cut0Task3Thread1Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo22Cut0Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



s32 demo22Cut0Task3Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x557300) != 0) {
        demoFrameTimerStart(3, 2);
        demoSoundPlay(0x207);
        return 2;
    }
    return 1;
}


s32 demo22Cut0Task3Thread2Act2(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 temp_ft4;
    u32 temp_v0;

    if (demoFrameTimerElapsed(3, 2, 0xA) != 0) {
        demoFrameTimerStop(3, 2);
        demoFrameTimerStart(3, 2);
        return 3;
    }
    temp_v0 = demoFrameTimerGet(3, 2);
    var_ft1 = (f32) temp_v0;
    temp_ft4 = var_ft1 / 10.0f;
    ((DObj **)gDemoMeshDobjs)[3]->sdata->z = (-3.0f * temp_ft4) + 68.0f;
    return 2;
}


s32 demo22Cut0Task3Thread2Act3(s32 arg0, s32 arg1) {
    if (demoFrameTimerElapsed(3, 2, 5) != 0) {
        demoFrameTimerStop(3, 2);
        demoFrameTimerStart(3, 2);
        return 4;
    }
    return 3;
}


typedef struct demo22Cut0Task3Thread2Act4_StructB {
    u8 pad0[0x30];
    f32 *unk30;
} demo22Cut0Task3Thread2Act4_StructB;

typedef struct demo22Cut0Task3Thread2Act4_StructA {
    u8 pad0[0xC];
    demo22Cut0Task3Thread2Act4_StructB *unkC;
} demo22Cut0Task3Thread2Act4_StructA;

s32 demo22Cut0Task3Thread2Act4(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 quot;
    u32 temp_v0;

    if (demoFrameTimerElapsed(3, 2, 0x11) != 0) {
        demoFrameTimerStop(3, 2);
        demoFrameTimerStart(3, 2);
        return 5;
    }
    temp_v0 = demoFrameTimerGet(3, 2);
    var_ft1 = (f32) temp_v0;
    quot = var_ft1 / 17.0f;
    ((demo22Cut0Task3Thread2Act4_StructA *) gDemoMeshDobjs)->unkC->unk30[1] = (-18.8999996f) * quot;
    return 4;
}


typedef struct demo22Cut0Task3Thread2Act5_StructC {
    f32 unk0;
    f32 unk4;
} demo22Cut0Task3Thread2Act5_StructC;

typedef struct demo22Cut0Task3Thread2Act5_StructB {
    u8 pad0[0x30];
    demo22Cut0Task3Thread2Act5_StructC *unk30;
} demo22Cut0Task3Thread2Act5_StructB;

typedef struct demo22Cut0Task3Thread2Act5_StructA {
    u8 pad0[0xC];
    demo22Cut0Task3Thread2Act5_StructB *unkC;
} demo22Cut0Task3Thread2Act5_StructA;

s32 demo22Cut0Task3Thread2Act5(s32 arg0, s32 arg1) {
    f32 var_ft1;
    u32 temp_v0;
    f32 quot;

    if (demoFrameTimerElapsed(3, 2, 5) != 0) {
        demoFrameTimerStop(3, 2);
        demoFrameTimerStart(3, 2);
        return 6;
    }
    temp_v0 = demoFrameTimerGet(3, 2);
    var_ft1 = (f32) temp_v0;
    quot = var_ft1 / 5.0f;
    ((demo22Cut0Task3Thread2Act5_StructA *) gDemoMeshDobjs)->unkC->unk30->unk4 = (0.199998856f * quot) + (-18.8999996f);
    return 5;
}


typedef struct demo22Cut0Task3Thread2Act6_Leaf {
    f32 unk0;
    f32 unk4;
} demo22Cut0Task3Thread2Act6_Leaf;

typedef struct demo22Cut0Task3Thread2Act6_Sub {
    u8 pad0[0x30];
    demo22Cut0Task3Thread2Act6_Leaf *unk30;
} demo22Cut0Task3Thread2Act6_Sub;

typedef struct demo22Cut0Task3Thread2Act6_Obj {
    u8 pad0[0xC];
    demo22Cut0Task3Thread2Act6_Sub *unkC;
} demo22Cut0Task3Thread2Act6_Obj;

s32 demo22Cut0Task3Thread2Act6(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 quot;
    u32 temp_v0;

    if (demoFrameTimerElapsed(3, 2, 3) != 0) {
        demoFrameTimerStop(3, 2);
        return 7;
    }
    temp_v0 = demoFrameTimerGet(3, 2);
    var_ft1 = (f32) temp_v0;
    quot = var_ft1 / 3.0f;
    ((demo22Cut0Task3Thread2Act6_Obj *) gDemoMeshDobjs)->unkC->unk30->unk4 = ((-0.299999237f) * quot) + (-18.7000008f);
    return 6;
}


s32 demo22Cut0Task3Thread2Act7(s32 arg0, s32 arg1) {
    if (*(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C) + 0xC) < 60.0f) {
        ((DObj **)gDemoMeshDobjs)[3]->sdata->r = 0;
        ((DObj **)gDemoMeshDobjs)[3]->sdata->g = 0;
        ((DObj **)gDemoMeshDobjs)[3]->sdata->b = 0;
        demoFrameTimerStart(3, 2);
        demoSoundPlay(0x208);
        return 8;
    }
    return 7;
}


typedef struct demo22Cut0Task3Thread2Act8_StructC {
    u8 pad0[4];
    f32 unk4;
} demo22Cut0Task3Thread2Act8_StructC;

typedef struct demo22Cut0Task3Thread2Act8_StructB {
    u8 pad0[0x30];
    demo22Cut0Task3Thread2Act8_StructC *unk30;
} demo22Cut0Task3Thread2Act8_StructB;

typedef struct demo22Cut0Task3Thread2Act8_StructA {
    u8 pad0[0xC];
    demo22Cut0Task3Thread2Act8_StructB *unkC;
} demo22Cut0Task3Thread2Act8_StructA;

s32 demo22Cut0Task3Thread2Act8(s32 arg0, s32 arg1) {
    u32 temp_v0;
    f32 var_ft1;
    f32 temp_ft4;

    temp_v0 = demoFrameTimerGet(3, 2);
    var_ft1 = (f32) temp_v0;
    temp_ft4 = var_ft1 / 12.0f;
    ((demo22Cut0Task3Thread2Act8_StructA *) gDemoMeshDobjs)->unkC->unk30->unk4 = (f32) ((19.0f * temp_ft4) + -19.0f);
    if (demoFrameTimerElapsed(3, 2, 0xC) != 0) {
        demoFrameTimerStop(3, 2);
        demoFrameTimerStart(3, 2);
        return 9;
    }
    return 8;
}


s32 demo22Cut0Task3Thread2Act9(s32 arg0, s32 arg1) {
    if (demoFrameTimerElapsed(3, 2, 8) != 0) {
        demoFrameTimerStop(3, 2);
        demoFrameTimerStart(3, 2);
        return 10;
    }
    return 9;
}


typedef struct demo22Cut0Task3Thread2Act10_StructC {
    u8 pad0[0xC];
    f32 unkC;
} demo22Cut0Task3Thread2Act10_StructC;

typedef struct demo22Cut0Task3Thread2Act10_StructB {
    u8 pad0[0x30];
    demo22Cut0Task3Thread2Act10_StructC *unk30;
} demo22Cut0Task3Thread2Act10_StructB;

typedef struct demo22Cut0Task3Thread2Act10_StructA {
    u8 pad0[0xC];
    demo22Cut0Task3Thread2Act10_StructB *unkC;
} demo22Cut0Task3Thread2Act10_StructA;

s32 demo22Cut0Task3Thread2Act10(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 temp_f;
    u32 temp_v0;

    temp_v0 = demoFrameTimerGet(3, 2);
    var_ft1 = (f32) temp_v0;
    temp_f = var_ft1 / 10.0f;
    ((demo22Cut0Task3Thread2Act10_StructA *) gDemoMeshDobjs)->unkC->unk30->unkC = (f32) ((-3.0f * temp_f) + 65.0f);
    if (demoFrameTimerElapsed(3, 2, 0xA) != 0) {
        demoFrameTimerStop(3, 2);
        return 0xB;
    }
    return 0xA;
}


typedef struct demo22Cut0Task3Thread2Act11Wait_Flags {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} demo22Cut0Task3Thread2Act11Wait_Flags;

typedef struct demo22Cut0Task3Thread2Act11Wait_Mid {
    u8 pad0[0x30];
    demo22Cut0Task3Thread2Act11Wait_Flags *unk30;
} demo22Cut0Task3Thread2Act11Wait_Mid;

typedef struct demo22Cut0Task3Thread2Act11Wait_Top {
    u8 pad0[0xC];
    demo22Cut0Task3Thread2Act11Wait_Mid *unkC;
} demo22Cut0Task3Thread2Act11Wait_Top;

s32 demo22Cut0Task3Thread2Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02191BFC) != 0) {
        ((demo22Cut0Task3Thread2Act11Wait_Top *) gDemoMeshDobjs)->unkC->unk30->unk48 = 0xFF;
        ((demo22Cut0Task3Thread2Act11Wait_Top *) gDemoMeshDobjs)->unkC->unk30->unk49 = 0xFF;
        ((demo22Cut0Task3Thread2Act11Wait_Top *) gDemoMeshDobjs)->unkC->unk30->unk4A = 0xFF;
        return 0xC;
    }
    return 0xB;
}


s32 demo22Cut0Task3Thread2Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo22Cut0Task3Thread2Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo22Cut0Task3Thread2Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo22Cut0Task3Thread2Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}



s32 demo22Cut0Task3Thread2Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoFrameTimerStart(3, 2);
        demoSoundPlay(0x20C);
        return 0x11;
    }
    return 0x10;
}


typedef struct demo22Cut0Task3Thread2Act17_StructC {
    u8 pad0[0xC];
    f32 unkC;
} demo22Cut0Task3Thread2Act17_StructC;

typedef struct demo22Cut0Task3Thread2Act17_StructB {
    u8 pad0[0x30];
    demo22Cut0Task3Thread2Act17_StructC *unk30;
} demo22Cut0Task3Thread2Act17_StructB;

typedef struct demo22Cut0Task3Thread2Act17_StructA {
    u8 pad0[0xC];
    demo22Cut0Task3Thread2Act17_StructB *unkC;
} demo22Cut0Task3Thread2Act17_StructA;

s32 demo22Cut0Task3Thread2Act17(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 temp_f;
    u32 temp_v0;

    temp_v0 = demoFrameTimerGet(3, 2);
    var_ft1 = (f32) temp_v0;
    temp_f = var_ft1 / 10.0f;
    ((demo22Cut0Task3Thread2Act17_StructA *) gDemoMeshDobjs)->unkC->unk30->unkC = (3.0f * temp_f) + 62.0f;
    if (demoFrameTimerElapsed(3, 2, 0xA) != 0) {
        demoFrameTimerStop(3, 2);
        demoFrameTimerStart(3, 2);
        return 0x12;
    }
    return 0x11;
}


s32 demo22Cut0Task3Thread2Act18(s32 arg0, s32 arg1) {
    if (demoFrameTimerElapsed(3, 2, 5) != 0) {
        demoFrameTimerStop(3, 2);
        demoFrameTimerStart(3, 2);
        return 19;
    }
    return 18;
}


struct demo22Cut0Task3Thread2Act19_Inner {
    u8 pad0[4];
    f32 unk4;
};

struct demo22Cut0Task3Thread2Act19_Mid {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread2Act19_Inner *unk30;
};

struct demo22Cut0Task3Thread2Act19_Top {
    u8 pad0[0xC];
    struct demo22Cut0Task3Thread2Act19_Mid *unkC;
};

s32 demo22Cut0Task3Thread2Act19(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 scaled;
    u32 temp_v0;

    temp_v0 = demoFrameTimerGet(3, 2);
    var_ft1 = (f32) temp_v0;
    scaled = var_ft1 / 17.0f;
    ((struct demo22Cut0Task3Thread2Act19_Top *) gDemoMeshDobjs)->unkC->unk30->unk4 = -19.0f * scaled;
    if (demoFrameTimerElapsed(3, 2, 0x11) != 0) {
        demoFrameTimerStop(3, 2);
        return 0x14;
    }
    return 0x13;
}


s32 demo22Cut0Task3Thread2Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}



s32 demo22Cut0Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

#define demoFrameTimerStart demoFrameTimerStart__demo22Cut0Task3Thread3Act1Wait

extern void demoFrameTimerStart(s32, s32);

s32 demo22Cut0Task3Thread3Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD29240) != 0) {
        demoFrameTimerStart(3, 3);
        return 2;
    }
    return 1;
}
#undef demoFrameTimerStart


struct demo22Cut0Task3Thread3Act2_Leaf {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
};

struct demo22Cut0Task3Thread3Act2_Mid {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread3Act2_Leaf *unk30;
};

struct demo22Cut0Task3Thread3Act2_Top {
    u8 pad0[0x10];
    struct demo22Cut0Task3Thread3Act2_Mid *unk10;
};

s32 demo22Cut0Task3Thread3Act2(s32 arg0, s32 arg1) {
    u32 temp_v1;
    f32 temp_f0;

    if (demoFrameTimerElapsed(3, 3, 0x1E) != 0) {
        demoFrameTimerStop(3, 3);
        return 3;
    }
    temp_f0 = (f32) demoFrameTimerGet(3, 3) / 30.0f;
    temp_v1 = (u32) (255.0f * temp_f0);
    ((struct demo22Cut0Task3Thread3Act2_Top *) gDemoMeshDobjs)->unk10->unk30->unk48 = (u8) temp_v1;
    ((struct demo22Cut0Task3Thread3Act2_Top *) gDemoMeshDobjs)->unk10->unk30->unk49 = (u8) temp_v1;
    ((struct demo22Cut0Task3Thread3Act2_Top *) gDemoMeshDobjs)->unk10->unk30->unk4A = (u8) temp_v1;
    return 2;
}


s32 demo22Cut0Task3Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo22Cut0Task3Thread3Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo22Cut0Task3Thread3Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo22Cut0Task3Thread3Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo22Cut0Task3Thread3Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}



s32 demo22Cut0Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern void D_801C1000(s32, s32);

s32 demo22Cut0Task3Thread4Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD29240)) {
        D_801C1000(3, 4);
        ((DObj **)gDemoMeshDobjs)[5]->unk22 = 1;
        ((DObj **)gDemoMeshDobjs)[22]->unk22 = 1;
        demoSoundPlay(0x209);
        return 2;
    }
    return 1;
}


s32 demo22Cut0Task3Thread4Act2(s32 arg0, s32 arg1) {
    u32 v;
    f32 q;

    if (demoFrameTimerElapsed(3, 4, 0x1E) != 0) {
        demoFrameTimerStop(3, 4);
        return 3;
    }
    q = (f32)demoFrameTimerGet(3, 4) / 30.0f;
    v = (u32)(127.0f * q);
    S(5)->unk4B = v;
    S(5)->unk4F = v;
    S(22)->unk4B = v;
    S(22)->unk4F = v;
    return 2;
}


s32 demo22Cut0Task3Thread4Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xE1D480) != 0) {
        demoFrameTimerStart(3, 4);
        return 4;
    }
    return 3;
}


s32 demo22Cut0Task3Thread4Act4(s32 arg0, s32 arg1) {
    u32 v;
    f32 q;

    if (demoFrameTimerElapsed(3, 4, 0x1E) != 0) {
        demoFrameTimerStop(3, 4);
        return 5;
    }
    q = (f32)demoFrameTimerGet(3, 4) / 30.0f;
    v = (u32)(-127.0f * q + 127.0f);
    S(5)->unk4B = v;
    S(5)->unk4F = v;
    S(22)->unk4B = v;
    S(22)->unk4F = v;
    return 4;
}


s32 demo22Cut0Task3Thread4Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo22Cut0Task3Thread4Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo22Cut0Task3Thread4Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo22Cut0Task3Thread4Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo22Cut0Task3Thread4Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo22Cut0Task3Thread4Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo22Cut0Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

extern s32 D_801E9E6C;
extern s32 D_801EA420[];

void demo22Dobj6Kind46DFrameNext() {
    kindGetSegAddr(gDemoMeshObj, ((s32 *)((s32 **)gDemoMeshDobjs)[6])[12] + 0x40, 0x46D, D_801EA420[D_801E9E6C]);
    D_801E9E6C++;
    D_801E9E6C %= 8;
}

extern s32 D_801E9E70;


typedef struct demo22Dobj11Kind46DFrameNext_Struct2 {
    u8 pad[0x30];
    s32 unk30;
} demo22Dobj11Kind46DFrameNext_Struct2;

typedef struct demo22Dobj11Kind46DFrameNext_Struct1 {
    u8 pad[0x1C];
    demo22Dobj11Kind46DFrameNext_Struct2 *unk2C;
} demo22Dobj11Kind46DFrameNext_Struct1;

s32 demo22Dobj11Kind46DFrameNext(void) {
    kindGetSegAddr(gDemoMeshObj,
        ((demo22Dobj11Kind46DFrameNext_Struct1 *)gDemoMeshDobjs)->unk2C->unk30 + 0x40,
        0x46D, D_801EA420[D_801E9E70]);
    D_801E9E70++;
    D_801E9E70 %= 8;
}



typedef struct demo22Cut0Task3Thread5Act1_Inner {
    u8 pad[0x22];
    u8 unk22;
} demo22Cut0Task3Thread5Act1_Inner;

typedef struct demo22Cut0Task3Thread5Act1_Struct {
    u8 pad[0x20];
    demo22Cut0Task3Thread5Act1_Inner *unk20;
} demo22Cut0Task3Thread5Act1_Struct;

s32 demo22Cut0Task3Thread5Act1(s32 arg0, s32 arg1) {
    D_801E9E6C = 0;
    D_801E9E70 = 0;
    ((demo22Cut0Task3Thread5Act1_Struct *)gDemoMeshDobjs)->unk20->unk22 = 0;
    return 2;
}

#define demo22Dobj6Kind46DFrameNext demo22Dobj6Kind46DFrameNext__demo22Cut0Task3Thread5Act2Wait
extern void demo22Dobj6Kind46DFrameNext();

s32 demo22Cut0Task3Thread5Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF8B7DF) != 0) {
        demoFrameTimerStart(3, 5);
        return 3;
    }
    demo22Dobj6Kind46DFrameNext();
    return 2;
}
#undef demo22Dobj6Kind46DFrameNext


typedef struct demo22Cut0Task3Thread5Act3_Sub { u8 pad[0x4B]; u8 unk4B; } demo22Cut0Task3Thread5Act3_Sub;
typedef struct demo22Cut0Task3Thread5Act3_Obj { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; demo22Cut0Task3Thread5Act3_Sub *unk30; } demo22Cut0Task3Thread5Act3_Obj;
typedef struct demo22Cut0Task3Thread5Act3_Top { demo22Cut0Task3Thread5Act3_Obj *e[23]; } demo22Cut0Task3Thread5Act3_Top;

s32 demo22Cut0Task3Thread5Act3(s32 arg0, s32 arg1) {
    u32 v;
    f32 q;
    if (demoFrameTimerElapsed(3, 5, 0x3C) != 0) {
        demoFrameTimerStop(3, 5);
        return 4;
    }
    q = (f32)demoFrameTimerGet(3, 5) / 60.0f;
    v = (u32)(127.0f * q);
#define U ((demo22Cut0Task3Thread5Act3_Top *)gDemoMeshDobjs)
    U->e[6]->unk30->unk4B = v;
    U->e[8]->unk30->unk4B = v;
    U->e[8]->unk22 = 1;
    demo22Dobj6Kind46DFrameNext(&gDemoMeshDobjs);
    return 3;
}

#define demoGetTask demoGetTask__demo22Cut0Task3Thread5Act4
#define demo22Dobj6Kind46DFrameNext demo22Dobj6Kind46DFrameNext__demo22Cut0Task3Thread5Act4

struct demo22Cut0Task3Thread5Act4_Hdr {
    u8 pad0[0xC];
    s32 unkC;
};

struct demo22Cut0Task3Thread5Act4_Q {
    u8 pad0[0x22];
    u8 unk22;
};

struct demo22Cut0Task3Thread5Act4_S {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0xC];
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
};

struct demo22Cut0Task3Thread5Act4_R {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread5Act4_S *unk30;
};

struct demo22Cut0Task3Thread5Act4_P {
    u8 pad0[0x18];
    struct demo22Cut0Task3Thread5Act4_Q *unk18;
    struct demo22Cut0Task3Thread5Act4_R *unk1C;
};

extern void *demoGetTask();
extern void demo22Dobj6Kind46DFrameNext();

s32 demo22Cut0Task3Thread5Act4(s32 arg0, s32 arg1) {
    if (((struct demo22Cut0Task3Thread5Act4_Hdr *) demoGetTask(0))->unkC >= 7) {
        gDemoMeshDobjs->unk18->unk22 = 0;
        gDemoMeshDobjs->unk1C->unk30->unk4B = 0x7F;
        gDemoMeshDobjs->unk1C->unk30->unk1C = 0.949999988f;
        gDemoMeshDobjs->unk1C->unk30->unk4 = 0.0f;
        gDemoMeshDobjs->unk1C->unk30->unk8 = 1.5f;
        gDemoMeshDobjs->unk1C->unk30->unkC = 0.0f;
        return 5;
    }
    demo22Dobj6Kind46DFrameNext();
    return 4;
}
#undef demoGetTask
#undef demo22Dobj6Kind46DFrameNext

#define demo22Dobj11Kind46DFrameNext demo22Dobj11Kind46DFrameNext__demo22Cut0Task3Thread5Act5Wait

extern s32 demo22Dobj11Kind46DFrameNext(void);

s32 demo22Cut0Task3Thread5Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01EB553C) != 0) {
        demoFrameTimerStart(3, 5);
        return 6;
    }
    demo22Dobj11Kind46DFrameNext();
    return 5;
}
#undef demo22Dobj11Kind46DFrameNext


typedef struct demo22Cut0Task3Thread5Act6_Sub { u8 pad0[0x4B]; u8 unk4B; } demo22Cut0Task3Thread5Act6_Sub;
typedef struct demo22Cut0Task3Thread5Act6_Obj { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; demo22Cut0Task3Thread5Act6_Sub *unk30; } demo22Cut0Task3Thread5Act6_Obj;
typedef struct demo22Cut0Task3Thread5Act6_Top { u8 pad0[0x1C]; demo22Cut0Task3Thread5Act6_Obj *unk1C; demo22Cut0Task3Thread5Act6_Obj *unk20; } demo22Cut0Task3Thread5Act6_Top;
#define Q (*(demo22Cut0Task3Thread5Act6_Top **)&gDemoMeshDobjs)

s32 demo22Cut0Task3Thread5Act6(s32 arg0, s32 arg1) {
    u8 v;
    f32 t;
    if (demoFrameTimerElapsed(3, 5, 0x3C) != 0) {
        demoFrameTimerStop(3, 5);
        Q->unk1C->unk22 = 0;
        Q->unk20->unk22 = 0;
        return 7;
    }
    t = (f32)demoFrameTimerGet(3, 5) / 60.0f;
    v = (u32)(-127.0f * t + 127.0f);
    Q->unk1C->unk30->unk4B = v;
    Q->unk20->unk30->unk4B = v;
    demo22Dobj11Kind46DFrameNext();
    return 6;
}


s32 demo22Cut0Task3Thread5Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo22Cut0Task3Thread5Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo22Cut0Task3Thread5Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo22Cut0Task3Thread5Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo22Cut0Task3Thread5Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}



s32 demo22Cut0Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


void func_801E5BF8(void) {
}


struct demo22Dobj9BrightenSpin_Mid {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[0x48 - 0x16];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 pad2;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};

struct demo22Dobj9BrightenSpin_Inner {
    u8 pad0[0x30];
    struct demo22Dobj9BrightenSpin_Mid *unk30;
};

struct demo22Dobj9BrightenSpin_Top {
    u8 pad0[0x24];
    struct demo22Dobj9BrightenSpin_Inner *unk24;
};

void demo22Dobj9BrightenSpin(void) {
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk48 = (u8) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk48 + 0x14);
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk49 = (u8) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk49 + 0x14);
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk4A = (u8) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk4A + 0x14);
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk4C = (u8) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk4C + 0x14);
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk4D = (u8) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk4D + 0x14);
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk4E = (u8) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk4E + 0x14);
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk10 = (s16) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk10 + 0x71);
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk12 = (s16) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk12 + 0x71);
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk14 = (s16) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk14 + 0x71);
}


extern s32 D_801E9EB0;
extern s32 D_801E9EB4;

void demo22Dobj9BobReset(void) {
    D_801E9EB0 = 0;
    D_801E9EB4 = 1;
}


typedef struct demo22Dobj9Bob_S3 { u8 pad[8]; f32 unk8; } demo22Dobj9Bob_S3;
typedef struct demo22Dobj9Bob_S2 { u8 pad[0x30]; demo22Dobj9Bob_S3 *unk30; } demo22Dobj9Bob_S2;
typedef struct demo22Dobj9Bob_S1 { u8 pad[0x24]; demo22Dobj9Bob_S2 *unk24; } demo22Dobj9Bob_S1;

void demo22Dobj9Bob(void) {
    s32 v;
    f32 r;

    v = D_801E9EB0;
    if (v >= 0x14) {
        v = 0;
        if (D_801E9EB4 == 1) {
            D_801E9EB4 = 0;
        } else {
            D_801E9EB4 = 1;
        }
        D_801E9EB0 = 0;
    }
    if (D_801E9EB4 != 0) {
        if (1 == D_801E9EB4) {
            r = (f32)v / 20.0f;
            goto l1;
        l1:
            ((demo22Dobj9Bob_S1 *)gDemoMeshDobjs)->unk24->unk30->unk8 = (-0.199999809f) * r + 13.0f;
            v = D_801E9EB0;
        }
    } else {
        r = (f32)v / 20.0f;
        goto l2;
    l2:
        ((demo22Dobj9Bob_S1 *)gDemoMeshDobjs)->unk24->unk30->unk8 = 0.199999809f * r + 12.8000002f;
        v = D_801E9EB0;
    }
    D_801E9EB0 = v + 1;
}


struct demo22Cut0Task3Thread6Act1Wait_Obj30 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct demo22Cut0Task3Thread6Act1Wait_Obj24 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo22Cut0Task3Thread6Act1Wait_Obj30 *unk30;
};

struct demo22Cut0Task3Thread6Act1Wait_Top {
    u8 pad0[0x24];
    struct demo22Cut0Task3Thread6Act1Wait_Obj24 *unk24;
};

s32 demo22Cut0Task3Thread6Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x15BE67F) != 0) {
        ((struct demo22Cut0Task3Thread6Act1Wait_Top *) gDemoMeshDobjs)->unk24->unk30->unk4 = 0.0f;
        ((struct demo22Cut0Task3Thread6Act1Wait_Top *) gDemoMeshDobjs)->unk24->unk30->unk8 = 13.0f;
        ((struct demo22Cut0Task3Thread6Act1Wait_Top *) gDemoMeshDobjs)->unk24->unk30->unkC = 46.7000008f;
        func_801E5BF8();
        ((struct demo22Cut0Task3Thread6Act1Wait_Top *) gDemoMeshDobjs)->unk24->unk22 = 1;
        demoFrameTimerStart(3, 6);
        return 2;
    }
    return 1;
}


struct demo22Cut0Task3Thread6Act2_Mid {
    u8 pad0[0x4B];
    s8 unk4B;
    u8 pad1[0x3];
    s8 unk4F;
};
struct demo22Cut0Task3Thread6Act2_Inner {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread6Act2_Mid *unk30;
};
struct demo22Cut0Task3Thread6Act2_Top {
    u8 pad0[0x24];
    struct demo22Cut0Task3Thread6Act2_Inner *unk24;
};

s32 demo22Cut0Task3Thread6Act2(s32 arg0, s32 arg1) {
    u32 temp_v1;
    f32 ratio;

    if (demoFrameTimerElapsed(3, 6, 0x1E) != 0) {
        demoFrameTimerStop(3, 6);
        return 3;
    }
    ratio = (f32) demoFrameTimerGet(3, 6) / 30.0f;
    temp_v1 = (u32) (127.0f * ratio);
    ((struct demo22Cut0Task3Thread6Act2_Top *) gDemoMeshDobjs)->unk24->unk30->unk4B = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread6Act2_Top *) gDemoMeshDobjs)->unk24->unk30->unk4F = (s8) temp_v1;
    demo22Dobj9BrightenSpin();
    return 2;
}


typedef struct demo22Cut0Task3Thread6Act3Wait_StructC {
    u8 pad0[0xC];
    f32 unkC;
} demo22Cut0Task3Thread6Act3Wait_StructC;

typedef struct demo22Cut0Task3Thread6Act3Wait_StructB {
    u8 pad0[0x30];
    demo22Cut0Task3Thread6Act3Wait_StructC *unk30;
} demo22Cut0Task3Thread6Act3Wait_StructB;

typedef struct demo22Cut0Task3Thread6Act3Wait_StructA {
    u8 pad0[0x24];
    demo22Cut0Task3Thread6Act3Wait_StructB *unk24;
} demo22Cut0Task3Thread6Act3Wait_StructA;

extern f32 D_801EA5F8;

s32 demo22Cut0Task3Thread6Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x016B28BF) != 0) {
        demo22Dobj9BobReset();
        demoFrameTimerStart(3, 6);
        D_801EA5F8 = ((demo22Cut0Task3Thread6Act3Wait_StructA *) gDemoMeshDobjs)->unk24->unk30->unkC;
        return 4;
    }
    demo22Dobj9BrightenSpin();
    return 3;
}

#define demo22Dobj9Bob demo22Dobj9Bob__demo22Cut0Task3Thread6Act4

extern void demo22Dobj9Bob(void);

typedef struct demo22Cut0Task3Thread6Act4_StructS {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo22Cut0Task3Thread6Act4_StructS;
typedef struct demo22Cut0Task3Thread6Act4_StructR {
    u8 pad0[0x30];
    demo22Cut0Task3Thread6Act4_StructS *unk30;
} demo22Cut0Task3Thread6Act4_StructR;
typedef struct demo22Cut0Task3Thread6Act4_StructP {
    u8 pad0[0x24];
    demo22Cut0Task3Thread6Act4_StructR *unk24;
} demo22Cut0Task3Thread6Act4_StructP;

s32 demo22Cut0Task3Thread6Act4(s32 arg0, s32 arg1) {
    if (demoFrameTimerElapsed(3, 6, 0x40) != 0) {
        demoFrameTimerStop(3, 6);
        demoFrameTimerStart(3, 6);
        D_801EA5F8 = ((demo22Cut0Task3Thread6Act4_StructP *)gDemoMeshDobjs)->unk24->unk30->unkC;
        return 5;
    }
    {
        f32 q = demoFrameTimerGet(3, 6) / (f32)0x40;
        ((demo22Cut0Task3Thread6Act4_StructP *)gDemoMeshDobjs)->unk24->unk30->unkC = (43.5f - D_801EA5F8) * q + D_801EA5F8;
    }
    demo22Dobj9BrightenSpin();
    demo22Dobj9Bob();
    return 4;
}
#undef demo22Dobj9Bob

extern f32 D_801EA5F0[];

s32 demo22Cut0Task3Thread6Act5(s32 arg0, s32 arg1) {
    if (demoFrameTimerElapsed(3, 6, 0x13) != 0) {
        demoFrameTimerStop(3, 6);
        demoFrameTimerStart(3, 6);
        D_801EA5F0[1] = ((demo22Cut0Task3Thread6Act4_StructP *)gDemoMeshDobjs)->unk24->unk30->unk8;
        D_801EA5F0[2] = ((demo22Cut0Task3Thread6Act4_StructP *)gDemoMeshDobjs)->unk24->unk30->unkC;
        return 6;
    }
    ((demo22Cut0Task3Thread6Act4_StructP *)gDemoMeshDobjs)->unk24->unk30->unkC = D_801EA5F0[2] + ((f32)demoFrameTimerGet(3, 6) / 19.0f) * (43.9000015f - D_801EA5F0[2]);
    demo22Dobj9BrightenSpin();
    demo22Dobj9Bob();
    return 5;
}


typedef struct demo22Cut0Task3Thread6Act6_StructC {
    u8 pad[8];
    f32 unk8;
    f32 unkC;
} demo22Cut0Task3Thread6Act6_StructC;
typedef struct demo22Cut0Task3Thread6Act6_StructB {
    u8 pad[0x30];
    demo22Cut0Task3Thread6Act6_StructC *unk30;
} demo22Cut0Task3Thread6Act6_StructB;
typedef struct demo22Cut0Task3Thread6Act6_StructA {
    u8 pad[0x24];
    demo22Cut0Task3Thread6Act6_StructB *unk24;
} demo22Cut0Task3Thread6Act6_StructA;


s32 demo22Cut0Task3Thread6Act6(s32 arg0, s32 arg1) {
    f32 temp;

    if (demoFrameTimerElapsed(3, 6, 0x61) != 0) {
        demoFrameTimerStop(3, 6);
        return 7;
    }
    temp = (f32)demoFrameTimerGet(3, 6) / 97.0f;
    ((demo22Cut0Task3Thread6Act6_StructA *)gDemoMeshDobjs)->unk24->unk30->unk8 =
        D_801EA5F0[1] + (21.6000004f - D_801EA5F0[1]) * temp;
    ((demo22Cut0Task3Thread6Act6_StructA *)gDemoMeshDobjs)->unk24->unk30->unkC =
        D_801EA5F0[2] + (2.70000005f - D_801EA5F0[2]) * temp;
    demo22Dobj9BrightenSpin();
    return 6;
}


s32 demo22Cut0Task3Thread6Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01EB553C) != 0) {
        demoFrameTimerStart(3, 6);
        return 8;
    }
    demo22Dobj9BrightenSpin();
    return 7;
}


struct demo22Cut0Task3Thread6Act8_StructMid {
    u8 pad0[0x4B];
    s8 unk4B;
    u8 pad1[0x3];
    s8 unk4F;
};
struct demo22Cut0Task3Thread6Act8_StructInner {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread6Act8_StructMid *unk30;
};
struct demo22Cut0Task3Thread6Act8_StructTop {
    u8 pad0[0x24];
    struct demo22Cut0Task3Thread6Act8_StructInner *unk24;
};

s32 demo22Cut0Task3Thread6Act8(s32 arg0, s32 arg1) {
    u32 temp_v1;
    f32 ratio;

    if (demoFrameTimerElapsed(3, 6, 0x3C) != 0) {
        demoFrameTimerStop(3, 6);
        return 9;
    }
    ratio = (f32) demoFrameTimerGet(3, 6) / 60.0f;
    temp_v1 = (u32) (-127.0f * ratio + 127.0f);
    ((struct demo22Cut0Task3Thread6Act8_StructTop *) gDemoMeshDobjs)->unk24->unk30->unk4B = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread6Act8_StructTop *) gDemoMeshDobjs)->unk24->unk30->unk4F = (s8) temp_v1;
    demo22Dobj9BrightenSpin();
    return 8;
}


s32 demo22Cut0Task3Thread6Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo22Cut0Task3Thread6Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo22Cut0Task3Thread6Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo22Cut0Task3Thread6Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo22Cut0Task3Thread7Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo22Cut0Task3Thread7Act1Wait_Obj22 {
    u8 pad0[0x22];
    u8 unk22;
} demo22Cut0Task3Thread7Act1Wait_Obj22;

typedef struct demo22Cut0Task3Thread7Act1Wait_Obj {
    u8 pad0[0x28];
    demo22Cut0Task3Thread7Act1Wait_Obj22 *unk28;
} demo22Cut0Task3Thread7Act1Wait_Obj;

s32 demo22Cut0Task3Thread7Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x01EB553C) != 0) {
        demoFrameTimerStart(3, 7);
        ((demo22Cut0Task3Thread7Act1Wait_Obj *)gDemoMeshDobjs)->unk28->unk22 = 1;
        demoSoundPlay(0x20A);
        return 2;
    }
    return 1;
}


typedef struct demo22Cut0Task3Thread7Act2_StructC {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad1[0x4B - 0x34];
    u8 unk4B;
} demo22Cut0Task3Thread7Act2_StructC;

typedef struct demo22Cut0Task3Thread7Act2_StructB {
    u8 pad0[0x30];
    demo22Cut0Task3Thread7Act2_StructC *unk30;
} demo22Cut0Task3Thread7Act2_StructB;

typedef struct demo22Cut0Task3Thread7Act2_StructA {
    u8 pad0[0x28];
    demo22Cut0Task3Thread7Act2_StructB *unk28;
} demo22Cut0Task3Thread7Act2_StructA;


s32 demo22Cut0Task3Thread7Act2(s32 arg0, s32 arg1) {
    f32 t;
    if (demoFrameTimerElapsed(3, 7, 0x3C) != 0) {
        demoFrameTimerStop(3, 7);
        ((demo22Cut0Task3Thread7Act2_StructA *) gDemoMeshDobjs)->unk28->unk30->unk30 = (s32) gDemoTexPrimAlphaXluDl | 0x40000000;
        return 3;
    }
    t = (f32) demoFrameTimerGet(3, 7) / 60.0f;
    ((demo22Cut0Task3Thread7Act2_StructA *) gDemoMeshDobjs)->unk28->unk30->unk4B = (s8) (u32) (255.0f * t);
    return 2;
}


s32 demo22Cut0Task3Thread7Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo22Cut0Task3Thread7Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo22Cut0Task3Thread7Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo22Cut0Task3Thread7Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo22Cut0Task3Thread7Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo22Cut0Task3Thread7Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo22Cut0Task3Thread7Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo22Cut0Task3Thread7Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo22Cut0Task3Thread8Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

extern s32 D_801E9F18;

void demo22Dobj11Kind46CFrameReset(void) {
    D_801E9F18 = 0;
}

extern s32 D_801EA440[];

typedef struct demo22Dobj11Kind46CFrameNext_Struct2 {
    u8 pad[0x30];
    s32 unk30;
} demo22Dobj11Kind46CFrameNext_Struct2;

typedef struct demo22Dobj11Kind46CFrameNext_Struct1 {
    u8 pad[0x2C];
    demo22Dobj11Kind46CFrameNext_Struct2 *unk2C;
} demo22Dobj11Kind46CFrameNext_Struct1;

void demo22Dobj11Kind46CFrameNext(void) {
    kindGetSegAddr(gDemoMeshObj,
        ((demo22Dobj11Kind46CFrameNext_Struct1 *)gDemoMeshDobjs)->unk2C->unk30 + 0x40,
        0x46C, D_801EA440[D_801E9F18]);
    D_801E9F18++;
    D_801E9F18 %= 8;
}



void demo22Dobj11Kind46CFrameSetLast(void) {
    D_801E9F18 = 7;
}


struct demo22Dobj11Kind46CFramePrev_Struct2 {
    u8 pad[0x30];
    s32 unk30;
};

struct demo22Dobj11Kind46CFramePrev_Struct1 {
    u8 pad[0x2C];
    struct demo22Dobj11Kind46CFramePrev_Struct2 *unk2C;
};


void demo22Dobj11Kind46CFramePrev(void) {
    kindGetSegAddr(gDemoMeshObj, ((struct demo22Dobj11Kind46CFramePrev_Struct1 *)gDemoMeshDobjs)->unk2C->unk30 + 0x40, 0x46C, D_801EA440[D_801E9F18]);
    D_801E9F18 = D_801E9F18 - 1;
    if (D_801E9F18 < 0) {
        D_801E9F18 = 7;
    }
}

#define demo22Dobj11Kind46CFrameReset demo22Dobj11Kind46CFrameReset__demo22Cut0Task3Thread8Act1Wait

typedef struct demo22Cut0Task3Thread8Act1Wait_StructZ {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo22Cut0Task3Thread8Act1Wait_StructZ;

typedef struct demo22Cut0Task3Thread8Act1Wait_StructY {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    demo22Cut0Task3Thread8Act1Wait_StructZ *unk30;
} demo22Cut0Task3Thread8Act1Wait_StructY;

typedef struct demo22Cut0Task3Thread8Act1Wait_StructX {
    u8 pad0[0x2C];
    demo22Cut0Task3Thread8Act1Wait_StructY *unk2C;
} demo22Cut0Task3Thread8Act1Wait_StructX;

extern void demo22Dobj11Kind46CFrameReset(void);

s32 demo22Cut0Task3Thread8Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x012E1FBF) != 0) {
        ((demo22Cut0Task3Thread8Act1Wait_StructX *) gDemoMeshDobjs)->unk2C->unk30->unk4 = 0.0f;
        ((demo22Cut0Task3Thread8Act1Wait_StructX *) gDemoMeshDobjs)->unk2C->unk30->unk8 = 13.0f;
        ((demo22Cut0Task3Thread8Act1Wait_StructX *) gDemoMeshDobjs)->unk2C->unk30->unkC = 46.7000008f;
        demoFrameTimerStart(3, 8);
        demo22Dobj11Kind46CFrameReset();
        ((demo22Cut0Task3Thread8Act1Wait_StructX *) gDemoMeshDobjs)->unk2C->unk22 = 1;
        return 2;
    }
    return 1;
}
#undef demo22Dobj11Kind46CFrameReset


struct demo22Cut0Task3Thread8Act2_Mid {
    u8 pad0[0x4B];
    s8 unk4B;
    u8 pad1[0x3];
    s8 unk4F;
};
struct demo22Cut0Task3Thread8Act2_Inner {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread8Act2_Mid *unk30;
};
struct demo22Cut0Task3Thread8Act2_Top {
    u8 pad0[0x2C];
    struct demo22Cut0Task3Thread8Act2_Inner *unk2C;
};

s32 demo22Cut0Task3Thread8Act2(s32 arg0, s32 arg1) {
    extern void demo22Dobj11Kind46CFrameNext();
    u32 temp_v1;
    f32 ratio;

    if (demoFrameTimerElapsed(3, 8, 0x1E) != 0) {
        demoFrameTimerStop(3, 8);
        return 3;
    }
    ratio = (f32) demoFrameTimerGet(3, 8) / 30.0f;
    temp_v1 = (u32) (127.0f * ratio);
    ((struct demo22Cut0Task3Thread8Act2_Top *) gDemoMeshDobjs)->unk2C->unk30->unk4B = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread8Act2_Top *) gDemoMeshDobjs)->unk2C->unk30->unk4F = (s8) temp_v1;
    demo22Dobj11Kind46CFrameNext(&gDemoMeshDobjs);
    return 2;
}

#define demo22Dobj11Kind46CFrameNext demo22Dobj11Kind46CFrameNext__demo22Cut0Task3Thread8Act3Wait

extern void demo22Dobj11Kind46CFrameNext(void);

s32 demo22Cut0Task3Thread8Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x015BE67F) != 0) {
        demoFrameTimerStart(3, 8);
        return 4;
    }
    demo22Dobj11Kind46CFrameNext();
    return 3;
}
#undef demo22Dobj11Kind46CFrameNext

/* starting point: demo22Cut0Task3Thread8Act2 (file048), whose assembly is 96% the same as this function's */

struct demo22Cut0Task3Thread8Act4_Mid {
    u8 pad0[0x4B];
    s8 unk4B;
    u8 pad1[0x3];
    s8 unk4F;
};
struct demo22Cut0Task3Thread8Act4_Inner {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread8Act4_Mid *unk30;
};
struct demo22Cut0Task3Thread8Act4_Top {
    u8 pad0[0x2C];
    struct demo22Cut0Task3Thread8Act4_Inner *unk2C;
};

s32 demo22Cut0Task3Thread8Act4(s32 arg0, s32 arg1) {
    extern void demo22Dobj11Kind46CFrameNext();
    u32 temp_v1;
    f32 ratio;

    if (demoFrameTimerElapsed(3, 8, 0x1E) != 0) {
        demoFrameTimerStop(3, 8);
        return 5;
    }
    ratio = (f32) demoFrameTimerGet(3, 8) / 30.0f;
    temp_v1 = (u32) ((-127.0f * ratio) + 127.0f);
    ((struct demo22Cut0Task3Thread8Act4_Top *) gDemoMeshDobjs)->unk2C->unk30->unk4B = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread8Act4_Top *) gDemoMeshDobjs)->unk2C->unk30->unk4F = (s8) temp_v1;
    demo22Dobj11Kind46CFrameNext(&gDemoMeshDobjs);
    return 4;
}

#define demo22Dobj11Kind46CFrameSetLast demo22Dobj11Kind46CFrameSetLast__demo22Cut0Task3Thread8Act5Wait

typedef struct demo22Cut0Task3Thread8Act5Wait_StructZ {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo22Cut0Task3Thread8Act5Wait_StructZ;

typedef struct demo22Cut0Task3Thread8Act5Wait_StructY {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    demo22Cut0Task3Thread8Act5Wait_StructZ *unk30;
} demo22Cut0Task3Thread8Act5Wait_StructY;

typedef struct demo22Cut0Task3Thread8Act5Wait_StructX {
    u8 pad0[0x2C];
    demo22Cut0Task3Thread8Act5Wait_StructY *unk2C;
} demo22Cut0Task3Thread8Act5Wait_StructX;

extern void demo22Dobj11Kind46CFrameSetLast(void);

s32 demo22Cut0Task3Thread8Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01CCD0BE) != 0) {
        ((demo22Cut0Task3Thread8Act5Wait_StructX *) gDemoMeshDobjs)->unk2C->unk30->unk4 = 0.0f;
        ((demo22Cut0Task3Thread8Act5Wait_StructX *) gDemoMeshDobjs)->unk2C->unk30->unk8 = 21.6000004f;
        ((demo22Cut0Task3Thread8Act5Wait_StructX *) gDemoMeshDobjs)->unk2C->unk30->unkC = 2.70000005f;
        demoFrameTimerStart(3, 8);
        demo22Dobj11Kind46CFrameSetLast();
        ((demo22Cut0Task3Thread8Act5Wait_StructX *) gDemoMeshDobjs)->unk2C->unk22 = 1;
        return 6;
    }
    return 5;
}
#undef demo22Dobj11Kind46CFrameSetLast


struct demo22Cut0Task3Thread8Act6_Struct_B {
    u8 pad0[0x30];
    u8 *unk30;
};
struct demo22Cut0Task3Thread8Act6_Struct_A {
    u8 pad0[0x2C];
    struct demo22Cut0Task3Thread8Act6_Struct_B *unk2C;
};
struct demo22Cut0Task3Thread8Act6_Struct_C {
    u8 pad0[0x4B];
    s8 unk4B;
    u8 pad1[0x4F - 0x4C];
    s8 unk4F;
};

s32 demo22Cut0Task3Thread8Act6(s32 arg0, s32 arg1) {
    u32 temp_v1;
    f32 q;

    if (demoFrameTimerElapsed(3, 8, 0x1E) != 0) {
        demoFrameTimerStop(3, 8);
        return 7;
    }
    q = (f32) demoFrameTimerGet(3, 8) / 30.0f;
    temp_v1 = (u32) (127.0f * q);
    ((struct demo22Cut0Task3Thread8Act6_Struct_C *) ((struct demo22Cut0Task3Thread8Act6_Struct_A *) gDemoMeshDobjs)->unk2C->unk30)->unk4B = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread8Act6_Struct_C *) ((struct demo22Cut0Task3Thread8Act6_Struct_A *) gDemoMeshDobjs)->unk2C->unk30)->unk4F = (s8) temp_v1;
    demo22Dobj11Kind46CFramePrev();
    return 6;
}

#define demo22Dobj11Kind46CFramePrev demo22Dobj11Kind46CFramePrev__demo22Cut0Task3Thread8Act7Wait

extern void demo22Dobj11Kind46CFramePrev(void);

s32 demo22Cut0Task3Thread8Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01EB553C) != 0) {
        demoFrameTimerStart(3, 8);
        return 8;
    }
    demo22Dobj11Kind46CFramePrev();
    return 7;
}
#undef demo22Dobj11Kind46CFramePrev

/* starting point: demo22Cut0Task3Thread8Act2 (file048), whose assembly is 96% the same as this function's */

struct demo22Cut0Task3Thread8Act8_Mid {
    u8 pad0[0x4B];
    s8 unk4B;
    u8 pad1[0x3];
    s8 unk4F;
};
struct demo22Cut0Task3Thread8Act8_Inner {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread8Act8_Mid *unk30;
};
struct demo22Cut0Task3Thread8Act8_Top {
    u8 pad0[0x2C];
    struct demo22Cut0Task3Thread8Act8_Inner *unk2C;
};

s32 demo22Cut0Task3Thread8Act8(s32 arg0, s32 arg1) {
    extern void demo22Dobj11Kind46CFramePrev();
    u32 temp_v1;
    f32 ratio;

    if (demoFrameTimerElapsed(3, 8, 0x3C) != 0) {
        demoFrameTimerStop(3, 8);
        return 9;
    }
    ratio = (f32) demoFrameTimerGet(3, 8) / 60.0f;
    temp_v1 = (u32) ((-127.0f * ratio) + 127.0f);
    ((struct demo22Cut0Task3Thread8Act8_Top *) gDemoMeshDobjs)->unk2C->unk30->unk4B = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread8Act8_Top *) gDemoMeshDobjs)->unk2C->unk30->unk4F = (s8) temp_v1;
    demo22Dobj11Kind46CFramePrev(&gDemoMeshDobjs);
    return 8;
}


s32 demo22Cut0Task3Thread8Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo22Cut0Task3Thread8Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo22Cut0Task3Thread8Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo22Cut0Task3Thread8Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo22Cut0Task3Thread9Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo22Cut0Task3Thread9Act1Wait_Ptr {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread5Act4_Q *unk30;
};

s32 demo22Cut0Task3Thread9Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02191BFC) != 0) {
        demoFrameTimerStart(3, 9);
        ((struct demo22Cut0Task3Thread9Act1Wait_Ptr *)gDemoMeshDobjs)->unk30->unk22 = 1;
        return 2;
    }
    return 1;
}

#define gDemoMeshDobjs gDemoMeshDobjs__demo22Cut0Task3Thread9Act2
#define demo22Cut0Task3Thread5Act4_P demo22Cut0Task3Thread5Act4_P__demo22Cut0Task3Thread9Act2
#define demo22Cut0Task3Thread5Act4_Q demo22Cut0Task3Thread5Act4_Q__demo22Cut0Task3Thread9Act2
#define demo22Cut0Task3Thread5Act4_R demo22Cut0Task3Thread5Act4_R__demo22Cut0Task3Thread9Act2
#define demo22Cut0Task3Thread5Act4_S demo22Cut0Task3Thread5Act4_S__demo22Cut0Task3Thread9Act2
struct demo22Cut0Task3Thread5Act4_Q {
    u8 pad0[0x22];
    u8 unk22;
};
struct demo22Cut0Task3Thread5Act4_S {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0xC];
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
};
struct demo22Cut0Task3Thread5Act4_R {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread5Act4_S *unk30;
};
struct demo22Cut0Task3Thread5Act4_P {
    u8 pad0[0x18];
    struct demo22Cut0Task3Thread5Act4_Q *unk18;
    struct demo22Cut0Task3Thread5Act4_R *unk1C;
};
extern struct demo22Cut0Task3Thread5Act4_P *gDemoMeshDobjs;


typedef struct demo22Cut0Task3Thread9Act2_StructC {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[0x37];
    u8 unk4B;
    u8 pad4C[3];
    u8 unk4F;
} demo22Cut0Task3Thread9Act2_StructC;

typedef struct demo22Cut0Task3Thread9Act2_StructB {
    u8 pad0[0x30];
    demo22Cut0Task3Thread9Act2_StructC *unk30;
} demo22Cut0Task3Thread9Act2_StructB;

typedef struct demo22Cut0Task3Thread9Act2_StructA {
    u8 pad0[0x30];
    demo22Cut0Task3Thread9Act2_StructB *unk30;
} demo22Cut0Task3Thread9Act2_StructA;

s32 demo22Cut0Task3Thread9Act2(s32 arg0, s32 arg1) {
    f32 f;

    if (demoFrameTimerElapsed(3, 9, 0x1E) != 0) {
        demoFrameTimerStop(3, 9);
        return 3;
    }
    f = (f32)demoFrameTimerGet(3, 9) / 30.0f;
    arg0 = (u32)(127.0f * f);
    ((demo22Cut0Task3Thread9Act2_StructA *)gDemoMeshDobjs)->unk30->unk30->unk4B = arg0;
    ((demo22Cut0Task3Thread9Act2_StructA *)gDemoMeshDobjs)->unk30->unk30->unk4F = arg0;
    ((demo22Cut0Task3Thread9Act2_StructA *)gDemoMeshDobjs)->unk30->unk30->unk12 += 0x22;
    return 2;
}
#undef gDemoMeshDobjs
#undef demo22Cut0Task3Thread5Act4_P
#undef demo22Cut0Task3Thread5Act4_Q
#undef demo22Cut0Task3Thread5Act4_R
#undef demo22Cut0Task3Thread5Act4_S


typedef struct demo22Cut0Task3Thread9Act3_StructC {
    u8 pad0[0x12];
    s16 unk12;
} demo22Cut0Task3Thread9Act3_StructC;

typedef struct demo22Cut0Task3Thread9Act3_StructB {
    u8 pad0[0x30];
    demo22Cut0Task3Thread9Act3_StructC *unk30;
} demo22Cut0Task3Thread9Act3_StructB;

typedef struct demo22Cut0Task3Thread9Act3_StructA {
    u8 pad0[0x30];
    demo22Cut0Task3Thread9Act3_StructB *unk30;
} demo22Cut0Task3Thread9Act3_StructA;

s32 demo22Cut0Task3Thread9Act3(s32 arg0, s32 arg1) {
    demo22Cut0Task3Thread9Act3_StructC *temp_v1;

    temp_v1 = ((demo22Cut0Task3Thread9Act3_StructA *) gDemoMeshDobjs)->unk30->unk30;
    temp_v1->unk12 = (s16) (temp_v1->unk12 + 0x22);
    return 4;
}


typedef struct demo22Cut0Task3Thread9Act4_Struct {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad1[0x30 - 0x14];
    struct demo22Cut0Task3Thread9Act4_Struct *unk30;
} demo22Cut0Task3Thread9Act4_Struct;

s32 demo22Cut0Task3Thread9Act4(s32 arg0, s32 arg1) {
    demo22Cut0Task3Thread9Act4_Struct *temp_v1;

    temp_v1 = ((demo22Cut0Task3Thread9Act4_Struct *)((demo22Cut0Task3Thread9Act4_Struct *)((demo22Cut0Task3Thread9Act4_Struct *)gDemoMeshDobjs)->unk30)->unk30);
    temp_v1->unk12 = (s16) (temp_v1->unk12 + 0x22);
    return 5;
}


typedef struct demo22Cut0Task3Thread9Act5_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} demo22Cut0Task3Thread9Act5_Leaf;

typedef struct demo22Cut0Task3Thread9Act5_Node {
    u8 pad0[0x30];
    demo22Cut0Task3Thread9Act5_Leaf *unk30;
} demo22Cut0Task3Thread9Act5_Node;

typedef struct demo22Cut0Task3Thread9Act5_Root {
    u8 pad0[0x30];
    demo22Cut0Task3Thread9Act5_Node *unk30;
} demo22Cut0Task3Thread9Act5_Root;

s32 demo22Cut0Task3Thread9Act5(s32 arg0, s32 arg1) {
    demo22Cut0Task3Thread9Act5_Leaf *temp_v1;

    temp_v1 = ((demo22Cut0Task3Thread9Act5_Root *) gDemoMeshDobjs)->unk30->unk30;
    temp_v1->unk12 = (s16) (temp_v1->unk12 + 0x22);
    return 6;
}


typedef struct demo22Cut0Task3Thread9Act6_Ptr {
    u8 pad0[0x30];
    void *unk30;
} demo22Cut0Task3Thread9Act6_Ptr;

typedef struct demo22Cut0Task3Thread9Act6_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} demo22Cut0Task3Thread9Act6_Leaf;

s32 demo22Cut0Task3Thread9Act6(s32 arg0, s32 arg1) {
    demo22Cut0Task3Thread9Act6_Leaf *temp_v1;

    temp_v1 = ((demo22Cut0Task3Thread9Act6_Ptr *)((demo22Cut0Task3Thread9Act6_Ptr *)gDemoMeshDobjs)->unk30)->unk30;
    temp_v1->unk12 = temp_v1->unk12 + 0x22;
    return 7;
}


typedef struct demo22Cut0Task3Thread9Act7_Inner {
    u8 pad0[0x12];
    s16 unk12;
} demo22Cut0Task3Thread9Act7_Inner;

typedef struct demo22Cut0Task3Thread9Act7_Outer {
    u8 pad0[0x30];
    demo22Cut0Task3Thread9Act7_Inner *unk30;
} demo22Cut0Task3Thread9Act7_Outer;

typedef struct demo22Cut0Task3Thread9Act7_Top {
    u8 pad0[0x30];
    demo22Cut0Task3Thread9Act7_Outer *unk30;
} demo22Cut0Task3Thread9Act7_Top;

s32 demo22Cut0Task3Thread9Act7(s32 arg0, s32 arg1) {
    demo22Cut0Task3Thread9Act7_Inner *temp_v1;

    temp_v1 = ((demo22Cut0Task3Thread9Act7_Top *) gDemoMeshDobjs)->unk30->unk30;
    temp_v1->unk12 = (s16) (temp_v1->unk12 + 0x22);
    return 7;
}



s32 demo22Cut0Task3Thread10Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo22Cut0Task3Thread10Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02285E3C) != 0) {
        demoFrameTimerStart(3, 0xD);
        return 2;
    }
    return 1;
}


struct demo22Cut0Task3Thread10Act2_Struct_C {
    u8 pad0[0x48];
    s8 unk48;
    s8 unk49;
    s8 unk4A;
};

struct demo22Cut0Task3Thread10Act2_Struct_B {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread10Act2_Struct_C *unk30;
};

struct demo22Cut0Task3Thread10Act2_Struct_A {
    u8 pad0[0x34];
    struct demo22Cut0Task3Thread10Act2_Struct_B *unk34;
};

s32 demo22Cut0Task3Thread10Act2(s32 arg0, s32 arg1) {
    u32 temp_v1;
    f32 frac;

    if (demoFrameTimerElapsed(3, 0xD, 0xA) != 0) {
        demoFrameTimerStop(3, 0xD);
        demoFrameTimerStart(3, 0xD);
        return 3;
    }
    frac = (f32) demoFrameTimerGet(3, 0xD) / 10.0f;
    temp_v1 = (u32) (255.0f * frac);
    ((struct demo22Cut0Task3Thread10Act2_Struct_A *) gDemoMeshDobjs)->unk34->unk30->unk48 = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread10Act2_Struct_A *) gDemoMeshDobjs)->unk34->unk30->unk49 = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread10Act2_Struct_A *) gDemoMeshDobjs)->unk34->unk30->unk4A = (s8) temp_v1;
    return 2;
}


struct demo22Cut0Task3Thread10Act3_Struct_C {
    u8 pad0[0x48];
    s8 unk48;
    s8 unk49;
    s8 unk4A;
};

struct demo22Cut0Task3Thread10Act3_Struct_B {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread10Act3_Struct_C *unk30;
};

struct demo22Cut0Task3Thread10Act3_Struct_A {
    u8 pad0[0x38];
    struct demo22Cut0Task3Thread10Act3_Struct_B *unk38;
};

s32 demo22Cut0Task3Thread10Act3(s32 arg0, s32 arg1) {
    u32 temp_v1;
    f32 frac;

    if (demoFrameTimerElapsed(3, 0xD, 0xA) != 0) {
        demoFrameTimerStop(3, 0xD);
        demoFrameTimerStart(3, 0xD);
        return 4;
    }
    frac = (f32) demoFrameTimerGet(3, 0xD) / 10.0f;
    temp_v1 = (u32) (255.0f * frac);
    ((struct demo22Cut0Task3Thread10Act3_Struct_A *) gDemoMeshDobjs)->unk38->unk30->unk48 = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread10Act3_Struct_A *) gDemoMeshDobjs)->unk38->unk30->unk49 = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread10Act3_Struct_A *) gDemoMeshDobjs)->unk38->unk30->unk4A = (s8) temp_v1;
    return 3;
}


struct demo22Cut0Task3Thread10Act4_Struct_C {
    u8 pad0[0x48];
    s8 unk48;
    s8 unk49;
    s8 unk4A;
};

struct demo22Cut0Task3Thread10Act4_Struct_B {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread10Act4_Struct_C *unk30;
};

struct demo22Cut0Task3Thread10Act4_Struct_A {
    u8 pad0[0x3C];
    struct demo22Cut0Task3Thread10Act4_Struct_B *unk3C;
};

s32 demo22Cut0Task3Thread10Act4(s32 arg0, s32 arg1) {
    u32 temp_v1;
    f32 frac;

    if (demoFrameTimerElapsed(3, 0xD, 0xA) != 0) {
        demoFrameTimerStop(3, 0xD);
        demoFrameTimerStart(3, 0xD);
        return 5;
    }
    frac = (f32) demoFrameTimerGet(3, 0xD) / 10.0f;
    temp_v1 = (u32) (255.0f * frac);
    ((struct demo22Cut0Task3Thread10Act4_Struct_A *) gDemoMeshDobjs)->unk3C->unk30->unk48 = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread10Act4_Struct_A *) gDemoMeshDobjs)->unk3C->unk30->unk49 = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread10Act4_Struct_A *) gDemoMeshDobjs)->unk3C->unk30->unk4A = (s8) temp_v1;
    return 4;
}


struct demo22Cut0Task3Thread10Act5_Struct_C {
    u8 pad0[0x48];
    s8 unk48;
    s8 unk49;
    s8 unk4A;
};

struct demo22Cut0Task3Thread10Act5_Struct_B {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread10Act5_Struct_C *unk30;
};

struct demo22Cut0Task3Thread10Act5_Struct_A {
    u8 pad0[0x40];
    struct demo22Cut0Task3Thread10Act5_Struct_B *unk40;
};

s32 demo22Cut0Task3Thread10Act5(s32 arg0, s32 arg1) {
    u32 temp_v1;
    f32 frac;

    if (demoFrameTimerElapsed(3, 0xD, 0xA) != 0) {
        demoFrameTimerStop(3, 0xD);
        demoFrameTimerStart(3, 0xD);
        return 6;
    }
    frac = (f32) demoFrameTimerGet(3, 0xD) / 10.0f;
    temp_v1 = (u32) (255.0f * frac);
    ((struct demo22Cut0Task3Thread10Act5_Struct_A *) gDemoMeshDobjs)->unk40->unk30->unk48 = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread10Act5_Struct_A *) gDemoMeshDobjs)->unk40->unk30->unk49 = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread10Act5_Struct_A *) gDemoMeshDobjs)->unk40->unk30->unk4A = (s8) temp_v1;
    return 5;
}


struct demo22Cut0Task3Thread10Act6_Struct_C {
    u8 pad0[0x48];
    s8 unk48;
    s8 unk49;
    s8 unk4A;
};

struct demo22Cut0Task3Thread10Act6_Struct_B {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread10Act6_Struct_C *unk30;
};

struct demo22Cut0Task3Thread10Act6_Struct_A {
    u8 pad0[0x44];
    struct demo22Cut0Task3Thread10Act6_Struct_B *unk44;
};

s32 demo22Cut0Task3Thread10Act6(s32 arg0, s32 arg1) {
    u32 temp_v1;
    f32 frac;

    if (demoFrameTimerElapsed(3, 0xD, 0xA) != 0) {
        demoFrameTimerStop(3, 0xD);
        return 7;
    }
    frac = (f32) demoFrameTimerGet(3, 0xD) / 10.0f;
    temp_v1 = (u32) (255.0f * frac);
    ((struct demo22Cut0Task3Thread10Act6_Struct_A *) gDemoMeshDobjs)->unk44->unk30->unk48 = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread10Act6_Struct_A *) gDemoMeshDobjs)->unk44->unk30->unk49 = (s8) temp_v1;
    ((struct demo22Cut0Task3Thread10Act6_Struct_A *) gDemoMeshDobjs)->unk44->unk30->unk4A = (s8) temp_v1;
    return 6;
}


s32 demo22Cut0Task3Thread10Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo22Cut0Task3Thread10Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo22Cut0Task3Thread10Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo22Cut0Task3Thread10Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo22Cut0Task3Thread11Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo22Cut0Task3Thread11Act1Wait_Obj30 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};

struct demo22Cut0Task3Thread11Act1Wait_Obj48 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo22Cut0Task3Thread11Act1Wait_Obj30 *unk30;
};

struct demo22Cut0Task3Thread11Act1Wait_Obj {
    u8 pad0[0x48];
    struct demo22Cut0Task3Thread11Act1Wait_Obj48 *unk48;
};

s32 demo22Cut0Task3Thread11Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02285E3C) != 0) {
        ((struct demo22Cut0Task3Thread11Act1Wait_Obj *) gDemoMeshDobjs)->unk48->unk30->unk18 = 0.0f;
        ((struct demo22Cut0Task3Thread11Act1Wait_Obj *) gDemoMeshDobjs)->unk48->unk30->unk1C = 1.0f;
        ((struct demo22Cut0Task3Thread11Act1Wait_Obj *) gDemoMeshDobjs)->unk48->unk30->unk20 = 1.0f;
        ((struct demo22Cut0Task3Thread11Act1Wait_Obj *) gDemoMeshDobjs)->unk48->unk22 = 1;
        demoFrameTimerStart(3, 0xB);
        demoSoundPlay(0x20B);
        return 2;
    }
    return 1;
}


struct demo22Cut0Task3Thread11Act2_StructC {
    u8 pad0[0x18];
    f32 unk18;
};
struct demo22Cut0Task3Thread11Act2_StructB {
    u8 pad0[0x30];
    struct demo22Cut0Task3Thread11Act2_StructC *unk30;
};
struct demo22Cut0Task3Thread11Act2_StructA {
    u8 pad0[0x48];
    struct demo22Cut0Task3Thread11Act2_StructB *unk48;
};

s32 demo22Cut0Task3Thread11Act2(s32 arg0, s32 arg1) {
    f32 var_ft1;
    u32 temp_v0;
    f32 scale;
    f32 var_ft2;

    scale = 1.0f;
    if (demoFrameTimerElapsed(3, 0xB, 0x46) != 0) {
        demoFrameTimerStop(3, 0xB);
        return 3;
    }
    temp_v0 = demoFrameTimerGet(3, 0xB);
    var_ft1 = (f32) temp_v0;
    var_ft2 = var_ft1 / 70.0f;
    ((struct demo22Cut0Task3Thread11Act2_StructA *) gDemoMeshDobjs)->unk48->unk30->unk18 = scale * var_ft2;
    return 2;
}


typedef struct demo22Cut0Task3Thread11Act3Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} demo22Cut0Task3Thread11Act3Wait_StructC;
typedef struct demo22Cut0Task3Thread11Act3Wait_StructB {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo22Cut0Task3Thread11Act3Wait_StructC *unk30;
} demo22Cut0Task3Thread11Act3Wait_StructB;
typedef struct demo22Cut0Task3Thread11Act3Wait_StructA {
    u8 pad0[0x4C];
    demo22Cut0Task3Thread11Act3Wait_StructB *unk4C;
    demo22Cut0Task3Thread11Act3Wait_StructB *unk50;
} demo22Cut0Task3Thread11Act3Wait_StructA;

#define G (*(demo22Cut0Task3Thread11Act3Wait_StructA **)&gDemoMeshDobjs)

s32 demo22Cut0Task3Thread11Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0246E2BC) != 0) {
        G->unk4C->unk30->unk4 = -50.0f;
        G->unk4C->unk30->unk8 = 0.0f;
        G->unk4C->unk30->unkC = 61.0f;
        G->unk4C->unk30->unk18 = 0.0f;
        G->unk4C->unk30->unk1C = 1.0f;
        G->unk4C->unk30->unk20 = 1.0f;
        G->unk4C->unk22 = 1;
        G->unk50->unk30->unk4 = 50.0f;
        G->unk50->unk30->unk8 = 0.0f;
        G->unk50->unk30->unkC = 61.0f;
        G->unk50->unk30->unk18 = 0.0f;
        G->unk50->unk30->unk1C = 1.0f;
        G->unk50->unk30->unk20 = 1.0f;
        G->unk50->unk22 = 1;
        demoFrameTimerStart(3, 0xB);
        return 4;
    }
    return 3;
}


typedef struct demo22Cut0Task3Thread11Act4_Leaf {
    u8 pad0[0x18];
    f32 unk18;
} demo22Cut0Task3Thread11Act4_Leaf;

typedef struct demo22Cut0Task3Thread11Act4_Node {
    u8 pad0[0x30];
    demo22Cut0Task3Thread11Act4_Leaf *unk30;
} demo22Cut0Task3Thread11Act4_Node;

typedef struct demo22Cut0Task3Thread11Act4_Root {
    u8 pad0[0x4C];
    demo22Cut0Task3Thread11Act4_Node *unk4C;
    demo22Cut0Task3Thread11Act4_Node *unk50;
} demo22Cut0Task3Thread11Act4_Root;


s32 demo22Cut0Task3Thread11Act4(s32 arg0, s32 arg1) {
    f32 scale;
    f32 quot;
    f32 temp_fv0;

    if (demoFrameTimerElapsed(3, 0xB, 0x3C) != 0) {
        demoFrameTimerStop(3, 0xB);
        return 5;
    }
    scale = 1.0f;
    quot = (f32) demoFrameTimerGet(3, 0xB) / 60.0f;
    temp_fv0 = scale * quot;
    ((demo22Cut0Task3Thread11Act4_Root *) gDemoMeshDobjs)->unk4C->unk30->unk18 = temp_fv0;
    ((demo22Cut0Task3Thread11Act4_Root *) gDemoMeshDobjs)->unk50->unk30->unk18 = temp_fv0;
    return 4;
}


s32 demo22Cut0Task3Thread11Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo22Cut0Task3Thread11Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo22Cut0Task3Thread11Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


struct demo22Cut0Task3Thread11Act8_Struct {
    u8 pad[0x4C];
    u8 *unk4C;
    u8 *unk50;
    u8 *unk54;
};

s32 demo22Cut0Task3Thread11Act8(s32 arg0, s32 arg1) {
    ((struct demo22Cut0Task3Thread11Act8_Struct *)gDemoMeshDobjs)->unk4C[0x22] = 0;
    ((struct demo22Cut0Task3Thread11Act8_Struct *)gDemoMeshDobjs)->unk50[0x22] = 0;
    ((struct demo22Cut0Task3Thread11Act8_Struct *)gDemoMeshDobjs)->unk54[0x22] = 1;
    return 8;
}


s32 demo22Cut0Task3Thread11Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo22Cut0Task3Thread11Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 gDemo02Actor2FMotionSetReq[];
extern u8 gDemo02Actor2FMotionBlendReq[];
extern u8 gDemoTask4KindFiles[];
extern u8 func_801DAC30[];

s32 demo22Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x2F, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemo02Actor2FMotionSetReq);
    demoMotionBindBlend(1, gDemo02Actor2FMotionBlendReq);
    return 1;
}


extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern u8 gDemo02Actor2FDesc[];

s32 demo22Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), gDemo02Actor2FDesc);
    demoActorsStart();
    return 2;
}

extern struct demo22Cut0Task4Thread1Act1_Struct0 *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

struct demo22Cut0Task4Thread0Act2_Struct1 {
    u8 pad0[0x8];
    struct demo22Cut0Task4Thread0Act2_Struct2 *unk8;
};

struct demo22Cut0Task4Thread0Act2_Struct2 {
    u8 pad0[0x24];
    struct demo22Cut0Task4Thread0Act2_Struct3 *unk24;
};

struct demo22Cut0Task4Thread0Act2_Struct3 {
    u8 pad0[0x2C];
    struct demo22Cut0Task4Thread0Act2_Struct4 *unk2C;
};

struct demo22Cut0Task4Thread0Act2_Struct4 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};

s32 demo22Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo22Cut0Task4Thread0Act2_Struct3 *temp_v0;

    temp_v0 = ((struct demo22Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 7.4000001f;
        ((struct demo22Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo22Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 128.5f;
        ((struct demo22Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x01B8001B, 0, 0x1100, 1.0f);
        return 3;
    }
    return 2;
}


s32 demo22Cut0Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}

extern void demoTimerStart(s32 a0, s32 a1);

s32 demo22Cut0Task4Thread0Act4(s32 arg0, s32 arg1) {
    demoTimerStart(4, 0);
    return 5;
}


extern void demoSoundPlayAt(f32 a0, f32 a1, s32 a2, s32 a3, f32 a4, f32 a5);
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
extern s32 demoActor29IsMotion(s32, s32);

typedef struct demo22Cut0Task4Thread0Act5_Struct3 { u8 pad[4]; f32 a; f32 b; f32 c; } demo22Cut0Task4Thread0Act5_Struct3;
typedef struct demo22Cut0Task4Thread0Act5_Struct2 { u8 pad[0x2C]; demo22Cut0Task4Thread0Act5_Struct3 *p; } demo22Cut0Task4Thread0Act5_Struct2;
typedef struct demo22Cut0Task4Thread0Act5_Struct1 { u8 pad[0x24]; demo22Cut0Task4Thread0Act5_Struct2 *p; } demo22Cut0Task4Thread0Act5_Struct1;
typedef struct demo22Cut0Task4Thread0Act5_Struct0 { u8 pad[8]; demo22Cut0Task4Thread0Act5_Struct1 *p; } demo22Cut0Task4Thread0Act5_Struct0;
#define demo22Cut0Task4Thread0Act5_CHAIN (((demo22Cut0Task4Thread0Act5_Struct0 *)gDemoTask4Obj)->p->p->p)

s32 demo22Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    f32 t;
    demo22Cut0Task4Thread0Act5_Struct3 *c;

    t = (f32)(func_80034C24(demoTimerGetMicros(4, 0)) / 1000000.0) / 4.4000001f;
    demo22Cut0Task4Thread0Act5_CHAIN->a = t * (-2.9000001f) + 7.4000001f;
    demo22Cut0Task4Thread0Act5_CHAIN->c = t * (-42.6999969f) + 128.5f;
    if (demoTimerElapsed(4, 0, 4.4000001f) != 0) {
        demoTimerStop(4, 0);
        demoMotionBlend(0, 0x0348007A, 0, 0, 5.0f);
        return 6;
    }
    if (demoActor29IsMotion(0x01B8001B, 0xC) != 0 || demoActor29IsMotion(0x01B8001B, 0x1E) != 0) {
        c = demo22Cut0Task4Thread0Act5_CHAIN;
        demoSoundPlayAt(c->a, c->b, *(s32 *)&c->c, 0x67C, 1.20000005f, 1.0f);
    }
    return 5;
}

extern s32 demoActor29IsBlending();

typedef struct demo22Cut0Task4Thread0Act6_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo22Cut0Task4Thread0Act6_StructC;

typedef struct demo22Cut0Task4Thread0Act6_StructB {
    u8 pad0[0x2C];
    demo22Cut0Task4Thread0Act6_StructC *unk2C;
} demo22Cut0Task4Thread0Act6_StructB;

typedef struct demo22Cut0Task4Thread0Act6_StructA {
    u8 pad0[0x24];
    demo22Cut0Task4Thread0Act6_StructB *unk24;
} demo22Cut0Task4Thread0Act6_StructA;

typedef struct demo22Cut0Task4Thread0Act6_StructV {
    u8 pad0[8];
    demo22Cut0Task4Thread0Act6_StructA *unk8;
} demo22Cut0Task4Thread0Act6_StructV;


s32 demo22Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    demo22Cut0Task4Thread0Act6_StructC *temp_v0;

    if (demoActor29IsBlending() == 0) {
        temp_v0 = (*(demo22Cut0Task4Thread0Act6_StructV **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x67C, 1.20000005f, 1.0f);
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 7;
    }
    return 6;
}


s32 demo22Cut0Task4Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo22Cut0Task4Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8339C0) != 0) {
        demoMotionBlend(0, 0x01B8001B, 0, 0, 5.0f);
        return 9;
    }
    return 8;
}



s32 demo22Cut0Task4Thread0Act9(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B8001B, 0, 0x1100, 1.0f);
        demoTimerStart(4, 0);
        return 0xA;
    }
    return 9;
}

extern s32 gDemo22Cut0Task4Thread0Step;

typedef struct demo22Cut0Task4Thread0Act10_S3 { u8 pad[4]; f32 a; f32 b; f32 c; } demo22Cut0Task4Thread0Act10_S3;
typedef struct demo22Cut0Task4Thread0Act10_S2 { u8 pad[0x2C]; demo22Cut0Task4Thread0Act10_S3 *p; } demo22Cut0Task4Thread0Act10_S2;
typedef struct demo22Cut0Task4Thread0Act10_S1 { u8 pad[0x24]; demo22Cut0Task4Thread0Act10_S2 *p; } demo22Cut0Task4Thread0Act10_S1;
typedef struct demo22Cut0Task4Thread0Act10_S0 { u8 pad[8]; demo22Cut0Task4Thread0Act10_S1 *p; } demo22Cut0Task4Thread0Act10_S0;
typedef struct demo22Cut0Task4Thread0Act10_S { u8 pad[0x24]; demo22Cut0Task4Thread0Act10_S0 *p; } demo22Cut0Task4Thread0Act10_S;

#define CH (((demo22Cut0Task4Thread0Act10_S0 *)gDemoTask4Obj)->p->p->p)

s32 demo22Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    f32 t;
    u64 r;
    r = demoTimerGetMicros(4, 0);
    t = (f32)(func_80034C24(r) / 1000000.0) / 3.0f;
    CH->a = t * (-4.30000019f) + 4.5f;
    CH->c = t * (-35.8000031f) + 85.8000031f;
    if (demoTimerElapsed(4, 0, 3.0f) != 0) {
        demoTimerStop(4, 0);
        demoMotionBlend(0, 0x0348005E, 0, 0, 3.0f);
        gDemo22Cut0Task4Thread0Step = 0;
        return 0xB;
    }
    if (demoActor29IsMotion(0x01B8001B, 0xC) != 0 || demoActor29IsMotion(0x01B8001B, 0x1E) != 0) {
        demoSoundPlayAt(CH->a, CH->b, *(s32 *)&CH->c, 0x67C, 1.20000005f, 1.0f);
    }
    return 0xA;
}


typedef struct demo22Cut0Task4Thread0Act11_StructC { u8 pad0[4]; f32 unk4; f32 unk8; s32 unkC; } demo22Cut0Task4Thread0Act11_StructC;
typedef struct demo22Cut0Task4Thread0Act11_StructB { u8 pad0[0x2C]; demo22Cut0Task4Thread0Act11_StructC *unk2C; } demo22Cut0Task4Thread0Act11_StructB;
typedef struct demo22Cut0Task4Thread0Act11_StructA { u8 pad0[0x24]; demo22Cut0Task4Thread0Act11_StructB *unk24; } demo22Cut0Task4Thread0Act11_StructA;
typedef struct demo22Cut0Task4Thread0Act11_StructV { u8 pad0[8]; demo22Cut0Task4Thread0Act11_StructA *unk8; } demo22Cut0Task4Thread0Act11_StructV;

s32 demo22Cut0Task4Thread0Act11(s32 arg0, s32 arg1) {
    demo22Cut0Task4Thread0Act11_StructC *p;
    s32 v = gDemo22Cut0Task4Thread0Step;

    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    return 0xB;
c0:
    if (demoActor29IsBlending() == 0) {
        p = ((demo22Cut0Task4Thread0Act11_StructV *)gDemoTask4Obj)->unk8->unk24->unk2C;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x67C, 1.20000005f, 1.0f);
        demoMotionSet(0, 0x0348005E, 0, 0, 6.0f);
        gDemo22Cut0Task4Thread0Step = 1;
    }
    goto out;
c1:
    demoMotionBlend(0, 0x04100034, 0, 0, 5.0f);
    gDemo22Cut0Task4Thread0Step = 2;
    goto out;
c2:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x04100034, 0, 0, 5.0f);
        return 0xC;
    }
out:
    return 0xB;
}

#define demoMotionBlend demoMotionBlend__demo22Cut0Task4Thread0Act12

extern s32 demoActor29MotionDone(void);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo22Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348007B, 0, 0, 5.0f);
        return 0xD;
    }
    return 0xC;
}
#undef demoMotionBlend

#define demoMotionSet demoMotionSet__demo22Cut0Task4Thread0Act13
#define demoActor29IsBlending demoActor29IsBlending__demo22Cut0Task4Thread0Act13

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 demoActor29IsBlending(void);

s32 demo22Cut0Task4Thread0Act13(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348007B, 0, 0x100, 7.0f);
        return 0xE;
    }
    return 0xD;
}
#undef demoMotionSet
#undef demoActor29IsBlending


s32 demo22Cut0Task4Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo22Cut0Task4Thread0Act15Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD29240) != 0) {
        demoMotionBlend(0, 0x0348005E, 0, 0, 15.0f);
        return 0x10;
    }
    return 0xF;
}


s32 demo22Cut0Task4Thread0Act16(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348005E, 0, 0x100, 6.0f);
        return 0x11;
    }
    return 0x10;
}


s32 demo22Cut0Task4Thread0Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo22Cut0Task4Thread0Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xE1D480) != 0) {
        return 0x13;
    }
    return 0x12;
}


s32 demo22Cut0Task4Thread0Act19Goto20(s32 arg0, s32 arg1) {
    return 20;
}


s32 demo22Cut0Task4Thread0Act20Goto21(s32 arg0, s32 arg1) {
    return 21;
}


s32 demo22Cut0Task4Thread0Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x013D61FF) != 0) {
        demoMotionBlend(0, 0x01B8002F, 0, 0, 5.0f);
        return 0x16;
    }
    return 0x15;
}

#define demoMotionSet demoMotionSet__demo22Cut0Task4Thread0Act22

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo22Cut0Task4Thread0Act22(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B8002F, 0, 0, 4.0f);
        return 0x17;
    }
    return 0x16;
}
#undef demoMotionSet


s32 demo22Cut0Task4Thread0Act23Goto24(s32 arg0, s32 arg1) {
    return 24;
}

#define demoMotionBlend demoMotionBlend__demo22Cut0Task4Thread0Act24Wait

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo22Cut0Task4Thread0Act24Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0189AD3F) != 0) {
        demoMotionBlend(0, 0x0348005E, 0, 0, 5.0f);
        return 0x19;
    }
    return 0x18;
}
#undef demoMotionBlend


s32 demo22Cut0Task4Thread0Act25(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348005E, 0, 0x100, 6.0f);
        return 0x1A;
    }
    return 0x19;
}


s32 demo22Cut0Task4Thread0Act26Goto27(s32 arg0, s32 arg1) {
    return 27;
}



s32 demo22Cut0Task4Thread0Act27Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0246E2BC) != 0) {
        demoMotionBlend(0, 0x04100043, 0, 0, 5.0f);
        return 0x1C;
    }
    return 0x1B;
}

#define demoMotionSet demoMotionSet__demo22Cut0Task4Thread0Act28
#define demoActor29IsBlending demoActor29IsBlending__demo22Cut0Task4Thread0Act28

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending(void);

s32 demo22Cut0Task4Thread0Act28(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x04100043, 0, 0, 7.5f);
        return 0x1D;
    }
    return 0x1C;
}
#undef demoMotionSet
#undef demoActor29IsBlending


s32 demo22Cut0Task4Thread0Act29Goto30(s32 arg0, s32 arg1) {
    return 30;
}


s32 demo22Cut0Task4Thread0Act30Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0265673C) != 0) {
        return 0x1F;
    }
    return 0x1E;
}


s32 demo22Cut0Task4Thread0Act31Goto32(s32 arg0, s32 arg1) {
    return 32;
}


s32 demo22Cut0Task4Thread0Act32Goto33(s32 arg0, s32 arg1) {
    return 33;
}


s32 demo22Cut0Task4Thread0Act33Goto34(s32 arg0, s32 arg1) {
    return 34;
}


s32 demo22Cut0Task4Thread0Act34Goto35(s32 arg0, s32 arg1) {
    return 35;
}

#define demoSyncDone demoSyncDone__demo22Cut0Task4Thread0Act35

s32 demoSyncDone(void);

s32 demo22Cut0Task4Thread0Act35(s32 arg0, s32 arg1) {
    if ((((demo22Cut0Task0Thread0Act13_Struct *) demoGetTask(7))->unkC < 7) || (demoSyncDone() == 0)) {
        return 0x23;
    }
    return 0x24;
}
#undef demoSyncDone


s32 demo22Cut0Task4Thread0Act36(s32 arg0, s32 arg1) {
    demoMotionBlend(0, 0x0348005E, 0, 0, 30.0f);
    return 0x25;
}


s32 demo22Cut0Task4Thread0Act37(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348005E, 0, 0x100, 6.0f);
        return 0x26;
    }
    return 0x25;
}


s32 demo22Cut0Task4Thread0Act38Goto39(s32 arg0, s32 arg1) {
    return 39;
}



s32 demo22Cut0Task4Thread0Act39(s32 arg0, s32 arg1) {
    if (((s32)*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0xC) || (demoSyncDone() == 0)) {
        return 39;
    }
    return 0x28;
}


s32 demo22Cut0Task4Thread0Act40Goto41(s32 arg0, s32 arg1) {
    return 41;
}



s32 demo22Cut0Task4Thread0Act41Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF4240) != 0) {
        gDemo22Cut0Task4Thread0Step = 0;
        return 0x2A;
    }
    return 0x29;
}



s32 demo22Cut0Task4Thread0Act42(s32 arg0, s32 arg1) {
    if (gDemo22Cut0Task4Thread0Step >= 0x13) {
        demoMotionBlend(0, 0x019100CD, 0, 0, 5.0f);
        return 0x2B;
    }
    gDemo22Cut0Task4Thread0Step += 1;
    return 0x2A;
}


extern s32 gDemo22Cut0Task4Thread0Count;

s32 demo22Cut0Task4Thread0Act43(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x019100CD, 0, 0, 6.0f);
        gDemo22Cut0Task4Thread0Count = 0;
        return 0x2C;
    }
    return 0x2B;
}


typedef struct demo22Cut0Task4Thread0Act44_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo22Cut0Task4Thread0Act44_StructD;

typedef struct demo22Cut0Task4Thread0Act44_StructC {
    u8 pad0[0x2C];
    demo22Cut0Task4Thread0Act44_StructD *unk2C;
} demo22Cut0Task4Thread0Act44_StructC;

typedef struct demo22Cut0Task4Thread0Act44_StructB {
    u8 pad0[0x24];
    demo22Cut0Task4Thread0Act44_StructC *unk24;
} demo22Cut0Task4Thread0Act44_StructB;

typedef struct demo22Cut0Task4Thread0Act44_StructA {
    u8 pad0[0x8];
    demo22Cut0Task4Thread0Act44_StructB *unk8;
} demo22Cut0Task4Thread0Act44_StructA;

s32 demo22Cut0Task4Thread0Act44(s32 arg0, s32 arg1) {
    demo22Cut0Task4Thread0Act44_StructD *temp_v0;

    if (demoActor29MotionDone() != 0) {
        return 0x2D;
    }
    if (++gDemo22Cut0Task4Thread0Count == 0x24) {
        temp_v0 = ((demo22Cut0Task4Thread0Act44_StructA *)gDemoTask4Obj)->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x67C, 1.20000005f, 1.0f);
    }
    return 0x2C;
}


s32 demo22Cut0Task4Thread0Act45Hold(s32 arg0, s32 arg1) {
    return 45;
}


s32 demo22Cut0Task4Thread0Act46Hold(s32 arg0, s32 arg1) {
    return 46;
}


s32 demo22Cut0Task4Thread0Act47Hold(s32 arg0, s32 arg1) {
    return 47;
}


s32 demo22Cut0Task4Thread0Act48Hold(s32 arg0, s32 arg1) {
    return 48;
}


s32 demo22Cut0Task4Thread0Act49Hold(s32 arg0, s32 arg1) {
    return 49;
}


s32 demo22Cut0Task4Thread0Act50Hold(s32 arg0, s32 arg1) {
    return 50;
}



s32 demo22Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo22Cut0Task4Thread1Act1_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo22Cut0Task4Thread1Act1_Struct3 {
    u8 pad0[0x2C];
    struct demo22Cut0Task4Thread1Act1_Struct4 *unk2C;
};
struct demo22Cut0Task4Thread1Act1_Struct2 {
    u8 pad0[0x24];
    struct demo22Cut0Task4Thread1Act1_Struct3 *unk24;
};
struct demo22Cut0Task4Thread1Act1_Struct1 {
    u8 pad0[8];
    struct demo22Cut0Task4Thread1Act1_Struct2 *unk8;
};
struct demo22Cut0Task4Thread1Act1_Struct0 {
    u8 pad0[8];
    struct demo22Cut0Task4Thread1Act1_Struct1 *unk8;
};


s32 demo22Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo22Cut0Task4Thread1Act1_Struct3 *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-5.4000001f);
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = 125.900002f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(1, 0x0320001B, 0, 0x1100, 6.0f);
        return 2;
    }
    return 1;
}


s32 demo22Cut0Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo22Cut0Task4Thread1Act3(s32 arg0, s32 arg1) {
    demoTimerStart(4, 1);
    return 4;
}

#define gDemoTask4Obj gDemoTask4Obj__demo22Cut0Task4Thread1Act4
#define demoTimerElapsed demoTimerElapsed__demo22Cut0Task4Thread1Act4
#define demoTimerStop demoTimerStop__demo22Cut0Task4Thread1Act4
#define demoTimerGetMicros demoTimerGetMicros__demo22Cut0Task4Thread1Act4
#define demo22Cut0Task4Thread1Act1_Struct0 demo22Cut0Task4Thread1Act1_Struct0__demo22Cut0Task4Thread1Act4
#define demo22Cut0Task4Thread1Act1_Struct1 demo22Cut0Task4Thread1Act1_Struct1__demo22Cut0Task4Thread1Act4
#define demo22Cut0Task4Thread1Act1_Struct2 demo22Cut0Task4Thread1Act1_Struct2__demo22Cut0Task4Thread1Act4
#define demo22Cut0Task4Thread1Act1_Struct3 demo22Cut0Task4Thread1Act1_Struct3__demo22Cut0Task4Thread1Act4
#define demo22Cut0Task4Thread1Act1_Struct4 demo22Cut0Task4Thread1Act1_Struct4__demo22Cut0Task4Thread1Act4
struct demo22Cut0Task4Thread1Act1_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo22Cut0Task4Thread1Act1_Struct3 {
    u8 pad0[0x2C];
    struct demo22Cut0Task4Thread1Act1_Struct4 *unk2C;
};
struct demo22Cut0Task4Thread1Act1_Struct2 {
    u8 pad0[0x24];
    struct demo22Cut0Task4Thread1Act1_Struct3 *unk24;
};
struct demo22Cut0Task4Thread1Act1_Struct1 {
    u8 pad0[8];
    struct demo22Cut0Task4Thread1Act1_Struct2 *unk8;
};
struct demo22Cut0Task4Thread1Act1_Struct0 {
    u8 pad0[8];
    struct demo22Cut0Task4Thread1Act1_Struct1 *unk8;
};
extern struct demo22Cut0Task4Thread1Act1_Struct0 *gDemoTask4Obj;

extern u64 demoTimerGetMicros(s32 a0, s32 a1);
extern s32 demoTimerElapsed(s32 a0, s32 a1, f32 a2);
extern void demoTimerStop(s32 a0, s32 a1);
extern s32 demo02Actor2FIsAtMotionFrame(s32 a0, s32 a1);
extern f32 D_801EA0D0;

s32 demo22Cut0Task4Thread1Act4(s32 arg0, s32 arg1) {
    f32 t;
    f32 k;
    f64 d;

    d = func_80034C24(demoTimerGetMicros(4, 1));
    t = (f32)(d / 1000000.0) / D_801EA0D0;
    k = D_801EA0D0;
    gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk4 = (-5.4000001f) + t * 1.60000014f;
    gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = t * -44.5f + 125.900002f;
    if (demoTimerElapsed(4, 1, k) != 0) {
        demoTimerStop(4, 1);
        demoTimerStart(4, 1);
        return 5;
    }
    if (demo02Actor2FIsAtMotionFrame(0x0320001B, 0) != 0 || demo02Actor2FIsAtMotionFrame(0x0320001B, 0) != 0) {
        struct demo22Cut0Task4Thread1Act1_Struct4 *p = gDemoTask4Obj->unk8->unk8->unk24->unk2C;
        demoSoundPlayAt(p->unk4, p->unk8, *(s32 *)&p->unkC, 0x4A1, 1.20000005f, 1.0f);
    }
    return 4;
}
#undef gDemoTask4Obj
#undef demoTimerElapsed
#undef demoTimerStop
#undef demoTimerGetMicros
#undef demo22Cut0Task4Thread1Act1_Struct0
#undef demo22Cut0Task4Thread1Act1_Struct1
#undef demo22Cut0Task4Thread1Act1_Struct2
#undef demo22Cut0Task4Thread1Act1_Struct3
#undef demo22Cut0Task4Thread1Act1_Struct4

#define gDemoTask4Obj gDemoTask4Obj__demo22Cut0Task4Thread1Act5
#define demo22Cut0Task4Thread1Act1_Struct0 demo22Cut0Task4Thread1Act1_Struct0__demo22Cut0Task4Thread1Act5
#define demo22Cut0Task4Thread1Act1_Struct1 demo22Cut0Task4Thread1Act1_Struct1__demo22Cut0Task4Thread1Act5
#define demo22Cut0Task4Thread1Act1_Struct2 demo22Cut0Task4Thread1Act1_Struct2__demo22Cut0Task4Thread1Act5
#define demo22Cut0Task4Thread1Act1_Struct3 demo22Cut0Task4Thread1Act1_Struct3__demo22Cut0Task4Thread1Act5
#define demo22Cut0Task4Thread1Act1_Struct4 demo22Cut0Task4Thread1Act1_Struct4__demo22Cut0Task4Thread1Act5
struct demo22Cut0Task4Thread1Act1_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo22Cut0Task4Thread1Act1_Struct3 {
    u8 pad0[0x2C];
    struct demo22Cut0Task4Thread1Act1_Struct4 *unk2C;
};
struct demo22Cut0Task4Thread1Act1_Struct2 {
    u8 pad0[0x24];
    struct demo22Cut0Task4Thread1Act1_Struct3 *unk24;
};
struct demo22Cut0Task4Thread1Act1_Struct1 {
    u8 pad0[8];
    struct demo22Cut0Task4Thread1Act1_Struct2 *unk8;
};
struct demo22Cut0Task4Thread1Act1_Struct0 {
    u8 pad0[8];
    struct demo22Cut0Task4Thread1Act1_Struct1 *unk8;
};
extern struct demo22Cut0Task4Thread1Act1_Struct0 *gDemoTask4Obj;


extern f32 D_801EA0D4;

s32 demo22Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    f32 k;
    f32 temp;
    u64 r;
    f64 d;

    r = demoTimerGetMicros(4, 1);
    d = func_80034C24(r);
    k = D_801EA0D4;
    temp = (f32)(d / 1000000.0) / k;
    gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk4 = temp * -7.0f + (-3.79999995f);
    gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = temp * -6.0f + 81.4000015f;
    goto L;
L:
    if (demoTimerElapsed(4, 1, k) != 0) {
        demoTimerStop(4, 1);
        demoMotionBlend(1, 0x0320001A, 0, 0, 3.0f);
        return 6;
    }
    return 5;
}
#undef gDemoTask4Obj
#undef demo22Cut0Task4Thread1Act1_Struct0
#undef demo22Cut0Task4Thread1Act1_Struct1
#undef demo22Cut0Task4Thread1Act1_Struct2
#undef demo22Cut0Task4Thread1Act1_Struct3
#undef demo22Cut0Task4Thread1Act1_Struct4


extern s32 demo02Actor2FIsBlending();

s32 demo22Cut0Task4Thread1Act6(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(1, 0x0320001A, 0, 0x100, 10.0f);
        return 7;
    }
    return 6;
}


s32 demo22Cut0Task4Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo22Cut0Task4Thread1Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo22Cut0Task4Thread1Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo22Cut0Task4Thread1Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo22Cut0Task4Thread1Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}


extern void D_8038C97C();
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 gDemoObj;

s32 demo22Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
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



s32 demo22Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo22Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo22Cut0Task6Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo22Cut0Task6Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo22Cut0Task6Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}

#define D_8038C97C D_8038C97C__demo22Cut0Task6Thread0Act6Wait

extern void D_8038C97C(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

s32 demo22Cut0Task6Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 6;
    }
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0xF, 0, 1);
        demoSoundPlay(0xA);
        return 7;
    }
    return 6;
}
#undef D_8038C97C



s32 demo22Cut0Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 7;
    }
    return 8;
}


s32 demo22Cut0Task6Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo22Cut0Task6Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo22Cut0Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


void demoTalkStart(f32 arg0, void *arg1);
extern u8 D_801E9820[];

s32 demo22Cut0Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9820);
    return 2;
}


s32 demoTalkUpdate(void);

s32 demo22Cut0Task7Thread0Act2Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3;
    }
    return 0x2;
}

extern s32 demoSyncSet(s32, void *);

typedef struct demo22Cut0Task7Thread0Act3_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo22Cut0Task7Thread0Act3_Struct;

extern demo22Cut0Task7Thread0Act3_Struct D_801EA144;

s32 demo22Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo22Cut0Task7Thread0Act3_Struct sp1C;

    sp1C = D_801EA144;
    demoSyncSet(1, &sp1C);
    return 0x4;
}



s32 demo22Cut0Task7Thread0Act4(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4;
    }
    return 0x5;
}

extern s32 demoSyncClear();

s32 demo22Cut0Task7Thread0Act5(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x6;
}


typedef struct demo22Cut0Task7Thread0Act6_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo22Cut0Task7Thread0Act6_Struct;

extern demo22Cut0Task7Thread0Act6_Struct D_801EA150;

s32 demo22Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    demo22Cut0Task7Thread0Act6_Struct sp18;

    sp18 = D_801EA150;
    demoSyncSet(2, (void *) &sp18);
    return 7;
}



s32 demo22Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7;
    }
    return 0x8;
}


extern u8 D_801E990C[];

s32 demo22Cut0Task7Thread0Act8Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E990C);
    return 9;
}



s32 demo22Cut0Task7Thread0Act9Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xA;
    }
    return 0x9;
}


s32 demo22Cut0Task7Thread0Act10(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xB;
}


typedef struct demo22Cut0Task7Thread0Act11_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo22Cut0Task7Thread0Act11_Struct;

extern demo22Cut0Task7Thread0Act11_Struct D_801EA168;

s32 demo22Cut0Task7Thread0Act11(s32 arg0, s32 arg1) {
    demo22Cut0Task7Thread0Act11_Struct sp18;

    sp18 = D_801EA168;
    demoSyncSet(2, &sp18);
    return 0xC;
}



s32 demo22Cut0Task7Thread0Act12(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}


s32 demo22Cut0Task7Thread0Act13(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xE;
}


s32 demo22Cut0Task7Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


extern void demoTalkStartScriptChoice0(void *);
extern u8 D_801E9974[];

s32 demo22Cut0Task7Thread0Act15(s32 arg0, s32 arg1) {
    demoTalkStartScriptChoice0(D_801E9974);
    return 0x10;
}


extern s32 demoTalkSetChoice(s32 arg0);

s32 demo22Cut0Task7Thread0Act16(s32 arg0, s32 arg1) {
    demoTalkSetChoice(0x1);
    return 17;
}


s32 msgChoiceMatches(void);

s32 demo22Cut0Task7Thread0Act17(s32 arg0, s32 arg1) {
    if (msgChoiceMatches() != 0) {
        return 0x10;
    }
    return 0x11;
}

