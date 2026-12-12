#include "common.h"

extern void D_8038C158(void);
s32 demoTimeElapsed(u64 time);
extern s32 demoSoundPlay(s32);

extern void demoCamSetNear(f32 f);

s32 demo26Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x8D);
        demoSoundPlay(0x500);
        D_8038C158();
        return 1;
    }
    return 0;
}



extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo26Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 8.3f, -25.6f, 11.0f, -66.0f, -25.6f, 6.6f, -66.0f, 1.2f, 9.6f, -17.1f, 1.2f, 10.9f, -17.1f, 33.3f, 33.3f) != 0) {
        return 2;
    }
    return 1;
}


extern void demoCamSetFov(f32 f);
extern void demoCamSetEye(f32 f0, f32 f1, f32 a2);
extern void D_8038BD88(f32 f0, f32 f1, f32 a2);

s32 demo26Cut0Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9D2A60) != 0) {
        D_8038C158();
        return 3;
    }
    if (demoTimeElapsed(0x7EA5E0) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye((-91.1999969f), 79.5999985f, -74.1f);
        D_8038BD88(23.6000004f, (-9.30000019f), 18.7f);
    }
    return 2;
}

#define D_8038C17C D_8038C17C__demo26Cut0Task0Thread0Act3Camera

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo26Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    a = 3.29999995f;
    b = 5.80000019f;
    c = 41.7999992f;
    d = 33.2999992f;
    if (D_8038C17C(0.0f, 3.69999981f, -33.0f, 15.0f, (-17.2000008f), (-14.1000004f), 10.3000002f, 13.1000004f, a, b, c, a, b, c, d, d) != 0) {
        return 4;
    }
    return 3;
}
#undef D_8038C17C

struct demo26Cut0Task4Thread2Act4_Struct *demoGetTask(s32 arg0);

s32 demo26Cut0Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    if (*(s32 *)((u8 *)demoGetTask(4) + 0x3C) >= 6) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(0.0f, 10.8000002f, 19.0f);
        D_8038BD88(0.0f, 15.6999998f, 35.4f);
        return 5;
    }
    return 4;
}


s32 demo26Cut0Task0Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


extern void demoRoomLightsClear(void);
extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo26Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 a0, s32 a1, s32 a2);
extern void demoLightSetColor(s32 a0, s32 a1, s32 a2, s32 a3);
extern void demoLightSetDir(s32 a0, s32 a1, s32 a2, s32 a3);

s32 demo26Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0xB3, 0xB3, 0xB3);
    demoLightSetDir(0, -0x40, -0x40, 0x1A);
    demoLightSetColor(1, 0xB3, 0xB3, 0xB3);
    demoLightSetDir(1, 0x40, 0x40, -0x1A);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    return 2;
}


s32 demo26Cut0Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo26Cut0Task1Thread0Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


extern void D_8038BA70();
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0();
extern void demoMeshCountTex();
extern s32 gDemoMeshObjSlots[];
extern s32 gDemoMeshTexSlots[];

s32 demo26Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x470, gDemoMeshObjSlots);
    D_8038BA70();
    gDemoMeshTexSlots[1] = 0x800;
    if (demoAllocKindFile0(0x378, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    gDemoMeshTexSlots[4] = 0x1000;
    if (demoAllocKindFile0(0x471, &gDemoMeshTexSlots[3]) != 0) {
        demoMeshCountTex();
    }
    return 1;
}


typedef struct demo26Cut0Task3Thread0Act1_StructInit { s32 w[4]; } demo26Cut0Task3Thread0Act1_StructInit;
typedef struct demo26Cut0Task3Thread0Act1_StructData {
    s16 unk0; u8 pad2[2];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14; u8 pad16[2];
    f32 unk18, unk1C, unk20;
    s32 unk24; void *unk28; s16 unk2C; u8 pad2E[2];
    s32 unk30; u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} demo26Cut0Task3Thread0Act1_StructData;
typedef struct demo26Cut0Task3Thread0Act1_StructNode {
    u8 pad[0x22]; u8 unk22; u8 pad23[0xD];
    demo26Cut0Task3Thread0Act1_StructData *unk30;
} demo26Cut0Task3Thread0Act1_StructNode;
typedef struct demo26Cut0Task3Thread0Act1_StructRoot {
    demo26Cut0Task3Thread0Act1_StructNode *nodes[10];
} demo26Cut0Task3Thread0Act1_StructRoot;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void kindGetSegAddr(s32, void *, s32, s32);
extern s32 func_8038D8B8[];
extern u8 gDemoTexPrimAlphaXluDl[], gDemoTexCutoutDl[], gDemoBillboard32Dl[], gDemoTexDecalCutoutDl[], gDemoGlowDecalXluDl[];
extern demo26Cut0Task3Thread0Act1_StructInit D_801E5738, D_801E5748, D_801E5758, D_801E5768;
extern demo26Cut0Task3Thread0Act1_StructInit D_801E5778, D_801E5788, D_801E5798, D_801E57A8;
extern s32 gDemoMeshObj;
extern struct demo26Cut0Task3Thread0Act4_Struct_A *gDemoMeshDobjs;
#define HANDLE gDemoMeshObj
#define NODE(i) (((demo26Cut0Task3Thread0Act1_StructRoot *)gDemoMeshDobjs)->nodes[i])
#define DATA(i) (NODE(i)->unk30)
#define POS(i,z) DATA(i)->unk4 = 0.0f; DATA(i)->unk8 = 0.0f; DATA(i)->unkC = z; DATA(i)->unk12 = 0
#define SCALE(i) DATA(i)->unk18 = 1.0f; DATA(i)->unk1C = 1.0f; DATA(i)->unk20 = 1.0f
#define COLOR(i,r,g,b,a) DATA(i)->unk48 = r; DATA(i)->unk49 = g; DATA(i)->unk4A = b; DATA(i)->unk4B = a

#undef COLOR
#undef DATA
#undef HANDLE
#undef NODE
#undef POS
#undef SCALE
#define gDemoTexPrimAlphaXluDl gDemoTexPrimAlphaXluDl__demo26Cut0Task3Thread0Act1
#define gDemoTexCutoutDl gDemoTexCutoutDl__demo26Cut0Task3Thread0Act1
#define gDemoBillboard32Dl gDemoBillboard32Dl__demo26Cut0Task3Thread0Act1
#define gDemoTexDecalCutoutDl gDemoTexDecalCutoutDl__demo26Cut0Task3Thread0Act1
#define gDemoGlowDecalXluDl gDemoGlowDecalXluDl__demo26Cut0Task3Thread0Act1
#define D_801E5738 D_801E5738__demo26Cut0Task3Thread0Act1
#define D_801E5748 D_801E5748__demo26Cut0Task3Thread0Act1
#define D_801E5758 D_801E5758__demo26Cut0Task3Thread0Act1
#define D_801E5768 D_801E5768__demo26Cut0Task3Thread0Act1
#define D_801E5778 D_801E5778__demo26Cut0Task3Thread0Act1
#define D_801E5788 D_801E5788__demo26Cut0Task3Thread0Act1
#define D_801E5798 D_801E5798__demo26Cut0Task3Thread0Act1
#define D_801E57A8 D_801E57A8__demo26Cut0Task3Thread0Act1
#define gDemoMeshDobjs gDemoMeshDobjs__demo26Cut0Task3Thread0Act1
#define demo26Cut0Task3Thread0Act1_StructData demo26Cut0Task3Thread0Act1_StructData__demo26Cut0Task3Thread0Act1
#define demo26Cut0Task3Thread0Act1_StructInit demo26Cut0Task3Thread0Act1_StructInit__demo26Cut0Task3Thread0Act1
#define demo26Cut0Task3Thread0Act1_StructNode demo26Cut0Task3Thread0Act1_StructNode__demo26Cut0Task3Thread0Act1
#define demo26Cut0Task3Thread0Act1_StructRoot demo26Cut0Task3Thread0Act1_StructRoot__demo26Cut0Task3Thread0Act1
#define demo26Cut0Task3Thread0Act4_Struct_A demo26Cut0Task3Thread0Act4_Struct_A__demo26Cut0Task3Thread0Act1
#define demo26Cut0Task3Thread0Act4_Struct_B demo26Cut0Task3Thread0Act4_Struct_B__demo26Cut0Task3Thread0Act1
#define demo26Cut0Task3Thread0Act4_Struct_C demo26Cut0Task3Thread0Act4_Struct_C__demo26Cut0Task3Thread0Act1
#define NODE(i) (((demo26Cut0Task3Thread0Act1_StructRoot *)gDemoMeshDobjs)->nodes[i])
#define DATA(i) (NODE(i)->unk30)
#define COLOR(i,r,g,b,a) DATA(i)->unk48 = r; DATA(i)->unk49 = g; DATA(i)->unk4A = b; DATA(i)->unk4B = a
#define HANDLE gDemoMeshObj
#define POS(i,z) DATA(i)->unk4 = 0.0f; DATA(i)->unk8 = 0.0f; DATA(i)->unkC = z; DATA(i)->unk12 = 0
#define SCALE(i) DATA(i)->unk18 = 1.0f; DATA(i)->unk1C = 1.0f; DATA(i)->unk20 = 1.0f
struct demo26Cut0Task3Thread0Act4_Struct_C {
    u8 pad[0x18];
    f32 unk18;
    f32 unk1C;
};
struct demo26Cut0Task3Thread0Act4_Struct_B {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct demo26Cut0Task3Thread0Act4_Struct_C *unk30;
};
struct demo26Cut0Task3Thread0Act4_Struct_A {
    u8 pad[0x24];
    struct demo26Cut0Task3Thread0Act4_Struct_B *unk24;
};


typedef struct demo26Cut0Task3Thread0Act1_StructInit { s32 w[4]; } demo26Cut0Task3Thread0Act1_StructInit;
typedef struct demo26Cut0Task3Thread0Act1_StructData {
    s16 unk0; u8 pad2[2];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14; u8 pad16[2];
    f32 unk18, unk1C, unk20;
    s32 unk24; void *unk28; s16 unk2C; u8 pad2E[2];
    s32 unk30; u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} demo26Cut0Task3Thread0Act1_StructData;
typedef struct demo26Cut0Task3Thread0Act1_StructNode {
    u8 pad[0x22]; u8 unk22; u8 pad23[0xD];
    demo26Cut0Task3Thread0Act1_StructData *unk30;
} demo26Cut0Task3Thread0Act1_StructNode;
typedef struct demo26Cut0Task3Thread0Act1_StructRoot {
    demo26Cut0Task3Thread0Act1_StructNode *nodes[10];
} demo26Cut0Task3Thread0Act1_StructRoot;
extern u8 gDemoTexPrimAlphaXluDl[];
extern u8 gDemoTexCutoutDl[];
extern u8 gDemoBillboard32Dl[];
extern u8 gDemoTexDecalCutoutDl[];
extern u8 gDemoGlowDecalXluDl[];
extern demo26Cut0Task3Thread0Act1_StructInit D_801E5738;
extern demo26Cut0Task3Thread0Act1_StructInit D_801E5748;
extern demo26Cut0Task3Thread0Act1_StructInit D_801E5758;
extern demo26Cut0Task3Thread0Act1_StructInit D_801E5768;
extern demo26Cut0Task3Thread0Act1_StructInit D_801E5778;
extern demo26Cut0Task3Thread0Act1_StructInit D_801E5788;
extern demo26Cut0Task3Thread0Act1_StructInit D_801E5798;
extern demo26Cut0Task3Thread0Act1_StructInit D_801E57A8;
extern struct demo26Cut0Task3Thread0Act4_Struct_A *gDemoMeshDobjs;
#define HANDLE gDemoMeshObj
#define NODE(i) (((demo26Cut0Task3Thread0Act1_StructRoot *)gDemoMeshDobjs)->nodes[i])
#define DATA(i) (NODE(i)->unk30)
#define POS(i,z) DATA(i)->unk4 = 0.0f; DATA(i)->unk8 = 0.0f; DATA(i)->unkC = z; DATA(i)->unk12 = 0
#define SCALE(i) DATA(i)->unk18 = 1.0f; DATA(i)->unk1C = 1.0f; DATA(i)->unk20 = 1.0f
#define COLOR(i,r,g,b,a) DATA(i)->unk48 = r; DATA(i)->unk49 = g; DATA(i)->unk4A = b; DATA(i)->unk4B = a

s32 demo26Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    demo26Cut0Task3Thread0Act1_StructInit sp98 = D_801E5738;
    demo26Cut0Task3Thread0Act1_StructInit sp88 = D_801E5748;
    demo26Cut0Task3Thread0Act1_StructInit sp78 = D_801E5758;
    demo26Cut0Task3Thread0Act1_StructInit sp68 = D_801E5768;
    demo26Cut0Task3Thread0Act1_StructInit sp58 = D_801E5778;
    demo26Cut0Task3Thread0Act1_StructInit sp48 = D_801E5788;
    demo26Cut0Task3Thread0Act1_StructInit sp38 = D_801E5798;
    demo26Cut0Task3Thread0Act1_StructInit sp28 = D_801E57A8;
    s32 mode = arg0;
    s32 flag = arg1;
    dobjCreate(HANDLE, &sp88);
    dobjCreate(HANDLE, &sp88);
    dobjCreate(HANDLE, &sp88);
    dobjCreate(HANDLE, &sp88);
    dobjCreate(HANDLE, &sp88);
    dobjCreate(HANDLE, &sp88);
    dobjCreate(HANDLE, &sp58);
    dobjCreate(HANDLE, &sp48);
    dobjCreate(HANDLE, &sp48);
    dobjCreate(HANDLE, &sp58);
    gobjCollectDobjs(HANDLE);
    objSetDobjKindModel(HANDLE, 0, 0x470, 6);
    objSetDobjKindModel(HANDLE, 1, 0x470, 7);
    objSetDobjKindModel(HANDLE, 2, 0x470, 6);
    objSetDobjKindModel(HANDLE, 3, 0x470, 7);
    objSetDobjKindModel(HANDLE, 4, 0x470, 0);
    objSetDobjKindModel(HANDLE, 5, 0x470, 2);
    objSetDobjKindModel(HANDLE, 6, 0x470, 3);
    objSetDobjKindModel(HANDLE, 7, 0x470, 4);
    objSetDobjKindModel(HANDLE, 8, 0x470, 8);
    DATA(9)->unk30 = 0;
    DATA(9)->unk28 = gDemoBillboard32Dl;
    DATA(9)->unk0 = 0;
    DATA(9)->unk2C = 0;
    kindGetSegAddr(HANDLE, (u8 *)DATA(9) + 0x40, 0x378, 0);
    POS(0,125.0f); SCALE(0);
    POS(1,125.0f); SCALE(1);
    POS(2,-125.0f); SCALE(2);
    POS(3,-125.0f); SCALE(3);
    POS(4,0.0f); SCALE(4);
    POS(5,0.0f);
    DATA(5)->unk30 = (s32)gDemoTexCutoutDl | 0x40000000;
    DATA(5)->unk24 = 0x100;
    COLOR(5,255,255,255,255);
    SCALE(5);
    POS(6,0.0f);
    DATA(6)->unk30 = (s32)gDemoTexPrimAlphaXluDl | 0x40000000;
    DATA(6)->unk24 = 0x100;
    COLOR(6,255,255,255,255);
    POS(7,0.0f);
    DATA(7)->unk30 = (s32)gDemoTexDecalCutoutDl | 0x40000000;
    DATA(7)->unk24 = 0x100;
    COLOR(7,255,255,255,127);
    POS(8,0.0f);
    DATA(8)->unk30 = (s32)gDemoGlowDecalXluDl | 0x40000000;
    DATA(8)->unk24 = 0x300;
    COLOR(8,0,0,0,127);
    DATA(8)->unk4C = 0x3F;
    DATA(8)->unk4D = 0x5D;
    DATA(8)->unk4E = 0x29;
    DATA(8)->unk4F = 0x7F;
    NODE(8)->unk22 = 0;
    DATA(9)->unk4 = 0.0f;
    DATA(9)->unk8 = 0.0f;
    DATA(9)->unkC = 0.0f;
    DATA(9)->unk10 = 0x800;
    DATA(9)->unk12 = 0;
    DATA(9)->unk14 = 0;
    SCALE(9);
    DATA(9)->unk24 = 0x300;
    COLOR(9,0,200,255,127);
    DATA(9)->unk4C = 255;
    DATA(9)->unk4D = 255;
    DATA(9)->unk4E = 255;
    DATA(9)->unk4F = 127;
    NODE(9)->unk22 = 0;
    return 2;
}
#undef NODE
#undef DATA
#undef COLOR
#undef HANDLE
#undef POS
#undef SCALE
#undef gDemoTexPrimAlphaXluDl
#undef gDemoTexCutoutDl
#undef gDemoBillboard32Dl
#undef gDemoTexDecalCutoutDl
#undef gDemoGlowDecalXluDl
#undef D_801E5738
#undef D_801E5748
#undef D_801E5758
#undef D_801E5768
#undef D_801E5778
#undef D_801E5788
#undef D_801E5798
#undef D_801E57A8
#undef gDemoMeshDobjs
#undef demo26Cut0Task3Thread0Act1_StructData
#undef demo26Cut0Task3Thread0Act1_StructInit
#undef demo26Cut0Task3Thread0Act1_StructNode
#undef demo26Cut0Task3Thread0Act1_StructRoot
#undef demo26Cut0Task3Thread0Act4_Struct_A
#undef demo26Cut0Task3Thread0Act4_Struct_B
#undef demo26Cut0Task3Thread0Act4_Struct_C
#define COLOR(i,r,g,b,a) DATA(i)->unk48 = r; DATA(i)->unk49 = g; DATA(i)->unk4A = b; DATA(i)->unk4B = a
#define DATA(i) (NODE(i)->unk30)
#define HANDLE gDemoMeshObj
#define NODE(i) (((demo26Cut0Task3Thread0Act1_StructRoot *)gDemoMeshDobjs)->nodes[i])
#define POS(i,z) DATA(i)->unk4 = 0.0f; DATA(i)->unk8 = 0.0f; DATA(i)->unkC = z; DATA(i)->unk12 = 0
#define SCALE(i) DATA(i)->unk18 = 1.0f; DATA(i)->unk1C = 1.0f; DATA(i)->unk20 = 1.0f


extern s32 D_801E57B8;

s32 demo26Cut0Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7EA5E0) != 0) {
        D_801E57B8 = 0;
        return 3;
    }
    return 2;
}

extern void demoFrameTimerStart(s32 arg0, s32 arg1);

struct demo26Cut0Task3Thread0Act3_Struct_C {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct demo26Cut0Task3Thread0Act3_Struct_B {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct demo26Cut0Task3Thread0Act3_Struct_C *unk30;
};

struct demo26Cut0Task3Thread0Act3_Struct_A {
    u8 pad[0x24];
    struct demo26Cut0Task3Thread0Act3_Struct_B *unk24;
};

s32 demo26Cut0Task3Thread0Act3(s32 arg0, s32 arg1) {
    if (D_801E57B8 >= 0x10) {
        ((struct demo26Cut0Task3Thread0Act3_Struct_A *) gDemoMeshDobjs)->unk24->unk30->unk4 = 0.0f;
        ((struct demo26Cut0Task3Thread0Act3_Struct_A *) gDemoMeshDobjs)->unk24->unk30->unk8 = 0.0f;
        ((struct demo26Cut0Task3Thread0Act3_Struct_A *) gDemoMeshDobjs)->unk24->unk30->unkC = 45.2000008f;
        ((struct demo26Cut0Task3Thread0Act3_Struct_A *) gDemoMeshDobjs)->unk24->unk22 = 1;
        demoFrameTimerStart(3, 0);
        demoSoundPlay(0x210);
        return 4;
    }
    D_801E57B8 += 1;
    return 3;
}


struct demo26Cut0Task3Thread0Act4_Struct_C {
    u8 pad[0x18];
    f32 unk18;
    f32 unk1C;
};

struct demo26Cut0Task3Thread0Act4_Struct_B {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct demo26Cut0Task3Thread0Act4_Struct_C *unk30;
};

struct demo26Cut0Task3Thread0Act4_Struct_A {
    u8 pad[0x24];
    struct demo26Cut0Task3Thread0Act4_Struct_B *unk24;
};

extern u32 demoFrameTimerGet(s32 a0, s32 a1);
extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);

s32 demo26Cut0Task3Thread0Act4(s32 arg0, s32 arg1) {
    f32 temp_fv0;

    f32 temp_ft3;

    temp_ft3 = (f32) demoFrameTimerGet(3, 0) / 30.0f;
    temp_fv0 = 30.0f * temp_ft3;
    gDemoMeshDobjs->unk24->unk30->unk18 = temp_fv0;
    gDemoMeshDobjs->unk24->unk30->unk1C = temp_fv0;
    if (demoFrameTimerElapsed(3, 0, 0x1E) != 0) {
        demoFrameTimerStop(3, 0);
        gDemoMeshDobjs->unk24->unk22 = 0;
        return 5;
    }
    return 4;
}


s32 demo26Cut0Task3Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo26Cut0Task3Thread0Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo26Cut0Task3Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo26Cut0Task3Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo26Cut0Task3Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo26Cut0Task3Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


extern s32 demoCopyTask(s32, void *);

s32 demo26Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern s32 D_801E57E8;

s32 demo26Cut0Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xAC6CA0) != 0) {
        D_801E57E8 = 0;
        return 2;
    }
    return 1;
}


extern s32 demo26Sprite1137Create(f32, f32, f32, f32, f32, f32, f32, s32);


s32 demo26Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {

    switch (D_801E57E8) {
    case 1: case 2: case 4: case 6: case 7: case 9: case 11: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 21: case 22: case 24: case 26: case 27: case 29: case 31:
        break;
    case 0:
        demo26Sprite1137Create(-6.2f, 0.0f, 37.8f, 1.0, 1.0, 1.0, 0.5f, 40);
        demo26Sprite1137Create(-2.5f, 0.0f, 31.3f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 3:
        demo26Sprite1137Create(9.2f, 0.0f, 35.4f, 1.0, 1.0, 1.0, 0.5f, 40);
        demo26Sprite1137Create(-8.2f, 0.0f, 41.6f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 5:
        demo26Sprite1137Create(-3.4f, 0.0f, 35.5f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 8:
        demo26Sprite1137Create(3.8f, 0.0f, 31.7f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 10:
        demo26Sprite1137Create(4.1f, 0.0f, 33.1f, 1.0, 1.0, 1.0, 0.5f, 40);
        demo26Sprite1137Create(-4.4f, 0.0f, 34.2f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 12:
        demo26Sprite1137Create(-0.3f, 0.0f, 34.0f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 20:
        demo26Sprite1137Create(-6.2f, 0.0f, 37.8f, 1.0, 1.0, 1.0, 0.5f, 40);
        demo26Sprite1137Create(-2.5f, 0.0f, 31.3f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 23:
        demo26Sprite1137Create(9.2f, 0.0f, 35.4f, 1.0, 1.0, 1.0, 0.5f, 40);
        demo26Sprite1137Create(-8.2f, 0.0f, 41.6f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 25:
        demo26Sprite1137Create(-3.4f, 0.0f, 35.5f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 28:
        demo26Sprite1137Create(3.8f, 0.0f, 31.7f, 1.0, 1.0, 1.0, 0.5f, 40);
        demo26Sprite1137Create(3.8f, 0.0f, 32.8f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 30:
        demo26Sprite1137Create(4.1f, 0.0f, 33.1f, 1.0, 1.0, 1.0, 0.5f, 40);
        demo26Sprite1137Create(-4.4f, 0.0f, 34.2f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 32:
        demo26Sprite1137Create(-0.3f, 0.0f, 34.0f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    }
    if (++D_801E57E8 >= 0x22) {
        return 3;
    }
    return 2;
}


struct demo26Cut0Task3Thread1Act3_Struct {
    u8 pad[0x24];
    s32 unk24;
};

s32 demo26Cut0Task3Thread1Act3(s32 arg0, s32 arg1) {
    if (((struct demo26Cut0Task3Thread1Act3_Struct *) demoGetTask(4))->unk24 < 6) {
        D_801E57E8 = 0;
        return 2;
    }
    return 3;
}



s32 demo26Cut0Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern s32 D_801E57FC;
extern s32 D_801E5800;

void demo26Dobj6AlphaPulseReset(void) {
    D_801E57FC = 0;
    D_801E5800 = 1;
}



struct demo26Dobj6AlphaPulse_Struct1 {
    u8 pad0[0x4B];
    u8 unk4B;
};
struct demo26Dobj6AlphaPulse_Struct2 {
    u8 pad0[0x30];
    struct demo26Dobj6AlphaPulse_Struct1 *unk30;
};
struct demo26Dobj6AlphaPulse_Struct3 {
    u8 pad0[0x18];
    struct demo26Dobj6AlphaPulse_Struct2 *unk18;
};

s32 demo26Dobj6AlphaPulse() {
    f32 t;
    u8 v;
    t = (f32) D_801E57FC / 30.0f;
    if (D_801E5800 != 0) {
        v = (u8)(255.0f * t);
    } else {
        v = (u8)(-255.0f * t + 255.0f);
    }
    ((struct demo26Dobj6AlphaPulse_Struct3 *)gDemoMeshDobjs)->unk18->unk30->unk4B = v;
    D_801E57FC += 1;
    if (D_801E57FC >= 31) {
        if (D_801E5800 != 0) {
            D_801E5800 = 0;
        } else {
            D_801E5800 = 1;
        }
        D_801E57FC = 0;
    }
}


extern s32 D_801E5804;
extern s32 D_801E5808;

void demo26Dobj7AlphaPulseReset(void) {
    D_801E5804 = 0;
    D_801E5808 = 1;
}



struct demo26Dobj7AlphaPulse_Struct1 {
    u8 pad0[0x4B];
    u8 unk4B;
};
struct demo26Dobj7AlphaPulse_Struct2 {
    u8 pad0[0x30];
    struct demo26Dobj7AlphaPulse_Struct1 *unk30;
};
struct demo26Dobj7AlphaPulse_Struct3 {
    u8 pad0[0x1C];
    struct demo26Dobj7AlphaPulse_Struct2 *unk18;
};

s32 demo26Dobj7AlphaPulse() {
    f32 t;
    u8 v;
    t = (f32) D_801E5804 / 30.0f;
    if (D_801E5808 != 0) {
        v = (u8)(255.0f * t);
    } else {
        v = (u8)(-255.0f * t + 255.0f);
    }
    ((struct demo26Dobj7AlphaPulse_Struct3 *)gDemoMeshDobjs)->unk18->unk30->unk4B = v;
    D_801E5804 += 1;
    if (D_801E5804 >= 31) {
        if (D_801E5808 != 0) {
            D_801E5808 = 0;
        } else {
            D_801E5808 = 1;
        }
        D_801E5804 = 0;
    }
}


extern s32 D_801E580C;
extern s32 D_801E5810;

void demo26AmbientRedPulseReset(void) {
    D_801E580C = 0;
    D_801E5810 = 1;
}


extern f32 D_801E5814;
extern f32 D_801E5818;
extern f32 D_801E581C;




s32 demo26AmbientRedPulse(void)
{
    f32 *red = &D_801E5814;
    f32 *green = &D_801E5818;
    f32 *blue = &D_801E581C;
    f32 t;

    t = D_801E580C / 30.0f;
    if (D_801E5810 != 0) {
        *red = (u8)(215.0f * t + 40.0f);
        *blue = *green = (u8)(-40.0f * t + 40.0f);
    } else {
        *red = (u8)(-215.0f * t + 255.0f);
        *blue = *green = (u8)(40 * t);
    }
    demoLightSetAmbient((u8)*red, (u8)*green, (u8)*blue);
    if (++D_801E580C >= 31) {
        if (D_801E5810 != 0) {
            D_801E5810 = 0;
        } else {
            D_801E5810 = 1;
        }
        D_801E580C = 0;
    }
}


struct demo26Cut0Task3Thread2Act1_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo26Cut0Task3Thread2Act1(s32 arg0, s32 arg1) {
    struct demo26Cut0Task3Thread2Act1_Struct *p;

    p = (struct demo26Cut0Task3Thread2Act1_Struct *) demoGetTask(1);
    if (p->unkC < 2) {
        return 1;
    }
    demo26Dobj6AlphaPulseReset();
    demo26Dobj7AlphaPulseReset();
    demo26AmbientRedPulseReset();
    return 2;
}

#define demo26Dobj6AlphaPulse demo26Dobj6AlphaPulse__demo26Cut0Task3Thread2Act2
#define demo26Dobj7AlphaPulse demo26Dobj7AlphaPulse__demo26Cut0Task3Thread2Act2
#define demo26AmbientRedPulse demo26AmbientRedPulse__demo26Cut0Task3Thread2Act2

extern s32 demo26Dobj6AlphaPulse();
extern s32 demo26Dobj7AlphaPulse();
extern s32 demo26AmbientRedPulse();

s32 demo26Cut0Task3Thread2Act2(s32 arg0, s32 arg1) {
    demo26Dobj6AlphaPulse();
    demo26Dobj7AlphaPulse();
    demo26AmbientRedPulse();
    return 2;
}
#undef demo26Dobj6AlphaPulse
#undef demo26Dobj7AlphaPulse
#undef demo26AmbientRedPulse


extern u8 gDemoTask4KindFiles[];
extern u8 func_801DAC30[];
extern u8 gDemo25Actor11DMotionSetReq[];
extern u8 gDemo25Actor11DMotionBlendReq[];
extern u8 gDemo26Actor11EMotionSetReq[];
extern u8 gDemo26Actor11EMotionBlendReq[];
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);

s32 demo26Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x11D, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemo25Actor11DMotionSetReq);
    demoMotionBindBlend(1, gDemo25Actor11DMotionBlendReq);
    demoLoadKindFiles(0x11E, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, gDemo26Actor11EMotionSetReq);
    demoMotionBindBlend(2, gDemo26Actor11EMotionBlendReq);
    return 1;
}


extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern u8 D_801DBAC0[];
extern u8 D_801DBB60[];
extern u8 func_801DAAF0[];

s32 demo26Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    gobjCreateChild(((void **)*(void **)(func_801DAAF0 + 0x24))[2], D_801DBAC0);
    gobjCreateChild(((void **)((void **)*(void **)(func_801DAAF0 + 0x24))[2])[2], D_801DBB60);
    demoActorsStart();
    return 2;
}

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

typedef struct demo26Cut0Task4Thread0Act2_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo26Cut0Task4Thread0Act2_StructD;

typedef struct demo26Cut0Task4Thread0Act2_StructC {
    u8 pad0[0x2C];
    demo26Cut0Task4Thread0Act2_StructD *unk2C;
} demo26Cut0Task4Thread0Act2_StructC;

typedef struct demo26Cut0Task4Thread0Act2_StructB {
    u8 pad0[0x24];
    demo26Cut0Task4Thread0Act2_StructC *unk24;
} demo26Cut0Task4Thread0Act2_StructB;

typedef struct demo26Cut0Task4Thread0Act2_StructA {
    u8 pad0[8];
    demo26Cut0Task4Thread0Act2_StructB *unk8;
} demo26Cut0Task4Thread0Act2_StructA;

extern u8 *gDemoTask4Obj[];

s32 demo26Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo26Cut0Task4Thread0Act2_StructC *temp_v0;

    temp_v0 = ((demo26Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj[0])->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        ((demo26Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj[0])->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo26Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj[0])->unk8->unk24->unk2C->unkC = (-37.2999992f);
        ((demo26Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj[0])->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x04100026, 0, 0x110, 3.0f);
        return 3;
    }
    return 2;
}


s32 demo26Cut0Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


extern s32 D_801E583C;

s32 demo26Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7EA5E0) != 0) {
        D_801E583C = 0;
        return 5;
    }
    return 4;
}


extern s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 demo26Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (D_801E583C >= 0x1F) {
        demoMotionBlend(0, 0x04100044, 0, 0, 5.0f);
        return 6;
    }
    D_801E583C += 1;
    return 5;
}


s32 demoActor29IsBlending();

s32 demo26Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x04100044, 0, 0, 3.0f);
        return 7;
    }
    return 6;
}


s32 demo26Cut0Task4Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo26Cut0Task4Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo26Cut0Task4Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo26Cut0Task4Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo26Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo26Cut0Task4Thread1Act1_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
    u8 pad2[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};
struct demo26Cut0Task4Thread1Act1_Struct3 {
    u8 pad0[0x2C];
    struct demo26Cut0Task4Thread1Act1_Struct4 *unk2C;
};
struct demo26Cut0Task4Thread1Act1_Struct2 {
    u8 pad0[0x24];
    struct demo26Cut0Task4Thread1Act1_Struct3 *unk24;
};
struct demo26Cut0Task4Thread1Act1_Struct1 {
    u8 pad0[8];
    struct demo26Cut0Task4Thread1Act1_Struct2 *unk8;
};
struct demo26Cut0Task4Thread1Act1_Struct0 {
    u8 pad0[8];
    struct demo26Cut0Task4Thread1Act1_Struct1 *unk8;
};

s32 demo26Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo26Cut0Task4Thread1Act1_Struct3 *temp_t0;
    struct demo26Cut0Task4Thread1Act1_Struct4 *temp_v0;

    temp_t0 = ((struct demo26Cut0Task4Thread1Act1_Struct0 *) gDemoTask4Obj[0])->unk8->unk8->unk24;
    if (temp_t0 != NULL) {
        f32 scale = 1.20000005f;

        temp_t0->unk2C->unk4 = 0.0f;
        ((struct demo26Cut0Task4Thread1Act1_Struct0 *) gDemoTask4Obj[0])->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo26Cut0Task4Thread1Act1_Struct0 *) gDemoTask4Obj[0])->unk8->unk8->unk24->unk2C->unkC = 45.2000008f;
        ((struct demo26Cut0Task4Thread1Act1_Struct0 *) gDemoTask4Obj[0])->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        temp_v0 = ((struct demo26Cut0Task4Thread1Act1_Struct0 *) gDemoTask4Obj[0])->unk8->unk8->unk24->unk2C;
        temp_v0->unk18 = temp_v0->unk18 * scale;
        temp_v0 = ((struct demo26Cut0Task4Thread1Act1_Struct0 *) gDemoTask4Obj[0])->unk8->unk8->unk24->unk2C;
        temp_v0->unk1C = temp_v0->unk1C * scale;
        temp_v0 = ((struct demo26Cut0Task4Thread1Act1_Struct0 *) gDemoTask4Obj[0])->unk8->unk8->unk24->unk2C;
        temp_v0->unk20 = temp_v0->unk20 * scale;
        demoMotionSet(1, 0x01B80046, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo26Cut0Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


extern f32 D_801E5A80[];




extern void demoRandReset(void);
void demo26Task4ModelJitterStart(void) {
    u8 *v0;

    demoRandReset();
    v0 = *(u8 **)(func_801DAAF0 + 0x24);
    D_801E5A80[0] = *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(v0 + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4);
    D_801E5A80[1] = *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(v0 + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8);
    D_801E5A80[2] = *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(v0 + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC);
}


f32 demoRandFloat();

void demo26Task4ModelJitterX(void) {
    f32 v;

    v = demoRandFloat() - 0.5f;
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4) = D_801E5A80[0] + v;
}

#define demo26Task4ModelJitterStart demo26Task4ModelJitterStart__demo26Cut0Task4Thread1Act3Wait
void demo26Task4ModelJitterStart(void);

extern void demo25Actor11DSetWhiteAlpha(s32 arg0);

s32 demo26Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9D2A60) != 0) {
        demo26Task4ModelJitterStart();
        demo25Actor11DSetWhiteAlpha(0xFF);
        demoMotionSet(1, 0x01B80046, 0, 0x100, 6.0f);
        demoSoundPlay(0x211);
        return 4;
    }
    return 3;
}
#undef demo26Task4ModelJitterStart

#define demo26Task4ModelJitterX demo26Task4ModelJitterX__demo26Cut0Task4Thread1Act4Wait

extern void demo26Task4ModelJitterX(void);

s32 demo26Cut0Task4Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xAC6CA0) != 0) {
        demoFrameTimerStart(4, 1);
        return 5;
    }
    demo26Task4ModelJitterX();
    return 4;
}
#undef demo26Task4ModelJitterX


typedef struct demo26Cut0Task4Thread1Act5_Struct5 { u8 pad0[4]; f32 f4; f32 f8; } demo26Cut0Task4Thread1Act5_Struct5;
typedef struct demo26Cut0Task4Thread1Act5_Struct4 { u8 pad0[0x2C]; demo26Cut0Task4Thread1Act5_Struct5 *p2c; } demo26Cut0Task4Thread1Act5_Struct4;
typedef struct demo26Cut0Task4Thread1Act5_Struct3 { u8 pad0[0x24]; demo26Cut0Task4Thread1Act5_Struct4 *p24; } demo26Cut0Task4Thread1Act5_Struct3;
typedef struct demo26Cut0Task4Thread1Act5_Struct2 { u8 pad0[8]; demo26Cut0Task4Thread1Act5_Struct3 *p8; } demo26Cut0Task4Thread1Act5_Struct2;
typedef struct demo26Cut0Task4Thread1Act5_Struct1 { u8 pad0[8]; demo26Cut0Task4Thread1Act5_Struct2 *p8; } demo26Cut0Task4Thread1Act5_Struct1;

s32 demo26Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    u32 v;
    f32 t;

    v = demoFrameTimerGet(4, 1);
    if (v >= 0x50) {
        t = (f32)(v - 0x50) / 80.0f;
        ((demo26Cut0Task4Thread1Act5_Struct1 *)gDemoTask4Obj[0])->p8->p8->p24->p2c->f8 = -15.0f * t;
    }
    t = (f32)v / 160.0f;
    demo25Actor11DSetWhiteAlpha((u32)(-255.0f * t + 255.0f) & 0xFF);
    if (demoFrameTimerElapsed(4, 1, 0xA0) != 0) {
        demoFrameTimerStop(4, 1);
        ((demo26Cut0Task4Thread1Act5_Struct1 *)gDemoTask4Obj[0])->p8->p8->p24->p2c->f4 = 5120.0f;
        return 6;
    }
    demo26Task4ModelJitterX();
    return 5;
}


s32 demo26Cut0Task4Thread1Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo26Cut0Task4Thread1Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo26Cut0Task4Thread1Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo26Cut0Task4Thread1Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo26Cut0Task4Thread1Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo26Cut0Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



struct demo26Cut0Task4Thread2Act1_Node {
    u8 pad0[8];
    struct demo26Cut0Task4Thread2Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo26Cut0Task4Thread2Act1_Mid *unk24;
};

struct demo26Cut0Task4Thread2Act1_Mid {
    u8 pad0[0x2C];
    struct demo26Cut0Task4Thread2Act1_Target *unk2C;
};

struct demo26Cut0Task4Thread2Act1_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

s32 demo26Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo26Cut0Task4Thread2Act1_Mid *temp_v0;

    temp_v0 = ((struct demo26Cut0Task4Thread2Act1_Node *) gDemoTask4Obj[0])->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct demo26Cut0Task4Thread2Act1_Node *) gDemoTask4Obj[0])->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo26Cut0Task4Thread2Act1_Node *) gDemoTask4Obj[0])->unk8->unk8->unk8->unk24->unk2C->unkC = 45.2000008f;
        ((struct demo26Cut0Task4Thread2Act1_Node *) gDemoTask4Obj[0])->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(2, 0x03480066, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo26Cut0Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo26Cut0Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9D2A60) != 0) {
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj[0] + 8) + 8) + 8) + 0x24) + 0x2C) + 4) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj[0] + 8) + 8) + 8) + 0x24) + 0x2C) + 8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj[0] + 8) + 8) + 8) + 0x24) + 0x2C) + 0xC) = 45.2000008f;
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj[0] + 8) + 8) + 8) + 0x24) + 0x2C) + 0x12) = 0x1000;
        return 4;
    }
    return 3;
}


struct demo26Cut0Task4Thread2Act4_Struct {
    u8 pad[0x24];
    s32 unk24;
};


s32 demo26Cut0Task4Thread2Act4(s32 arg0, s32 arg1) {
    if (demoGetTask(4)->unk24 >= 6) {
        demoMotionSet(2, 0x03480066, 0, 0, 4.0f);
        return 5;
    }
    return 4;
}


s32 demo26Actor11EIsMotionEnded(void);

s32 demo26Cut0Task4Thread2Act5(s32 arg0, s32 arg1) {
    if (demo26Actor11EIsMotionEnded() != 0) {
        return 0x6;
    }
    return 0x5;
}


s32 demo26Cut0Task4Thread2Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01036640) != 0) {
        demoMotionBlend(2, 0x01900016, 0, 0, 30.0f);
        return 7;
    }
    return 6;
}

s32 demo26Actor11EIsBlending(void);

s32 demo26Cut0Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (demo26Actor11EIsBlending() == 0) {
        demoMotionSet(2, 0x01900016, 0, 0x100, 1.0f);
        return 0x8;
    }
    return 0x7;
}


s32 demo26Cut0Task4Thread2Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo26Cut0Task4Thread2Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo26Cut0Task4Thread2Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo26Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x493E0) != 0) {
        return 1;
    }
    return 0;
}


s32 demo26Cut0Task6Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo26Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo26Cut0Task6Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo26Cut0Task6Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo26Cut0Task6Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


extern s32 D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern s16 D_80089354;
extern s32 gDemoObj;

s32 demo26Cut0Task6Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01406F40) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x3C, 0, 1);
        demoSoundPlay(0xA);
        return 7;
    }
    return 6;
}


extern u8 D_801BBD54;

s32 demo26Cut0Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 7;
    }
    return 8;
}


s32 demo26Cut0Task6Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}

