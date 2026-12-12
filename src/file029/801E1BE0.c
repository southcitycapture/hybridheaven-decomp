#include "common.h"

extern void demoCamMoveStart(void);
extern s32 demoSoundPlay(s32 a);


s32 demo03Cut0Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoSoundPlay(0x68);
    demoCamMoveStart();
    return 1;
}

/* Readonly diagnostics, formerly D_801E6890.s. */
const u8 D_801E6890[0x8] =
    " %d\n\000\000\000";

extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo03Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    f32 fv0;
    f32 fv1;
    f32 ft4;

    fv0 = (-34.2999992f);
    fv1 = 66.1999969f;
    ft4 = (-1.79999995f);
    if (demoCamMove(0.0f, 4.0f, -11.5f, 48.5f, (-64.3000031f), 20.2000008f, 47.2000008f, (-39.2000008f), fv0, fv1, ft4, fv0, fv1, ft4) != 0) {
        demoCamMoveStart();
        return 2;
    }
    return 1;
}


s32 demo03Cut0Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 4.0f, -65.1f, 64.9f, 10.5f, (-51.4000015f), 90.0999985f,
                      9.30000019f, (-41.4000015f), 68.4000015f, 1.29999995f, -40.5f,
                      68.6999969f, 3.9000001f) != 0) {
        demoCamMoveStart();
        return 3;
    }
    return 2;
}


s32 demo03Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 3.0f, 10.3f, 1.5f, 2.70000005f, 10.6000004f, 3.0999999f, 2.79999995f, (-7.9000001f), 10.0f, (-0.800000012f), (-6.69999981f), 11.8999996f, (-0.300000012f)) != 0) {
        demoCamMoveStart();
        return 4;
    }
    return 3;
}


s32 demo03Cut0Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 2.0f, -5.3f, 46.4f, 8.39999962f, (-1.60000002f), 58.2000008f, 10.3999996f, -44.0f, 62.2999992f, (-0.600000024f), -42.5f, 65.1999969f, (-0.100000001f)) != 0) {
        demoCamMoveStart();
        return 5;
    }
    return 4;
}


s32 demo03Cut0Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 3.0f, 8.7f, 3.4f,
            2.9000001f, 9.39999962f, 7.30000019f, 3.29999995f,
            (-6.4000001f), 12.3000002f, (-0.300000012f), (-3.29999995f),
            16.8999996f, 0.899999976f) != 0) {
        return 6;
    }
    return 5;
}


s32 demo03Cut0Task0Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}

struct demo03Cut0Task0Thread0Act20_Struct {
    u8 pad[0xC];
    s32 unkC;
};
struct demo03Cut0Task0Thread0Act20_Struct *demoGetTask(s32 arg0);
s32 demoSyncDone(void);

typedef struct demo03Cut0Task0Thread0Act7_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo03Cut0Task0Thread0Act7_Struct;

s32 demo03Cut0Task0Thread0Act7(s32 arg0, s32 arg1) {
    if ((((demo03Cut0Task0Thread0Act7_Struct *)demoGetTask(7))->unkC < 7) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 8;
}

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);

s32 demo03Cut0Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-12.1999998f), 53.0f, 7.2f);
    D_8038BD88((-42.7999992f), 65.5f, 0.0f);
    return 9;
}



s32 demo03Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    if (((s32)*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0xC) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 0xA;
}


s32 demo03Cut0Task0Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}

#define demoCamMoveStart demoCamMoveStart__demo03Cut0Task0Thread0Act11CameraWait

extern void demoCamMoveStart();

s32 demo03Cut0Task0Thread0Act11CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamMoveStart();
        return 0xC;
    }
    return 0xB;
}
#undef demoCamMoveStart


s32 demo03Cut0Task0Thread0Act12Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 3.79999995f, -46.6f, 108.6f, -20.5f, (-12.3000002f), 37.0f, (-86.1999969f), (-6.30000019f), 9.30000019f, 14.0f, 0.800000012f, 8.80000019f, -0.5f) != 0) {
        demoCamMoveStart();
        return 0xD;
    }
    return 0xC;
}


s32 demo03Cut0Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 4.0f, -9.2f, 38.2f,
                      8.19999981f, 16.3999996f, 34.2000008f, 10.1999998f,
                      2.20000005f, (-3.5999999f), (-0.100000001f), 1.70000005f,
                      (-3.70000005f), 3.4000001f) != 0) {
        demoCamMoveStart();
        return 0xE;
    }
    return 0xD;
}



s32 demo03Cut0Task0Thread0Act14Camera(s32 arg0, s32 arg1)
{
    f32 temp = 4.7f;

    if (demoCamMove(0.0f, 4.000001f, 31.4f, 5.8f, 17.6f, 24.3f, 9.8f, 24.8f, temp, 4.5f, 0.1f, temp, 4.5f, 0.1f) != 0) {
        return 0xF;
    }
    return 0xE;
}

#define demoCamMoveStart demoCamMoveStart__demo03Cut0Task0Thread0Act15CameraWait

extern void demoCamSetFov(f32);
extern void demoCamMoveStart();

s32 demo03Cut0Task0Thread0Act15CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC35001) != 0) {
        demoCamMoveStart();
        demoCamSetFov(68.4000015f);
        return 0x10;
    }
    return 0xF;
}
#undef demoCamMoveStart


s32 demo03Cut0Task0Thread0Act16Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 3.39999962f, 23.6f, 12.5f, (-15.3000002f), 14.8999996f, 5.69999981f,
                      (-19.8999996f), 4.0f, 15.3000002f, 6.5f, 2.20000005f, 10.1000004f,
                      6.30000019f) != 0) {
        return 0x11;
    }
    return 0x10;
}


s32 demo03Cut0Task0Thread0Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


typedef struct demo03Cut0Task0Thread0Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo03Cut0Task0Thread0Act18_Struct;

s32 demo03Cut0Task0Thread0Act18(s32 arg0, s32 arg1) {
    if ((((demo03Cut0Task0Thread0Act18_Struct *)demoGetTask(7))->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0x12;
    }
    return 0x13;
}



s32 demo03Cut0Task0Thread0Act19Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(50.4000015f);
    demoCamSetEye((-6.69999981f), 8.5f, -19.6f);
    D_8038BD88(4.5999999f, 5.5999999f, 23.3f);
    return 0x14;
}




s32 demo03Cut0Task0Thread0Act20(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x19) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}


extern void demoCamResetFov(void);

s32 demo03Cut0Task0Thread0Act21Camera(s32 arg0, s32 arg1) {
    demoCamResetFov();
    demoCamSetEye(0.0f, 0.0f, -14.4f);
    D_8038BD88(0.899999976f, 6.80000019f, 3.2f);
    return 0x16;
}


s32 demo03Cut0Task0Thread0Act22(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1E) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}


s32 demo03Cut0Task0Thread0Act23Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(55.7000008f);
    demoCamSetEye(30.3999996f, 6.30000019f, -19.0f);
    D_8038BD88(5.9000001f, 9.89999962f, 3.7f);
    return 0x18;
}

/* starting point: func_801F57A0 (file028), whose assembly is 95% the same as this function's */

s32 demo03Cut0Task0Thread0Act24(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x23) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}


s32 demo03Cut0Task0Thread0Act25Goto26(s32 arg0, s32 arg1) {
    return 26;
}


extern void D_8038C158();

s32 demo03Cut0Task0Thread0Act26CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        D_8038C158();
        return 0x1B;
    }
    return 0x1A;
}


extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo03Cut0Task0Thread0Act27Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 5.0f, 30.4f, 6.3f, -19.0f, 13.6999998f,
                   1.10000002f, (-28.2000008f), 5.9000001f, 9.89999962f, 3.70000005f,
                   6.0999999f, 14.0f, 8.89999962f, 55.7000008f, 40.0f) != 0) {
        return 0x1C;
    }
    return 0x1B;
}

#define demoCamMoveStart demoCamMoveStart__demo03Cut0Task0Thread0Act28CameraWait

extern void demoCamMoveStart();

s32 demo03Cut0Task0Thread0Act28CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5572FF) != 0) {
        demoCamMoveStart();
        return 0x1D;
    }
    return 0x1C;
}
#undef demoCamMoveStart


s32 demo03Cut0Task0Thread0Act29Camera(s32 arg0, s32 arg1) {
    f32 sp20;

    sp20 = 4.19999981f;
    if (demoCamMove(0.0f, 2.79999971f, 5.7f, 3.6f, (-78.4000015f), 5.5999999f, 3.5f, (-72.4000015f), sp20, 20.2999992f, (-0.300000012f), sp20, 19.2999992f, 0.0f) != 0) {
        demoCamMoveStart();
        return 0x1E;
    }
    return 0x1D;
}



s32 demo03Cut0Task0Thread0Act30Camera(s32 arg0, s32 arg1) {
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_ft4;

    temp_fv0 = 0.400000006f;
    temp_fv1 = (-0.800000012f);
    temp_ft4 = 9.60000038f;
    if (demoCamMove(0.0f, 0.800000191f, temp_fv0, 8.8f, (-19.8999996f), 0.200000003f, 8.89999962f, -17.0f, temp_fv1, temp_ft4, temp_fv0, temp_fv1, temp_ft4, temp_fv0) != 0) {
        demoCamMoveStart();
        return 0x1F;
    }
    return 0x1E;
}


s32 demo03Cut0Task0Thread0Act31Camera(s32 arg0, s32 arg1) {
    f32 k = 4.19999981f;
    if (demoCamMove(0.0f, 2.80000019f, 5.5f, 3.5f, (-71.0999985f), 5.30000019f, 3.29999995f, (-56.9000015f), k, 19.1000004f, 0.100000001f, k, 16.7000008f, 0.699999988f)) {
        demoCamMoveStart();
        return 0x20;
    }
    return 0x1F;
}


s32 demo03Cut0Task0Thread0Act32Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;
    f32 c;

    a = (-0.400000006f);
    b = 13.6000004f;
    c = 0.300000012f;
    if (demoCamMove(0.0f, 0.800000191f, 0.6f, 15.2f, (-16.8999996f), 0.5f, 13.0f, (-15.1999998f), a, b, c, a, b, c) != 0) {
        demoCamMoveStart();
        return 0x21;
    }
    return 0x20;
}


s32 demo03Cut0Task0Thread0Act33Camera(s32 arg0, s32 arg1) {
    f32 temp = 4.19999981f;
    if (demoCamMove(0.0f, 2.0f, 5.3f, 3.3f, (-55.2000008f), 5.0f,
            3.20000005f, -41.0f, temp, 16.3999996f,
            0.800000012f, temp, 14.1000004f, 1.5f) != 0) {
        demoCamMoveStart();
        return 0x22;
    }
    return 0x21;
}


s32 demo03Cut0Task0Thread0Act34Camera(s32 arg0, s32 arg1) {
    f32 temp_ab4;
    f32 temp_ab8;
    f32 temp_abc;

    temp_ab4 = (-0.400000006f);
    temp_ab8 = 15.6000004f;
    temp_abc = 0.200000003f;
    if (demoCamMove(0.0f, 0.800000191f, 0.6f, 14.9f, (-16.8999996f), 0.5f, 15.0f, (-14.6000004f), temp_ab4, temp_ab8, temp_abc, temp_ab4, temp_ab8, temp_abc) != 0) {
        demoCamMoveStart();
        return 0x23;
    }
    return 0x22;
}



s32 demo03Cut0Task0Thread0Act35Camera(s32 arg0, s32 arg1) {
    f32 shared = 4.19999981f;
    f32 temp = 5.0;



    if (demoCamMove(0.0f, 5.0f, temp, 3.1f,
        (-39.7000008f), 4.69999981f, temp, (-26.6000004f),
        shared, 13.8999996f, 1.5f, shared,
        12.8999996f, 1.79999995f) != 0) {
        return 0x24;
    }
    return 0x23;
}


s32 demo03Cut0Task0Thread0Act36Hold(s32 arg0, s32 arg1) {
    return 36;
}


s32 demo03Cut0Task0Thread0Act37Hold(s32 arg0, s32 arg1) {
    return 37;
}


s32 demo03Cut0Task0Thread0Act38Hold(s32 arg0, s32 arg1) {
    return 38;
}


s32 demo03Cut0Task0Thread0Act39Hold(s32 arg0, s32 arg1) {
    return 39;
}


s32 demo03Cut0Task0Thread0Act40Hold(s32 arg0, s32 arg1) {
    return 40;
}


extern void demoRoomLightsClear(void);
extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo03Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 a, s32 b, s32 c);
extern void demoLightSetColor(s32 a, s32 b, s32 c, s32 d);
extern void demoLightSetDir(s32 a, s32 b, s32 c, s32 d);

s32 demo03Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetColor(0, 0x4B, 0x7F, 0xFF);
    demoLightSetDir(0, 0, -0x1E, 0x50);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    return 2;
}


s32 demo03Cut0Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo03Cut0Task1Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo03Cut0Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo03Cut0Task1Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo03Cut0Task1Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo03Cut0Task1Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo03Cut0Task1Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo03Cut0Task1Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo03Cut0Task1Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}

extern s32 demoLoadKindFiles(s32, void *);

extern u8 func_8038DD54[];

s32 demo03Cut0Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2DB, func_8038DD54 + 0x14);
    return 1;
}


struct demo03Cut0Task2Thread0Act1_Struct3 { u8 pad[0x4]; f32 f4; f32 f8; f32 fC; u8 pad2[0x2]; s16 s12; u8 pad3[4]; f32 f18; f32 f1C; f32 f20; u8 pad4[0xC]; void *p30; };
struct demo03Cut0Task2Thread0Act1_Struct2 { u8 pad[0x2C]; struct demo03Cut0Task2Thread0Act1_Struct3 *u2C; };
struct demo03Cut0Task2Thread0Act1_Struct1 { struct demo03Cut0Task2Thread0Act1_Struct2 *u0; struct demo03Cut0Task2Thread0Act1_Struct2 *u4; };
struct demo03Cut0Task2Thread0Act1_V { s32 a[4]; };
extern u8 D_8038D840[];
extern s32 gDemoGroundObj;
extern struct demo03Cut0Task2Thread0Act1_Struct1 *gDemoGroundDobjs;
extern struct demo03Cut0Task2Thread0Act1_V D_801E615C;
extern u8 gModelSetupDlTexEdge[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);

s32 demo03Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
    struct demo03Cut0Task2Thread0Act1_V sp18;
    sp18 = D_801E615C;
    dobjCreate(gDemoGroundObj, D_8038D840);
    dobjCreate(gDemoGroundObj, &sp18);
    gobjCollectDobjs(gDemoGroundObj);
    objSetDobjKindModel(gDemoGroundObj, 0, 0x2DB, 0);
    objSetDobjKindModel(gDemoGroundObj, 1, 0x2DB, 1);
    gDemoGroundDobjs->u0->u2C->f4 = 0.0f;
    gDemoGroundDobjs->u0->u2C->f8 = 0.0f;
    gDemoGroundDobjs->u0->u2C->fC = 0.0f;
    gDemoGroundDobjs->u0->u2C->f18 = 1.0f;
    gDemoGroundDobjs->u0->u2C->f1C = 1.0f;
    gDemoGroundDobjs->u0->u2C->f20 = 1.0f;
    gDemoGroundDobjs->u0->u2C->s12 = 0;
    gDemoGroundDobjs->u0->u2C->p30 = gModelSetupDlTexEdge;
    gDemoGroundDobjs->u4->u2C->f4 = 0.0f;
    gDemoGroundDobjs->u4->u2C->f8 = 0.0f;
    gDemoGroundDobjs->u4->u2C->fC = 0.0f;
    gDemoGroundDobjs->u4->u2C->f18 = 1.0f;
    gDemoGroundDobjs->u4->u2C->f1C = 1.0f;
    gDemoGroundDobjs->u4->u2C->f20 = 1.0f;
    gDemoGroundDobjs->u4->u2C->s12 = 0;
    gDemoGroundDobjs->u4->u2C->p30 = gModelSetupDlTexEdge;
    return 2;
}


s32 demo03Cut0Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo03Cut0Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo03Cut0Task2Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo03Cut0Task2Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo03Cut0Task2Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo03Cut0Task2Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo03Cut0Task2Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo03Cut0Task2Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo03Cut0Task2Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern void demoMeshCountTex(void);
extern s32 gDemoMeshTexSlots[];

s32 demo03Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    gDemoMeshTexSlots[1] = 0x800;
    if (demoAllocKindFile0(0x462, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    return 1;
}


extern s32 demo03Strip1122Create(s32 arg0, void *arg1, void *arg2, void *arg3, void *arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8);
extern s32 demo02Actor11BGetObj(void);
extern s32 demo02Actor11BGetDobjs(void);
extern u8 *demo02Actor11BGetNode15Pos(void);
extern u8 D_801D52AC[];

s32 demo03Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    demo03Strip1122Create(0, demo02Actor11BGetObj, demo02Actor11BGetDobjs, demo02Actor11BGetNode15Pos, D_801D52AC, 0.0f, 1.0f, 0.0f, 0.0f);
    return 2;
}


s32 demo03Cut0Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo03Cut0Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo03Cut0Task3Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo03Cut0Task3Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        return 6;
    }
    return 5;
}


s32 demo03Cut0Task3Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo03Cut0Task3Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo03Cut0Task3Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo03Cut0Task3Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo03Cut0Task3Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo03Cut0Task3Thread0Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo03Cut0Task3Thread0Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo03Cut0Task3Thread0Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo03Cut0Task3Thread0Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo03Cut0Task3Thread0Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}


extern s32 demoCopyTask(s32, void *);

s32 demo03Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo03Cut0Task3Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo03Cut0Task3Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo03Cut0Task3Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


extern u8 func_801CE330[];

s32 demo03Cut0Task3Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB40DC1) != 0) {
        demo03Strip1122Create(1, func_801CE330 + 0x64, func_801CE330 + 0x70, func_801CE330 + 0x7C, func_801CE330 + 0x88, 0.0f, 1.0f, 0.0f, 0.0f);
        return 5;
    }
    return 4;
}


s32 demo03Cut0Task3Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo03Cut0Task3Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo03Cut0Task3Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo03Cut0Task3Thread1Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo03Cut0Task3Thread1Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo03Cut0Task3Thread1Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo03Cut0Task3Thread1Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo03Cut0Task3Thread1Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo03Cut0Task3Thread1Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo03Cut0Task3Thread1Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo03Cut0Task3Thread1Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}



s32 demo03Cut0Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo03Cut0Task3Thread2Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo03Cut0Task3Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo03Cut0Task3Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo03Cut0Task3Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo03Cut0Task3Thread2Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo03Cut0Task3Thread2Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo03Cut0Task3Thread2Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo03Cut0Task3Thread2Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo03Cut0Task3Thread2Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo03Cut0Task3Thread2Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


extern u8 gDemoTask4KindFiles[];
extern u8 gDemo02Actor11BMotionSetReq[];
extern u8 gDemo02Actor11BMotionBlendReq[];
extern u8 gDemo02Actor2FMotionSetReq[];
extern u8 gDemo02Actor2FMotionBlendReq[];
extern u8 func_801DAC30[];
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);

s32 demo03Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x11B, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemo02Actor11BMotionSetReq);
    demoMotionBindBlend(1, gDemo02Actor11BMotionBlendReq);
    demoLoadKindFiles(0x2F, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, gDemo02Actor2FMotionSetReq);
    demoMotionBindBlend(2, gDemo02Actor2FMotionBlendReq);
    return 1;
}


extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern void demo02Actor11BSetPropEnabled(s32 a0);
extern void demo02Actor11BSetPropVisible(s32 a0);
extern u8 gDemo02Actor2FDesc[];
extern u8 gDemo02Actor11BDesc[];
extern u8 func_801DAAF0[];

s32 demo03Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    demo02Actor11BSetPropEnabled(0);
    demo02Actor11BSetPropVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), gDemo02Actor11BDesc);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), gDemo02Actor2FDesc);
    demoActorsStart();
    return 2;
}

extern void *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

struct demo03Cut0Task4Thread0Act2_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo03Cut0Task4Thread0Act2_Struct {
    u8 pad0[8];
    struct demo03Cut0Task4Thread0Act2_Struct *unk8;
    u8 pad1[0x18];
    struct demo03Cut0Task4Thread0Act2_Struct *unk24;
    u8 pad2[4];
    struct demo03Cut0Task4Thread0Act2_Struct2 *unk2C;
};

s32 demo03Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo03Cut0Task4Thread0Act2_Struct *temp_v0;

    temp_v0 = ((struct demo03Cut0Task4Thread0Act2_Struct *) gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-55.5999985f);
        ((struct demo03Cut0Task4Thread0Act2_Struct *) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 54.0f;
        ((struct demo03Cut0Task4Thread0Act2_Struct *) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 0.0f;
        ((struct demo03Cut0Task4Thread0Act2_Struct *) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(0, 0x0348007A, 0, 0, 1.0f);
        return 3;
    }
    return 2;
}


s32 demo03Cut0Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo03Cut0Task4Thread0Act4(s32 arg0, s32 arg1) {
    demoMotionBlend(0, 0x01680003, 0, 0, 15.0f);
    return 5;
}


extern s32 demoActor29IsBlending();
extern void demoTimerStart(s32 a0, s32 a1);

s32 demo03Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01680003, 0, 0x1100, 1.0f);
        demoTimerStart(4, 0);
        return 6;
    }
    return 5;
}

void demoTimerStop(s32, s32);
void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);
extern u64 demoTimerGetMicros(s32, s32);
extern f64 func_80034C24();

struct demo03Cut0Task4Thread0Act6_StructC { u8 pad[4]; f32 unk4; f32 unk8; s32 unkC; };
struct demo03Cut0Task4Thread0Act6_StructB { u8 pad[0x2C]; struct demo03Cut0Task4Thread0Act6_StructC *unk2C; };
struct demo03Cut0Task4Thread0Act6_StructA { u8 pad[0x24]; struct demo03Cut0Task4Thread0Act6_StructB *unk24; };
struct demo03Cut0Task4Thread0Act6_Struct { u8 pad[8]; struct demo03Cut0Task4Thread0Act6_StructA *unk8; };

extern s32 demoTimerElapsed(s32, s32, f32);
extern s32 demoActor29IsMotion();
s32 demo03Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    u64 t;
    f32 time = 1.0f;
    struct demo03Cut0Task4Thread0Act6_StructC *p;
    if (demoTimerElapsed(4, 0, time) != 0) {
        demoTimerStop(4, 0);
        demoMotionBlend(0, 0x0348007A, 0, 0, 15.0f);
        return 7;
    }
    t = demoTimerGetMicros(4, 0);
    ((struct demo03Cut0Task4Thread0Act6_Struct *)gDemoTask4Obj)->unk8->unk24->unk2C->unk4 = (f32)(func_80034C24(t) / 1000000.0) * time * 13.0f + (-55.5999985f);
    if (demoActor29IsMotion(0x01680003, 0x14) != 0 || demoActor29IsMotion(0x01680003, 0x28) != 0) {
        p = ((struct demo03Cut0Task4Thread0Act6_Struct *)gDemoTask4Obj)->unk8->unk24->unk2C;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x676, 1.20000005f, 1.0f);
    }
    return 6;
}

#define demoMotionSet demoMotionSet__demo03Cut0Task4Thread0Act7

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo03Cut0Task4Thread0Act7(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480019, 0, 0, 1.0f);
        return 8;
    }
    return 7;
}
#undef demoMotionSet


s32 demoActor29MotionDone(void);

s32 demo03Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x9;
    }
    return 0x8;
}

#define demoMotionSet demoMotionSet__demo03Cut0Task4Thread0Act9Wait

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 demo03Cut0Task4Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA7D8C0) != 0) {
        demoMotionSet(0, 0x0348001A, 0, 0, 3.0f);
        return 0xA;
    }
    return 9;
}
#undef demoMotionSet



s32 demo03Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0xB;
    }
    return 0xA;
}


s32 demo03Cut0Task4Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo03Cut0Task4Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo03Cut0Task4Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo03Cut0Task4Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


struct demo03Cut0Task4Thread0Act15Wait_Struct2C {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo03Cut0Task4Thread0Act15Wait_StructC {
    u8 pad[0x2C];
    struct demo03Cut0Task4Thread0Act15Wait_Struct2C *unk2C;
};

struct demo03Cut0Task4Thread0Act15Wait_Struct24 {
    u8 pad[0x24];
    struct demo03Cut0Task4Thread0Act15Wait_StructC *unk24;
};

struct demo03Cut0Task4Thread0Act15Wait_Struct8 {
    u8 pad[0x8];
    struct demo03Cut0Task4Thread0Act15Wait_Struct24 *unk8;
};

s32 demo03Cut0Task4Thread0Act15Wait(s32 arg0, s32 arg1)
{
  if (demoTimeElapsed(0x39FBBF))
  {
    demoMotionSet(0, 0x0168001F, 0, 1, 1.0f);
    ((struct demo03Cut0Task4Thread0Act15Wait_Struct8 *)gDemoTask4Obj)->unk8->unk24->unk2C->unk4 = (-54.5999985f);
    ((struct demo03Cut0Task4Thread0Act15Wait_Struct8 *)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 23.0f;
    ((struct demo03Cut0Task4Thread0Act15Wait_Struct8 *)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = -41.0f;
    ((struct demo03Cut0Task4Thread0Act15Wait_Struct8 *)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1800;
    return 0x10;
  }
  return 0xF;
}


s32 demo03Cut0Task4Thread0Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7704C0) != 0) {
        demoMotionSet(0, 0x0168001F, 0, 0x102, 2.0f);
        demoTimerStart(4, 0);
        return 0x11;
    }
    return 0x10;
}


struct demo03Cut0Task4Thread0Act17_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};

struct demo03Cut0Task4Thread0Act17_Struct {
    u8 pad0[8];
    struct demo03Cut0Task4Thread0Act17_Struct *unk8;
    u8 pad1[0x18];
    struct demo03Cut0Task4Thread0Act17_Struct *unk24;
    u8 pad2[4];
    struct demo03Cut0Task4Thread0Act17_Vec *unk2C;
};

s32 demoActor29IsMotion(s32, s32);

s32 demo03Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    struct demo03Cut0Task4Thread0Act17_Vec *v0;

    if (demoTimerElapsed(4, 0, 4.000001f) != 0) {
        demoTimerStop(4, 0);
        return 0x12;
    }
    if ((demoActor29IsMotion(0x0168001F, 0) != 0) || (demoActor29IsMotion(0x0168001F, 0x10) != 0)) {
        v0 = (*(struct demo03Cut0Task4Thread0Act17_Struct **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        demoSoundPlayAt(v0->unk4, v0->unk8, v0->unkC, 0x6A7, 1.20000005f, 1.0f);
    }
    return 0x11;
}

extern s32 demoTimeElapsed(u64);

struct demo03Cut0Task4Thread0Act18Wait_Struct4 {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    s16 unk12;
};

struct demo03Cut0Task4Thread0Act18Wait_Struct3 {
    u8 pad[0x2C];
    struct demo03Cut0Task4Thread0Act18Wait_Struct4 *unk2C;
};

struct demo03Cut0Task4Thread0Act18Wait_Struct2 {
    u8 pad[0x24];
    struct demo03Cut0Task4Thread0Act18Wait_Struct3 *unk24;
};

struct demo03Cut0Task4Thread0Act18Wait_Struct1 {
    u8 pad[8];
    struct demo03Cut0Task4Thread0Act18Wait_Struct2 *unk8;
};

s32 demo03Cut0Task4Thread0Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB40DC1) != 0) {
        ((struct demo03Cut0Task4Thread0Act18Wait_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unk4 = -3.0f;
        ((struct demo03Cut0Task4Thread0Act18Wait_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo03Cut0Task4Thread0Act18Wait_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 5.69999981f;
        ((struct demo03Cut0Task4Thread0Act18Wait_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x0348001E, 0, 0x100, 5.0f);
        return 0x13;
    }
    return 0x12;
}



s32 demo03Cut0Task4Thread0Act19(s32 arg0, s32 arg1) {
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
    return 0x14;
}



s32 demo03Cut0Task4Thread0Act20(s32 arg0, s32 arg1) {
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
    return 0x15;
}



s32 demo03Cut0Task4Thread0Act21(s32 arg0, s32 arg1) {
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
    return 0x16;
}


extern s32 D_801E625C;

s32 demo03Cut0Task4Thread0Act22Wait(s32 arg0, s32 arg1) {
    ((GObj *)gDemoTask4Obj)->child->dobjs->ndata->y = 0.0f;
    if (demoTimeElapsed(0x4C4B40) != 0) {
        D_801E625C = 0;
        return 0x17;
    }
    return 0x16;
}



struct demo03Cut0Task4Thread0Act23_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo03Cut0Task4Thread0Act23_Node {
    u8 pad0[8];
    struct demo03Cut0Task4Thread0Act23_Node *unk8;
    u8 pad1[0x18];
    struct demo03Cut0Task4Thread0Act23_Node *unk24;
    u8 pad2[4];
    struct demo03Cut0Task4Thread0Act23_Vec *unk2C;
};
#define NP0 ((s32)gDemoTask4Obj)
#define NP1 (*(struct demo03Cut0Task4Thread0Act23_Node **)(NP0 + 8))
#define NP2 (*(struct demo03Cut0Task4Thread0Act23_Node **)((s32)NP1 + 0x24))
#define NCH (*(struct demo03Cut0Task4Thread0Act23_Vec **)((s32)NP2 + 0x2C))

s32 demo03Cut0Task4Thread0Act23(s32 arg0, s32 arg1) {
    NCH->unk8 = 0.0f;
    switch (D_801E625C) {
    case 0:
        demoMotionSet(0, 0x0348001F, 0, 0, 6.0f);
        D_801E625C = 1;
        break;
    case 1:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x03480020, 0, 0, 5.0f);
            D_801E625C = 2;
        }
        break;
    case 2:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x03480021, 0, 0, 5.0f);
            D_801E625C = 3;
        }
        break;
    case 3:
        if (demoActor29MotionDone() != 0) {
            demoMotionBlend(0, 0x01B8001B, 0, 0, 5.0f);
            D_801E625C = 4;
        }
        break;
    case 4:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x01B8001B, 0, 0x100, 2.0f);
            D_801E625C = 5;
        }
        break;
    case 5:
        if ((demoActor29IsMotion(0x01B8001B, 0x18) != 0) || (demoActor29IsMotion(0x01B8001B, 0x3C) != 0)) {
            demoSoundPlayAt(NCH->unk4, NCH->unk8, NCH->unkC, 0x676, 1.2f, 1.0f);
        }
        break;
    }
    return 0x17;
}


s32 demo03Cut0Task4Thread0Act24Hold(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo03Cut0Task4Thread0Act25Hold(s32 arg0, s32 arg1) {
    return 25;
}


s32 demo03Cut0Task4Thread0Act26Hold(s32 arg0, s32 arg1) {
    return 26;
}


s32 demo03Cut0Task4Thread0Act27Hold(s32 arg0, s32 arg1) {
    return 27;
}


s32 demo03Cut0Task4Thread0Act28Hold(s32 arg0, s32 arg1) {
    return 28;
}


s32 demo03Cut0Task4Thread0Act29Hold(s32 arg0, s32 arg1) {
    return 29;
}


s32 demo03Cut0Task4Thread0Act30Hold(s32 arg0, s32 arg1) {
    return 30;
}



s32 demo03Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo03Cut0Task4Thread1Act1_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo03Cut0Task4Thread1Act1_Struct {
    u8 pad0[8];
    struct demo03Cut0Task4Thread1Act1_Struct *unk8;
    u8 pad1[0x18];
    struct demo03Cut0Task4Thread1Act1_Struct *unk24;
    u8 pad2[4];
    struct demo03Cut0Task4Thread1Act1_Vec *unk2C;
};

s32 demo03Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo03Cut0Task4Thread1Act1_Struct *temp_v0;

    temp_v0 = ((struct demo03Cut0Task4Thread1Act1_Struct *) gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -4.0f;
        ((struct demo03Cut0Task4Thread1Act1_Struct *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo03Cut0Task4Thread1Act1_Struct *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-0.200000003f);
        ((struct demo03Cut0Task4Thread1Act1_Struct *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(1, 0x0348001C, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}

#define demoMotionSet demoMotionSet__demo03Cut0Task4Thread1Act2Wait

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo03Cut0Task4Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        demoMotionSet(1, 0x0348001C, 0, 0, 3.0f);
        return 3;
    }
    return 2;
}
#undef demoMotionSet


s32 demo02Actor11BIsMotionEnded(void);

s32 demo03Cut0Task4Thread1Act3(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        return 0x4;
    }
    return 0x3;
}


s32 demo03Cut0Task4Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


extern void demo02Actor11BSetFaceAnim(s32 a0);

s32 demo03Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x0348001D, 0, 0, 4.0f);
    demo02Actor11BSetFaceAnim(1);
    return 6;
}

#define demo02Actor11BSetFaceAnim demo02Actor11BSetFaceAnim__demo03Cut0Task4Thread1Act6

extern void demo02Actor11BSetFaceAnim(s32);

s32 demo03Cut0Task4Thread1Act6(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        return 7;
    }
    return 6;
}
#undef demo02Actor11BSetFaceAnim


s32 demo03Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 4) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 8;
}


s32 demo03Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 7) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 0x9;
}


s32 demo03Cut0Task4Thread1Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo03Cut0Task4Thread1Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


typedef struct demo03Cut0Task4Thread1Act11_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo03Cut0Task4Thread1Act11_Struct;


s32 demo03Cut0Task4Thread1Act11(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 0xB;
    }
    return 0xC;
}


s32 demo03Cut0Task4Thread1Act12(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x03480052, 0, 1, 1.0f);
    return 0xD;
}


s32 demo03Cut0Task4Thread1Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionSet(1, 0x03480052, 0, 0x100, 2.0f);
        demoTimerStart(4, 1);
        return 0xE;
    }
    return 0xD;
}


extern s32 demo02Actor11BIsAtMotionFrame(s32, s32);

typedef struct demo03Cut0Task4Thread1Act14_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo03Cut0Task4Thread1Act14_Struct;

#define CH ((demo03Cut0Task4Thread1Act14_Struct *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)((s32)gDemoTask4Obj + 8) + 8) + 0x24) + 0x2C)))

s32 demo03Cut0Task4Thread1Act14(s32 arg0, s32 arg1) {
    demo03Cut0Task4Thread1Act14_Struct *p;
    if (demoTimerElapsed(4, 1, 7.8f) != 0) {
        demoTimerStop(4, 1);
        p = CH;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x214, 1.20000005f, 1.0f);
        CH->unk4 = 5120.0f;
        return 0xF;
    }
    if (demo02Actor11BIsAtMotionFrame(0x03480052, 0x14) != 0 || demo02Actor11BIsAtMotionFrame(0x03480052, 0x38) != 0) {
        p = CH;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x676, 1.20000005f, 1.0f);
    }
    return 0xE;
}


s32 demo03Cut0Task4Thread1Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo03Cut0Task4Thread1Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo03Cut0Task4Thread1Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo03Cut0Task4Thread1Act18Goto19(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo03Cut0Task4Thread1Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo03Cut0Task4Thread1Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}



s32 demo03Cut0Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo03Cut0Task4Thread2Act1_Node {
    u8 pad0[8];
    struct demo03Cut0Task4Thread2Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo03Cut0Task4Thread2Act1_Mid *unk24;
};

struct demo03Cut0Task4Thread2Act1_Mid {
    u8 pad0[0x2C];
    struct demo03Cut0Task4Thread2Act1_Target *unk2C;
};

struct demo03Cut0Task4Thread2Act1_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

s32 demo03Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo03Cut0Task4Thread2Act1_Mid *temp_v0;

    temp_v0 = ((struct demo03Cut0Task4Thread2Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 4.0f;
        ((struct demo03Cut0Task4Thread2Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo03Cut0Task4Thread2Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = 0.100000001f;
        ((struct demo03Cut0Task4Thread2Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(2, 0x0320002D, 0, 0x100, 6.0f);
        return 2;
    }
    return 1;
}


s32 demo03Cut0Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo03Cut0Task4Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo03Cut0Task4Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo03Cut0Task4Thread2Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB40DC1) != 0) {
        *((f32 *) (((s32 *) (((s32 *) (((s32 *) (((s32 *) (((s32 *) gDemoTask4Obj)[2]))[2]))[2]))[9]))[11]) + 1) = 3.0f;
        *((f32 *) (((s32 *) (((s32 *) (((s32 *) (((s32 *) (((s32 *) gDemoTask4Obj)[2]))[2]))[2]))[9]))[11]) + 2) = 0.0f;
        *((f32 *) (((s32 *) (((s32 *) (((s32 *) (((s32 *) (((s32 *) gDemoTask4Obj)[2]))[2]))[2]))[9]))[11]) + 3) = 10.6999998f;

        demoMotionSet(2, 0x0320002E, 0, 0x100, 6.0f);
        return 6;
    }
    return 5;
}


s32 demo03Cut0Task4Thread2Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo03Cut0Task4Thread2Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo03Cut0Task4Thread2Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo03Cut0Task4Thread2Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}

#define demoMotionSet demoMotionSet__demo03Cut0Task4Thread2Act10

extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo03Cut0Task4Thread2Act10(s32 arg0, s32 arg1) {
    demoMotionSet(2, 0x0320002F, 0, 0, 5.0f);
    return 0xB;
}
#undef demoMotionSet


extern s32 demo02Actor2FIsMotionEnded();

s32 demo03Cut0Task4Thread2Act11(s32 arg0, s32 arg1) {
    demo02Actor2FIsMotionEnded();
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0xC;
    }
    return 0xB;
}



s32 demo03Cut0Task4Thread2Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        *(f32 *)((u8 *)((void **)((void **)((void **)((void **)((void **)gDemoTask4Obj)[2])[2])[2])[9])[11] + 0x4) = 4.0f;
        *(f32 *)((u8 *)((void **)((void **)((void **)((void **)((void **)gDemoTask4Obj)[2])[2])[2])[9])[11] + 0x8) = 0.0f;
        *(f32 *)((u8 *)((void **)((void **)((void **)((void **)((void **)gDemoTask4Obj)[2])[2])[2])[9])[11] + 0xC) = 0.100000001f;
        demoMotionSet(2, 0x03200030, 0, 0, 1.0f);
        return 0xD;
    }
    return 0xC;
}

#define demo02Actor2FIsMotionEnded demo02Actor2FIsMotionEnded__demo03Cut0Task4Thread2Act13

s32 demo02Actor2FIsMotionEnded(void);

s32 demo03Cut0Task4Thread2Act13(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0xE;
    }
    return 0xD;
}
#undef demo02Actor2FIsMotionEnded


s32 demo03Cut0Task4Thread2Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo03Cut0Task4Thread2Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}


extern s32 D_8038C97C();
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 gDemoObj;

s32 demo03Cut0Task6Thread0Act0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 2);
    return 1;
}



s32 demo03Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo03Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo03Cut0Task6Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo03Cut0Task6Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo03Cut0Task6Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xAAE600) != 0) {
        return 6;
    }
    return 5;
}

#define D_8038C97C D_8038C97C__demo03Cut0Task6Thread0Act6
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 demo03Cut0Task6Thread0Act6(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0x6;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x12, 0, 1);
    demoSoundPlay(8);
    return 0x7;
}
#undef D_8038C97C



s32 demo03Cut0Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 7;
    }
    return 8;
}


s32 demo03Cut0Task6Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC35001) != 0) {
        demoSoundPlay(0x73);
        return 9;
    }
    return 8;
}


s32 demo03Cut0Task6Thread0Act9(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 9;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x12, 0, 2);
    return 10;
}



s32 demo03Cut0Task6Thread0Act10(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 10;
    }
    D_80089354 = 0;
    return 11;
}


s32 demo03Cut0Task6Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo03Cut0Task6Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo03Cut0Task6Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo03Cut0Task6Thread0Act14Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x3D0900) != 0) {
        return 0xF;
    }
    return 0xE;
}

#define D_8038C97C D_8038C97C__demo03Cut0Task6Thread0Act15
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 demo03Cut0Task6Thread0Act15(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0xF;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
    demoSoundPlay(8);
    return 0x10;
}
#undef D_8038C97C



s32 demo03Cut0Task6Thread0Act16(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 16;
    }
    return 17;
}



s32 demo03Cut0Task6Thread0Act17Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5572FF) != 0) {
        demoSoundPlay(0x5D);
        return 0x12;
    }
    return 0x11;
}


s32 demo03Cut0Task6Thread0Act18(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 18;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x18, 0, 2);
    return 19;
}



s32 demo03Cut0Task6Thread0Act19(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 19;
    }
    D_80089354 = 0;
    return 20;
}


s32 demo03Cut0Task6Thread0Act20Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x01312D00) != 0) {
        return 21;
    }
    return 20;
}


s32 demo03Cut0Task6Thread0Act21(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 21;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x12, 0, 1);
    return 22;
}



s32 demo03Cut0Task6Thread0Act22(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 22;
    }
    return 23;
}


s32 demo03Cut0Task6Thread0Act23Hold(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo03Cut0Task6Thread0Act24Hold(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo03Cut0Task6Thread0Act25Hold(s32 arg0, s32 arg1) {
    return 25;
}


s32 demo03Cut0Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


void demoTalkStart(f32 arg0, void *arg1);
extern u8 D_801E59D0[];

s32 demo03Cut0Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E59D0);
    return 2;
}


s32 demoTalkUpdate(void);

s32 demo03Cut0Task7Thread0Act2Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3;
    }
    return 0x2;
}

extern s32 demoSyncSet(s32 arg0, void *arg1);

typedef struct demo03Cut0Task7Thread0Act3_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo03Cut0Task7Thread0Act3_Struct;

extern demo03Cut0Task7Thread0Act3_Struct D_801E63F0;

s32 demo03Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo03Cut0Task7Thread0Act3_Struct sp1C;

    sp1C = D_801E63F0;
    demoSyncSet(1, &sp1C);
    return 0x4;
}

#define demoSyncDone demoSyncDone__demo03Cut0Task7Thread0Act4

s32 demoSyncDone();

s32 demo03Cut0Task7Thread0Act4(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4;
    }
    return 0x5;
}
#undef demoSyncDone

extern s32 demoSyncClear();

s32 demo03Cut0Task7Thread0Act5(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x6;
}



typedef struct demo03Cut0Task7Thread0Act6_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo03Cut0Task7Thread0Act6_Struct;

extern demo03Cut0Task7Thread0Act6_Struct D_801E63FC;

s32 demo03Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    demo03Cut0Task7Thread0Act6_Struct sp18;

    sp18 = D_801E63FC;
    demoSyncSet(2, &sp18);
    return 7;
}

#define demoSyncDone demoSyncDone__demo03Cut0Task7Thread0Act7

s32 demoSyncDone();

s32 demo03Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7;
    }
    return 0x8;
}
#undef demoSyncDone


extern u8 D_801E5A84[];

s32 demo03Cut0Task7Thread0Act8Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E5A84);
    return 9;
}



s32 demo03Cut0Task7Thread0Act9Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xA;
    }
    return 0x9;
}


s32 demo03Cut0Task7Thread0Act10(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xB;
}



typedef struct demo03Cut0Task7Thread0Act11_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo03Cut0Task7Thread0Act11_Struct;

extern demo03Cut0Task7Thread0Act11_Struct D_801E6414;

s32 demo03Cut0Task7Thread0Act11(s32 arg0, s32 arg1) {
    demo03Cut0Task7Thread0Act11_Struct sp18;

    sp18 = D_801E6414;
    demoSyncSet(2, &sp18);
    return 0xC;
}

#define demoSyncDone demoSyncDone__demo03Cut0Task7Thread0Act12

s32 demoSyncDone();

s32 demo03Cut0Task7Thread0Act12(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}
#undef demoSyncDone


s32 demo03Cut0Task7Thread0Act13(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xE;
}


s32 demo03Cut0Task7Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo03Cut0Task7Thread0Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo03Cut0Task7Thread0Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


extern u8 D_801E5B04[];

s32 demo03Cut0Task7Thread0Act17Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E5B04);
    return 18;
}



s32 demo03Cut0Task7Thread0Act18Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x13;
    }
    return 0x12;
}


typedef struct demo03Cut0Task7Thread0Act19_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo03Cut0Task7Thread0Act19_Struct;

extern demo03Cut0Task7Thread0Act19_Struct D_801E642C;

s32 demo03Cut0Task7Thread0Act19(s32 arg0, s32 arg1) {
    demo03Cut0Task7Thread0Act19_Struct sp1C;

    sp1C = D_801E642C;
    demoSyncSet(1, &sp1C);
    return 0x14;
}

#define demoSyncDone demoSyncDone__demo03Cut0Task7Thread0Act20

s32 demoSyncDone();

s32 demo03Cut0Task7Thread0Act20(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x14;
    }
    return 0x15;
}
#undef demoSyncDone


extern u8 D_801E5B80[];

s32 demo03Cut0Task7Thread0Act21Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E5B80);
    return 22;
}



s32 demo03Cut0Task7Thread0Act22Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x17;
    }
    return 0x16;
}


s32 demo03Cut0Task7Thread0Act23(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x18;
}


typedef struct demo03Cut0Task7Thread0Act24_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo03Cut0Task7Thread0Act24_Struct;

extern demo03Cut0Task7Thread0Act24_Struct D_801E6438;

s32 demo03Cut0Task7Thread0Act24(s32 arg0, s32 arg1) {
    demo03Cut0Task7Thread0Act24_Struct sp1C;

    sp1C = D_801E6438;
    demoSyncSet(1, &sp1C);
    return 0x19;
}

#define demoSyncDone demoSyncDone__demo03Cut0Task7Thread0Act25

s32 demoSyncDone();

s32 demo03Cut0Task7Thread0Act25(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x19;
    }
    return 0x1A;
}
#undef demoSyncDone


extern u8 D_801E5DAC[];

s32 demo03Cut0Task7Thread0Act26Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E5DAC);
    return 27;
}



s32 demo03Cut0Task7Thread0Act27Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x1C;
    }
    return 0x1B;
}


s32 demo03Cut0Task7Thread0Act28(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1D;
}


typedef struct demo03Cut0Task7Thread0Act29_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo03Cut0Task7Thread0Act29_Struct;

extern demo03Cut0Task7Thread0Act29_Struct D_801E6444;

s32 demo03Cut0Task7Thread0Act29(s32 arg0, s32 arg1) {
    demo03Cut0Task7Thread0Act29_Struct sp1C;

    sp1C = D_801E6444;
    demoSyncSet(1, &sp1C);
    return 0x1E;
}

#define demoSyncDone demoSyncDone__demo03Cut0Task7Thread0Act30

s32 demoSyncDone();

s32 demo03Cut0Task7Thread0Act30(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1E;
    }
    return 0x1F;
}
#undef demoSyncDone


extern u8 D_801E5FA4[];

s32 demo03Cut0Task7Thread0Act31Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E5FA4);
    return 32;
}



s32 demo03Cut0Task7Thread0Act32Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x21;
    }
    return 0x20;
}


s32 demo03Cut0Task7Thread0Act33(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x22;
}


typedef struct demo03Cut0Task7Thread0Act34_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo03Cut0Task7Thread0Act34_Struct;

extern demo03Cut0Task7Thread0Act34_Struct D_801E6450;

s32 demo03Cut0Task7Thread0Act34(s32 arg0, s32 arg1) {
    demo03Cut0Task7Thread0Act34_Struct sp1C;

    sp1C = D_801E6450;
    demoSyncSet(1, &sp1C);
    return 0x23;
}

#define demoSyncDone demoSyncDone__demo03Cut0Task7Thread0Act35

s32 demoSyncDone();

s32 demo03Cut0Task7Thread0Act35(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x23;
    }
    return 0x24;
}
#undef demoSyncDone


s32 demo03Cut0Task7Thread0Act36(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x25;
}


s32 demo03Cut0Task7Thread0Act37Goto38(s32 arg0, s32 arg1) {
    return 38;
}


s32 demo03Cut0Task7Thread0Act38Hold(s32 arg0, s32 arg1) {
    return 38;
}


s32 demo03Cut0Task7Thread0Act39Hold(s32 arg0, s32 arg1) {
    return 39;
}


s32 demo03Cut0Task7Thread0Act40Hold(s32 arg0, s32 arg1) {
    return 40;
}


s32 demo03Cut0Task8Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo03Cut0Task8Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo03Cut0Task8Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo03Cut0Task8Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo03Cut0Task8Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo03Cut0Task8Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo03Cut0Task8Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo03Cut0Task8Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo03Cut0Task8Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo03Cut0Task8Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0158D940ULL) != 0) {
        demoSoundPlay(0x214);
        return 0xA;
    }
    return 9;
}


s32 demo03Cut0Task8Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}

