#include "common.h"


extern void demoCamSetNear(f32 arg0);
extern void demoCamSetFov(f32 arg0);
extern void demoCamSetEye(f32 arg0, f32 arg1, f32 arg2);
extern void D_8038BD88(f32 arg0, f32 arg1, f32 arg2);
extern void D_8038C158(void);

s32 demo21Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0x419CE0) != 0) {
        D_8038C158();
        return 1;
    }
    demoCamSetFov(33.2999992f);
    demoCamSetEye(78.0999985f, 11.3000002f, -96.9f);
    D_8038BD88(-212.0f, 152.899994f, 68.6f);
    return 0;
}


extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo21Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1)
{
  f32 temp0 = 9.89999962f;
  f32 temp1 = 15.3000002f;
 if (D_8038C17C(0.0f, 5.0f, 13.9f, temp0, 89.1999969f, 9.5f, temp0, 114.800003f, 0.0f, temp1, 100.0f, 0.0f, temp1, 100.0f, 33.0f, 33.0f) != 0) { return 2; }
  return 1;
}


s32 demo21Cut0Task0Thread0Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


extern void demoRoomLightsClear(void);
extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo21Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}

#define D_801E3C2C D_801E3C2C__demo21AmbientCycle
#define D_801E3C30 D_801E3C30__demo21AmbientCycle
#define D_801E3C34 D_801E3C34__demo21AmbientCycle
#define D_801E3C38 D_801E3C38__demo21AmbientCycle
#define D_801E3C3C D_801E3C3C__demo21AmbientCycle
#define demoLightSetAmbient demoLightSetAmbient__demo21AmbientCycle
extern s32 D_801E3C2C;
extern s32 D_801E3C30;
extern void demoLightSetAmbient(s32 arg0, s32 arg1, s32 arg2);


extern f32 D_801E3C34;
extern f32 D_801E3C38;
extern f32 D_801E3C3C;

s32 demo21AmbientCycle(void) {
    f32 temp_fv0;
    f32 var_fv1;
    f32 var_fa0;

    temp_fv0 = (f32) D_801E3C2C / 30.0f;

    switch ((u32) D_801E3C30) {
        case 0:
            if (D_801E3C2C >= 30) {
                D_801E3C2C = 0;
                D_801E3C30 = 1;
            } else {
                var_fa0 = 40.0f;
                D_801E3C34 = (87.0f * temp_fv0) + var_fa0;
                var_fv1 = (215.0f * temp_fv0) + var_fa0;
                D_801E3C38 = var_fv1;
                D_801E3C3C = var_fv1;
            }
            break;
        case 1:
            if (D_801E3C2C >= 30) {
                D_801E3C2C = 0;
                D_801E3C30 = 2;
            } else {
                D_801E3C34 = (-87.0f * temp_fv0) + 127.0f;
                var_fv1 = (-215.0f * temp_fv0) + 255.0f;
                D_801E3C38 = var_fv1;
                D_801E3C3C = var_fv1;
            }
            break;
        case 2:
            if (D_801E3C2C >= 30) {
                D_801E3C2C = 0;
                D_801E3C30 = 3;
            } else {
                var_fa0 = 40.0f;
                var_fv1 = (87.0f * temp_fv0) + var_fa0;
                D_801E3C34 = var_fv1;
                D_801E3C38 = (215.0f * temp_fv0) + var_fa0;
                D_801E3C3C = var_fv1;
            }
            break;
        case 3:
            if (D_801E3C2C >= 30) {
                D_801E3C2C = 0;
                D_801E3C30 = 4;
            } else {
                var_fv1 = (-87.0f * temp_fv0) + 127.0f;
                D_801E3C34 = var_fv1;
                D_801E3C38 = (-215.0f * temp_fv0) + 255.0f;
                D_801E3C3C = var_fv1;
            }
            break;
        case 4:
            if (D_801E3C2C >= 30) {
                D_801E3C2C = 0;
                D_801E3C30 = 5;
            } else {
                var_fa0 = 40.0f;
                var_fv1 = (215.0f * temp_fv0) + var_fa0;
                D_801E3C34 = var_fv1;
                D_801E3C38 = var_fv1;
                D_801E3C3C = (87.0f * temp_fv0) + var_fa0;
            }
            break;
        case 5:
            if (D_801E3C2C >= 30) {
                D_801E3C2C = 0;
                D_801E3C30 = 6;
            } else {
                var_fv1 = (-215.0f * temp_fv0) + 255.0f;
                D_801E3C34 = var_fv1;
                D_801E3C38 = var_fv1;
                D_801E3C3C = (-87.0f * temp_fv0) + 127.0f;
            }
            break;
        case 6:
            if (D_801E3C2C >= 30) {
                D_801E3C2C = 0;
                D_801E3C30 = 7;
            } else {
                var_fa0 = 40.0f;
                D_801E3C34 = (215.0f * temp_fv0) + var_fa0;
                var_fv1 = (87.0f * temp_fv0) + var_fa0;
                D_801E3C38 = var_fv1;
                D_801E3C3C = var_fv1;
            }
            break;
        case 7:
            if (D_801E3C2C >= 30) {
                D_801E3C2C = 0;
                D_801E3C30 = 0;
            } else {
                D_801E3C34 = (-215.0f * temp_fv0) + 255.0f;
                var_fv1 = (-87.0f * temp_fv0) + 127.0f;
                D_801E3C38 = var_fv1;
                D_801E3C3C = var_fv1;
            }
            break;
    }

    demoLightSetAmbient(((u32) D_801E3C34) & 0xFF, ((u32) D_801E3C38) & 0xFF,
                  ((u32) D_801E3C3C) & 0xFF);
    D_801E3C2C = D_801E3C2C + 1;
}
#undef D_801E3C2C
#undef D_801E3C30
#undef D_801E3C34
#undef D_801E3C38
#undef D_801E3C3C
#undef demoLightSetAmbient


extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 arg0, s32 arg1, s32 arg2);
extern void demoLightSetColor(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void demoLightSetDir(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_801E3C2C;
extern s32 D_801E3C30;

s32 demo21Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(3);
    demoLightSetColor(0, 0x50, 0x46, 0x5A);
    demoLightSetDir(0, -0x40, -0x40, 0xF);
    demoLightSetColor(1, 0x50, 0x46, 0x5A);
    demoLightSetDir(1, 0x40, 0x40, 0xF);
    demoLightSetColor(2, 0, 0, 0);
    demoLightSetDir(2, 0, 0x40, -0x20);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    D_801E3C2C = 0;
    D_801E3C30 = 0;
    return 2;
}

extern s32 demo21AmbientCycle();

s32 demo21Cut0Task1Thread0Act2(s32 arg0, s32 arg1) {
    demo21AmbientCycle();
    return 0x2;
}


struct demo21Cut0Task1Thread1Act0_Struct {
    u8 pad[0xC];
    s32 unkC;
};

extern struct demo21Cut0Task1Thread1Act0_Struct *demoGetTask(s32);
extern s32 D_801E3C4C;
extern s32 D_801E3C50;

s32 demo21Cut0Task1Thread1Act0(s32 arg0, s32 arg1) {
    if (demoGetTask(1)->unkC >= 2) {
        D_801E3C4C = 0;
        D_801E3C50 = 0;
        return 1;
    }
    return 0;
}


extern void demoFrameTimerStart(s32, s32);

s32 demo21Cut0Task1Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x602160) != 0) {
        demoFrameTimerStart(1, 1);
        return 2;
    }
    return 1;
}


extern s32 demoFrameTimerElapsed(u32, s32, u32);
extern void demoFrameTimerStop(s32, s32);
extern s32 demoFrameTimerGet(s32, s32);
s32 demo21Cut0Task1Thread1Act2(s32 arg0, s32 arg1) {
    f32 t;
    s32 c;

    if (demoFrameTimerElapsed(1, 1, 0x3C) != 0) {
        demoFrameTimerStop(1, 1);
        return 3;
    }
    t = (f32)(u32)demoFrameTimerGet(1, 1) / 60.0f;
    c = (u32)(255.0f * t) & 0xFF;
    demoLightSetColor(2, (u32)(127.0f * t) & 0xFF, c, c & 0xFF);
    return 2;
}


s32 demo21Cut0Task1Thread1Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}

extern s32 demoLoadKindFiles(s32, void *);

extern u8 func_8038DD54[];

s32 demo21Cut0Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x466, func_8038DD54 + 0x14);
    return 1;
}


struct demo21Cut0Task2Thread0Act1_StructR {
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

struct demo21Cut0Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo21Cut0Task2Thread0Act1_StructR *unk2C;
};

struct demo21Cut0Task2Thread0Act1_StructP {
    struct demo21Cut0Task2Thread0Act1_StructQ *unk0;
};

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern u8 func_8038D830[];
extern s32 func_8038D850;
extern struct demo21Cut0Task2Thread0Act1_StructP *func_8038D854;
extern u8 gModelSetupDlTexEdge[];

s32 demo21Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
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


s32 demo21Cut0Task2Thread0Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}

extern void D_8038BA70(void);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];

s32 demo21Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x468, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x465, D_8038DDA8);
    D_8038BA70();
    return 1;
}


extern s32 gDemoMeshObj;
extern u8 *gDemoMeshDobjs;
extern u8 D_8038D89C[];
extern u8 D_801E3CB4[];
extern u8 D_801E3CC4[];
extern u8 gDemoGlowXluDl[];
extern u8 gDemoTexDecalXluDl[];
extern u8 gDemoGlowNoZDl[];

typedef struct demo21Cut0Task3Thread0Act1_Struct2 {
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
} demo21Cut0Task3Thread0Act1_Struct2;

typedef struct demo21Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    demo21Cut0Task3Thread0Act1_Struct2 *unk30;
} demo21Cut0Task3Thread0Act1_Struct1;

#define OBJ ((demo21Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)

s32 demo21Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    if (demoGetTask(2)->unkC < 2) {
        return 1;
    }
    dobjCreate(gDemoMeshObj, D_801E3CB4);
    dobjCreate(gDemoMeshObj, D_8038D89C);
    dobjCreate(gDemoMeshObj, D_801E3CC4);
    dobjCreate(gDemoMeshObj, D_801E3CC4);
    dobjCreate(gDemoMeshObj, D_8038D89C);
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x466, 2);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x466, 3);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x466, 4);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x466, 5);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x465, 0);
    OBJ[0]->unk30->unk4 = 0.0f;
    OBJ[0]->unk30->unk8 = 0.0f;
    OBJ[0]->unk30->unkC = 0.0f;
    OBJ[0]->unk30->unk12 = 0;
    OBJ[0]->unk30->unk30 = (s32)gDemoTexDecalXluDl | 0x40000000;
    OBJ[0]->unk30->unk24 = 0x100;
    OBJ[0]->unk30->unk48 = 0xFF;
    OBJ[0]->unk30->unk49 = 0xFF;
    OBJ[0]->unk30->unk4A = 0xFF;
    OBJ[0]->unk30->unk4B = 0;
    OBJ[0]->unk22 = 1;
    OBJ[1]->unk30->unk4 = 0.0f;
    OBJ[1]->unk30->unk8 = 0.0f;
    OBJ[1]->unk30->unkC = 0.0f;
    OBJ[1]->unk30->unk12 = 0;
    OBJ[1]->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    OBJ[1]->unk30->unk24 = 0x300;
    OBJ[1]->unk30->unk48 = 0;
    OBJ[1]->unk30->unk49 = 0xFF;
    OBJ[1]->unk30->unk4A = 0xFF;
    OBJ[1]->unk30->unk4B = 0x7F;
    OBJ[1]->unk30->unk4C = 0xFF;
    OBJ[1]->unk30->unk4D = 0xFF;
    OBJ[1]->unk30->unk4E = 0xFF;
    OBJ[1]->unk30->unk4F = 0x7F;
    OBJ[1]->unk22 = 1;
    OBJ[2]->unk30->unk4 = 0.0f;
    OBJ[2]->unk30->unk8 = 190.0f;
    OBJ[2]->unk30->unkC = 0.0f;
    OBJ[2]->unk30->unk12 = 0;
    OBJ[2]->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    OBJ[2]->unk30->unk24 = 0x300;
    OBJ[2]->unk30->unk48 = 0;
    OBJ[2]->unk30->unk49 = 0xFF;
    OBJ[2]->unk30->unk4A = 0xFF;
    OBJ[2]->unk30->unk4B = 0x7F;
    OBJ[2]->unk30->unk4C = 0xFF;
    OBJ[2]->unk30->unk4D = 0xFF;
    OBJ[2]->unk30->unk4E = 0xFF;
    OBJ[2]->unk30->unk4F = 0x7F;
    OBJ[2]->unk22 = 1;
    OBJ[3]->unk30->unk4 = 0.0f;
    OBJ[3]->unk30->unk8 = 181.0f;
    OBJ[3]->unk30->unkC = 0.0f;
    OBJ[3]->unk30->unk12 = 0;
    OBJ[3]->unk30->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
    OBJ[3]->unk30->unk24 = 0x300;
    OBJ[3]->unk30->unk48 = 0;
    OBJ[3]->unk30->unk49 = 0xFF;
    OBJ[3]->unk30->unk4A = 0xFF;
    OBJ[3]->unk30->unk4B = 0x7F;
    OBJ[3]->unk30->unk4C = 0xFF;
    OBJ[3]->unk30->unk4D = 0xFF;
    OBJ[3]->unk30->unk4E = 0xFF;
    OBJ[3]->unk30->unk4F = 0x7F;
    OBJ[3]->unk22 = 1;
    OBJ[4]->unk30->unk4 = 0.0f;
    OBJ[4]->unk30->unk8 = 0.0f;
    OBJ[4]->unk30->unkC = 100.0f;
    OBJ[4]->unk30->unk12 = 0;
    OBJ[4]->unk30->unk18 = 1.0f;
    OBJ[4]->unk30->unk1C = 1.0f;
    OBJ[4]->unk30->unk20 = 1.0f;
    OBJ[4]->unk30->unk30 = (s32)gDemoGlowNoZDl | 0x40000000;
    OBJ[4]->unk30->unk24 = 0x300;
    OBJ[4]->unk30->unk48 = 0;
    OBJ[4]->unk30->unk49 = 0xFF;
    OBJ[4]->unk30->unk4A = 0xFF;
    OBJ[4]->unk30->unk4B = 0;
    OBJ[4]->unk30->unk4C = 0xFF;
    OBJ[4]->unk30->unk4D = 0xFF;
    OBJ[4]->unk30->unk4E = 0xFF;
    OBJ[4]->unk30->unk4F = 0xFF;
    OBJ[4]->unk22 = 0;
    return 2;
}

extern s32 D_801E3CE4;
extern s32 D_801E3CE8;
struct demo21Dobj0AlphaPulse_StructLeaf {
    u8 pad[0x4B];
    u8 unk4B;
};
struct demo21Dobj0AlphaPulse_StructMid {
    u8 pad[0x30];
    struct demo21Dobj0AlphaPulse_StructLeaf *unk30;
};
struct demo21Dobj0AlphaPulse_StructRoot {
    struct demo21Dobj0AlphaPulse_StructMid *unk0;
};

s32 demo21Dobj0AlphaPulse() {
    s32 temp_v1;
    s32 var_v0;
    f32 scale;

    if (D_801E3CE4 != 0) {
        var_v0 = D_801E3CE8;
    } else {
        var_v0 = 29 - D_801E3CE8;
    }
    scale = 255.0f;
    scale *= (f32)var_v0 / 30.0f;
    ((struct demo21Dobj0AlphaPulse_StructRoot *)gDemoMeshDobjs)->unk0->unk30->unk4B = (u32)scale;
    temp_v1 = ++D_801E3CE8;
    if (temp_v1 >= 30) {
        if (D_801E3CE4 != 0) {
            D_801E3CE4 = 0;
        } else {
            D_801E3CE4 = 1;
        }
    }
    D_801E3CE8 = temp_v1 % 30;
}



s32 demo21Cut0Task3Thread0Act2(s32 arg0, s32 arg1) {
    D_801E3CE4 = 1;
    D_801E3CE8 = 0;
    return 3;
}

#define demo21Dobj0AlphaPulse demo21Dobj0AlphaPulse__demo21Cut0Task3Thread0Act3
extern s32 demo21Dobj0AlphaPulse();

s32 demo21Cut0Task3Thread0Act3(s32 arg0, s32 arg1) {
    demo21Dobj0AlphaPulse();
    return 0x3;
}
#undef demo21Dobj0AlphaPulse


extern s32 demoCopyTask(s32, void *);

s32 demo21Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

extern s32 D_801E3CFC;
extern s32 D_801E3D00;

struct demo21Dobj1AlphaPulse_StructLeaf {
    u8 pad[0x4B];
    u8 unk4B;
};
struct demo21Dobj1AlphaPulse_StructMid {
    u8 pad[0x30];
    struct demo21Dobj1AlphaPulse_StructLeaf *unk30;
};
struct demo21Dobj1AlphaPulse_StructRoot {
    u8 pad[4];
    struct demo21Dobj1AlphaPulse_StructMid *unk4;
};

s32 demo21Dobj1AlphaPulse() {
    s32 temp_v1;
    s32 var_v0;
    f32 scale;

    if (D_801E3CFC != 0) {
        var_v0 = D_801E3D00;
    } else {
        var_v0 = 29 - D_801E3D00;
    }
    scale = 255.0f;
    scale *= (f32)var_v0 / 30.0f;
    ((struct demo21Dobj1AlphaPulse_StructRoot *)gDemoMeshDobjs)->unk4->unk30->unk4B = (u32)scale;
    temp_v1 = ++D_801E3D00;
    if (temp_v1 >= 30) {
        if (D_801E3CFC != 0) {
            D_801E3CFC = 0;
        } else {
            D_801E3CFC = 1;
        }
    }
    D_801E3D00 = temp_v1 % 30;
}



s32 demo21Cut0Task3Thread1Act1(s32 arg0, s32 arg1) {
    D_801E3CFC = 1;
    D_801E3D00 = 0;
    return 2;
}

#define demo21Dobj1AlphaPulse demo21Dobj1AlphaPulse__demo21Cut0Task3Thread1Act2
extern s32 demo21Dobj1AlphaPulse();

s32 demo21Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {
    demo21Dobj1AlphaPulse();
    return 0x2;
}
#undef demo21Dobj1AlphaPulse



s32 demo21Cut0Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

extern s32 D_801E3D10;
extern s32 D_801E3D14;

struct demo21Dobj2BobY_S3 { u8 pad[8]; f32 unk8; };
struct demo21Dobj2BobY_S2 { u8 pad[0x30]; struct demo21Dobj2BobY_S3 *unk30; };
struct demo21Dobj2BobY_S1 { u8 pad[8]; struct demo21Dobj2BobY_S2 *unk8; };

s32 demo21Dobj2BobY() {
    s32 v;
    u32 t;
    s32 n;
    f32 q;

    if (D_801E3D10 != 0) {
        v = D_801E3D14;
    } else {
        v = 0x3B - D_801E3D14;
    }
    q = (f32)v / 60.0f;
    t = (u32)(-190.0f * q + 190.0f) & 0xFF;
    ((struct demo21Dobj2BobY_S1 *)gDemoMeshDobjs)->unk8->unk30->unk8 = (f32)t;
    D_801E3D14++;
    n = D_801E3D14;
    if (n >= 0x3C) {
        if (D_801E3D10 != 0) {
            D_801E3D10 = 0;
        } else {
            D_801E3D10 = 1;
        }
    }
    D_801E3D14 = n % 60;
}



s32 demo21Cut0Task3Thread2Act1(s32 arg0, s32 arg1) {
    D_801E3D10 = 1;
    D_801E3D14 = 0;
    return 2;
}

#define demo21Dobj2BobY demo21Dobj2BobY__demo21Cut0Task3Thread2Act2
extern s32 demo21Dobj2BobY();

s32 demo21Cut0Task3Thread2Act2(s32 arg0, s32 arg1) {
    demo21Dobj2BobY();
    return 0x2;
}
#undef demo21Dobj2BobY



s32 demo21Cut0Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

extern s32 D_801E3D24;
extern s32 D_801E3D28;

struct demo21Dobj3ScalePulse_StructB {
    u8 pad[0x18];
    f32 a;
    f32 b;
    f32 c;
};
struct demo21Dobj3ScalePulse_StructA {
    u8 pad[0x30];
    struct demo21Dobj3ScalePulse_StructB *unk30;
};

struct demo21Dobj3ScalePulse_StructRoot {
    u8 pad[0xC];
    struct demo21Dobj3ScalePulse_StructA *unkC;
};

s32 demo21Dobj3ScalePulse(void) {
    f32 t;
    f32 d;
    s32 v1;
    s32 v;

    if (D_801E3D24 != 0) {
        v = D_801E3D28;
    } else {
        v = 0x3B - D_801E3D28;
    }
    d = (f32) v / 60.0f;
    t = 4.0f * d + 1.0f;
    ((struct demo21Dobj3ScalePulse_StructRoot *)gDemoMeshDobjs)->unkC->unk30->a = t;
    ((struct demo21Dobj3ScalePulse_StructRoot *)gDemoMeshDobjs)->unkC->unk30->b = t;
    ((struct demo21Dobj3ScalePulse_StructRoot *)gDemoMeshDobjs)->unkC->unk30->c = t;
    D_801E3D28 += 1;
    v1 = D_801E3D28;
    if (v1 >= 0x3C) {
        if (D_801E3D24 != 0) {
            D_801E3D24 = 0;
        } else {
            D_801E3D24 = 1;
        }
    }
    D_801E3D28 = v1 % 60;
}



s32 demo21Cut0Task3Thread3Act1(s32 arg0, s32 arg1) {
    D_801E3D24 = 1;
    D_801E3D28 = 0;
    return 2;
}

#define demo21Dobj3ScalePulse demo21Dobj3ScalePulse__demo21Cut0Task3Thread3Act2
extern s32 demo21Dobj3ScalePulse();

s32 demo21Cut0Task3Thread3Act2(s32 arg0, s32 arg1) {
    demo21Dobj3ScalePulse();
    return 0x2;
}
#undef demo21Dobj3ScalePulse



s32 demo21Cut0Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern void demoSoundPlay(s32 arg0);
extern s32 D_801E3D38;
extern s32 D_801E3D3C;
extern s32 D_801E3D40;

s32 demo21Cut0Task3Thread4Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x602160) != 0) {
        D_801E3D38 = 0;
        D_801E3D3C = 0;
        D_801E3D40 = 0;
        *(*(u8 **)(*(u8 **)(gDemoMeshDobjs + 0x10) + 0x30) + 0x4B) = 0;
        *(*(u8 **)(gDemoMeshDobjs + 0x10) + 0x22) = 1;
        demoFrameTimerStart(3, 9);
        demoSoundPlay(0x261);
        return 2;
    }
    return 1;
}

#undef OBJ
#define demoFrameTimerElapsed demoFrameTimerElapsed__demo21Cut0Task3Thread4Act2
#define demoFrameTimerStop demoFrameTimerStop__demo21Cut0Task3Thread4Act2
#define demoFrameTimerGet demoFrameTimerGet__demo21Cut0Task3Thread4Act2
#define demo21Cut0Task3Thread0Act1_Struct1 demo21Cut0Task3Thread0Act1_Struct1__demo21Cut0Task3Thread4Act2
#define demo21Cut0Task3Thread0Act1_Struct2 demo21Cut0Task3Thread0Act1_Struct2__demo21Cut0Task3Thread4Act2
#define OBJ ((demo21Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)
typedef struct demo21Cut0Task3Thread0Act1_Struct2 {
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
} demo21Cut0Task3Thread0Act1_Struct2;
typedef struct demo21Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    demo21Cut0Task3Thread0Act1_Struct2 *unk30;
} demo21Cut0Task3Thread0Act1_Struct1;
#define OBJ ((demo21Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)
extern s32 demoFrameTimerElapsed();
extern void demoFrameTimerStop(s32, s32);
extern s32 demoFrameTimerGet();
s32 demo21Cut0Task3Thread4Act2(s32 arg0, s32 arg1) {
    static s32 D_801E3E50;
    u32 v;
    u32 n;
    f32 f;

    if (demoFrameTimerElapsed(3, 9, 0x96) != 0) {
        demoFrameTimerStop(3, 9);
        return 3;
    }
    v = demoFrameTimerGet(3, 9);
    switch (D_801E3D38) {
    case 0:
        if (v >= 0x3D) {
            D_801E3D38 = 1;
            break;
        } else {
            f = (f32)v / 60.0f;
            OBJ[4]->unk30->unk4B = 255.0f * f;
        }
        break;
    case 1:
        break;
    }
    switch (D_801E3D3C) {
    case 0:
        if (demoFrameTimerElapsed(3, 9, 0xF, v) != 0) {
            D_801E3E50 = 1;
            D_801E3D3C = 1;
        } else {
            f = (f32)v / 15.0f;
            OBJ[4]->unk30->unk1C = (0.9f) * f + (0.1f);
        }
        break;
    case 1:
        if (D_801E3E50 != 0) {
            n = (v - 0xF) % 10;
        } else {
            n = 9 - (v - 0xF) % 10;
        }
        if ((v - 0xF) % 10 >= 9) {
            if (D_801E3E50 != 0) {
                D_801E3E50 = 0;
            } else {
                D_801E3E50 = 1;
            }
        }
        f = (f32)n / 9.0f;
        OBJ[4]->unk30->unk1C = -0.25f * f + 1.0f;
        break;
    }
    OBJ[4]->unk30->unk12 += 0x88;
    return 2;
}
#undef OBJ
#undef demoFrameTimerElapsed
#undef demoFrameTimerStop
#undef demoFrameTimerGet
#undef demo21Cut0Task3Thread0Act1_Struct1
#undef demo21Cut0Task3Thread0Act1_Struct2
#define OBJ ((demo21Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)


s32 demo21Cut0Task3Thread4Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo21Cut0Task3Thread4Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo21Cut0Task3Thread4Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 gDemoTask4KindFiles[];
extern u8 func_801DAC30[];

s32 demo21Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    return 1;
}


extern s32 gobjCreateChild(s32, void *);
extern void demoActorsStart(void);
extern s32 func_801DAAF0[];

s32 demo21Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(((s32 *)func_801DAAF0)[9], func_801DAC30 + 0x2C);
    demoActorsStart();
    return 2;
}


extern s32 demoMotionSet(s32, s32, u16, u16, f32);

typedef struct demo21Cut0Task4Thread0Act2_StructS {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo21Cut0Task4Thread0Act2_StructS;

typedef struct demo21Cut0Task4Thread0Act2_StructR {
    u8 pad0[0x2C];
    demo21Cut0Task4Thread0Act2_StructS *unk2C;
} demo21Cut0Task4Thread0Act2_StructR;

typedef struct demo21Cut0Task4Thread0Act2_StructQ {
    u8 pad0[0x24];
    demo21Cut0Task4Thread0Act2_StructR *unk24;
} demo21Cut0Task4Thread0Act2_StructQ;

typedef struct demo21Cut0Task4Thread0Act2_StructP {
    u8 pad0[0x8];
    demo21Cut0Task4Thread0Act2_StructQ *unk8;
} demo21Cut0Task4Thread0Act2_StructP;

extern demo21Cut0Task4Thread0Act2_StructP *gDemoTask4Obj;

s32 demo21Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo21Cut0Task4Thread0Act2_StructR *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 100.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x03480062, 0, 1, 1.0f);
        return 3;
    }
    return 2;
}



s32 demo21Cut0Task4Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x419CE0) != 0) {
        demoMotionSet(0, 0x03480062, 0, 0x100, 6.0f);
        return 4;
    }
    return 3;
}


extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo21Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6F63A0) != 0) {
        demoMotionBlend(0, 0x03480051, 0, 0, 10.0f);
        return 5;
    }
    return 4;
}

#define demoMotionSet demoMotionSet__demo21Cut0Task4Thread0Act5

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending(void);

s32 demo21Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480051, 0, 0, 8.0f);
        return 6;
    }
    return 5;
}
#undef demoMotionSet


s32 demo21Cut0Task4Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo21Cut0Task4Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo21Cut0Task4Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo21Cut0Task4Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo21Cut0Task4Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo21Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x493E0) != 0) {
        return 1;
    }
    return 0;
}


s32 demo21Cut0Task6Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo21Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


extern s32 demoTimeElapsed(u64 time);
extern void demoFadeStart();
extern s16 D_80089354;
extern s32 gDemoObj;

s32 demo21Cut0Task6Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8DE820) != 0) {
        D_80089354 = 0;
        demoFadeStart(gDemoObj, 0xFF, 0xFF, 0xFF, 0x3C, 0, 1);
        return 4;
    }
    return 3;
}


extern u8 D_801BBD54;

s32 demo21Cut0Task6Thread0Act4(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 4;
    }
    return 5;
}


s32 demo21Cut0Task6Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}

