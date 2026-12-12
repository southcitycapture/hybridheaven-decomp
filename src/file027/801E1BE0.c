#include "common.h"

/* Readonly diagnostics, formerly D_801F5640.s. */
const u8 D_801F5640[0xC] =
    "D_WARU_X1.\n";

extern void D_8038BD88(f32, f32, f32);
extern s32 demoTimeElapsed(u64);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamMoveStart(void);
s32 demo01Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetEye(5120.0f, 7.0f, 4.6f);
    D_8038BD88(5120.0f, 15.3999996f, 16.5f);
    if (demoTimeElapsed(0x16E360) != 0) {
        demoCamMoveStart();
        return 1;
    }
    return 0;
}


extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo01Cut0Task0Thread0Act1CameraWait(s32 arg0, s32 arg1) {
    f32 t = 15.3999996f;

    if (demoCamMove(0.0f, 4.0f, -19.4f, 7.0f, 4.5999999f, (-11.3000002f), t, -1.5f, 7.5999999f, t, 16.5f, -1.0f, 14.0f, 20.7999992f) != 0 && demoTimeElapsed(0x53EC60) != 0) {
        demoCamSetEye(5120.0f, 7.0f, 4.6f);
        D_8038BD88(5120.0f, 15.3999996f, 16.5f);
        return 2;
    }
    return 1;
}


s32 demo01Cut0Task0Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut0Task0Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


struct demo01Cut0Task0Thread0Act4Camera_StructA {
    u8 pad[0xC];
    s32 unkC;
};

extern struct demo01Cut0Task0Thread0Act4Camera_StructA *demoGetTask(s32 a0);
extern s32 demoSyncDone();

s32 demo01Cut0Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 4) || (demoSyncDone() == 0)) {
        return 4;
    }
    demoCamMoveStart();
    return 5;
}


s32 demo01Cut0Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
    if (demoCamMove(0.0f, 4.0f, -1.6f, 16.6f,
                      23.6000004f, -3.0f, 41.0999985f, 58.2000008f, (-0.600000024f), 11.5f,
                      (-30.7999992f), 2.0999999f, (-3.20000005f), (-25.3999996f)) != 0) {
        return 6;
    }
    return 5;
}



s32 demo01Cut0Task0Thread0Act6(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 6) || (demoSyncDone() == 0)) {
        return 6;
    }
    return 7;
}

#define demo01Cut0Task0Thread0Act4Camera_StructA demo01Cut0Task0Thread0Act4Camera_StructA__demo01Cut0Task0Thread0Act7Camera

struct demo01Cut0Task0Thread0Act4Camera_StructA {
    u8 pad[0xC];
    s32 unkC;
};
s32 demo01Cut0Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(7))[3] >= 0xF) {
        demoCamSetEye((-11.8999996f), 4.9000001f, 6.6f);
        D_8038BD88((-2.29999995f), 13.8000002f, -6.3f);
        return 8;
    }
    return 7;
}
#undef demo01Cut0Task0Thread0Act4Camera_StructA

#define demo01Cut0Task0Thread0Act4Camera_StructA demo01Cut0Task0Thread0Act4Camera_StructA__demo01Cut0Task0Thread0Act8Camera

struct demo01Cut0Task0Thread0Act4Camera_StructA {
    u8 pad[0xC];
    s32 unkC;
};
s32 demo01Cut0Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x48) || (demoSyncDone() == 0)) {
        return 8;
    }
    demoCamSetEye((-23.6000004f), 89.6999969f, 47.5f);
    D_8038BD88(0.899999976f, 11.3000002f, -4.5f);
    return 9;
}
#undef demo01Cut0Task0Thread0Act4Camera_StructA


s32 demo01Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x4D) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 0xA;
}


s32 demo01Cut0Task0Thread0Act10Camera(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x50) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    demoCamMoveStart();
    return 0xB;
}


s32 demo01Cut0Task0Thread0Act11Camera(s32 arg0, s32 arg1)
{
  float new_var;
  f32 temp_fv0;
  f32 temp_fv1;
  temp_fv0 = 0.899999976f;
  temp_fv1 = 11.3000002f;
  if (1)
  {
    new_var = -4.5f;
    if (demoCamMove(0.0f, 4.0f, -23.6f, 89.7f, 47.5f, -8.0f, 49.4000015f, 84.5f, temp_fv0, temp_fv1, new_var, temp_fv0, temp_fv1, new_var))
    {
      return 0xC;
    }
    return 0xB;
  }
}


s32 demo01Cut0Task0Thread0Act12(s32 arg0, s32 arg1) {
    struct demo01Cut0Task0Thread0Act4Camera_StructA *temp;

    temp = demoGetTask(7);
    if (temp->unkC < 0x53 || demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}

#define demo01Cut0Task0Thread0Act4Camera_StructA demo01Cut0Task0Thread0Act4Camera_StructA__demo01Cut0Task0Thread0Act13Camera

struct demo01Cut0Task0Thread0Act4Camera_StructA {
    u8 pad[0xC];
    s32 unkC;
};
s32 demo01Cut0Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x56) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    demoCamSetEye((-6.5999999f), 5.69999981f, 15.4f);
    D_8038BD88(1.5f, 13.3999996f, -3.9f);
    return 0xE;
}
#undef demo01Cut0Task0Thread0Act4Camera_StructA


s32 demo01Cut0Task0Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}

#define demo01Cut0Task0Thread0Act4Camera_StructA demo01Cut0Task0Thread0Act4Camera_StructA__demo01Cut0Task0Thread0Act15CameraWait

struct demo01Cut0Task0Thread0Act4Camera_StructA {
    u8 pad[0xC];
    s32 unkC;
};
s32 demo01Cut0Task0Thread0Act15CameraWait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0) != 0) && (demoGetTask(4)->unkC >= 9)) {
        demoCamSetEye(17.2000008f, 6.4000001f, -0.4f);
        D_8038BD88((-4.4000001f), 14.1999998f, 13.6f);
        return 0x10;
    }
    return 0xF;
}
#undef demo01Cut0Task0Thread0Act4Camera_StructA



s32 demo01Cut0Task0Thread0Act16CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xAAE5F) != 0) {
        demoCamMoveStart();
        return 0x11;
    }
    return 0x10;
}


s32 demo01Cut0Task0Thread0Act17Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 1.0f, -19.5f, 34.7f,
        4.9000001f, (-29.2000008f), 3.9000001f, -5.0f,
        (-4.4000001f), 14.1999998f, 13.6000004f, (-5.80000019f),
        12.6999998f, 14.5f) != 0) {
        return 0x12;
    }
    return 0x11;
}


s32 demo01Cut0Task0Thread0Act18CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x19F0A0) != 0) {
        demoCamMoveStart();
        return 0x13;
    }
    return 0x12;
}


s32 demo01Cut0Task0Thread0Act19Camera(s32 arg0, s32 arg1) {
    f32 f0;
    f32 f1;
    f32 f2;

    f0 = 2.79999995f;
    f1 = 12.6000004f;
    f2 = (-4.80000019f);
    if (demoCamMove(0.0f, 2.0f, 15.8f, 8.5f, 9.69999981f, 10.6000004f, 6.19999981f, 12.1999998f, f0, f1, f2, f0, f1, f2) != 0) {
        return 0x14;
    }
    return 0x13;
}



s32 demo01Cut0Task0Thread0Act20CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x387520) != 0) {
        demoCamMoveStart();
        return 0x15;
    }
    return 0x14;
}


s32 demo01Cut0Task0Thread0Act21Camera(s32 arg0, s32 arg1)
{
  f32 temp = (-4.5999999f);
  if (1)
  {
    if (demoCamMove(0.0f, 1.99999976f, -19.3f, 41.4f, 44.9000015f, (-21.3999996f), 32.4000015f, 50.2000008f, temp, 9.0f, 7.0f, temp, 9.0f, 7.0f) != 0)
    {
      return 0x16;
    }
  }
  return 0x15;
}


s32 demo01Cut0Task0Thread0Act22Goto23(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo01Cut0Task0Thread0Act23Goto24(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo01Cut0Task0Thread0Act24(s32 arg0, s32 arg1) {
    struct demo01Cut0Task0Thread0Act4Camera_StructA *p;

    p = demoGetTask(7);
    if (p->unkC < 0x6F || demoSyncDone() == 0) {
        return 0x18;
    }
    return 0x19;
}


s32 demo01Cut0Task0Thread0Act25Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(21.3999996f, 1.60000002f, -16.3f);
    D_8038BD88((-7.0999999f), 12.8000002f, 14.2f);
    return 0x1A;
}


s32 demo01Cut0Task0Thread0Act26(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x74) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}


s32 demo01Cut0Task0Thread0Act27(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x77) || (demoSyncDone() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}


s32 demo01Cut0Task0Thread0Act28Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-7.5999999f), 11.6999998f, 7.1f);
    D_8038BD88(2.0f, 14.0f, -4.2f);
    return 0x1D;
}



s32 demo01Cut0Task0Thread0Act29(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x7C) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}


s32 demo01Cut0Task0Thread0Act30Goto31(s32 arg0, s32 arg1) {
    return 31;
}


s32 demo01Cut0Task0Thread0Act31Goto32(s32 arg0, s32 arg1) {
    return 32;
}


s32 demo01Cut0Task0Thread0Act32Goto33(s32 arg0, s32 arg1) {
    return 33;
}



s32 demo01Cut0Task0Thread0Act33CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamMoveStart();
        return 0x22;
    }
    return 0x21;
}


s32 demo01Cut0Task0Thread0Act34Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 2.0f, -7.6f, 11.7f,
                      7.0999999f, (-8.30000019f), 17.2999992f, 7.69999981f, 2, 14.0f,
                      (-4.19999981f), 1.29999995f, 19.6000004f, (-3.70000005f)) != 0) {
        return 0x23;
    }
    return 0x22;
}


extern s32 D_801F3A80;

s32 demo01Cut0Task0Thread0Act35CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3D0900) != 0) {
        D_801F3A80 = 0;
        demoCamMoveStart();
        return 0x24;
    }
    return 0x23;
}


extern void demoCamSetNear(f32);
s32 demo01Cut0Task0Thread0Act36Camera(s32 arg0, s32 arg1) {
    f32 x;
    f32 y;
    f32 z;
    demoCamSetNear(5.0f);
    if (D_801F3A80 == 0) goto c0;
    if (D_801F3A80 == 1) goto c1;
    if (D_801F3A80 == 2) goto c2;
    if (D_801F3A80 == 3) goto c3;
    return 0x24;
c0:
    x = (-0.800000012f);
    y = 25.3999996f;
    z = (-39.9000015f);
    if (demoCamMove(0.0f, 6.0f, -0.6f, 10.6f, (-23.7999992f), (-1.10000002f), 0.400000006f, (-5.69999981f), x, y, z, x, y, z)) {
        demoCamMoveStart();
        D_801F3A80 = 1;
    }
    goto end;
c1:
    x = 18.5f;
    y = 15.6000004f;
    z = (-21.2000008f);
    if (demoCamMove(0.0f, 2.0f, 24.1f, 7.4f, (-2.29999995f), 6.5999999f, 10.3000002f, (-20.6000004f), x, y, z, x, y, z)) {
        demoCamMoveStart();
        D_801F3A80 = 2;
    }
    goto end;
c2:
    if (demoCamMove(0.0f, 6.0f, 4.7f, 42.6f, (-20.6000004f), (-2.4000001f), 21.6000004f, -18.5f, (-0.600000024f), 26.5f, (-41.2000008f), (-1.10000002f), 22.7000008f, -40.0f)) {
        demoCamMoveStart();
        D_801F3A80 = 3;
    }
    goto end;
c3:
    if (demoCamMove(0.0f, 4.0f, -4.4f, 2.4f, 8.69999981f, (-10.3999996f), 6.0999999f, 64.0f, (-1.10000002f), 15.6999998f, (-27.8999996f), (-2.20000005f), 26.1000004f, (-26.2999992f))) {
        demoCamSetNear(10.0f);
        return 0x25;
    }
end:
    return 0x24;
}


s32 demo01Cut0Task0Thread0Act37CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x014FB180) != 0) {
        demoCamSetEye((-4.19999981f), 8.0f, -22.3f);
        D_8038BD88(23.2000008f, 13.5f, -25.9f);
        return 0x26;
    }
    return 0x25;
}


s32 demo01Cut0Task0Thread0Act38CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x016E3600) != 0) {
        demoCamSetEye(0.899999976f, 12.3999996f, -0.9f);
        D_8038BD88(-0.5f, 34.7999992f, -36.0f);
        return 0x27;
    }
    return 0x26;
}



s32 demo01Cut0Task0Thread0Act39CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x018CBA80) != 0) {
        demoCamMoveStart();
        return 0x28;
    }
    return 0x27;
}


s32 demo01Cut0Task0Thread0Act40Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 5.0f, 24.6f, 27.7f, 21.0f, -1.0f,
                      53.2999992f, 2.5999999f, -2.5f, 14.1999998f,
                      (-44.9000015f), (-1.39999998f), 9.10000038f, (-41.9000015f)) != 0) {
        return 0x29;
    }
    return 0x28;
}


s32 demo01Cut0Task0Thread0Act41Hold(s32 arg0, s32 arg1) {
    return 41;
}


s32 demo01Cut0Task0Thread0Act42Hold(s32 arg0, s32 arg1) {
    return 42;
}


extern void demoRoomLightsClear(void);
extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo01Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 a0, s32 a1, s32 a2);
extern void demoLightSetColor(s32 a0, u8 a1, u8 a2, u8 a3);
extern void demoLightSetDir(s32 a0, s32 a1, s32 a2, s32 a3);

s32 demo01Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetColor(0, 0x66, 0xE5, 0xFF);
    demoLightSetDir(0, 7, -7, -0x64);
    demoLightSetAmbient(0x78, 0x78, 0x78);
    return 2;
}


s32 demo01Cut0Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut0Task1Thread0Act3(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0x66, 0xE5, 0xFF);
    demoLightSetDir(0, 7, -7, -0x5A);
    demoLightSetColor(1, 0x66, 0xE5, 0xFF);
    demoLightSetDir(1, -7, -7, -0x5A);
    demoLightSetAmbient(0x46, 0x46, 0x46);
    return 4;
}


s32 demo01Cut0Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo01Cut0Task1Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo01Cut0Task1Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut0Task1Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo01Cut0Task1Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo01Cut0Task1Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo01Cut0Task1Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}

extern s32 demoLoadKindFiles(s32 arg0, void *arg1);

extern u8 func_8038DD54[];

s32 demo01Cut0Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D3, func_8038DD54 + 0x14);
    return 1;
}



struct demo01Cut0Task2Thread0Act1_StructR {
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

struct demo01Cut0Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo01Cut0Task2Thread0Act1_StructR *unk2C;
};

struct demo01Cut0Task2Thread0Act1_StructP {
    struct demo01Cut0Task2Thread0Act1_StructQ *unk0;
};
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern u8 func_8038D830[];
extern s32 func_8038D850;
extern struct demo01Cut0Task2Thread0Act1_StructP *func_8038D854;
extern u8 gModelSetupDlTexEdge[];

s32 demo01Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D850, func_8038D830);
    gobjCollectDobjs(func_8038D850);
    objSetDobjKindModel(func_8038D850, 0, 0x2D3, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 0.1f;
    func_8038D854->unk0->unk2C->unk1C = 0.1f;
    func_8038D854->unk0->unk2C->unk20 = 0.1f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = gModelSetupDlTexEdge;
    return 2;
}


s32 demo01Cut0Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut0Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut0Task2Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo01Cut0Task2Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo01Cut0Task2Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut0Task2Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo01Cut0Task2Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo01Cut0Task2Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo01Cut0Task2Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


extern void D_8038BA70(void);
extern void demoMeshCountTex(void);
extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 D_8038DDD4[];
extern u8 D_8038DE08[];
extern u8 gDemoMeshTexSlots[];

s32 demo01Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D2, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x2D3, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x2D4, D_8038DDC0);
    D_8038BA70();
    demoLoadKindFiles(0x261, D_8038DDD4 + 4);
    D_8038BA70();
    demoLoadKindFiles(0x439, D_8038DDD4 + 0x1C);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DE08);
    D_8038BA70();
    ((s32 *)gDemoMeshTexSlots)[1] = 0x1800;
    if (demoAllocKindFile0(0x2DC, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    return 1;
}


extern u8 gDemoPrimXluDl[];
extern u8 D_8038D88C[];
extern u8 D_8038D89C[];
extern s32 gDemoMeshObj;
extern struct demo01Cut0Task3Thread0Act10_Struct1 *gDemoMeshDobjs;
typedef struct demo01Cut0Task3Thread0Act1_Struct1 {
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
} demo01Cut0Task3Thread0Act1_Struct1;
typedef struct demo01Cut0Task3Thread0Act1_Struct0 {
    u8 pad0[0x30];
    demo01Cut0Task3Thread0Act1_Struct1 *unk30;
} demo01Cut0Task3Thread0Act1_Struct0;
#define O(i) (((demo01Cut0Task3Thread0Act1_Struct0 **)gDemoMeshDobjs)[i]->unk30)
s32 demo01Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;
    f32 s;

    for (i = 0; i < 7; i++) {
        dobjCreate(gDemoMeshObj, D_8038D88C);
    }
    for (i = 0; i != 2; i++) {
        dobjCreate(gDemoMeshObj, D_8038D89C);
    }
    dobjCreate(gDemoMeshObj, D_8038D88C);
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x2D2, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x2D4, 0);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x2D4, 1);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x2D4, 2);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x2D4, 3);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x2D4, 5);
    objSetDobjKindModel(gDemoMeshObj, 6, 0x2D4, 6);
    objSetDobjKindModel(gDemoMeshObj, 7, 0x2D4, 7);
    objSetDobjKindModel(gDemoMeshObj, 8, 0x2D4, 8);
    objSetDobjKindModel(gDemoMeshObj, 9, 0x2D3, 2);
    s = 0.0500000007f;
    O(0)->unk4 = 0.0f;
    O(0)->unk8 = 0.0f;
    O(0)->unkC = -42.0f;
    O(0)->unk12 = 0;
    O(1)->unk4 = 2.5f;
    O(1)->unk8 = 0.0f;
    O(1)->unkC = -42.0f;
    O(1)->unk12 = 0;
    O(2)->unk4 = -2.5f;
    O(2)->unk8 = 0.0f;
    O(2)->unkC = -42.0f;
    O(2)->unk12 = 0;
    O(3)->unk4 = 0.0f;
    O(3)->unk8 = 0.0f;
    O(3)->unkC = 0.0f;
    O(3)->unk12 = 0;
    O(4)->unk4 = 0.0f;
    O(4)->unk8 = 0.0f;
    O(4)->unkC = 0.0f;
    O(4)->unk12 = 0;
    O(5)->unk4 = 0.0f;
    O(5)->unk8 = -8.0f;
    O(5)->unkC = -42.0f;
    O(5)->unk12 = 0;
    O(6)->unk4 = 0.0f;
    O(6)->unk8 = 11.0f;
    O(6)->unkC = -42.0f;
    O(6)->unk12 = 0;
    O(7)->unk4 = 500.0f;
    O(7)->unk8 = 0.0f;
    O(7)->unkC = -42.0f;
    O(7)->unk18 = s;
    O(7)->unk1C = s;
    O(7)->unk20 = s;
    O(7)->unk12 = 0;
    O(7)->unk30 = (s32)gDemoPrimXluDl | 0x40000000;
    O(7)->unk24 = 0x100;
    O(7)->unk48 = 0x66;
    O(7)->unk49 = 0xE5;
    O(7)->unk4A = 0xE5;
    O(7)->unk4B = 0x7F;
    O(8)->unk4 = 5120.0f;
    O(8)->unk8 = 0.0f;
    O(8)->unkC = -42.0f;
    O(8)->unk12 = 0;
    O(8)->unk30 = (s32)gDemoPrimXluDl | 0x40000000;
    O(8)->unk24 = 0x100;
    O(8)->unk48 = 0x66;
    O(8)->unk49 = 0xE5;
    O(8)->unk4A = 0xE5;
    O(8)->unk4B = 0x7F;
    O(9)->unk4 = 0.0f;
    O(9)->unk8 = 0.0f;
    O(9)->unkC = 43.0f;
    O(9)->unk12 = 0;
    return 2;
}


s32 demo01Cut0Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut0Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut0Task3Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo01Cut0Task3Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo01Cut0Task3Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut0Task3Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo01Cut0Task3Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}

typedef struct demo01Cut0Task3Thread0Act10_Struct3 {
    u8 pad0[8];
    f32 unk8;
} demo01Cut0Task3Thread0Act10_Struct3;
typedef struct demo01Cut0Task3Thread0Act10_Struct2 {
    u8 pad0[0x30];
    demo01Cut0Task3Thread0Act10_Struct3 *unk30;
} demo01Cut0Task3Thread0Act10_Struct2;
typedef struct demo01Cut0Task3Thread0Act10_Struct1 {
    demo01Cut0Task3Thread0Act10_Struct2 *unk0;
} demo01Cut0Task3Thread0Act10_Struct1;
extern f32 D_801F3BA0;

extern void demo01FallStart();

s32 demo01Cut0Task3Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x018CBA80) != 0) {
        demo01FallStart();
        D_801F3BA0 = gDemoMeshDobjs->unk0->unk30->unk8;
        return 0xA;
    }
    return 9;
}





extern s32 demo01FallGetOffset();
void demo01FallStop(void);

s32 demo01Cut0Task3Thread0Act10(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (demo01FallGetOffset(&sp1C) != 0) {
        demo01FallStop();
        return 0xB;
    }
    gDemoMeshDobjs->unk0->unk30->unk8 = sp1C + D_801F3BA0;
    return 0xA;
}


s32 demo01Cut0Task3Thread0Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}


extern s32 demoCopyTask(s32, void *);

s32 demo01Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut0Task3Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut0Task3Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut0Task3Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut0Task3Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo01Cut0Task3Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo01Cut0Task3Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut0Task3Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo01Cut0Task3Thread1Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}

#define demo01Cut0Task3Thread0Act10_Struct1 demo01Cut0Task3Thread0Act10_Struct1__demo01Cut0Task3Thread1Act9Wait
#define demo01Cut0Task3Thread0Act10_Struct2 demo01Cut0Task3Thread0Act10_Struct2__demo01Cut0Task3Thread1Act9Wait
#define demo01Cut0Task3Thread0Act10_Struct3 demo01Cut0Task3Thread0Act10_Struct3__demo01Cut0Task3Thread1Act9Wait

typedef struct demo01Cut0Task3Thread0Act10_Struct3 {
    u8 pad0[8];
    f32 unk8;
} demo01Cut0Task3Thread0Act10_Struct3;
typedef struct demo01Cut0Task3Thread0Act10_Struct2 {
    u8 pad0[0x30];
    demo01Cut0Task3Thread0Act10_Struct3 *unk30;
} demo01Cut0Task3Thread0Act10_Struct2;
typedef struct demo01Cut0Task3Thread0Act10_Struct1 {
    demo01Cut0Task3Thread0Act10_Struct2 *unk0;
} demo01Cut0Task3Thread0Act10_Struct1;
extern f64 func_80034C24();
extern u64 demoTimeGetMicros();
typedef struct demo01Cut0Task3Thread1Act9Wait_StructC {
    u8 pad0[4];
    f32 unk4;
} demo01Cut0Task3Thread1Act9Wait_StructC;
typedef struct demo01Cut0Task3Thread1Act9Wait_StructB {
    u8 pad0[0x30];
    demo01Cut0Task3Thread1Act9Wait_StructC *unk30;
} demo01Cut0Task3Thread1Act9Wait_StructB;
typedef struct demo01Cut0Task3Thread1Act9Wait_StructA {
    u8 pad0[4];
    demo01Cut0Task3Thread1Act9Wait_StructB *unk4;
} demo01Cut0Task3Thread1Act9Wait_StructA;
s32 demo01Cut0Task3Thread1Act9Wait(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimeElapsed(0x018CBA80) != 0) {
        return 0xA;
    }
    if (demoTimeElapsed(0x016E3600) != 0) {
        temp_ret = demoTimeGetMicros();
        ((demo01Cut0Task3Thread1Act9Wait_StructA *) gDemoMeshDobjs)->unk4->unk30->unk4 = (f32) (((f32) (func_80034C24(temp_ret) / 1000000.0 - 24.0)) / (26.0f - 24.0f) * -2.5 + 2.5);
    }
    return 9;
}
#undef demo01Cut0Task3Thread0Act10_Struct1
#undef demo01Cut0Task3Thread0Act10_Struct2
#undef demo01Cut0Task3Thread0Act10_Struct3


extern f32 gDemo01Cut0FallStartY;

struct demo01Cut0Task3Thread1Act10Wait_Struct2 {
    u8 pad0[0x30];
    struct demo01Cut0Task3Thread1Act10Wait_Struct3 *unk30;
};

struct demo01Cut0Task3Thread1Act10Wait_Struct3 {
    u8 pad0[8];
    f32 unk8;
};

struct demo01Cut0Task3Thread1Act10Wait_Outer {
    u8 pad0[4];
    struct demo01Cut0Task3Thread1Act10Wait_Struct2 *unk4;
};

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread1Act10Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x18CBA80) != 0) && (demo01FallIsActive() != 0)) {
        gDemo01Cut0FallStartY = ((struct demo01Cut0Task3Thread1Act10Wait_Outer *)gDemoMeshDobjs)->unk4->unk30->unk8;
        return 0xB;
    }
    return 0xA;
}


struct demo01Cut0Task3Thread1Act11_StructOuter {
    u8 pad0[4];
    demo01Cut0Task3Thread0Act10_Struct2 *unk4;
};


extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread1Act11(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (demo01FallIsActive() != 0) {
        demo01FallGetOffset(&sp1C);
        ((struct demo01Cut0Task3Thread1Act11_StructOuter *)gDemoMeshDobjs)->unk4->unk30->unk8 = sp1C + gDemo01Cut0FallStartY;
        return 0xB;
    }
    return 0xC;
}


s32 demo01Cut0Task3Thread1Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo01Cut0Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut0Task3Thread2Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut0Task3Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut0Task3Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut0Task3Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo01Cut0Task3Thread2Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo01Cut0Task3Thread2Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut0Task3Thread2Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo01Cut0Task3Thread2Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}

#define demo01Cut0Task3Thread0Act10_Struct1 demo01Cut0Task3Thread0Act10_Struct1__demo01Cut0Task3Thread2Act9Wait
#define demo01Cut0Task3Thread0Act10_Struct2 demo01Cut0Task3Thread0Act10_Struct2__demo01Cut0Task3Thread2Act9Wait
#define demo01Cut0Task3Thread0Act10_Struct3 demo01Cut0Task3Thread0Act10_Struct3__demo01Cut0Task3Thread2Act9Wait

typedef struct demo01Cut0Task3Thread0Act10_Struct3 {
    u8 pad0[8];
    f32 unk8;
} demo01Cut0Task3Thread0Act10_Struct3;
typedef struct demo01Cut0Task3Thread0Act10_Struct2 {
    u8 pad0[0x30];
    demo01Cut0Task3Thread0Act10_Struct3 *unk30;
} demo01Cut0Task3Thread0Act10_Struct2;
typedef struct demo01Cut0Task3Thread0Act10_Struct1 {
    demo01Cut0Task3Thread0Act10_Struct2 *unk0;
} demo01Cut0Task3Thread0Act10_Struct1;
typedef struct demo01Cut0Task3Thread2Act9Wait_StructC {
    u8 pad0[4];
    f32 unk4;
} demo01Cut0Task3Thread2Act9Wait_StructC;
typedef struct demo01Cut0Task3Thread2Act9Wait_StructB {
    u8 pad0[0x30];
    demo01Cut0Task3Thread2Act9Wait_StructC *unk30;
} demo01Cut0Task3Thread2Act9Wait_StructB;
typedef struct demo01Cut0Task3Thread2Act9Wait_StructA {
    u8 pad0[8];
    demo01Cut0Task3Thread2Act9Wait_StructB *unk8;
} demo01Cut0Task3Thread2Act9Wait_StructA;
s32 demo01Cut0Task3Thread2Act9Wait(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimeElapsed(0x018CBA80) != 0) {
        return 0xA;
    }
    if (demoTimeElapsed(0x016E3600) != 0) {
        temp_ret = demoTimeGetMicros();
        ((demo01Cut0Task3Thread2Act9Wait_StructA *) gDemoMeshDobjs)->unk8->unk30->unk4 = (((f32) (func_80034C24(temp_ret) / 1000000.0 - 24.0)) / (26.0f - 24.0f)) * 2.5f + -2.5f;
    }
    return 9;
}
#undef demo01Cut0Task3Thread0Act10_Struct1
#undef demo01Cut0Task3Thread0Act10_Struct2
#undef demo01Cut0Task3Thread0Act10_Struct3


extern f32 D_801F3C0C;

struct demo01Cut0Task3Thread2Act10Wait_Struct2 {
    u8 pad0[8];
    struct demo01Cut0Task3Thread2Act10Wait_Struct3 *unk8;
};

struct demo01Cut0Task3Thread2Act10Wait_Struct3 {
    u8 pad0[0x30];
    struct demo01Cut0Task3Thread2Act10Wait_Struct4 *unk30;
};

struct demo01Cut0Task3Thread2Act10Wait_Struct4 {
    u8 pad0[8];
    f32 unk8;
};

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread2Act10Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x18CBA80) != 0) && (demo01FallIsActive() != 0)) {
        D_801F3C0C = ((struct demo01Cut0Task3Thread2Act10Wait_Struct2 *)gDemoMeshDobjs)->unk8->unk30->unk8;
        return 0xB;
    }
    return 0xA;
}


struct demo01Cut0Task3Thread2Act11_StructOuter {
    u8 pad0[8];
    demo01Cut0Task3Thread0Act10_Struct2 *unk8;
};

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread2Act11(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (demo01FallIsActive() != 0) {
        demo01FallGetOffset(&sp1C);
        ((struct demo01Cut0Task3Thread2Act11_StructOuter *)gDemoMeshDobjs)->unk8->unk30->unk8 = sp1C + D_801F3C0C;
        return 0xB;
    }
    return 0xC;
}


s32 demo01Cut0Task3Thread2Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo01Cut0Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut0Task3Thread3Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut0Task3Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut0Task3Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut0Task3Thread3Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo01Cut0Task3Thread3Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo01Cut0Task3Thread3Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut0Task3Thread3Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo01Cut0Task3Thread3Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}

#define demo01Cut0Task3Thread0Act10_Struct1 demo01Cut0Task3Thread0Act10_Struct1__demo01Cut0Task3Thread3Act9Wait
#define demo01Cut0Task3Thread0Act10_Struct2 demo01Cut0Task3Thread0Act10_Struct2__demo01Cut0Task3Thread3Act9Wait
#define demo01Cut0Task3Thread0Act10_Struct3 demo01Cut0Task3Thread0Act10_Struct3__demo01Cut0Task3Thread3Act9Wait

typedef struct demo01Cut0Task3Thread0Act10_Struct3 {
    u8 pad0[8];
    f32 unk8;
} demo01Cut0Task3Thread0Act10_Struct3;
typedef struct demo01Cut0Task3Thread0Act10_Struct2 {
    u8 pad0[0x30];
    demo01Cut0Task3Thread0Act10_Struct3 *unk30;
} demo01Cut0Task3Thread0Act10_Struct2;
typedef struct demo01Cut0Task3Thread0Act10_Struct1 {
    demo01Cut0Task3Thread0Act10_Struct2 *unk0;
} demo01Cut0Task3Thread0Act10_Struct1;
struct demo01Cut0Task3Thread3Act9Wait_StructB {
    u8 pad[4];
    f32 unk4;
};
struct demo01Cut0Task3Thread3Act9Wait_StructA {
    u8 pad[0x30];
    struct demo01Cut0Task3Thread3Act9Wait_StructB *unk30;
};
struct demo01Cut0Task3Thread3Act9Wait_StructC {
    u8 pad[0xC];
    struct demo01Cut0Task3Thread3Act9Wait_StructA *unkC;
};
s32 demo01Cut0Task3Thread3Act9Wait(s32 arg0, s32 arg1) {
    u64 temp;

    if (demoTimeElapsed(0x14FB180) != 0) {
        return 0xA;
    }
    if (demoTimeElapsed(0x3D0900) != 0) {
        temp = demoTimeGetMicros();
        ((struct demo01Cut0Task3Thread3Act9Wait_StructC *) gDemoMeshDobjs)->unkC->unk30->unk4 =
            ((f32) ((func_80034C24(temp) / 1000000.0) - 4.0) / 18.0f) * 8.0f;
    }
    return 9;
}
#undef demo01Cut0Task3Thread0Act10_Struct1
#undef demo01Cut0Task3Thread0Act10_Struct2
#undef demo01Cut0Task3Thread0Act10_Struct3


s32 demo01Cut0Task3Thread3Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo01Cut0Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut0Task3Thread4Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut0Task3Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut0Task3Thread4Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut0Task3Thread4Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo01Cut0Task3Thread4Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo01Cut0Task3Thread4Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut0Task3Thread4Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo01Cut0Task3Thread4Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}

#define demo01Cut0Task3Thread0Act10_Struct1 demo01Cut0Task3Thread0Act10_Struct1__demo01Cut0Task3Thread4Act9Wait
#define demo01Cut0Task3Thread0Act10_Struct2 demo01Cut0Task3Thread0Act10_Struct2__demo01Cut0Task3Thread4Act9Wait
#define demo01Cut0Task3Thread0Act10_Struct3 demo01Cut0Task3Thread0Act10_Struct3__demo01Cut0Task3Thread4Act9Wait

typedef struct demo01Cut0Task3Thread0Act10_Struct3 {
    u8 pad0[8];
    f32 unk8;
} demo01Cut0Task3Thread0Act10_Struct3;
typedef struct demo01Cut0Task3Thread0Act10_Struct2 {
    u8 pad0[0x30];
    demo01Cut0Task3Thread0Act10_Struct3 *unk30;
} demo01Cut0Task3Thread0Act10_Struct2;
typedef struct demo01Cut0Task3Thread0Act10_Struct1 {
    demo01Cut0Task3Thread0Act10_Struct2 *unk0;
} demo01Cut0Task3Thread0Act10_Struct1;
struct demo01Cut0Task3Thread4Act9Wait_StructC {
    u8 pad0[4];
    f32 unk4;
};
struct demo01Cut0Task3Thread4Act9Wait_StructB {
    u8 pad0[0x30];
    struct demo01Cut0Task3Thread4Act9Wait_StructC *unk30;
};
struct demo01Cut0Task3Thread4Act9Wait_StructA {
    u8 pad0[0x10];
    struct demo01Cut0Task3Thread4Act9Wait_StructB *unk10;
};
s32 demo01Cut0Task3Thread4Act9Wait(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimeElapsed(0x014FB180) != 0) {
        return 0xA;
    }
    if (demoTimeElapsed(0x3D0900) != 0) {
        temp_ret = demoTimeGetMicros();
        ((struct demo01Cut0Task3Thread4Act9Wait_StructA *) gDemoMeshDobjs)->unk10->unk30->unk4 =
            (f32) (((f32) ((func_80034C24(temp_ret) / 1000000.0) - 4.0) / 18.0f) * -8.0f);
    }
    return 9;
}
#undef demo01Cut0Task3Thread0Act10_Struct1
#undef demo01Cut0Task3Thread0Act10_Struct2
#undef demo01Cut0Task3Thread0Act10_Struct3


s32 demo01Cut0Task3Thread4Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo01Cut0Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut0Task3Thread5Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut0Task3Thread5Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut0Task3Thread5Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut0Task3Thread5Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo01Cut0Task3Thread5Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo01Cut0Task3Thread5Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut0Task3Thread5Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo01Cut0Task3Thread5Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}

#define demo01Cut0Task3Thread0Act10_Struct1 demo01Cut0Task3Thread0Act10_Struct1__demo01Cut0Task3Thread5Act9Wait
#define demo01Cut0Task3Thread0Act10_Struct2 demo01Cut0Task3Thread0Act10_Struct2__demo01Cut0Task3Thread5Act9Wait
#define demo01Cut0Task3Thread0Act10_Struct3 demo01Cut0Task3Thread0Act10_Struct3__demo01Cut0Task3Thread5Act9Wait

typedef struct demo01Cut0Task3Thread0Act10_Struct3 {
    u8 pad0[8];
    f32 unk8;
} demo01Cut0Task3Thread0Act10_Struct3;
typedef struct demo01Cut0Task3Thread0Act10_Struct2 {
    u8 pad0[0x30];
    demo01Cut0Task3Thread0Act10_Struct3 *unk30;
} demo01Cut0Task3Thread0Act10_Struct2;
typedef struct demo01Cut0Task3Thread0Act10_Struct1 {
    demo01Cut0Task3Thread0Act10_Struct2 *unk0;
} demo01Cut0Task3Thread0Act10_Struct1;
struct demo01Cut0Task3Thread5Act9Wait_Leaf {
    u8 pad0[0x12];
    s16 unk12;
};
struct demo01Cut0Task3Thread5Act9Wait_Mid {
    u8 pad0[0x30];
    struct demo01Cut0Task3Thread5Act9Wait_Leaf *unk30;
};
struct demo01Cut0Task3Thread5Act9Wait_Top {
    u8 pad0[0x14];
    struct demo01Cut0Task3Thread5Act9Wait_Mid *unk14;
};
s32 demo01Cut0Task3Thread5Act9Wait(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimeElapsed(0x14FB180) != 0) {
        return 0xA;
    }
    if (demoTimeElapsed(0xC65D40) != 0) {
        temp_ret = demoTimeGetMicros();
        ((struct demo01Cut0Task3Thread5Act9Wait_Top *)gDemoMeshDobjs)->unk14->unk30->unk12 =
            (s16)(s32)(((f32)(((f64)func_80034C24(temp_ret) / 1000000.0) - 13.0) / 9.0f) * 180.0f * 2048.0f / 90.0f);
    }
    return 9;
}
#undef demo01Cut0Task3Thread0Act10_Struct1
#undef demo01Cut0Task3Thread0Act10_Struct2
#undef demo01Cut0Task3Thread0Act10_Struct3


extern f32 D_801F3C9C;

struct demo01Cut0Task3Thread5Act10Wait_Struct3 {
    u8 pad0[8];
    f32 unk8;
};

struct demo01Cut0Task3Thread5Act10Wait_Struct2 {
    u8 pad0[0x30];
    struct demo01Cut0Task3Thread5Act10Wait_Struct3 *unk30;
};

struct demo01Cut0Task3Thread5Act10Wait_Struct1 {
    u8 pad0[0x14];
    struct demo01Cut0Task3Thread5Act10Wait_Struct2 *unk14;
};

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread5Act10Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x18CBA80) != 0) && (demo01FallIsActive() != 0)) {
        D_801F3C9C = ((struct demo01Cut0Task3Thread5Act10Wait_Struct1 *)gDemoMeshDobjs)->unk14->unk30->unk8;
        return 0xB;
    }
    return 0xA;
}


struct demo01Cut0Task3Thread5Act11_StructOuter {
    u8 pad0[0x14];
    demo01Cut0Task3Thread0Act10_Struct2 *unk14;
};

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread5Act11(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (demo01FallIsActive() != 0) {
        demo01FallGetOffset(&sp1C);
        ((struct demo01Cut0Task3Thread5Act11_StructOuter *)gDemoMeshDobjs)->unk14->unk30->unk8 = sp1C + D_801F3C9C;
        return 0xB;
    }
    return 0xC;
}


s32 demo01Cut0Task3Thread5Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo01Cut0Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut0Task3Thread6Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut0Task3Thread6Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut0Task3Thread6Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut0Task3Thread6Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo01Cut0Task3Thread6Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo01Cut0Task3Thread6Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut0Task3Thread6Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo01Cut0Task3Thread6Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}

#define demo01Cut0Task3Thread0Act10_Struct1 demo01Cut0Task3Thread0Act10_Struct1__demo01Cut0Task3Thread6Act9Wait
#define demo01Cut0Task3Thread0Act10_Struct2 demo01Cut0Task3Thread0Act10_Struct2__demo01Cut0Task3Thread6Act9Wait
#define demo01Cut0Task3Thread0Act10_Struct3 demo01Cut0Task3Thread0Act10_Struct3__demo01Cut0Task3Thread6Act9Wait

typedef struct demo01Cut0Task3Thread0Act10_Struct3 {
    u8 pad0[8];
    f32 unk8;
} demo01Cut0Task3Thread0Act10_Struct3;
typedef struct demo01Cut0Task3Thread0Act10_Struct2 {
    u8 pad0[0x30];
    demo01Cut0Task3Thread0Act10_Struct3 *unk30;
} demo01Cut0Task3Thread0Act10_Struct2;
typedef struct demo01Cut0Task3Thread0Act10_Struct1 {
    demo01Cut0Task3Thread0Act10_Struct2 *unk0;
} demo01Cut0Task3Thread0Act10_Struct1;
struct demo01Cut0Task3Thread6Act9Wait_StructA {
    u8 pad0[0x12];
    s16 unk12;
};
struct demo01Cut0Task3Thread6Act9Wait_StructB {
    u8 pad0[0x30];
    struct demo01Cut0Task3Thread6Act9Wait_StructA *unk30;
};
struct demo01Cut0Task3Thread6Act9Wait_StructC {
    u8 pad0[0x18];
    struct demo01Cut0Task3Thread6Act9Wait_StructB *unk18;
};
s32 demo01Cut0Task3Thread6Act9Wait(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimeElapsed(0x014FB180) != 0) {
        return 10;
    }
    if (demoTimeElapsed(0xC65D40) != 0) {
        temp_ret = demoTimeGetMicros();
        ((struct demo01Cut0Task3Thread6Act9Wait_StructC *)gDemoMeshDobjs)->unk18->unk30->unk12 =
            (s16)(s32)(((f32)(func_80034C24(temp_ret) / 1000000.0 - 13.0) / 9.0f) * -180.0f * 2048.0f / 90.0f);
    }
    return 9;
}
#undef demo01Cut0Task3Thread0Act10_Struct1
#undef demo01Cut0Task3Thread0Act10_Struct2
#undef demo01Cut0Task3Thread0Act10_Struct3


extern f32 D_801F3CD4;

struct demo01Cut0Task3Thread6Act10Wait_Struct2 {
    u8 pad0[0x30];
    struct demo01Cut0Task3Thread6Act10Wait_Struct3 *unk30;
};

struct demo01Cut0Task3Thread6Act10Wait_Struct3 {
    u8 pad0[8];
    f32 unk8;
};

struct demo01Cut0Task3Thread6Act10Wait_Outer {
    u8 pad0[0x18];
    struct demo01Cut0Task3Thread6Act10Wait_Struct2 *unk18;
};

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread6Act10Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x18CBA80) != 0) && (demo01FallIsActive() != 0)) {
        D_801F3CD4 = ((struct demo01Cut0Task3Thread6Act10Wait_Outer *)gDemoMeshDobjs)->unk18->unk30->unk8;
        return 0xB;
    }
    return 0xA;
}


struct demo01Cut0Task3Thread6Act11_StructInner {
    u8 pad0[8];
    f32 unk8;
};

struct demo01Cut0Task3Thread6Act11_StructMid {
    u8 pad0[0x30];
    struct demo01Cut0Task3Thread6Act11_StructInner *unk30;
};

struct demo01Cut0Task3Thread6Act11_StructOuter {
    u8 pad0[0x18];
    struct demo01Cut0Task3Thread6Act11_StructMid *unk18;
};

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread6Act11(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (demo01FallIsActive() != 0) {
        demo01FallGetOffset(&sp1C);
        ((struct demo01Cut0Task3Thread6Act11_StructOuter *)gDemoMeshDobjs)->unk18->unk30->unk8 = sp1C + D_801F3CD4;
        return 0xB;
    }
    return 0xC;
}


s32 demo01Cut0Task3Thread6Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo01Cut0Task3Thread7Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut0Task3Thread7Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut0Task3Thread7Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut0Task3Thread7Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut0Task3Thread7Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo01Cut0Task3Thread7Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo01Cut0Task3Thread7Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut0Task3Thread7Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo01Cut0Task3Thread7Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}

#define demo01Cut0Task3Thread0Act10_Struct1 demo01Cut0Task3Thread0Act10_Struct1__demo01Cut0Task3Thread7Act9Wait
#define demo01Cut0Task3Thread0Act10_Struct2 demo01Cut0Task3Thread0Act10_Struct2__demo01Cut0Task3Thread7Act9Wait
#define demo01Cut0Task3Thread0Act10_Struct3 demo01Cut0Task3Thread0Act10_Struct3__demo01Cut0Task3Thread7Act9Wait

typedef struct demo01Cut0Task3Thread0Act10_Struct3 {
    u8 pad0[8];
    f32 unk8;
} demo01Cut0Task3Thread0Act10_Struct3;
typedef struct demo01Cut0Task3Thread0Act10_Struct2 {
    u8 pad0[0x30];
    demo01Cut0Task3Thread0Act10_Struct3 *unk30;
} demo01Cut0Task3Thread0Act10_Struct2;
typedef struct demo01Cut0Task3Thread0Act10_Struct1 {
    demo01Cut0Task3Thread0Act10_Struct2 *unk0;
} demo01Cut0Task3Thread0Act10_Struct1;
struct demo01Cut0Task3Thread7Act9Wait_S2 { u8 pad0[4]; f32 u4; f32 u8; u8 padC[6]; s16 u12; };
struct demo01Cut0Task3Thread7Act9Wait_S1 { u8 pad[0x30]; struct demo01Cut0Task3Thread7Act9Wait_S2 *u30; };
struct demo01Cut0Task3Thread7Act9Wait_S0 { u8 pad[0x1C]; struct demo01Cut0Task3Thread7Act9Wait_S1 *u1C; };
#define G (*(struct demo01Cut0Task3Thread7Act9Wait_S0 **)&gDemoMeshDobjs)
s32 demo01Cut0Task3Thread7Act9Wait(s32 arg0, s32 arg1) {
    u64 r;
    f64 d;
    f32 t;
    f32 a;

    if (demoTimeElapsed(0xC65D40)) {
        return 0xA;
    }
    if (demoTimeElapsed(0x3D0900)) {
        r = demoTimeGetMicros();
        d = func_80034C24(r);
        G->u1C->u30->u4 = 0.0f;
        t = (f32)(d / 1000000.0 - 4.0) / 9.0f;
        G->u1C->u30->u8 = t * 18.0f + 16.0f;
        a = t * 750.0f;
        G->u1C->u30->u12 = (s16)(s32)(((a - (f32)((s32)(a / 360.0f) * 360)) * 2048.0f) / 90.0f);
    }
    return 9;
}
#undef demo01Cut0Task3Thread0Act10_Struct1
#undef demo01Cut0Task3Thread0Act10_Struct2
#undef demo01Cut0Task3Thread0Act10_Struct3


extern f32 D_801F3D0C;

struct demo01Cut0Task3Thread7Act10Wait_Struct3 {
    u8 pad0[8];
    f32 unk8;
};

struct demo01Cut0Task3Thread7Act10Wait_Struct2 {
    u8 pad0[0x30];
    struct demo01Cut0Task3Thread7Act10Wait_Struct3 *unk30;
};

struct demo01Cut0Task3Thread7Act10Wait_Outer {
    u8 pad0[0x1C];
    struct demo01Cut0Task3Thread7Act10Wait_Struct2 *unk1C;
};

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread7Act10Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x18CBA80) != 0) && (demo01FallIsActive() != 0)) {
        D_801F3D0C = ((struct demo01Cut0Task3Thread7Act10Wait_Outer *)gDemoMeshDobjs)->unk1C->unk30->unk8;
        return 0xB;
    }
    return 0xA;
}


struct demo01Cut0Task3Thread7Act11_StructOuter {
    u8 pad0[0x1C];
    demo01Cut0Task3Thread0Act10_Struct2 *unk1C;
};

struct demo01Cut0Task3Thread7Act11_StructMid {
    u8 pad0[8];
    f32 unk8;
};

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread7Act11(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (demo01FallIsActive() != 0) {
        demo01FallGetOffset(&sp1C);
        ((struct demo01Cut0Task3Thread7Act11_StructMid *)((struct demo01Cut0Task3Thread7Act11_StructOuter *)gDemoMeshDobjs)->unk1C->unk30)->unk8 = sp1C + D_801F3D0C;
        return 0xB;
    }
    return 0xC;
}


s32 demo01Cut0Task3Thread7Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo01Cut0Task3Thread8Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut0Task3Thread8Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut0Task3Thread8Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut0Task3Thread8Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut0Task3Thread8Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo01Cut0Task3Thread8Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo01Cut0Task3Thread8Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut0Task3Thread8Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo01Cut0Task3Thread8Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}

#define demo01Cut0Task3Thread0Act10_Struct1 demo01Cut0Task3Thread0Act10_Struct1__demo01Cut0Task3Thread8Act9Wait
#define demo01Cut0Task3Thread0Act10_Struct2 demo01Cut0Task3Thread0Act10_Struct2__demo01Cut0Task3Thread8Act9Wait
#define demo01Cut0Task3Thread0Act10_Struct3 demo01Cut0Task3Thread0Act10_Struct3__demo01Cut0Task3Thread8Act9Wait

typedef struct demo01Cut0Task3Thread0Act10_Struct3 {
    u8 pad0[8];
    f32 unk8;
} demo01Cut0Task3Thread0Act10_Struct3;
typedef struct demo01Cut0Task3Thread0Act10_Struct2 {
    u8 pad0[0x30];
    demo01Cut0Task3Thread0Act10_Struct3 *unk30;
} demo01Cut0Task3Thread0Act10_Struct2;
typedef struct demo01Cut0Task3Thread0Act10_Struct1 {
    demo01Cut0Task3Thread0Act10_Struct2 *unk0;
} demo01Cut0Task3Thread0Act10_Struct1;
extern f32 func_80029280(f32);
typedef struct demo01Cut0Task3Thread8Act9Wait_StructC {
    u8 pad0[0x8];
    f32 unk8;
    u8 padC[0x8];
    s16 unk14;
} demo01Cut0Task3Thread8Act9Wait_StructC;
typedef struct demo01Cut0Task3Thread8Act9Wait_StructB {
    u8 pad0[0x30];
    demo01Cut0Task3Thread8Act9Wait_StructC *unk30;
} demo01Cut0Task3Thread8Act9Wait_StructB;
typedef struct demo01Cut0Task3Thread8Act9Wait_StructA {
    u8 pad0[0x20];
    demo01Cut0Task3Thread8Act9Wait_StructB *unk20;
} demo01Cut0Task3Thread8Act9Wait_StructA;
s32 demo01Cut0Task3Thread8Act9Wait(s32 arg0, s32 arg1) {
    u64 t;
    f32 f;
    f32 a;

    if (demoTimeElapsed(0xC65D40) != 0) {
        return 10;
    }
    if (demoTimeElapsed(0x3D0900) != 0) {
        t = demoTimeGetMicros();
        ((demo01Cut0Task3Thread8Act9Wait_StructA *)gDemoMeshDobjs)->unk20->unk30->unk8 = (f32)((f32)(func_80034C24(t) / 1000000.0 - 4.0) / 9.0f * 18.0f + 16.7000008f);
        f = func_80034C24(t) / 1000000.0;
        a = (f - (f32)(s32)f) * 360.0f * 0.0174532924f;
        
        ((demo01Cut0Task3Thread8Act9Wait_StructA *)gDemoMeshDobjs)->unk20->unk30->unk14 = (s32)(func_80029280(a) *8.0f * 2048.0f / 90.0f);
    }
    return 9;
}
#undef demo01Cut0Task3Thread0Act10_Struct1
#undef demo01Cut0Task3Thread0Act10_Struct2
#undef demo01Cut0Task3Thread0Act10_Struct3


extern f32 D_801F3D44;

struct demo01Cut0Task3Thread8Act10Wait_Struct3 {
    u8 pad0[8];
    f32 unk8;
};

struct demo01Cut0Task3Thread8Act10Wait_Struct2 {
    u8 pad0[0x30];
    struct demo01Cut0Task3Thread8Act10Wait_Struct3 *unk30;
};

struct demo01Cut0Task3Thread8Act10Wait_Struct1 {
    u8 pad0[0x20];
    struct demo01Cut0Task3Thread8Act10Wait_Struct2 *unk20;
};

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread8Act10Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x18CBA80) != 0) && (demo01FallIsActive() != 0)) {
        D_801F3D44 = ((struct demo01Cut0Task3Thread8Act10Wait_Struct1 *)gDemoMeshDobjs)->unk20->unk30->unk8;
        return 0xB;
    }
    return 0xA;
}


struct demo01Cut0Task3Thread8Act11_StructOuter {
    u8 pad0[0x20];
    demo01Cut0Task3Thread0Act10_Struct2 *unk20;
};


extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread8Act11(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (demo01FallIsActive() != 0) {
        demo01FallGetOffset(&sp1C);
        ((struct demo01Cut0Task3Thread8Act11_StructOuter *)gDemoMeshDobjs)->unk20->unk30->unk8 = sp1C + D_801F3D44;
        return 0xB;
    }
    return 0xC;
}


s32 demo01Cut0Task3Thread8Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo01Cut0Task3Thread9Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut0Task3Thread9Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut0Task3Thread9Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut0Task3Thread9Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut0Task3Thread9Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo01Cut0Task3Thread9Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo01Cut0Task3Thread9Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut0Task3Thread9Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo01Cut0Task3Thread9Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo01Cut0Task3Thread9Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo01Cut0Task3Thread9Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo01Cut0Task3Thread9Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo01Cut0Task3Thread9Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}


extern u8 gDemoActor57BMotionSetReq[];
extern u8 gDemo01Actor32MotionSetReq[];
extern u8 gDemo01Actor32MotionBlendReq[];
extern u8 gDemoTask4KindFiles[];
extern u8 func_801DAE70[];
extern u8 func_801DAEE8[];
extern u8 gDemoActor57AMotionSetReq[];
extern u8 gDemoActor57AMotionBlendReq[];
extern u8 gDemoActor11CMotionSetReq[];
extern u8 gDemo01Actor31MotionSetReq[];
extern u8 func_801DB190[];
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);

s32 demo01Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x11C, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAE70 + 0x5C);
    demoMotionBindBlend(0, func_801DAE70 + 0x60);
    demoLoadKindFiles(0x31, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, func_801DB190 + 0x8);
    demoMotionBindBlend(1, func_801DB190 + 0xC);
    demoLoadKindFiles(0x32, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, gDemo01Actor32MotionSetReq);
    demoMotionBindBlend(2, gDemo01Actor32MotionBlendReq);
    demoLoadKindFiles(0x57, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, func_801DAEE8 + 0x30);
    demoMotionBindBlend(3, func_801DAEE8 + 0x34);
    demoMotionBindSet(4, gDemoActor57BMotionSetReq);
    return 1;
}

extern u8 D_801DB184[];
extern u8 D_801DB244[];
extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart();
extern void demoActor11CSetChild();
extern void demoActor11CSetChildVisible();
void demoActor57ASetChild();
void demoActor57ASetChildVisible();
void demoActor57ASetPartSwap();
void demo01Actor31SetPropEnabled();
void demo01Actor31SetPropVisible();
void demo01Actor32SetPropEnabled();
void demo01Actor32SetPropVisible();
extern u8 func_801DAAF0[];

extern void demoActor57BSetPartSwap();
extern u8 gDemoActor57BDesc[];

s32 demo01Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    demoActor11CSetChild(0);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(*(s32 *)(func_801DAAF0 + 0x24), func_801DAE70 + 0x48);
    demo01Actor31SetPropEnabled(1);
    demo01Actor31SetPropVisible(1);
    gobjCreateChild(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8), D_801DB184);
    demo01Actor32SetPropEnabled(1);
    demo01Actor32SetPropVisible(0);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8) + 0x8), D_801DB244);
    demoActor57ASetPartSwap(0);
    demoActor57ASetChild(1);
    demoActor57ASetChildVisible(1);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8), func_801DAEE8 + 0x1C);
    demoActor57BSetPartSwap(0);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8) + 0x8), gDemoActor57BDesc);
    demoActorsStart();
    return 2;
}


extern u8 *gDemoTask4Obj;
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
struct demo01Cut0Task4Thread0Act2_Struct4 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct demo01Cut0Task4Thread0Act2_Struct3 {
    u8 pad0[0x2C];
    struct demo01Cut0Task4Thread0Act2_Struct4 *unk2C;
};
struct demo01Cut0Task4Thread0Act2_Struct2 {
    u8 pad0[0x24];
    struct demo01Cut0Task4Thread0Act2_Struct3 *unk24;
};
struct demo01Cut0Task4Thread0Act2_Struct1 {
    u8 pad0[0x8];
    struct demo01Cut0Task4Thread0Act2_Struct2 *unk8;
};
s32 demo01Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo01Cut0Task4Thread0Act2_Struct3 *temp_v0;

    temp_v0 = ((struct demo01Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.600000024f;
        ((struct demo01Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo01Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 21.3999996f;
        ((struct demo01Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x03480017, 0, 0x1000, 4.0f);
        return 3;
    }
    return 2;
}


s32 demo01Cut0Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


typedef struct demo01Cut0Task4Thread0Act4Wait_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo01Cut0Task4Thread0Act4Wait_StructD;
typedef struct demo01Cut0Task4Thread0Act4Wait_StructC {
    u8 pad0[0x2C];
    demo01Cut0Task4Thread0Act4Wait_StructD *unk2C;
} demo01Cut0Task4Thread0Act4Wait_StructC;
typedef struct demo01Cut0Task4Thread0Act4Wait_StructB {
    u8 pad0[0x24];
    demo01Cut0Task4Thread0Act4Wait_StructC *unk24;
} demo01Cut0Task4Thread0Act4Wait_StructB;
typedef struct demo01Cut0Task4Thread0Act4Wait_StructA {
    u8 pad0[8];
    demo01Cut0Task4Thread0Act4Wait_StructB *unk8;
} demo01Cut0Task4Thread0Act4Wait_StructA;
s32 demo01Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    demo01Cut0Task4Thread0Act4Wait_StructA **pa;

    if (demoTimeElapsed(0x53EC60) != 0) {
        pa = &gDemoTask4Obj;
        (*pa)->unk8->unk24->unk2C->unk4 = 5.0f;
        (*pa)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pa)->unk8->unk24->unk2C->unkC = 10.6999998f;
        (*pa)->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x0348000D, 0, 0x1100, 5.0f);
        return 5;
    }
    return 4;
}


s32 demo01Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {

    if (demoGetTask(7)->unkC >= 0x66) {
        return 6;
    }
    return 5;
}


s32 demo01Cut0Task4Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut0Task4Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo01Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    demoMotionSet(0, 0x01B80019, 0, 1, 1.0f);
    return 9;
}


s32 demo01Cut0Task4Thread0Act9Wait(s32 arg0, s32 arg1)
{
  char new_var;
  int new_var2;
  if (demoTimeElapsed(0) != 0)
  {
    new_var = 0x24;
    *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) (func_801DAAF0 + new_var))) + 0x8))) + new_var))) + (0x2C & 0xFFFFFFFFu)))) + 4)) = (-3.4000001f);
    *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) (func_801DAAF0 + new_var))) + 0x8))) + new_var))) + 0x2C))) + 8)) = 0.0f;
    new_var2 = new_var;
    *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) (func_801DAAF0 + new_var))) + 0x8))) + new_var))) + 0x2C))) + 0xC)) = 12.6999998f;
    *((u16 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) (func_801DAAF0 + new_var))) + 0x8))) + new_var2))) + 0x2C))) + 0x12)) = 0x1000;
    demoMotionSet(0, 0x01B80019, 0, 0, 1.5f);
    return 0xA;
  }
  return 9;
}


s32 demoActor11CMotionDone(void);

s32 demo01Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    if (demoActor11CMotionDone() != 0) {
        return 0xB;
    }
    return 0xA;
}


s32 demo01Cut0Task4Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo01Cut0Task4Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo01Cut0Task4Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo01Cut0Task4Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo01Cut0Task4Thread0Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


extern s32 D_801F3DDC;
struct demo01Cut0Task4Thread0Act16Wait_W {
    s32 pad0;
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad10[2];
    s16 h12;
};
struct demo01Cut0Task4Thread0Act16Wait_Z {
    u8 pad[0x2C];
    struct demo01Cut0Task4Thread0Act16Wait_W *w;
};
struct demo01Cut0Task4Thread0Act16Wait_Y {
    u8 pad[0x24];
    struct demo01Cut0Task4Thread0Act16Wait_Z *z;
};
struct demo01Cut0Task4Thread0Act16Wait_X {
    s32 pad0;
    s32 pad4;
    struct demo01Cut0Task4Thread0Act16Wait_Y *y;
};
s32 demo01Cut0Task4Thread0Act16Wait(s32 arg0, s32 arg1) {
    struct demo01Cut0Task4Thread0Act16Wait_X **p;

    if (demoTimeElapsed(0x1E8480) != 0) {
        p = (struct demo01Cut0Task4Thread0Act16Wait_X **) &gDemoTask4Obj;
        (*p)->y->z->w->f4 = 0.0f;
        (*p)->y->z->w->f8 = 10.6999998f;
        (*p)->y->z->w->fC = -45.0f;
        (*p)->y->z->w->h12 = 0;
        demoMotionSet(0, 0x0348000F, 0, 0x1000, 3.0f);
        D_801F3DDC = 0;
        return 0x11;
    }
    return 0x10;
}


extern f32 D_801F5A60;
extern void demoTimerStart(s32, s32);
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
s32 demo01Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    u64 t;
    f32 time = 3.0f;
    if (D_801F3DDC != 0) {
        if (D_801F3DDC == 1) goto c1;
        return 0x11;
    }
    if (demoActor11CMotionDone() != 0) {
        D_801F5A60 = *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 0x24) + 0x2C) + 8);
        demoTimerStart(4, 0);
        D_801F3DDC = 1;
    }
    goto end;
c1:
    if (demoTimerElapsed(4, 0, time) != 0) {
        demoTimerStop(4, 0);
        return 0x12;
    }
    t = demoTimerGetMicros(4, 0);
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 0x24) + 0x2C) + 8) =
        (func_80034C24(t) / 1000000.0) * (f64)(-2.0f / time) + (f64)D_801F5A60;
end:
    return 0x11;
}

extern f32 D_801F3DE0;

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task4Thread0Act18Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x018CBA80) != 0) && (demo01FallIsActive() != 0)) {
        D_801F3DE0 = *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C) + 0x8);
        return 0x13;
    }
    return 0x12;
}


extern s32 demo01FallIsActive();

s32 demo01Cut0Task4Thread0Act19(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (demo01FallIsActive() != 0) {
        demo01FallGetOffset(&sp1C);
        *(f32 *)((u8 *)*(void **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C) + 0x8) = sp1C + D_801F3DE0;
        return 0x13;
    }
    return 0x14;
}


s32 demo01Cut0Task4Thread0Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}


extern s32 D_801F3E38;

s32 demo01Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    u8 sp18[0x1F8];

    demoCopyTask(4, sp18);
    if (*(s32 *)&sp18[0xC] >= 2) {
        D_801F3E38 = 0;
        return 1;
    }
    return 0;
}


typedef struct S5670c { u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[2]; s16 s12; } S5670c;
typedef struct S5670Root { u8 pad0[8]; struct { u8 pad[8]; struct { u8 pad[0x24]; struct { u8 pad[0x2C]; S5670c *c; } *p24; } *p8; } *p8; } S5670Root;
#define R (*(S5670Root **)&gDemoTask4Obj)
extern s32 demo01Actor31IsMotionEnded(void);
s32 demo01Cut0Task4Thread1Act1Wait(s32 arg0, s32 arg1) {
    s32 v;

    if (R->p8->p8->p24 != NULL) {
        v = D_801F3E38;
        if (v == 0) goto c0;
        if (v == 1) goto c1;
        if (v == 2) goto c2;
        return 1;
c0:
        R->p8->p8->p24->c->f4 = 0.600000024f;
        R->p8->p8->p24->c->f8 = 0.0f;
        R->p8->p8->p24->c->fC = 32.4000015f;
        R->p8->p8->p24->c->s12 = 0xD55;
        demoMotionSet(1, 0x0348008F, 0, 0x1001, 1.0f);
        D_801F3E38 = 1;
        goto done;
c1:
        if (demoTimeElapsed(0x4F587F)) {
            demoMotionSet(1, 0x0348008F, 0, 0x1000, 1.0f);
            D_801F3E38 = 2;
        }
        goto done;
c2:
        if (demo01Actor31IsMotionEnded()) {
            R->p8->p8->p24->c->f4 = (-6.4000001f);
            R->p8->p8->p24->c->f8 = 0.0f;
            R->p8->p8->p24->c->fC = (-8.30000019f);
            R->p8->p8->p24->c->s12 = 0;
            demo01Actor31SetPropVisible(0);
            demoMotionSet(1, 0x03480000, 0, 0x1001, 1.0f);
            return 2;
        }
    }
done:
    return 1;
}


s32 demo01Cut0Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7270E0) != 0) {
        return 4;
    }
    return 3;
}


s32 demo01Cut0Task4Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo01Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 6) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}


s32 demo01Cut0Task4Thread1Act6(s32 arg0, s32 arg1) {
    demo01Actor31SetFaceAnim(1);
    demoMotionSet(1, 0x03480007, 0, 0, 6.0f);
    return 7;
}


extern s32 demo01Actor31SetFaceAnim(s32 arg0);

s32 demo01Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    if (demo01Actor31IsMotionEnded() != 0) {
        demo01Actor31SetFaceAnim(0);
        return 8;
    }
    return 7;
}


s32 demo01Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 10) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 9;
}


s32 demo01Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    demo01Actor31SetFaceAnim(1);
    demoMotionSet(1, 0x03480007, 0, 0, 6.0f);
    return 10;
}



s32 demo01Cut0Task4Thread1Act10(s32 arg0, s32 arg1) {
    if (demo01Actor31IsMotionEnded() != 0) {
        demo01Actor31SetFaceAnim(0);
        return 11;
    }
    return 10;
}


s32 demo01Cut0Task4Thread1Act11(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xE) || (demoSyncDone() == 0)) {
        return 0xB;
    }
    return 0xC;
}


s32 demo01Cut0Task4Thread1Act12(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1E) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}


s32 demo01Cut0Task4Thread1Act13(s32 arg0, s32 arg1) {
    demo01Actor31SetFaceAnim(1);
    demoMotionSet(1, 0x03480007, 0, 0, 6.0f);
    return 14;
}



s32 demo01Cut0Task4Thread1Act14(s32 arg0, s32 arg1) {
    if (demo01Actor31IsMotionEnded() != 0) {
        demo01Actor31SetFaceAnim(0);
        return 15;
    }
    return 14;
}

/* starting point: func_801F57A0 (file028), whose assembly is 95% the same as this function's */

s32 demo01Cut0Task4Thread1Act15(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x23) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}


s32 demo01Cut0Task4Thread1Act16(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2E) || (demoSyncDone() == 0)) {
        return 0x10;
    }
    return 0x11;
}



s32 demo01Cut0Task4Thread1Act17(s32 arg0, s32 arg1) {
    demo01Actor31SetFaceAnim(1);
    demoMotionSet(1, 0x03480004, 0, 0, 1.0f);
    return 0x12;
}



s32 demo01Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    if (demo01Actor31IsMotionEnded() != 0) {
        demo01Actor31SetFaceAnim(0);
        return 19;
    }
    return 18;
}


s32 demo01Cut0Task4Thread1Act19(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x33) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}


s32 demo01Cut0Task4Thread1Act20(s32 arg0, s32 arg1) {
    demo01Actor31SetFaceAnim(1);
    demoMotionSet(1, 0x0348000B, 0, 0, 2.5f);
    return 0x15;
}



s32 demo01Cut0Task4Thread1Act21(s32 arg0, s32 arg1) {
    if (demo01Actor31IsMotionEnded() != 0) {
        demo01Actor31SetFaceAnim(0);
        return 22;
    }
    return 21;
}


struct demo01Cut0Task4Thread1Act22_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 demo01Cut0Task4Thread1Act22(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x36) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}


s32 demo01Cut0Task4Thread1Act23(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x39) {
        goto ret17;
    }
    if (demoSyncDone() != 0) {
        goto ret18;
    }
ret17:
    return 0x17;
ret18:
    return 0x18;
}



s32 demo01Cut0Task4Thread1Act24(s32 arg0, s32 arg1) {
    demo01Actor31SetFaceAnim(1);
    demoMotionSet(1, 0x03480006, 0, 0, 3.0f);
    return 0x19;
}



s32 demo01Cut0Task4Thread1Act25(s32 arg0, s32 arg1) {
    if (demo01Actor31IsMotionEnded() != 0) {
        demo01Actor31SetFaceAnim(0);
        return 26;
    }
    return 25;
}


s32 demo01Cut0Task4Thread1Act26(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3E) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}


s32 demo01Cut0Task4Thread1Act27(s32 arg0, s32 arg1) {
    struct demo01Cut0Task0Thread0Act4Camera_StructA *s;

    s = demoGetTask(7);
    if ((s->unkC < 0x48) || (demoSyncDone() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}



s32 demo01Cut0Task4Thread1Act28(s32 arg0, s32 arg1) {
    demo01Actor31SetFaceAnim(1);
    demoMotionSet(1, 0x03480005, 0, 0, 5.0f);
    return 0x1D;
}



s32 demo01Cut0Task4Thread1Act29(s32 arg0, s32 arg1) {
    if (demo01Actor31IsMotionEnded() != 0) {
        demo01Actor31SetFaceAnim(0);
        return 30;
    }
    return 29;
}


s32 demo01Cut0Task4Thread1Act30(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x4D) || (demoSyncDone() == 0)) {
        return 30;
    }
    return 0x1F;
}


s32 demo01Cut0Task4Thread1Act31(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x50) || (demoSyncDone() == 0)) {
        return 0x1F;
    }
    D_801F3E38 = 0;
    return 0x20;
}


extern s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 demo01Actor31IsBlending(void);
extern void demoSoundPlay(s32);

s32 demo01Cut0Task4Thread1Act32(s32 arg0, s32 arg1) {
    if (D_801F3E38 == 0) {
        goto state0;
    }
    if (D_801F3E38 == 1) {
        goto state1;
    }
    return 0x20;
state0:
    demoMotionBlend(1, 0x01680003, 0, 0, 15.0f);
    D_801F3E38 = 1;
    goto done;
state1:
    if (demo01Actor31IsBlending() == 0) {
        demoSoundPlay(0x663);
        demoMotionSet(1, 0x01680003, 0, 0x100, 1.0f);
        return 0x21;
    }
done:
    return 0x20;
}


extern s32 demo01Actor31IsAtMotionFrame(s32 a0, s32 a1);
s32 demo01Cut0Task4Thread1Act33(s32 arg0, s32 arg1) {
    if (12.7 < (f64) *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC)) {
        return 0x22;
    }
    if ((demo01Actor31IsAtMotionFrame(0x01680003, 0x14) != 0) || (demo01Actor31IsAtMotionFrame(0x01680003, 0x28) != 0)) {
        demoSoundPlay(0x663);
    }
    return 0x21;
}


s32 demo01Cut0Task4Thread1Act34(s32 arg0, s32 arg1) {
    struct demo01Cut0Task0Thread0Act4Camera_StructA *temp;

    temp = demoGetTask(7);
    if (temp->unkC < 0x53 || demoSyncDone() == 0) {
        return 0x22;
    }
    return 0x23;
}



s32 demo01Cut0Task4Thread1Act35(s32 arg0, s32 arg1) {
    u8 *temp_v1;

    temp_v1 = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C);
    if ((f64) *(f32 *)(temp_v1 + 0xC) > 20.0) {
        *(f32 *)(temp_v1 + 0x4) = 5120.0f;
        return 0x24;
    }
    return 0x23;
}


s32 demo01Cut0Task4Thread1Act36Goto37(s32 arg0, s32 arg1) {
    return 37;
}


s32 demo01Cut0Task4Thread1Act37Goto38(s32 arg0, s32 arg1) {
    return 38;
}


s32 demo01Cut0Task4Thread1Act38Goto39(s32 arg0, s32 arg1) {
    return 39;
}


s32 demo01Cut0Task4Thread1Act39Goto40(s32 arg0, s32 arg1) {
    return 40;
}


s32 demo01Cut0Task4Thread1Act40Goto41(s32 arg0, s32 arg1) {
    return 41;
}


s32 demo01Cut0Task4Thread1Act41Goto42(s32 arg0, s32 arg1) {
    return 42;
}


s32 demo01Cut0Task4Thread1Act42Hold(s32 arg0, s32 arg1) {
    return 42;
}


s32 demo01Cut0Task4Thread1Act43Hold(s32 arg0, s32 arg1) {
    return 43;
}


s32 demo01Cut0Task4Thread1Act44Hold(s32 arg0, s32 arg1) {
    return 44;
}


s32 demo01Cut0Task4Thread1Act45Hold(s32 arg0, s32 arg1) {
    return 45;
}


s32 demo01Cut0Task4Thread1Act46Hold(s32 arg0, s32 arg1) {
    return 46;
}


s32 demo01Cut0Task4Thread1Act47Hold(s32 arg0, s32 arg1) {
    return 47;
}


s32 demo01Cut0Task4Thread1Act48Hold(s32 arg0, s32 arg1) {
    return 48;
}


s32 demo01Cut0Task4Thread1Act49Hold(s32 arg0, s32 arg1) {
    return 49;
}


s32 demo01Cut0Task4Thread1Act50Hold(s32 arg0, s32 arg1) {
    return 50;
}



s32 demo01Cut0Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo01Cut0Task4Thread2Act1_Y {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
};
struct demo01Cut0Task4Thread2Act1_Ext {
    u8 pad0[0x2C];
    struct demo01Cut0Task4Thread2Act1_Y *unk2C;
};
struct demo01Cut0Task4Thread2Act1_Node {
    u8 pad0[8];
    struct demo01Cut0Task4Thread2Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo01Cut0Task4Thread2Act1_Ext *unk24;
};
#define ROOT (*(struct demo01Cut0Task4Thread2Act1_Node **) &gDemoTask4Obj)
s32 demo01Cut0Task4Thread2Act1(s32 arg0, s32 arg1)
{
  struct demo01Cut0Task4Thread2Act1_Ext *temp_v0;
  temp_v0 = ROOT->unk8->unk8->unk8->unk24;
  if (temp_v0 != 0)
  {
    temp_v0->unk2C->unk4 = 2.29999995f;
    ROOT->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ROOT->unk8->unk8->unk8->unk24->unk2C->unkC = -5.5f;
    ROOT->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
    demoMotionSet(2, 0x03200000, 0, 0x1001, 1.0f);
    return 2;
  }
  return 1;
}


s32 demo01Cut0Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


struct demo01Cut0Task4Thread2Act3Wait_Y {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo01Cut0Task4Thread2Act3Wait_Ext {
    u8 pad0[0x2C];
    struct demo01Cut0Task4Thread2Act3Wait_Y *unk2C;
};
struct demo01Cut0Task4Thread2Act3Wait_Node {
    u8 pad0[8];
    struct demo01Cut0Task4Thread2Act3Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo01Cut0Task4Thread2Act3Wait_Ext *unk24;
};
#define FUNC_801E6540_ROOT (*(struct demo01Cut0Task4Thread2Act3Wait_Node **)&gDemoTask4Obj)
s32 demo01Cut0Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7270E0) != 0) {
        FUNC_801E6540_ROOT->unk8->unk8->unk8->unk24->unk2C->unk4 = 2.29999995f;
        FUNC_801E6540_ROOT->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        FUNC_801E6540_ROOT->unk8->unk8->unk8->unk24->unk2C->unkC = -5.5f;
        FUNC_801E6540_ROOT->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(2, 0x03200000, 0, 0x1001, 1.0f);
        return 4;
    }
    return 3;
}


s32 demo01Cut0Task4Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


struct demo01Cut0Task4Thread2Act5_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo01Cut0Task4Thread2Act5(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x11) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}


s32 demo01Cut0Task4Thread2Act6(s32 arg0, s32 arg1) {
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200004, 0, 0, 3.0f);
    return 7;
}


extern s32 demo01Actor32SetFaceAnim(s32);
extern s32 demo01Actor32IsMotionEnded(void);

s32 demo01Cut0Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 8;
    }
    return 7;
}


s32 demo01Cut0Task4Thread2Act8(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x16) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 9;
}


extern s32 D_801F3F08;

s32 demo01Cut0Task4Thread2Act9(s32 arg0, s32 arg1) {
    D_801F3F08 = 0;
    return 0xA;
}

extern s32 demo01Actor32IsBlending();


s32 demo01Cut0Task4Thread2Act10(s32 arg0, s32 arg1) {
    switch (D_801F3F08) {
    case 0:
        demoMotionBlend(2, 0x03200016, 0, 0, 5.0f);
        D_801F3F08 = 1;
        break;
    case 1:
        if (demo01Actor32IsBlending() == 0) {
            demoMotionSet(2, 0x03200016, 0, 0, 6.0f);
            D_801F3F08 = 2;
        }
        break;
    case 2:
        if (demo01Actor32IsMotionEnded() != 0) {
            demoMotionSet(2, 0x03200016, 0, 0, 6.0f);
            D_801F3F08 = 3;
        }
        break;
    case 3:
        if (demo01Actor32IsMotionEnded() != 0) {
            demo01Actor32SetFaceAnim(0);
            demoMotionBlend(2, 0x03200000, 0, 0, 5.0f);
            D_801F3F08 = 4;
        }
        break;
    case 4:
        if (demo01Actor32IsBlending() == 0) {
            return 11;
        }
        break;
    }
    return 10;
}


s32 demo01Cut0Task4Thread2Act11(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1B) || (demoSyncDone() == 0)) {
        return 0xB;
    }
    return 0xC;
}


s32 demo01Cut0Task4Thread2Act12(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x26 || demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}


s32 demo01Cut0Task4Thread2Act13(s32 arg0, s32 arg1) {
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200005, 0, 0, 2.0f);
    return 0xE;
}



s32 demo01Cut0Task4Thread2Act14(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 15;
    }
    return 14;
}

/* starting point: func_801F57A0 (file028), whose assembly is 95% the same as this function's */

s32 demo01Cut0Task4Thread2Act15(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2B) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}


struct demo01Cut0Task4Thread2Act16_Struct {
    u8 pad0[0x24];
    s32 unk24;
};

s32 demo01Cut0Task4Thread2Act16(s32 arg0, s32 arg1) {
    if (((struct demo01Cut0Task4Thread2Act16_Struct *)demoGetTask(4))->unk24 >= 0x14) {
        demoMotionSet(2, 0x03200018, 0, 0, 2.0f);
        return 0x11;
    }
    return 0x10;
}



s32 demo01Cut0Task4Thread2Act17(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        return 0x12;
    }
    return 0x11;
}


struct demo01Cut0Task4Thread2Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 demo01Cut0Task4Thread2Act18(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x36) || (demoSyncDone() == 0)) {
        return 0x12;
    }
    return 0x13;
}


typedef struct demo01Cut0Task4Thread2Act19_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo01Cut0Task4Thread2Act19_Struct;


s32 demo01Cut0Task4Thread2Act19(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x41) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}



s32 demo01Cut0Task4Thread2Act20(s32 arg0, s32 arg1) {
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200003, 0, 0, 3.0f);
    return 0x15;
}



s32 demo01Cut0Task4Thread2Act21(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 22;
    }
    return 21;
}


s32 demo01Cut0Task4Thread2Act22(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x46) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}


struct demo01Cut0Task4Thread2Act23_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 demo01Cut0Task4Thread2Act23(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x56) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}



s32 demo01Cut0Task4Thread2Act24(s32 arg0, s32 arg1) {
    D_801F3F08 = 0;
    return 0x19;
}



s32 demo01Cut0Task4Thread2Act25(s32 arg0, s32 arg1) {
    switch (D_801F3F08) {
    case 0:
        demoMotionBlend(2, 0x03200016, 0, 0, 5.0f);
        D_801F3F08 = 1;
        break;
    case 1:
        if (demo01Actor32IsBlending() == 0) {
            demoMotionSet(2, 0x03200016, 0, 0, 6.0f);
            D_801F3F08 = 2;
        }
        break;
    case 2:
        if (demo01Actor32IsMotionEnded() != 0) {
            demoMotionSet(2, 0x03200016, 0, 0, 6.0f);
            D_801F3F08 = 3;
        }
        break;
    case 3:
        if (demo01Actor32IsMotionEnded() != 0) {
            demo01Actor32SetFaceAnim(0);
            demoMotionBlend(2, 0x03200000, 0, 0, 5.0f);
            D_801F3F08 = 4;
        }
        break;
    case 4:
        if (demo01Actor32IsBlending() == 0) {
            return 0x1A;
        }
        break;
    }
    return 0x19;
}


s32 demo01Cut0Task4Thread2Act26(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x5B) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}


s32 demo01Cut0Task4Thread2Act27(s32 arg0, s32 arg1) {
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200012, 0, 0, 3.0f);
    return 0x1C;
}



s32 demo01Cut0Task4Thread2Act28(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 29;
    }
    return 28;
}


s32 demo01Cut0Task4Thread2Act29(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x60) {
        goto ret1D;
    }
    if (demoSyncDone() != 0) {
        goto ret1E;
    }
ret1D:
    return 0x1D;
ret1E:
    return 0x1E;
}



s32 demo01Cut0Task4Thread2Act30(s32 arg0, s32 arg1) {
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200009, 0, 0, 5.0f);
    return 0x1F;
}



s32 demo01Cut0Task4Thread2Act31(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 32;
    }
    return 31;
}


s32 demo01Cut0Task4Thread2Act32(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x65) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}


s32 demo01Cut0Task4Thread2Act33Goto34(s32 arg0, s32 arg1) {
    return 34;
}


s32 demo01Cut0Task4Thread2Act34Goto35(s32 arg0, s32 arg1) {
    return 35;
}


s32 demo01Cut0Task4Thread2Act35Goto36(s32 arg0, s32 arg1) {
    return 36;
}


s32 demo01Cut0Task4Thread2Act36Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x19F0A0) != 0) {
        demo01Actor32SetPropVisible(1);
        demoMotionSet(2, 0x0320000E, 0, 0, 2.0f);
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x1D79;
        return 0x25;
    }
    return 0x24;
}



s32 demo01Cut0Task4Thread2Act37(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demoMotionSet(2, 0x03200013, 0, 0x100, 6.0f);
        return 0x26;
    }
    return 0x25;
}


s32 demo01Cut0Task4Thread2Act38Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x56F99F) != 0) {
        return 0x27;
    }
    return 0x26;
}


s32 demo01Cut0Task4Thread2Act39Goto40(s32 arg0, s32 arg1) {
    return 40;
}


s32 demo01Cut0Task4Thread2Act40Goto41(s32 arg0, s32 arg1) {
    return 41;
}


s32 demo01Cut0Task4Thread2Act41(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x77) || (demoSyncDone() == 0)) {
        return 0x29;
    }
    return 0x2A;
}



s32 demo01Cut0Task4Thread2Act42(s32 arg0, s32 arg1) {
    D_801F3F08 = 0;
    return 0x2B;
}


s32 demo01Cut0Task4Thread2Act43(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F3F08;
    if (state == 0) {
        goto block_case0;
    }
    if (state == 1) {
        goto block_case1;
    }
    if (state == 2) {
        goto block_case2;
    }
    return 0x2B;

block_case0:
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x0320000F, 0, 0, 6.0f);
    D_801F3F08 = 1;
    goto block_ret;

block_case1:
    if (demo01Actor32IsMotionEnded() == 0) {
        goto block_ret;
    }
    demo01Actor32SetPropVisible(0);
    demoSoundPlay(0x15B);
    demoMotionSet(2, 0x03200010, 0, 0, 6.0f);
    D_801F3F08 = 2;
    goto block_ret;

block_case2:
    if (demo01Actor32IsMotionEnded() == 0) {
        goto block_ret;
    }
    demo01Actor32SetFaceAnim(0);
    return 0x2C;

block_ret:
    return 0x2B;
}



s32 demo01Cut0Task4Thread2Act44(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x7C) || (demoSyncDone() == 0)) {
        return 0x2C;
    }
    return 0x2D;
}


s32 demo01Cut0Task4Thread2Act45(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x7F) || (demoSyncDone() == 0)) {
        return 0x2D;
    }
    return 0x2E;
}


s32 demo01Cut0Task4Thread2Act46(s32 arg0, s32 arg1) {
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x0320000D, 0, 0, 5.0f);
    return 0x2F;
}



s32 demo01Cut0Task4Thread2Act47(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 48;
    }
    return 47;
}


s32 demo01Cut0Task4Thread2Act48(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x84 || demoSyncDone() == 0) {
        return 0x30;
    }
    return 0x31;
}


s32 demo01Cut0Task4Thread2Act49Goto50(s32 arg0, s32 arg1) {
    return 50;
}


s32 demo01Cut0Task4Thread2Act50Goto51(s32 arg0, s32 arg1) {
    return 51;
}


s32 demo01Cut0Task4Thread2Act51Goto52(s32 arg0, s32 arg1) {
    return 52;
}



s32 demo01Cut0Task4Thread2Act52Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4) = 19.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = -20.5f;
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x1333;
        demoMotionSet(2, 0x03200000, 0, 1, 1.0f);
        return 0x35;
    }
    return 0x34;
}


s32 demo01Cut0Task4Thread2Act53Hold(s32 arg0, s32 arg1) {
    return 53;
}


s32 demo01Cut0Task4Thread2Act54Hold(s32 arg0, s32 arg1) {
    return 54;
}


s32 demo01Cut0Task4Thread2Act55Hold(s32 arg0, s32 arg1) {
    return 55;
}


s32 demo01Cut0Task4Thread2Act56Hold(s32 arg0, s32 arg1) {
    return 56;
}


s32 demo01Cut0Task4Thread2Act57Hold(s32 arg0, s32 arg1) {
    return 57;
}


s32 demo01Cut0Task4Thread2Act58Hold(s32 arg0, s32 arg1) {
    return 58;
}


s32 demo01Cut0Task4Thread2Act59Hold(s32 arg0, s32 arg1) {
    return 59;
}


s32 demo01Cut0Task4Thread2Act60Hold(s32 arg0, s32 arg1) {
    return 60;
}


extern s32 D_801F4000;

s32 demo01Cut0Task4Thread3Act0(s32 arg0, s32 arg1) {
    u8 sp18[0x1F8];

    demoCopyTask(4, sp18);
    if (*(s32 *)&sp18[0xC] >= 2) {
        D_801F4000 = 0;
        return 1;
    }
    return 0;
}


typedef struct demo01Cut0Task4Thread3Act1_Struct {
    u8 pad0[8];
    struct demo01Cut0Task4Thread3Act1_Struct *unk8;
    u8 pad1[0x18];
    demo01Cut0Task4Thread0Act4Wait_StructC *unk24;
} demo01Cut0Task4Thread3Act1_Struct;

s32 demo01Cut0Task4Thread3Act1(s32 arg0, s32 arg1) {
    demo01Cut0Task4Thread0Act4Wait_StructC *temp_v1;

    temp_v1 = ((demo01Cut0Task4Thread3Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v1 != NULL) {
        temp_v1->unk2C->unk4 = 5120.0f;
        ((demo01Cut0Task4Thread3Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        return 2;
    }
    return 1;
}


s32 demo01Cut0Task4Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut0Task4Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


typedef struct demo01Cut0Task4Thread3Act4_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo01Cut0Task4Thread3Act4_Leaf;
typedef struct demo01Cut0Task4Thread3Act4_Mid {
    u8 pad0[0x2C];
    struct demo01Cut0Task4Thread3Act4_Leaf *unk2C;
} demo01Cut0Task4Thread3Act4_Mid;
typedef struct demo01Cut0Task4Thread3Act4_Node {
    u8 pad0[8];
    struct demo01Cut0Task4Thread3Act4_Node *unk8;
    u8 pad1[0x18];
    struct demo01Cut0Task4Thread3Act4_Mid *unk24;
} demo01Cut0Task4Thread3Act4_Node;
s32 demo01Cut0Task4Thread3Act4(s32 arg0, s32 arg1) {
    demoActor57ASetChildVisible(0);
    ((demo01Cut0Task4Thread3Act4_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = 12.0f;
    ((demo01Cut0Task4Thread3Act4_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ((demo01Cut0Task4Thread3Act4_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 11.6999998f;
    ((demo01Cut0Task4Thread3Act4_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
    demoMotionSet(3, 0x03480089, 0, 0x100, 5.0f);
    return 5;
}


s32 demo01Cut0Task4Thread3Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo01Cut0Task4Thread3Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut0Task4Thread3Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo01Cut0Task4Thread3Act8(s32 arg0, s32 arg1) {
    demoMotionSet(3, 0x01B8001A, 0, 1, 1.0f);
    return 9;
}


typedef struct demo01Cut0Task4Thread3Act9Wait_Detail {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo01Cut0Task4Thread3Act9Wait_Detail;
typedef struct demo01Cut0Task4Thread3Act9Wait_Holder {
    u8 pad0[0x2C];
    demo01Cut0Task4Thread3Act9Wait_Detail *unk2C;
} demo01Cut0Task4Thread3Act9Wait_Holder;
typedef struct demo01Cut0Task4Thread3Act9Wait_Node {
    u8 pad0[8];
    struct demo01Cut0Task4Thread3Act9Wait_Node *unk8;
    u8 pad1[0x18];
    demo01Cut0Task4Thread3Act9Wait_Holder *unk24;
} demo01Cut0Task4Thread3Act9Wait_Node;
s32 demo01Cut0Task4Thread3Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        ((demo01Cut0Task4Thread3Act9Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-3.4000001f);
        ((demo01Cut0Task4Thread3Act9Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo01Cut0Task4Thread3Act9Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 14.6999998f;
        ((demo01Cut0Task4Thread3Act9Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(3, 0x01B8001A, 0, 0, 1.5f);
        return 0xA;
    }
    return 9;
}


s32 demoActor57AMotionDone(void);

s32 demo01Cut0Task4Thread3Act10(s32 arg0, s32 arg1) {
    if (demoActor57AMotionDone() != 0) {
        return 0xB;
    }
    return 0xA;
}


s32 demo01Cut0Task4Thread3Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo01Cut0Task4Thread3Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2932E0) != 0) {
        demoMotionSet(3, 0x01B8000B, 6, 0x1001, 1.0f);
        return 0xD;
    }
    return 0xC;
}


s32 demo01Cut0Task4Thread3Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo01Cut0Task4Thread3Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo01Cut0Task4Thread3Act15(s32 arg0, s32 arg1) {
    struct demo01Cut0Task0Thread0Act4Camera_StructA *p;

    p = demoGetTask(7);
    if (p->unkC < 0x6F || demoSyncDone() == 0) {
        return 0xF;
    }
    return 0x10;
}


extern void demoActor57ATalkAnim(s32);

s32 demo01Cut0Task4Thread3Act16(s32 arg0, s32 arg1) {
    demoActor57ATalkAnim(1);
    demoTimerStart(4, 3);
    return 0x11;
}



s32 demo01Cut0Task4Thread3Act17(s32 arg0, s32 arg1) {
    if (demoTimerElapsed(4, 3, 1.5f) != 0) {
        demoTimerStop(4, 3);
        demoActor57ATalkAnim(0);
        return 0x12;
    }
    return 0x11;
}


s32 demo01Cut0Task4Thread3Act18(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x74) || (demoSyncDone() == 0)) {
        return 0x12;
    }
    return 0x13;
}


s32 demo01Cut0Task4Thread3Act19Goto20(s32 arg0, s32 arg1) {
    return 20;
}


s32 demo01Cut0Task4Thread3Act20Goto21(s32 arg0, s32 arg1) {
    return 21;
}


s32 demo01Cut0Task4Thread3Act21Goto22(s32 arg0, s32 arg1) {
    return 22;
}


struct demo01Cut0Task4Thread3Act22Wait_Dev {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo01Cut0Task4Thread3Act22Wait_Node {
    u8 pad0[8];
    struct demo01Cut0Task4Thread3Act22Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo01Cut0Task4Thread3Act22Wait_Node *unk24;
    u8 pad2[4];
    struct demo01Cut0Task4Thread3Act22Wait_Dev *unk2C;
};
s32 demo01Cut0Task4Thread3Act22Wait(s32 arg0, s32 arg1)
{
  struct demo01Cut0Task4Thread3Act22Wait_Node **pp;
  if (demoTimeElapsed(0x1E8480) != 0)
  {
    pp = (struct demo01Cut0Task4Thread3Act22Wait_Node **)&gDemoTask4Obj;
    (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = 30.2999992f;
    (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -32.0f;
    (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xB8E;
    demoMotionSet(3, 0x02A80004, 0, 0x1100, 1.0f);
    return 0x17;
  }
  return 0x16;
}



s32 demo01Cut0Task4Thread3Act23(s32 arg0, s32 arg1) {
    if (demoActor57AMotionDone() != 0) {
        return 0x18;
    }
    return 0x17;
}


s32 demo01Cut0Task4Thread3Act24Hold(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo01Cut0Task4Thread3Act25Hold(s32 arg0, s32 arg1) {
    return 25;
}



s32 demo01Cut0Task4Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo01Cut0Task4Thread4Act1_Floats {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo01Cut0Task4Thread4Act1_Struct {
    u8 pad0[8];
    struct demo01Cut0Task4Thread4Act1_Struct *unk8;
    u8 pad1[0x18];
    struct demo01Cut0Task4Thread4Act1_Struct *unk24;
    u8 pad2[4];
    struct demo01Cut0Task4Thread4Act1_Floats *unk2C;
};

s32 demo01Cut0Task4Thread4Act1(s32 arg0, s32 arg1) {
    struct demo01Cut0Task4Thread4Act1_Struct *temp_v1;

    temp_v1 = ((struct demo01Cut0Task4Thread4Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24;
    if (temp_v1 != NULL) {
        temp_v1->unk2C->unk4 = 5120.0f;
        ((struct demo01Cut0Task4Thread4Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo01Cut0Task4Thread4Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 0.0f;
        ((struct demo01Cut0Task4Thread4Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        return 2;
    }
    return 1;
}


s32 demo01Cut0Task4Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut0Task4Thread4Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


struct demo01Cut0Task4Thread4Act4_Rec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo01Cut0Task4Thread4Act4_Node {
    u8 pad0[8];
    struct demo01Cut0Task4Thread4Act4_Node *unk8;
    u8 pad1[0x18];
    struct demo01Cut0Task4Thread4Act4_Node *unk24;
    u8 pad2[4];
    struct demo01Cut0Task4Thread4Act4_Rec *unk2C;
};
s32 demo01Cut0Task4Thread4Act4(s32 arg0, s32 arg1) {
    ((struct demo01Cut0Task4Thread4Act4_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -1.0f;
    ((struct demo01Cut0Task4Thread4Act4_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ((struct demo01Cut0Task4Thread4Act4_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 10.6999998f;
    ((struct demo01Cut0Task4Thread4Act4_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
    demoMotionSet(4, 0x0348008A, 0, 0x100, 5.0f);
    return 5;
}


s32 demo01Cut0Task4Thread4Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo01Cut0Task4Thread4Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut0Task4Thread4Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


typedef struct demo01Cut0Task4Thread4Act8Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
} demo01Cut0Task4Thread4Act8Wait_StructC;
typedef struct demo01Cut0Task4Thread4Act8Wait_StructB {
    u8 pad0[0x2C];
    demo01Cut0Task4Thread4Act8Wait_StructC *unk2C;
} demo01Cut0Task4Thread4Act8Wait_StructB;
typedef struct demo01Cut0Task4Thread4Act8Wait_StructA {
    u8 pad0[8];
    struct demo01Cut0Task4Thread4Act8Wait_StructA *unk8;
    u8 pad1[0x18];
    demo01Cut0Task4Thread4Act8Wait_StructB *unk24;
} demo01Cut0Task4Thread4Act8Wait_StructA;
#define FUNC_801E7FA8_ROOT (*(demo01Cut0Task4Thread4Act8Wait_StructA **)&gDemoTask4Obj)
s32 demo01Cut0Task4Thread4Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        FUNC_801E7FA8_ROOT->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = 18.3999996f;
        FUNC_801E7FA8_ROOT->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        FUNC_801E7FA8_ROOT->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 23.6000004f;
        FUNC_801E7FA8_ROOT->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1582;
        demoMotionSet(4, 0x01B8000B, 0, 0x1000, 1.0f);
        return 9;
    }
    return 8;
}


s32 demo01Cut0Task4Thread4Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo01Cut0Task4Thread4Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo01Cut0Task4Thread4Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo01Cut0Task4Thread4Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


struct demo01Cut0Task4Thread4Act13Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo01Cut0Task4Thread4Act13Wait_StructB {
    u8 pad0[0x2C];
    struct demo01Cut0Task4Thread4Act13Wait_StructC *unk2C;
};
struct demo01Cut0Task4Thread4Act13Wait_StructA {
    u8 pad0[8];
    struct demo01Cut0Task4Thread4Act13Wait_StructA *unk8;
    u8 pad1[0x18];
    struct demo01Cut0Task4Thread4Act13Wait_StructB *unk24;
};
s32 demo01Cut0Task4Thread4Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        ((struct demo01Cut0Task4Thread4Act13Wait_StructA *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-31.6000004f);
        ((struct demo01Cut0Task4Thread4Act13Wait_StructA *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo01Cut0Task4Thread4Act13Wait_StructA *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -29.0f;
        ((struct demo01Cut0Task4Thread4Act13Wait_StructA *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1471;
        demoMotionSet(4, 0x02A80004, 0, 0x1100, 1.0f);
        return 0xE;
    }
    return 0xD;
}


s32 demo01Cut0Task4Thread4Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo01Cut0Task4Thread4Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo01Cut0Task4Thread4Act16Hold(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo01Cut0Task4Thread4Act17Hold(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo01Cut0Task4Thread4Act18Hold(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo01Cut0Task4Thread4Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo01Cut0Task4Thread4Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}

extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 gDemoObj;

s32 demo01Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (demoTimeElapsed(0x16E360) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0xF, 0, 2);
        return 1;
    }
    return 0;
}



s32 demo01Cut0Task6Thread0Act1Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x53EC60) != 0) && (D_801BBD54 == 0)) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 1, 0, 1);
        return 2;
    }
    return 1;
}



s32 demo01Cut0Task6Thread0Act2(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 2;
    }
    D_80089354 = 0;
    return 3;
}


s32 demo01Cut0Task6Thread0Act3(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 4) || (demoSyncDone() == 0)) {
        return 3;
    }
    return 4;
}



s32 demo01Cut0Task6Thread0Act4(s32 arg0, s32 arg1) {
    if (D_801BBD54 == 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0xF, 0, 2);
        return 5;
    }
    return 4;
}



s32 demo01Cut0Task6Thread0Act5(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 5;
    }
    D_80089354 = 0;
    return 6;
}



s32 demo01Cut0Task6Thread0Act6(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 6) || (demoSyncDone() == 0)) {
        return 6;
    }
    return 7;
}


s32 demo01Cut0Task6Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo01Cut0Task6Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo01Cut0Task6Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo01Cut0Task6Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo01Cut0Task6Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo01Cut0Task6Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo01Cut0Task6Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo01Cut0Task6Thread0Act14Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0) != 0) && (D_801BBD54 == 0)) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x3C, 0, 1);
        return 0xF;
    }
    return 0xE;
}



s32 demo01Cut0Task6Thread0Act15(s32 arg0, s32 arg1) {
    if (D_801BBD54 == 0) {
        return 0x10;
    }
    return 0xF;
}



s32 demo01Cut0Task6Thread0Act16Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x3D0900) != 0) && (D_801BBD54 == 0)) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x18, 0, 2);
        return 0x11;
    }
    return 0x10;
}



s32 demo01Cut0Task6Thread0Act17(s32 arg0, s32 arg1) {
    if (D_801BBD54 == 0) {
        D_80089354 = 0;
        return 0x12;
    }
    return 0x11;
}



s32 demo01Cut0Task6Thread0Act18Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x1C9C380) != 0) && (D_801BBD54 == 0)) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x24, 0, 1);
        return 0x13;
    }
    return 0x12;
}



s32 demo01Cut0Task6Thread0Act19(s32 arg0, s32 arg1) {
    if (D_801BBD54 == 0) {
        return 0x14;
    }
    return 0x13;
}


s32 demo01Cut0Task6Thread0Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}


s32 demo01Cut0Task7Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x53EC60) != 0) {
        return 1;
    }
    return 0;
}


void demoTalkStart(f32 arg0, void *arg1);
extern u8 D_801F1F40[];

s32 demo01Cut0Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F1F40);
    return 2;
}


extern s32 demoTalkUpdate(void);

s32 demo01Cut0Task7Thread0Act2Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3;
    }
    return 0x2;
}


typedef struct demo01Cut0Task7Thread0Act3_Struct {
    s32 w[9];
} demo01Cut0Task7Thread0Act3_Struct;

extern s32 demoSyncSet(s32 arg0, demo01Cut0Task7Thread0Act3_Struct *arg1);
extern demo01Cut0Task7Thread0Act3_Struct D_801F4134;

s32 demo01Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act3_Struct sp1C;

    sp1C = D_801F4134;
    demoSyncSet(3, &sp1C);
    return 4;
}



s32 demo01Cut0Task7Thread0Act4(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4;
    }
    return 0x5;
}


extern demo01Cut0Task7Thread0Act3_Struct D_801F4158;

extern s32 demoSyncClear(void);
s32 demo01Cut0Task7Thread0Act5(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act3_Struct sp1C;

    demoSyncClear();
    sp1C = D_801F4158;
    demoSyncSet(3, &sp1C);
    return 6;
}



s32 demo01Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x6;
    }
    return 0x7;
}


extern s32 demoSyncClear();
extern u8 D_801F1FAC[];

s32 demo01Cut0Task7Thread0Act7Talk(s32 arg0, s32 arg1) {
    demoSyncClear();
    demoTalkStart(0.0f, D_801F1FAC);
    return 8;
}



s32 demo01Cut0Task7Thread0Act8Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x9;
    }
    return 0x8;
}


typedef struct demo01Cut0Task7Thread0Act9_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act9_Struct;

extern demo01Cut0Task7Thread0Act9_Struct D_801F417C;

s32 demo01Cut0Task7Thread0Act9(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act9_Struct sp1C;

    sp1C = D_801F417C;
    demoSyncSet(1, &sp1C);
    return 0xA;
}



s32 demo01Cut0Task7Thread0Act10(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xA;
    }
    return 0xB;
}


extern u8 D_801F20D0[];

s32 demo01Cut0Task7Thread0Act11Talk(s32 arg0, s32 arg1) {
    demoSyncClear();
    demoTalkStart(0.0f, D_801F20D0);
    return 12;
}



s32 demo01Cut0Task7Thread0Act12Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xD;
    }
    return 0xC;
}


typedef struct demo01Cut0Task7Thread0Act13_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act13_Struct;

extern demo01Cut0Task7Thread0Act13_Struct D_801F4188;

s32 demo01Cut0Task7Thread0Act13(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act13_Struct sp1C;

    sp1C = D_801F4188;
    demoSyncSet(1, &sp1C);
    return 0xE;
}



s32 demo01Cut0Task7Thread0Act14(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xE;
    }
    return 0xF;
}


s32 demo01Cut0Task7Thread0Act15(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x10;
}


typedef struct demo01Cut0Task7Thread0Act16_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act16_Struct;

extern demo01Cut0Task7Thread0Act16_Struct D_801F4194;

s32 demo01Cut0Task7Thread0Act16(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act16_Struct sp1C;

    sp1C = D_801F4194;
    demoSyncSet(1, &sp1C);
    return 0x11;
}



s32 demo01Cut0Task7Thread0Act17(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x11;
    }
    return 0x12;
}


extern u8 D_801F218C[];

s32 demo01Cut0Task7Thread0Act18Talk(s32 arg0, s32 arg1) {
    demoSyncClear();
    demoTalkStart(0.0f, D_801F218C);
    return 19;
}



s32 demo01Cut0Task7Thread0Act19Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x14;
    }
    return 0x13;
}


s32 demo01Cut0Task7Thread0Act20(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x15;
}


typedef struct demo01Cut0Task7Thread0Act21_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act21_Struct;

extern demo01Cut0Task7Thread0Act21_Struct D_801F41A0;

s32 demo01Cut0Task7Thread0Act21(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act21_Struct sp1C;

    sp1C = D_801F41A0;
    demoSyncSet(1, &sp1C);
    return 0x16;
}



s32 demo01Cut0Task7Thread0Act22(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x16;
    }
    return 0x17;
}


extern u8 D_801F2294[];

s32 demo01Cut0Task7Thread0Act23Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F2294);
    return 24;
}



s32 demo01Cut0Task7Thread0Act24Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x19;
    }
    return 0x18;
}


s32 demo01Cut0Task7Thread0Act25(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1A;
}


typedef struct demo01Cut0Task7Thread0Act26_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act26_Struct;

extern demo01Cut0Task7Thread0Act26_Struct D_801F41AC;

s32 demo01Cut0Task7Thread0Act26(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act26_Struct sp1C;

    sp1C = D_801F41AC;
    demoSyncSet(1, &sp1C);
    return 0x1B;
}



s32 demo01Cut0Task7Thread0Act27(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1B;
    }
    return 0x1C;
}


s32 demo01Cut0Task7Thread0Act28(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1D;
}


typedef struct demo01Cut0Task7Thread0Act29_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act29_Struct;

extern demo01Cut0Task7Thread0Act29_Struct D_801F41B8;

s32 demo01Cut0Task7Thread0Act29(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act29_Struct sp1C;

    sp1C = D_801F41B8;
    demoSyncSet(1, &sp1C);
    return 0x1E;
}



s32 demo01Cut0Task7Thread0Act30(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1E;
    }
    return 0x1F;
}


extern u8 D_801F2440[];

s32 demo01Cut0Task7Thread0Act31Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F2440);
    return 32;
}



s32 demo01Cut0Task7Thread0Act32Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x21;
    }
    return 0x20;
}


s32 demo01Cut0Task7Thread0Act33(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x22;
}


typedef struct demo01Cut0Task7Thread0Act34_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act34_Struct;

extern demo01Cut0Task7Thread0Act34_Struct D_801F41C4;

s32 demo01Cut0Task7Thread0Act34(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act34_Struct sp1C;

    sp1C = D_801F41C4;
    demoSyncSet(1, &sp1C);
    return 0x23;
}



s32 demo01Cut0Task7Thread0Act35(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x23;
    }
    return 0x24;
}


s32 demo01Cut0Task7Thread0Act36(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x25;
}


typedef struct demo01Cut0Task7Thread0Act37_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act37_Struct;

extern demo01Cut0Task7Thread0Act37_Struct D_801F41D0;

s32 demo01Cut0Task7Thread0Act37(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act37_Struct sp1C;

    sp1C = D_801F41D0;
    demoSyncSet(1, &sp1C);
    return 0x26;
}



s32 demo01Cut0Task7Thread0Act38(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x26;
    }
    return 0x27;
}


extern u8 D_801F25B4[];

s32 demo01Cut0Task7Thread0Act39Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F25B4);
    return 40;
}



s32 demo01Cut0Task7Thread0Act40Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x29;
    }
    return 0x28;
}


s32 demo01Cut0Task7Thread0Act41(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2A;
}


typedef struct demo01Cut0Task7Thread0Act42_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act42_Struct;

extern demo01Cut0Task7Thread0Act42_Struct D_801F41DC;

s32 demo01Cut0Task7Thread0Act42(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act42_Struct sp1C;

    sp1C = D_801F41DC;
    demoSyncSet(1, &sp1C);
    return 0x2B;
}



s32 demo01Cut0Task7Thread0Act43(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2B;
    }
    return 0x2C;
}


s32 demo01Cut0Task7Thread0Act44(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2D;
}


typedef struct demo01Cut0Task7Thread0Act45_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act45_Struct;

extern demo01Cut0Task7Thread0Act45_Struct D_801F41E8;

s32 demo01Cut0Task7Thread0Act45(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act45_Struct sp1C;

    sp1C = D_801F41E8;
    demoSyncSet(1, &sp1C);
    return 0x2E;
}



s32 demo01Cut0Task7Thread0Act46(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2E;
    }
    return 0x2F;
}


extern u8 D_801F2610[];

s32 demo01Cut0Task7Thread0Act47Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F2610);
    return 48;
}



s32 demo01Cut0Task7Thread0Act48Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x31;
    }
    return 0x30;
}


s32 demo01Cut0Task7Thread0Act49(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x32;
}


typedef struct demo01Cut0Task7Thread0Act50_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act50_Struct;

extern demo01Cut0Task7Thread0Act50_Struct D_801F41F4;

s32 demo01Cut0Task7Thread0Act50(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act50_Struct sp1C;

    sp1C = D_801F41F4;
    demoSyncSet(1, &sp1C);
    return 0x33;
}



s32 demo01Cut0Task7Thread0Act51(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x33;
    }
    return 0x34;
}


s32 demo01Cut0Task7Thread0Act52(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x35;
}


typedef struct demo01Cut0Task7Thread0Act53_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut0Task7Thread0Act53_Struct;

extern demo01Cut0Task7Thread0Act53_Struct D_801F4200;

s32 demo01Cut0Task7Thread0Act53(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act53_Struct sp18;

    sp18 = D_801F4200;
    demoSyncSet(2, &sp18);
    return 0x36;
}



s32 demo01Cut0Task7Thread0Act54(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x36;
    }
    return 0x37;
}


s32 demo01Cut0Task7Thread0Act55(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x38;
}


typedef struct demo01Cut0Task7Thread0Act56_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act56_Struct;

extern demo01Cut0Task7Thread0Act56_Struct D_801F4218;

s32 demo01Cut0Task7Thread0Act56(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act56_Struct sp1C;

    sp1C = D_801F4218;
    demoSyncSet(1, &sp1C);
    return 0x39;
}



s32 demo01Cut0Task7Thread0Act57(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x39;
    }
    return 0x3A;
}


extern u8 D_801F28A0[];

s32 demo01Cut0Task7Thread0Act58Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F28A0);
    return 59;
}



s32 demo01Cut0Task7Thread0Act59Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3C;
    }
    return 0x3B;
}


s32 demo01Cut0Task7Thread0Act60(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3D;
}


typedef struct demo01Cut0Task7Thread0Act61_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act61_Struct;

extern demo01Cut0Task7Thread0Act61_Struct D_801F4224;

s32 demo01Cut0Task7Thread0Act61(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act61_Struct sp1C;

    sp1C = D_801F4224;
    demoSyncSet(1, &sp1C);
    return 0x3E;
}



s32 demo01Cut0Task7Thread0Act62(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3E;
    }
    return 0x3F;
}


s32 demo01Cut0Task7Thread0Act63(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x40;
}


typedef struct demo01Cut0Task7Thread0Act64_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act64_Struct;

extern demo01Cut0Task7Thread0Act64_Struct gDemo01Cut0Task7Thread0Act64Sync;

s32 demo01Cut0Task7Thread0Act64(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act64_Struct sp1C;

    sp1C = gDemo01Cut0Task7Thread0Act64Sync;
    demoSyncSet(1, &sp1C);
    return 0x41;
}



s32 demo01Cut0Task7Thread0Act65(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x41;
    }
    return 0x42;
}


extern u8 D_801F29E0[];

s32 demo01Cut0Task7Thread0Act66Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F29E0);
    return 67;
}



s32 demo01Cut0Task7Thread0Act67Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x44;
    }
    return 0x43;
}


s32 demo01Cut0Task7Thread0Act68(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x45;
}


typedef struct demo01Cut0Task7Thread0Act69_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act69_Struct;

extern demo01Cut0Task7Thread0Act69_Struct D_801F423C;

s32 demo01Cut0Task7Thread0Act69(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act69_Struct sp1C;

    sp1C = D_801F423C;
    demoSyncSet(1, &sp1C);
    return 0x46;
}



s32 demo01Cut0Task7Thread0Act70(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x46;
    }
    return 0x47;
}


typedef struct demo01Cut0Task7Thread0Act71_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut0Task7Thread0Act71_Struct;

extern demo01Cut0Task7Thread0Act71_Struct D_801F4248;

s32 demo01Cut0Task7Thread0Act71(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act71_Struct sp18;

    sp18 = D_801F4248;
    demoSyncSet(2, &sp18);
    return 0x48;
}



s32 demo01Cut0Task7Thread0Act72(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x48;
    }
    return 0x49;
}


extern u8 D_801F2A88[];

s32 demo01Cut0Task7Thread0Act73Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F2A88);
    return 74;
}



s32 demo01Cut0Task7Thread0Act74Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x4B;
    }
    return 0x4A;
}


s32 demo01Cut0Task7Thread0Act75(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x4C;
}


typedef struct demo01Cut0Task7Thread0Act76_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut0Task7Thread0Act76_Struct;

extern demo01Cut0Task7Thread0Act76_Struct gDemo01Cut0Task7Thread0Act76Sync;

s32 demo01Cut0Task7Thread0Act76(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act76_Struct sp18;

    sp18 = gDemo01Cut0Task7Thread0Act76Sync;
    demoSyncSet(2, &sp18);
    return 0x4D;
}



s32 demo01Cut0Task7Thread0Act77(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4D;
    }
    return 0x4E;
}


s32 demo01Cut0Task7Thread0Act78(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x4F;
}


typedef struct demo01Cut0Task7Thread0Act79_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut0Task7Thread0Act79_Struct;

extern demo01Cut0Task7Thread0Act79_Struct D_801F4278;

s32 demo01Cut0Task7Thread0Act79(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act79_Struct sp18;

    sp18 = D_801F4278;
    demoSyncSet(2, &sp18);
    return 0x50;
}



s32 demo01Cut0Task7Thread0Act80(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x50;
    }
    return 0x51;
}


s32 demo01Cut0Task7Thread0Act81(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x52;
}


typedef struct demo01Cut0Task7Thread0Act82_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut0Task7Thread0Act82_Struct;

extern demo01Cut0Task7Thread0Act82_Struct D_801F4290;

s32 demo01Cut0Task7Thread0Act82(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act82_Struct sp18;

    sp18 = D_801F4290;
    demoSyncSet(2, &sp18);
    return 0x53;
}



s32 demo01Cut0Task7Thread0Act83(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x53;
    }
    return 0x54;
}


s32 demo01Cut0Task7Thread0Act84(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x55;
}


typedef struct demo01Cut0Task7Thread0Act85_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut0Task7Thread0Act85_Struct;

extern demo01Cut0Task7Thread0Act85_Struct D_801F42A8;

s32 demo01Cut0Task7Thread0Act85(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act85_Struct sp18;

    sp18 = D_801F42A8;
    demoSyncSet(2, &sp18);
    return 0x56;
}



s32 demo01Cut0Task7Thread0Act86(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x56;
    }
    return 0x57;
}


extern u8 D_801F2CEC[];

s32 demo01Cut0Task7Thread0Act87Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F2CEC);
    return 88;
}



s32 demo01Cut0Task7Thread0Act88Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x59;
    }
    return 0x58;
}


s32 demo01Cut0Task7Thread0Act89(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x5A;
}


typedef struct demo01Cut0Task7Thread0Act90_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut0Task7Thread0Act90_Struct;

extern demo01Cut0Task7Thread0Act90_Struct D_801F42C0;

s32 demo01Cut0Task7Thread0Act90(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act90_Struct sp18;

    sp18 = D_801F42C0;
    demoSyncSet(2, &sp18);
    return 0x5B;
}



s32 demo01Cut0Task7Thread0Act91(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x5B;
    }
    return 0x5C;
}


extern u8 D_801F2DF8[];

s32 demo01Cut0Task7Thread0Act92Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F2DF8);
    return 93;
}



s32 demo01Cut0Task7Thread0Act93Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x5E;
    }
    return 0x5D;
}


s32 demo01Cut0Task7Thread0Act94(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x5F;
}


typedef struct demo01Cut0Task7Thread0Act95_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act95_Struct;

extern demo01Cut0Task7Thread0Act95_Struct D_801F42D8;

s32 demo01Cut0Task7Thread0Act95(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act95_Struct sp1C;

    sp1C = D_801F42D8;
    demoSyncSet(1, &sp1C);
    return 0x60;
}



s32 demo01Cut0Task7Thread0Act96(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x60;
    }
    return 0x61;
}


extern u8 D_801F2F74[];

s32 demo01Cut0Task7Thread0Act97Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F2F74);
    return 98;
}



s32 demo01Cut0Task7Thread0Act98Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x63;
    }
    return 0x62;
}


s32 demo01Cut0Task7Thread0Act99(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x64;
}


typedef struct demo01Cut0Task7Thread0Act100_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act100_Struct;

extern demo01Cut0Task7Thread0Act100_Struct D_801F42E4;

s32 demo01Cut0Task7Thread0Act100(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act100_Struct sp1C;

    sp1C = D_801F42E4;
    demoSyncSet(1, &sp1C);
    return 0x65;
}



s32 demo01Cut0Task7Thread0Act101(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x65;
    }
    return 0x66;
}


s32 demo01Cut0Task7Thread0Act102(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x67;
}


s32 demo01Cut0Task7Thread0Act103Goto104(s32 arg0, s32 arg1) {
    return 104;
}


s32 demo01Cut0Task7Thread0Act104Goto105(s32 arg0, s32 arg1) {
    return 105;
}


s32 demo01Cut0Task7Thread0Act105Goto106(s32 arg0, s32 arg1) {
    return 106;
}


extern u8 D_801F3080[];

s32 demo01Cut0Task7Thread0Act106Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F3080);
    return 107;
}



s32 demo01Cut0Task7Thread0Act107Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x6C;
    }
    return 0x6B;
}


s32 demo01Cut0Task7Thread0Act108Goto109(s32 arg0, s32 arg1) {
    return 109;
}


s32 demo01Cut0Task7Thread0Act109Goto110(s32 arg0, s32 arg1) {
    return 110;
}


typedef struct demo01Cut0Task7Thread0Act110_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut0Task7Thread0Act110_Struct;

extern demo01Cut0Task7Thread0Act110_Struct gDemo01Cut0Task7Thread0Act110Sync;

s32 demo01Cut0Task7Thread0Act110(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act110_Struct sp18;

    sp18 = gDemo01Cut0Task7Thread0Act110Sync;
    demoSyncSet(2, &sp18);
    return 0x6F;
}



s32 demo01Cut0Task7Thread0Act111(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x6F;
    }
    return 0x70;
}


extern u8 D_801F320C[];

s32 demo01Cut0Task7Thread0Act112Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F320C);
    return 113;
}



s32 demo01Cut0Task7Thread0Act113Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x72;
    }
    return 0x71;
}


s32 demo01Cut0Task7Thread0Act114(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x73;
}


typedef struct demo01Cut0Task7Thread0Act115_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut0Task7Thread0Act115_Struct;

extern demo01Cut0Task7Thread0Act115_Struct gDemo01Cut0Task7Thread0Act115Sync;

s32 demo01Cut0Task7Thread0Act115(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act115_Struct sp18;

    sp18 = gDemo01Cut0Task7Thread0Act115Sync;
    demoSyncSet(2, &sp18);
    return 0x74;
}



s32 demo01Cut0Task7Thread0Act116(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x74;
    }
    return 0x75;
}


s32 demo01Cut0Task7Thread0Act117(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x76;
}


typedef struct demo01Cut0Task7Thread0Act118_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut0Task7Thread0Act118_Struct;

extern demo01Cut0Task7Thread0Act118_Struct gDemo01Cut0Task7Thread0Act118Sync;

s32 demo01Cut0Task7Thread0Act118(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act118_Struct sp18;

    sp18 = gDemo01Cut0Task7Thread0Act118Sync;
    demoSyncSet(2, &sp18);
    return 0x77;
}



s32 demo01Cut0Task7Thread0Act119(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x77;
    }
    return 0x78;
}


extern u8 D_801F32B8[];

s32 demo01Cut0Task7Thread0Act120Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F32B8);
    return 121;
}



s32 demo01Cut0Task7Thread0Act121Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x7A;
    }
    return 0x79;
}


s32 demo01Cut0Task7Thread0Act122(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x7B;
}


typedef struct demo01Cut0Task7Thread0Act123_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut0Task7Thread0Act123_Struct;

extern demo01Cut0Task7Thread0Act123_Struct D_801F4338;

s32 demo01Cut0Task7Thread0Act123(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act123_Struct sp18;

    sp18 = D_801F4338;
    demoSyncSet(2, &sp18);
    return 0x7C;
}



s32 demo01Cut0Task7Thread0Act124(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7C;
    }
    return 0x7D;
}


s32 demo01Cut0Task7Thread0Act125(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x7E;
}


typedef struct demo01Cut0Task7Thread0Act126_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act126_Struct;

extern demo01Cut0Task7Thread0Act126_Struct D_801F4350;

s32 demo01Cut0Task7Thread0Act126(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act126_Struct sp1C;

    sp1C = D_801F4350;
    demoSyncSet(1, &sp1C);
    return 0x7F;
}



s32 demo01Cut0Task7Thread0Act127(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7F;
    }
    return 0x80;
}


extern u8 D_801F3340[];

s32 demo01Cut0Task7Thread0Act128Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F3340);
    return 129;
}



s32 demo01Cut0Task7Thread0Act129Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x82;
    }
    return 0x81;
}


s32 demo01Cut0Task7Thread0Act130(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x83;
}


typedef struct demo01Cut0Task7Thread0Act131_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act131_Struct;

extern demo01Cut0Task7Thread0Act131_Struct gDemo01Cut0Task7Thread0Act131Sync;

s32 demo01Cut0Task7Thread0Act131(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act131_Struct sp1C;

    sp1C = gDemo01Cut0Task7Thread0Act131Sync;
    demoSyncSet(1, &sp1C);
    return 0x84;
}



s32 demo01Cut0Task7Thread0Act132(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x84;
    }
    return 0x85;
}


s32 demo01Cut0Task7Thread0Act133(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x86;
}


s32 demo01Cut0Task7Thread0Act134Goto135(s32 arg0, s32 arg1) {
    return 135;
}


s32 demo01Cut0Task7Thread0Act135Goto136(s32 arg0, s32 arg1) {
    return 136;
}


s32 demo01Cut0Task7Thread0Act136Hold(s32 arg0, s32 arg1) {
    return 136;
}


s32 demo01Cut0Task7Thread0Act137Hold(s32 arg0, s32 arg1) {
    return 137;
}


s32 demo01Cut0Task7Thread0Act138Hold(s32 arg0, s32 arg1) {
    return 138;
}


s32 demo01Cut0Task7Thread0Act139Hold(s32 arg0, s32 arg1) {
    return 139;
}


s32 demo01Cut0Task7Thread0Act140Hold(s32 arg0, s32 arg1) {
    return 140;
}


extern s32 D_801F45A4;

s32 demo01Cut0Task8Thread0Act0(s32 arg0, s32 arg1) {
    demoSoundPlay(0x157);
    D_801F45A4 = 0;
    return 1;
}


s32 demo01Cut0Task8Thread0Act1Wait(s32 arg0, s32 arg1) {
    if (D_801F45A4 == 0) {
        goto case0;
    }
    if (D_801F45A4 == 1) {
        goto case1;
    }
    return 1;
case0:
    if (demoTimeElapsed(0x53EC60) != 0) {
        demoSoundPlay(0x158);
        D_801F45A4 = 1;
    }
    goto done;
case1:
    return 2;
done:
    return 1;
}


s32 demo01Cut0Task8Thread0Act2(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 4) || (demoSyncDone() == 0)) {
        return 2;
    }
    demoSoundPlay(0x89);
    demoSoundPlay(0x691);
    return 3;
}



s32 demo01Cut0Task8Thread0Act3(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(7))[3] < 0x5B || demoSyncDone() == 0) {
        return 3;
    }
    demoSoundPlay(0x6AD);
    return 4;
}



s32 demo01Cut0Task8Thread0Act4(s32 arg0, s32 arg1) {
    D_801F45A4 = 0;
    return 0x5;
}



s32 demo01Cut0Task8Thread0Act5Wait(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F45A4;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    if (state == 3) {
        goto case3;
    }
    return 5;
case0:
    demoSoundPlay(0x66);
    D_801F45A4 = 1;
    goto ret5;
case1:
    if (demoTimeElapsed(0xAAE5F) != 0) {
        demoSoundPlay(0x15A);
        D_801F45A4 = 2;
    }
    goto ret5;
case2:
    if (demoTimeElapsed(0x2191C0) != 0) {
        demoSoundPlay(0x159);
        D_801F45A4 = 3;
    }
    goto ret5;
case3:
    return 6;
ret5:
    return 5;
}


s32 demo01Cut0Task8Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut0Task8Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo01Cut0Task8Thread0Act8(s32 arg0, s32 arg1) {
    D_801F45A4 = 0;
    return 0x9;
}



s32 demo01Cut0Task8Thread0Act9Wait(s32 arg0, s32 arg1) {
    switch (D_801F45A4) {
    case 0:
        if (demoTimeElapsed(0x3D0900) != 0) {
            demoSoundPlay(0x15C);
            D_801F45A4 = 1;
        }
        break;
    case 1:
        if (demoTimeElapsed(0xC65D40) != 0) {
            demoSoundPlay(0x15D);
            D_801F45A4 = 2;
        }
        break;
    case 2:
        if (demoTimeElapsed(0x14FB180) != 0) {
            demoSoundPlay(0x15E);
            D_801F45A4 = 3;
        }
        break;
    case 3:
        if (demoTimeElapsed(0x16E3600) != 0) {
            demoSoundPlay(0x15F);
            D_801F45A4 = 4;
        }
        break;
    case 4:
        if (demoTimeElapsed(0x1C9C380) != 0) {
            demoSoundPlay(0x6AC);
            return 10;
        }
        break;
    }
    return 9;
}


s32 demo01Cut0Task8Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo01Cut0Task8Thread0Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo01Cut1Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x30D40) != 0) {
        demoCamMoveStart();
        return 1;
    }
    demoCamSetEye((-9.69999981f), (-41.5999985f), 30.3f);
    D_8038BD88(1.0f, 21.7000008f, -2.3f);
    return 0;
}


s32 demo01Cut1Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 3.99999976f, -9.7f, -41.6f, 30.2999992f, 12.0f, 132.300003f, 28.7999992f, 1.0f, 21.7000008f, (-2.29999995f), (-16.8999996f), 43.0f, -28.0f) != 0) {
        return 2;
    }
    return 1;
}


s32 demo01Cut1Task0Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x40163F) != 0) {
        return 3;
    }
    return 2;
}


s32 demo01Cut1Task0Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut1Task0Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo01Cut1Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


s32 demo01Cut1Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0x66, 0xE5, 0xFF);
    demoLightSetDir(0, 7, -7, -0x4D);
    demoLightSetColor(1, 0x66, 0xE5, 0xFF);
    demoLightSetDir(1, -7, -7, -0x4D);
    demoLightSetAmbient(0x3C, 0x3C, 0x3C);
    return 2;
}


extern f32 func_80032720(f32);

s32 demo01Cut1Task1Thread0Act2(s32 arg0, s32 arg1) {
    static f32 phase = 0.0f;
    f32 t;
    f32 x, y;
    s8 z;
    s8 sp1A;
    s8 sp19;

    t = 3.1415927f;
    phase += 0.2f;
    if ((t + t) < phase) {
        phase = 0.0f;
    }
    demoLightSetCount(2);
    demoLightSetAmbient(0x32, 0x32, 0x32);
    x = func_80032720(phase) * 80.0f;
    sp1A = (s8)(s32)x;
    y = func_80029280(phase) * 80.0f;
    sp19 = (s8)(s32)y;
    demoLightSetColor(0, 0, 0xFF, 0xFF);
    demoLightSetDir(0, 0x14, sp1A, sp19);
    demoLightSetColor(1, 0, 0xFF, 0xFF);
    sp1A = (s8)(s32)(func_80032720(phase + 3.1415927f) * 80.0f);
    z = (s8)(s32)(func_80029280(phase + 3.1415927f) * 80.0f);
    demoLightSetDir(1, 0x14, sp1A, z);
    return 2;
}


s32 demo01Cut1Task1Thread0Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut1Task1Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after demo01Cut1Task1Thread0Act4Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4624[5])(s32, s32) = { demo01Cut1Task1Thread0Act0, demo01Cut1Task1Thread0Act1, demo01Cut1Task1Thread0Act2, demo01Cut1Task1Thread0Act3Hold, demo01Cut1Task1Thread0Act4Hold };
void *D_801F4638[2] = { D_801F4624, 0 };
/* hh-data-storage after demo01Cut1Task1Thread0Act4Hold end */


s32 demo01Cut1Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D2, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x2D4, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DDC0);
    D_8038BA70();
    ((s32 *)gDemoMeshTexSlots)[1] = 0x1800;
    if (demoAllocKindFile0(0x2DC, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    return 1;
}

#define demo01Cut0Task3Thread0Act10_Struct1 demo01Cut0Task3Thread0Act10_Struct1__demo01Cut1Task3Thread0Act1
#define demo01Cut0Task3Thread0Act10_Struct2 demo01Cut0Task3Thread0Act10_Struct2__demo01Cut1Task3Thread0Act1
#define demo01Cut0Task3Thread0Act10_Struct3 demo01Cut0Task3Thread0Act10_Struct3__demo01Cut1Task3Thread0Act1

extern u8 gDemoSprite733Dl[];
typedef struct demo01Cut0Task3Thread0Act10_Struct3 {
    u8 pad0[8];
    f32 unk8;
} demo01Cut0Task3Thread0Act10_Struct3;
typedef struct demo01Cut0Task3Thread0Act10_Struct2 {
    u8 pad0[0x30];
    demo01Cut0Task3Thread0Act10_Struct3 *unk30;
} demo01Cut0Task3Thread0Act10_Struct2;
typedef struct demo01Cut0Task3Thread0Act10_Struct1 {
    demo01Cut0Task3Thread0Act10_Struct2 *unk0;
} demo01Cut0Task3Thread0Act10_Struct1;
typedef struct demo01Cut1Task3Thread0Act1_Struct3 {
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
} demo01Cut1Task3Thread0Act1_Struct3;
#define OBJ(i) ((demo01Cut1Task3Thread0Act1_Struct3 *)((demo01Cut0Task3Thread0Act10_Struct2 **)gDemoMeshDobjs)[i]->unk30)
extern void demo01Sprite732Create(demo01Cut0Task3Thread0Act10_Struct2 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, void *, s32);
s32 demo01Cut1Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;
    f32 y;
    f32 s;

    for (i = 0; i < 5; i++) {
        dobjCreate(gDemoMeshObj, D_8038D88C);
    }
    dobjCreate(gDemoMeshObj, D_8038D89C);
    for (i = 0; i != 12; i++) {
        dobjCreate(gDemoMeshObj, D_8038D88C);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x2D2, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x2D4, 0);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x2D4, 1);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x2D4, 5);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x2D4, 6);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x2D4, 7);
    for (i = 0; i != 12; i++) {
        objSetDobjKindModel(gDemoMeshObj, i + 6, 0x2D4, 4);
    }
    s = 0.0500000007f;
    OBJ(0)->unk4 = 0.0f;
    OBJ(0)->unk8 = 0.0f;
    OBJ(0)->unkC = 0.0f;
    OBJ(0)->unk12 = 0;
    OBJ(1)->unk4 = 0.0f;
    OBJ(1)->unk8 = 0.0f;
    OBJ(1)->unkC = 0.0f;
    OBJ(1)->unk12 = 0;
    OBJ(2)->unk4 = 0.0f;
    OBJ(2)->unk8 = 0.0f;
    OBJ(2)->unkC = 0.0f;
    OBJ(2)->unk12 = 0;
    OBJ(3)->unk4 = 0.0f;
    OBJ(3)->unk8 = -8.0f;
    OBJ(3)->unkC = 0.0f;
    OBJ(3)->unk12 = 0x1000;
    OBJ(4)->unk4 = 0.0f;
    OBJ(4)->unk8 = 11.0f;
    OBJ(4)->unkC = 0.0f;
    OBJ(4)->unk12 = 0x1000;
    OBJ(5)->unk4 = 0.0f;
    OBJ(5)->unk8 = 34.0f;
    OBJ(5)->unkC = 0.0f;
    OBJ(5)->unk18 = s;
    OBJ(5)->unk1C = s;
    OBJ(5)->unk20 = s;
    OBJ(5)->unk12 = 0;
    OBJ(5)->unk30 = (s32)gDemoPrimXluDl | 0x40000000;
    OBJ(5)->unk24 = 0x100;
    OBJ(5)->unk48 = 0x66;
    OBJ(5)->unk49 = 0xE5;
    OBJ(5)->unk4A = 0xE5;
    OBJ(5)->unk4B = 0x7F;
    y = -420.0f;
    for (j = 0; j < 12; j++) {
        OBJ(j + 6)->unk4 = 0.0f;
        OBJ(j + 6)->unk8 = y;
        y += 70.0f;
        OBJ(j + 6)->unkC = 0.0f;
        OBJ(j + 6)->unk12 = 0;
    }
    demo01Sprite732Create(gDemoMeshDobjs->unk0, 10, 0x2D, 0, 0xFE, 0xF4, 0xC5, 0xFF, 0xD0, 0x6C, 0, 0xFF, gDemoSprite733Dl, 0x64);
    demo01Sprite732Create(gDemoMeshDobjs->unk0, 10, 0x12, 0, 0xFE, 0xF4, 0xC5, 0xFF, 0xD0, 0x6C, 0, 0xFF, gDemoSprite733Dl, 0x64);
    demo01Sprite732Create(gDemoMeshDobjs->unk0, -10, 0x2D, 0, 0xFE, 0xF4, 0xC5, 0xFF, 0xD0, 0x6C, 0, 0xFF, gDemoSprite733Dl, 0x64);
    demo01Sprite732Create(gDemoMeshDobjs->unk0, -10, 0x12, 0, 0xFE, 0xF4, 0xC5, 0xFF, 0xD0, 0x6C, 0, 0xFF, gDemoSprite733Dl, 0x64);
    return 2;
}
#undef demo01Cut0Task3Thread0Act10_Struct1
#undef demo01Cut0Task3Thread0Act10_Struct2
#undef demo01Cut0Task3Thread0Act10_Struct3


s32 demo01Cut1Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut1Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut1Task3Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after demo01Cut1Task3Thread0Act4Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4640[5])(s32, s32) = { demo01Cut1Task3Thread0Act0, demo01Cut1Task3Thread0Act1, demo01Cut1Task3Thread0Act2Goto3, demo01Cut1Task3Thread0Act3Goto4, demo01Cut1Task3Thread0Act4Hold };
/* hh-data-storage after demo01Cut1Task3Thread0Act4Hold end */




s32 demo01Cut1Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut1Task3Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut1Task3Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut1Task3Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut1Task3Thread1Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after demo01Cut1Task3Thread1Act4Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4654[5])(s32, s32) = { demo01Cut1Task3Thread1Act0, demo01Cut1Task3Thread1Act1Goto2, demo01Cut1Task3Thread1Act2Goto3, demo01Cut1Task3Thread1Act3Goto4, demo01Cut1Task3Thread1Act4Hold };
/* hh-data-storage after demo01Cut1Task3Thread1Act4Hold end */




s32 demo01Cut1Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut1Task3Thread2Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut1Task3Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut1Task3Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut1Task3Thread2Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after demo01Cut1Task3Thread2Act4Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4668[5])(s32, s32) = { demo01Cut1Task3Thread2Act0, demo01Cut1Task3Thread2Act1Goto2, demo01Cut1Task3Thread2Act2Goto3, demo01Cut1Task3Thread2Act3Goto4, demo01Cut1Task3Thread2Act4Hold };
/* hh-data-storage after demo01Cut1Task3Thread2Act4Hold end */




s32 demo01Cut1Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut1Task3Thread3Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut1Task3Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut1Task3Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut1Task3Thread3Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after demo01Cut1Task3Thread3Act4Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F467C[5])(s32, s32) = { demo01Cut1Task3Thread3Act0, demo01Cut1Task3Thread3Act1Goto2, demo01Cut1Task3Thread3Act2Goto3, demo01Cut1Task3Thread3Act3Goto4, demo01Cut1Task3Thread3Act4Hold };
/* hh-data-storage after demo01Cut1Task3Thread3Act4Hold end */




s32 demo01Cut1Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut1Task3Thread4Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut1Task3Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut1Task3Thread4Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut1Task3Thread4Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after demo01Cut1Task3Thread4Act4Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4690[5])(s32, s32) = { demo01Cut1Task3Thread4Act0, demo01Cut1Task3Thread4Act1Goto2, demo01Cut1Task3Thread4Act2Goto3, demo01Cut1Task3Thread4Act3Goto4, demo01Cut1Task3Thread4Act4Hold };
/* hh-data-storage after demo01Cut1Task3Thread4Act4Hold end */




s32 demo01Cut1Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut1Task3Thread5Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut1Task3Thread5Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut1Task3Thread5Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut1Task3Thread5Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after demo01Cut1Task3Thread5Act4Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F46A4[5])(s32, s32) = { demo01Cut1Task3Thread5Act0, demo01Cut1Task3Thread5Act1Goto2, demo01Cut1Task3Thread5Act2Goto3, demo01Cut1Task3Thread5Act3Goto4, demo01Cut1Task3Thread5Act4Hold };
/* hh-data-storage after demo01Cut1Task3Thread5Act4Hold end */




s32 demo01Cut1Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut1Task3Thread6Act1(s32 arg0, s32 arg1) {
    f32 y;
    s32 i;

    y = -420.0f;
    for (i = 0; i < 12; i++) {
        O(i + 6)->unk4 = 0.0f;
        O(i + 6)->unk8 = y;
        y += 70.0f;
        O(i + 6)->unkC = 0.0f;
        O(i + 6)->unk12 = 0;
    }
    return 2;
}


#define P(i) (((demo01Cut0Task3Thread0Act10_Struct2 **)gDemoMeshDobjs)[i]->unk30)

s32 demo01Cut1Task3Thread6Act2(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i != 12; i += 2) {
        if ((s32)P(i + 6)->unk8 >= 0x1A4) {
            P(i + 6)->unk8 = -420.0f;
        }
        P(i + 6)->unk8 += 5.0f;
        if ((s32)P(i + 7)->unk8 >= 0x1A4) {
            P(i + 7)->unk8 = -420.0f;
        }
        P(i + 7)->unk8 += 5.0f;
    }
    return 2;
}


s32 demo01Cut1Task3Thread6Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut1Task3Thread6Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after demo01Cut1Task3Thread6Act4Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F46B8[5])(s32, s32) = { demo01Cut1Task3Thread6Act0, demo01Cut1Task3Thread6Act1, demo01Cut1Task3Thread6Act2, demo01Cut1Task3Thread6Act3Goto4, demo01Cut1Task3Thread6Act4Hold };
void *D_801F46CC[8] = { D_801F4640, D_801F4654, D_801F4668, D_801F467C, D_801F4690, D_801F46A4, D_801F46B8, 0 };
/* hh-data-storage after demo01Cut1Task3Thread6Act4Hold end */




s32 demo01Cut1Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x11C, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAE70 + 0x5C);
    return 1;
}



s32 demo01Cut1Task4Thread0Act1(s32 arg0, s32 arg1) {
    demoActor11CSetChild(0);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(*(s32 *)(func_801DAAF0 + 0x24), func_801DAE70 + 0x48);
    demoActorsStart();
    return 2;
}


typedef struct demo01Cut1Task4Thread0Act2_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo01Cut1Task4Thread0Act2_StructD;
typedef struct demo01Cut1Task4Thread0Act2_StructC {
    u8 pad0[0x2C];
    demo01Cut1Task4Thread0Act2_StructD *unk2C;
} demo01Cut1Task4Thread0Act2_StructC;
typedef struct demo01Cut1Task4Thread0Act2_StructB {
    u8 pad0[0x24];
    demo01Cut1Task4Thread0Act2_StructC *unk24;
} demo01Cut1Task4Thread0Act2_StructB;
typedef struct demo01Cut1Task4Thread0Act2_StructA {
    u8 pad0[8];
    demo01Cut1Task4Thread0Act2_StructB *unk8;
} demo01Cut1Task4Thread0Act2_StructA;
s32 demo01Cut1Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo01Cut1Task4Thread0Act2_StructC *temp_v0;

    temp_v0 = ((demo01Cut1Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        ((demo01Cut1Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 10.6999998f;
        ((demo01Cut1Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = (-1.79999995f);
        ((demo01Cut1Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x0348000F, 0x50, 0x1001, 1.0f);
        return 3;
    }
    return 2;
}


s32 demo01Cut1Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut1Task4Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after demo01Cut1Task4Thread0Act4Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F46EC[5])(s32, s32) = { demo01Cut1Task4Thread0Act0, demo01Cut1Task4Thread0Act1, demo01Cut1Task4Thread0Act2, demo01Cut1Task4Thread0Act3Goto4, demo01Cut1Task4Thread0Act4Hold };
void *D_801F4700[2] = { D_801F46EC, 0 };
/* hh-data-storage after demo01Cut1Task4Thread0Act4Hold end */




s32 demo01Cut1Task6Thread0Act0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0xF, 0, 2);
    return 1;
}



s32 demo01Cut1Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo01Cut1Task6Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x40163F) != 0) {
        if (D_801BBD54 != 0) {
            return 2;
        } else {
            D_80089354 = 0;
            D_8038C97C(gDemoObj, 0, 0, 0, 0xF, 0, 1);
            return 3;
        }
    }
    return 2;
}



s32 demo01Cut1Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (D_801BBD54 == 0) {
        return 0x4;
    }
    return 0x3;
}


s32 demo01Cut1Task6Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after demo01Cut1Task6Thread0Act4Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4708[5])(s32, s32) = { demo01Cut1Task6Thread0Act0, demo01Cut1Task6Thread0Act1, demo01Cut1Task6Thread0Act2Wait, demo01Cut1Task6Thread0Act3, demo01Cut1Task6Thread0Act4Hold };
void *D_801F471C[2] = { D_801F4708, 0 };
/* hh-data-storage after demo01Cut1Task6Thread0Act4Hold end */




s32 demo01Cut1Task8Thread0Act0(s32 arg0, s32 arg1) {
    demoSoundPlay(0x161);
    return 1;
}


s32 demo01Cut1Task8Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut1Task8Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut1Task8Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut1Task8Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after demo01Cut1Task8Thread0Act4Hold begin (tools/hh/data_splits.json) */
extern void *D_801F4618[];
s32 (*D_801F4724[5])(s32, s32) = { demo01Cut1Task8Thread0Act0, demo01Cut1Task8Thread0Act1Goto2, demo01Cut1Task8Thread0Act2Goto3, demo01Cut1Task8Thread0Act3Goto4, demo01Cut1Task8Thread0Act4Hold };
void *D_801F4738[2] = { D_801F4724, 0 };
void *D_801F4740[9] = { D_801F4618, D_801F4638, 0, D_801F46CC, D_801F4700, 0, D_801F471C, 0, D_801F4738 };
/* hh-data-storage after demo01Cut1Task8Thread0Act4Hold end */



s32 demo01Cut2Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-2.20000005f), 8.19999981f, -3.0f);
    D_8038BD88(33.4000015f, 15.8999996f, -24.3f);
    return 1;
}


s32 demo01Cut2Task0Thread0Act1(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xB || demoSyncDone() == 0) {
        return 1;
    }
    return 2;
}

#define demo01Cut0Task0Thread0Act4Camera_StructA demo01Cut0Task0Thread0Act4Camera_StructA__demo01Cut2Task0Thread0Act2Camera

struct demo01Cut0Task0Thread0Act4Camera_StructA {
    u8 pad[0xC];
    s32 unkC;
};
struct demo01Cut2Task0Thread0Act2Camera_Struct {
    u8 pad[0x3C];
    s32 unk3C;
};
s32 demo01Cut2Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    if (((struct demo01Cut2Task0Thread0Act2Camera_Struct *)demoGetTask(4))->unk3C >= 8) {
        demoCamSetEye(11.0f, 43.2000008f, -26.3f);
        D_8038BD88(31.6000004f, 13.5f, -30.4f);
        return 3;
    }
    return 2;
}
#undef demo01Cut0Task0Thread0Act4Camera_StructA


s32 demo01Cut2Task0Thread0Act3(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xE) || (demoSyncDone() == 0)) {
        return 0x3;
    }
    return 0x4;
}


s32 demo01Cut2Task0Thread0Act4(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x28) || (demoSyncDone() == 0)) {
        return 4;
    }
    return 5;
}


s32 demo01Cut2Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(16.3999996f, 9.60000038f, -4.3f);
    D_8038BD88(30.7999992f, 13.8000002f, -23.5f);
    return 6;
}


s32 demo01Cut2Task0Thread0Act6(s32 arg0, s32 arg1) {
    struct demo01Cut0Task0Thread0Act4Camera_StructA *temp = demoGetTask(7);

    if ((temp->unkC < 0x2D) || (demoSyncDone() == 0)) {
        return 6;
    }
    return 7;
}


struct demo01Cut2Task0Thread0Act7_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 demo01Cut2Task0Thread0Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x38) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 8;
}


s32 demo01Cut2Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    demoCamMoveStart();
    return 0x9;
}


s32 demo01Cut2Task0Thread0Act9Camera(s32 arg0, s32 arg1)
{
  f32 k = -23.5f;
  f32 t0 = 30.7999992f;
  f32 t1 = 13.8000002f;
  if (1)
  {
    if (demoCamMove(0.0f, 3, 16.4f, 9.6f, (-4.30000019f), 29.3999996f, 9.30000019f, (-0.899999976f), t0, t1, k, t0, t1, k))
    {
      return 0xA;
    }
    return 9;
  }
}


s32 demo01Cut2Task0Thread0Act10(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x3B || demoSyncDone() == 0) {
        return 0xA;
    }
    return 0xB;
}


s32 demo01Cut2Task0Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo01Cut2Task0Thread0Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}

/* hh-data-storage after demo01Cut2Task0Thread0Act12Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4764[13])(s32, s32) = { demo01Cut2Task0Thread0Act0Camera, demo01Cut2Task0Thread0Act1, demo01Cut2Task0Thread0Act2Camera, demo01Cut2Task0Thread0Act3, demo01Cut2Task0Thread0Act4, demo01Cut2Task0Thread0Act5Camera, demo01Cut2Task0Thread0Act6, demo01Cut2Task0Thread0Act7, demo01Cut2Task0Thread0Act8Camera, demo01Cut2Task0Thread0Act9Camera, demo01Cut2Task0Thread0Act10, demo01Cut2Task0Thread0Act11Goto12, demo01Cut2Task0Thread0Act12Hold };
void *D_801F4798[2] = { D_801F4764, 0 };
/* hh-data-storage after demo01Cut2Task0Thread0Act12Hold end */




s32 demo01Cut2Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


s32 demo01Cut2Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0x66, 0xE5, 0xFF);
    demoLightSetDir(0, 7, -7, -0x5A);
    demoLightSetColor(1, 0x66, 0xE5, 0xFF);
    demoLightSetDir(1, -7, -7, -0x5A);
    demoLightSetAmbient(0x46, 0x46, 0x46);
    return 2;
}


s32 demo01Cut2Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut2Task1Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut2Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo01Cut2Task1Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo01Cut2Task1Thread0Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}

/* hh-data-storage after demo01Cut2Task1Thread0Act6Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F47A0[7])(s32, s32) = { demo01Cut2Task1Thread0Act0, demo01Cut2Task1Thread0Act1, demo01Cut2Task1Thread0Act2Goto3, demo01Cut2Task1Thread0Act3Goto4, demo01Cut2Task1Thread0Act4Goto5, demo01Cut2Task1Thread0Act5Goto6, demo01Cut2Task1Thread0Act6Hold };
void *D_801F47BC[2] = { D_801F47A0, 0 };
/* hh-data-storage after demo01Cut2Task1Thread0Act6Hold end */




s32 demo01Cut2Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D3, func_8038DD54 + 0x14);
    return 1;
}

#define func_8038D854 func_8038D854__demo01Cut2Task2Thread0Act1
/* starting point: func_801E25FC (file047), whose assembly is 95% the same as this function's */


struct demo01Cut2Task2Thread0Act1_StructR {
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

struct demo01Cut2Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo01Cut2Task2Thread0Act1_StructR *unk2C;
};

struct demo01Cut2Task2Thread0Act1_StructP {
    struct demo01Cut2Task2Thread0Act1_StructQ *unk0;
};
extern struct demo01Cut2Task2Thread0Act1_StructP *func_8038D854;

s32 demo01Cut2Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D850, func_8038D830);
    gobjCollectDobjs(func_8038D850);
    objSetDobjKindModel(func_8038D850, 0, 0x2D3, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 0.1f;
    func_8038D854->unk0->unk2C->unk1C = 0.1f;
    func_8038D854->unk0->unk2C->unk20 = 0.1f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = gModelSetupDlTexEdge;
    return 2;
}
#undef func_8038D854


s32 demo01Cut2Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut2Task2Thread0Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}

/* hh-data-storage after demo01Cut2Task2Thread0Act3Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F47C4[4])(s32, s32) = { demo01Cut2Task2Thread0Act0, demo01Cut2Task2Thread0Act1, demo01Cut2Task2Thread0Act2Goto3, demo01Cut2Task2Thread0Act3Hold };
void *D_801F47D4[2] = { D_801F47C4, 0 };
/* hh-data-storage after demo01Cut2Task2Thread0Act3Hold end */




s32 demo01Cut2Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D2, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x2D4, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x84, D_8038DDC0);
    D_8038BA70();
    return 1;
}


s32 demo01Cut2Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i != 8; i++) {
        dobjCreate(gDemoMeshObj, D_8038D88C);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x2D2, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x2D4, 0);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x2D4, 1);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x2D4, 2);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x2D4, 3);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x2D4, 5);
    objSetDobjKindModel(gDemoMeshObj, 6, 0x2D4, 6);
    objSetDobjKindModel(gDemoMeshObj, 7, 0x84, 0);
    O(0)->unk4 = 5120.0f;
    O(0)->unk8 = 0.0f;
    O(0)->unkC = 0.0f;
    O(0)->unk12 = 0;
    O(1)->unk4 = 5120.0f;
    O(1)->unk8 = 0.0f;
    O(1)->unkC = 0.0f;
    O(1)->unk12 = 0;
    O(2)->unk4 = 5120.0f;
    O(2)->unk8 = 0.0f;
    O(2)->unkC = 0.0f;
    O(2)->unk12 = 0;
    O(3)->unk4 = 5120.0f;
    O(3)->unk8 = 0.0f;
    O(3)->unkC = 0.0f;
    O(3)->unk12 = 0;
    O(4)->unk4 = 5120.0f;
    O(4)->unk8 = 0.0f;
    O(4)->unkC = 0.0f;
    O(4)->unk12 = 0;
    O(5)->unk4 = 5120.0f;
    O(5)->unk8 = 0.0f;
    O(5)->unkC = 0.0f;
    O(5)->unk12 = 0;
    O(6)->unk4 = 5120.0f;
    O(6)->unk8 = 0.0f;
    O(6)->unkC = 0.0f;
    O(6)->unk12 = 0;
    O(7)->unk4 = 5120.0f;
    O(7)->unk8 = 0.0f;
    O(7)->unkC = 0.0f;
    O(7)->unk12 = 0;
    return 2;
}


s32 demo01Cut2Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut2Task3Thread0Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}

/* hh-data-storage after demo01Cut2Task3Thread0Act3Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F47DC[4])(s32, s32) = { demo01Cut2Task3Thread0Act0, demo01Cut2Task3Thread0Act1, demo01Cut2Task3Thread0Act2Goto3, demo01Cut2Task3Thread0Act3Hold };
/* hh-data-storage after demo01Cut2Task3Thread0Act3Hold end */




s32 demo01Cut2Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut2Task3Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut2Task3Thread1Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}

/* hh-data-storage after demo01Cut2Task3Thread1Act2Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F47EC[3])(s32, s32) = { demo01Cut2Task3Thread1Act0, demo01Cut2Task3Thread1Act1Goto2, demo01Cut2Task3Thread1Act2Hold };
/* hh-data-storage after demo01Cut2Task3Thread1Act2Hold end */




s32 demo01Cut2Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut2Task3Thread2Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut2Task3Thread2Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}

/* hh-data-storage after demo01Cut2Task3Thread2Act2Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F47F8[3])(s32, s32) = { demo01Cut2Task3Thread2Act0, demo01Cut2Task3Thread2Act1Goto2, demo01Cut2Task3Thread2Act2Hold };
/* hh-data-storage after demo01Cut2Task3Thread2Act2Hold end */




s32 demo01Cut2Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut2Task3Thread3Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut2Task3Thread3Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}

/* hh-data-storage after demo01Cut2Task3Thread3Act2Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4804[3])(s32, s32) = { demo01Cut2Task3Thread3Act0, demo01Cut2Task3Thread3Act1Goto2, demo01Cut2Task3Thread3Act2Hold };
/* hh-data-storage after demo01Cut2Task3Thread3Act2Hold end */




s32 demo01Cut2Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut2Task3Thread4Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut2Task3Thread4Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}

/* hh-data-storage after demo01Cut2Task3Thread4Act2Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4810[3])(s32, s32) = { demo01Cut2Task3Thread4Act0, demo01Cut2Task3Thread4Act1Goto2, demo01Cut2Task3Thread4Act2Hold };
/* hh-data-storage after demo01Cut2Task3Thread4Act2Hold end */




s32 demo01Cut2Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut2Task3Thread5Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut2Task3Thread5Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}

/* hh-data-storage after demo01Cut2Task3Thread5Act2Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F481C[3])(s32, s32) = { demo01Cut2Task3Thread5Act0, demo01Cut2Task3Thread5Act1Goto2, demo01Cut2Task3Thread5Act2Hold };
/* hh-data-storage after demo01Cut2Task3Thread5Act2Hold end */




s32 demo01Cut2Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut2Task3Thread6Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut2Task3Thread6Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}

/* hh-data-storage after demo01Cut2Task3Thread6Act2Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4828[3])(s32, s32) = { demo01Cut2Task3Thread6Act0, demo01Cut2Task3Thread6Act1Goto2, demo01Cut2Task3Thread6Act2Hold };
/* hh-data-storage after demo01Cut2Task3Thread6Act2Hold end */




s32 demo01Cut2Task3Thread7Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut2Task3Thread7Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut2Task3Thread7Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}

/* hh-data-storage after demo01Cut2Task3Thread7Act2Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4834[3])(s32, s32) = { demo01Cut2Task3Thread7Act0, demo01Cut2Task3Thread7Act1Goto2, demo01Cut2Task3Thread7Act2Hold };
void *D_801F4840[9] = { D_801F47DC, D_801F47EC, D_801F47F8, D_801F4804, D_801F4810, D_801F481C, D_801F4828, D_801F4834, 0 };
/* hh-data-storage after demo01Cut2Task3Thread7Act2Hold end */




s32 demo01Cut2Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x11C, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, gDemoActor11CMotionSetReq);
    demoLoadKindFiles(0x31, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemo01Actor31MotionSetReq);
    demoLoadKindFiles(0x32, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, gDemo01Actor32MotionSetReq);
    demoMotionBindBlend(2, gDemo01Actor32MotionBlendReq);
    demoLoadKindFiles(0x57, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, gDemoActor57AMotionSetReq);
    demoMotionBindBlend(3, gDemoActor57AMotionBlendReq);
    return 1;
}




s32 demo01Cut2Task4Thread0Act1(s32 arg0, s32 arg1) {
    demoActor11CSetChild(0);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(*(s32 *)(func_801DAAF0 + 0x24), func_801DAE70 + 0x48);
    demo01Actor31SetPropEnabled(0);
    demo01Actor31SetPropVisible(0);
    gobjCreateChild(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 8), D_801DB184);
    demo01Actor32SetPropEnabled(0);
    demo01Actor32SetPropVisible(0);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 8) + 8), D_801DB244);
    demoActor57ASetPartSwap(0);
    demoActor57ASetChild(0);
    demoActor57ASetChildVisible(0);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 8) + 8) + 8), func_801DAEE8 + 0x1C);
    demoActorsStart();
    return 2;
}


struct demo01Cut2Task4Thread0Act2_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo01Cut2Task4Thread0Act2_StructC {
    u8 pad0[0x2C];
    struct demo01Cut2Task4Thread0Act2_StructD *unk2C;
};
struct demo01Cut2Task4Thread0Act2_StructB {
    u8 pad0[0x24];
    struct demo01Cut2Task4Thread0Act2_StructC *unk24;
};
struct demo01Cut2Task4Thread0Act2_StructA {
    u8 pad0[8];
    struct demo01Cut2Task4Thread0Act2_StructB *unk8;
};
s32 demo01Cut2Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo01Cut2Task4Thread0Act2_StructC *temp_v0;

    temp_v0 = ((struct demo01Cut2Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct demo01Cut2Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo01Cut2Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 21.3999996f;
        ((struct demo01Cut2Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x03480010, 0, 0x1000, 6.0f);
        return 3;
    }
    return 2;
}


s32 demo01Cut2Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo01Cut2Task4Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after demo01Cut2Task4Thread0Act4Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4864[5])(s32, s32) = { demo01Cut2Task4Thread0Act0, demo01Cut2Task4Thread0Act1, demo01Cut2Task4Thread0Act2, demo01Cut2Task4Thread0Act3Goto4, demo01Cut2Task4Thread0Act4Hold };
/* hh-data-storage after demo01Cut2Task4Thread0Act4Hold end */




s32 demo01Cut2Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo01Cut2Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo01Cut2Task4Thread1Act1_StructE;
typedef struct demo01Cut2Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo01Cut2Task4Thread1Act1_StructE *unk2C;
} demo01Cut2Task4Thread1Act1_StructD;
typedef struct demo01Cut2Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo01Cut2Task4Thread1Act1_StructD *unk24;
} demo01Cut2Task4Thread1Act1_StructC;
typedef struct demo01Cut2Task4Thread1Act1_StructB {
    u8 pad0[8];
    demo01Cut2Task4Thread1Act1_StructC *unk8;
} demo01Cut2Task4Thread1Act1_StructB;
typedef struct demo01Cut2Task4Thread1Act1_StructA {
    u8 pad0[8];
    demo01Cut2Task4Thread1Act1_StructB *unk8;
} demo01Cut2Task4Thread1Act1_StructA;
s32 demo01Cut2Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo01Cut2Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = ((demo01Cut2Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((demo01Cut2Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo01Cut2Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-8.30000019f);
        ((demo01Cut2Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(1, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo01Cut2Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut2Task4Thread1Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}

/* hh-data-storage after demo01Cut2Task4Thread1Act3Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4878[4])(s32, s32) = { demo01Cut2Task4Thread1Act0, demo01Cut2Task4Thread1Act1, demo01Cut2Task4Thread1Act2Goto3, demo01Cut2Task4Thread1Act3Hold };
s32 D_801F4888 = 0;
s32 D_801F488C = 0;
/* hh-data-storage after demo01Cut2Task4Thread1Act3Hold end */




s32 demo01Cut2Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo01Cut2Task4Thread2Act1_Y {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
};
struct demo01Cut2Task4Thread2Act1_Ext {
    u8 pad0[0x2C];
    struct demo01Cut2Task4Thread2Act1_Y *unk2C;
};
struct demo01Cut2Task4Thread2Act1_Node {
    u8 pad0[8];
    struct demo01Cut2Task4Thread2Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo01Cut2Task4Thread2Act1_Ext *unk24;
};
s32 demo01Cut2Task4Thread2Act1(s32 arg0, s32 arg1)
{
  struct demo01Cut2Task4Thread2Act1_Ext *temp_v0;
  temp_v0 = ((struct demo01Cut2Task4Thread2Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24;
  if (temp_v0 != 0)
  {
    temp_v0->unk2C->unk4 = 22.2000008f;
    ((struct demo01Cut2Task4Thread2Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ((struct demo01Cut2Task4Thread2Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = -11.0f;
    ((struct demo01Cut2Task4Thread2Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1333;
    demoMotionSet(2, 0x03200000, 0, 0x1001, 1.0f);
    return 2;
  }
  return 1;
}


s32 demo01Cut2Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo01Cut2Task4Thread2Act3(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 3;
    }
    return 4;
}



s32 demo01Cut2Task4Thread2Act4(s32 arg0, s32 arg1) {
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200005, 0, 0, 2.0f);
    return 5;
}



s32 demo01Cut2Task4Thread2Act5(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 6;
    }
    return 5;
}


s32 demo01Cut2Task4Thread2Act6(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 8 || demoSyncDone() == 0) {
        return 6;
    }
    return 7;
}



s32 demo01Cut2Task4Thread2Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xB) || (demoSyncDone() == 0)) {
        D_801F4888 = 0;
        return 7;
    }
    return 8;
}


typedef struct demo01Cut2Task4Thread2Act8_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} demo01Cut2Task4Thread2Act8_Leaf;

typedef struct demo01Cut2Task4Thread2Act8_Mid {
    u8 pad0[0x2C];
    demo01Cut2Task4Thread2Act8_Leaf *unk2C;
} demo01Cut2Task4Thread2Act8_Mid;

typedef struct demo01Cut2Task4Thread2Act8_Node {
    u8 pad0[8];
    struct demo01Cut2Task4Thread2Act8_Node *unk8;
    u8 pad1[0x18];
    demo01Cut2Task4Thread2Act8_Mid *unk24;
} demo01Cut2Task4Thread2Act8_Node;

typedef struct demo01Cut2Task4Thread2Act8_Base {
    u8 pad0[0x24];
    demo01Cut2Task4Thread2Act8_Node *unk24;
} demo01Cut2Task4Thread2Act8_Base;

s32 demo01Cut2Task4Thread2Act8(s32 arg0, s32 arg1) {
    if (D_801F4888 >= 0x10) {
        ((demo01Cut2Task4Thread2Act8_Base *)func_801DAAF0)->unk24->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xB8E;
        demoMotionSet(2, 0x01680003, 0, 0x1100, 1.0f);
        D_801F488C = 0;
        demoTimerStart(4, 2);
        return 9;
    }
    D_801F4888 += 1;
    return 8;
}


extern u8 D_801F5A6C[];
extern u8 D_801F5A70[];
typedef struct demo01Cut2Task4Thread2Act9_Struct0 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo01Cut2Task4Thread2Act9_Struct0;
#define FUNC_801ED14C_OBJ ((demo01Cut2Task4Thread2Act9_Struct0 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 8) + 8) + 0x24) + 0x2C)))
extern s32 demo01Actor32IsAtMotionFrame(s32, s32);
extern void demoSoundPlayAt(f32 a0, f32 a1, s32 a2, s32 a3, f32 a4, f32 a5);
s32 demo01Cut2Task4Thread2Act9(s32 arg0, s32 arg1) {
    extern s32 demo01Actor32IsBlending();
    demo01Cut2Task4Thread2Act9_Struct0 *p;
    f32 n;
    /* the original had a variable here: see docs/FULL_C.md */
    f32 turn_time = 0.5f;
    /* the original had a variable here: see docs/FULL_C.md */
    f32 walk_time = 2.0f;

    if (D_801F488C == 0) goto case0;
    if (D_801F488C == 1) goto case1;
    if (D_801F488C == 2) goto case2;
    if (D_801F488C == 3) goto case3;
    return 9;
case0:
    if (demoTimerElapsed(4, 2, turn_time) != 0) {
        demoTimerStop(4, 2);
        D_801F488C = 1;
    }
    n = (f32)(u32)(turn_time * 30.0f);
    p = FUNC_801ED14C_OBJ;
    p->unk12 += -86.0f / n;
    goto end;
case1:
    p = FUNC_801ED14C_OBJ;
    n = (f32)(u32)(walk_time * 30.0f);
    *(f32 *)D_801F5A6C = (31.5f - p->unk4) / n;
    *(f32 *)D_801F5A70 = ((-22.7000008f) -p->unkC) / n;
    demoTimerStart(4, 2);
    D_801F488C = 2;
    goto end;
case2:
    if (demoTimerElapsed(4, 2, walk_time) != 0) {
        demoTimerStop(4, 2);
        demoMotionBlend(2, 0x03200000, 0, 0, 15.0f);
        D_801F488C = 3;
    }
    FUNC_801ED14C_OBJ->unk4 += *(f32 *)D_801F5A6C;
    FUNC_801ED14C_OBJ->unkC += *(f32 *)D_801F5A70;
    if (demo01Actor32IsAtMotionFrame(0x01680003, 0x14) != 0 || demo01Actor32IsAtMotionFrame(0x01680003, 0x28) != 0) {
        p = FUNC_801ED14C_OBJ;
        demoSoundPlayAt(p->unk4, p->unk8, *(s32 *)&p->unkC, 0x663, 1.20000005f, 1.0f);
    }
    goto end;
case3:
    if (demo01Actor32IsBlending() == 0) {
        return 10;
    }
end:
    return 9;
}


s32 demo01Cut2Task4Thread2Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xE) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}


struct demo01Cut2Task4Thread2Act11_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo01Cut2Task4Thread2Act11(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x11) || (demoSyncDone() == 0)) {
        return 11;
    }
    return 12;
}



s32 demo01Cut2Task4Thread2Act12(s32 arg0, s32 arg1) {
    D_801F488C = 0;
    return 0xD;
}



s32 demo01Cut2Task4Thread2Act13(s32 arg0, s32 arg1) {
    switch (D_801F488C) {
    case 0:
        demo01Actor32SetFaceAnim(1);
        demoMotionSet(2, 0x0320000A, 0, 0, 5.0f);
        D_801F488C = 1;
        break;
    case 1:
        if (demo01Actor32IsMotionEnded() != 0) {
            demoMotionSet(2, 0x0320000B, 0, 0, 6.0f);
            D_801F488C = 2;
        }
        break;
    case 2:
        if (demo01Actor32IsMotionEnded() != 0) {
            demoMotionSet(2, 0x0320000B, 0, 0, 6.0f);
            D_801F488C = 3;
        }
        break;
    case 3:
        if (demo01Actor32IsMotionEnded() != 0) {
            demoMotionSet(2, 0x0320000C, 0, 0, 5.0f);
            D_801F488C = 4;
        }
        break;
    case 4:
        if (demo01Actor32IsMotionEnded() != 0) {
            demo01Actor32SetFaceAnim(0);
            return 14;
        }
        break;
    }
    return 13;
}


s32 demo01Cut2Task4Thread2Act14(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x16) || (demoSyncDone() == 0)) {
        return 14;
    }
    return 15;
}



s32 demo01Cut2Task4Thread2Act15(s32 arg0, s32 arg1) {
    D_801F488C = 0;
    return 0x10;
}



s32 demo01Cut2Task4Thread2Act16(s32 arg0, s32 arg1) {
    if (D_801F488C == 0) {
        goto case0;
    }
    if (D_801F488C == 1) {
        goto case1;
    }
    return 0x10;

case0:
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200006, 0, 0, 5.0f);
    D_801F488C = 1;
    goto done;

case1:
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 0x11;
    }

done:
    return 0x10;
}


s32 demo01Cut2Task4Thread2Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1B) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}


s32 demo01Cut2Task4Thread2Act18(s32 arg0, s32 arg1) {
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200019, 0, 0, 5.0f);
    return 0x13;
}



s32 demo01Cut2Task4Thread2Act19(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 20;
    }
    return 19;
}


s32 demo01Cut2Task4Thread2Act20(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1E) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}


s32 demo01Cut2Task4Thread2Act21(s32 arg0, s32 arg1) {
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200002, 0, 0, 3.0f);
    return 0x16;
}



s32 demo01Cut2Task4Thread2Act22(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 23;
    }
    return 22;
}

/* starting point: func_801F57A0 (file028), whose assembly is 95% the same as this function's */

s32 demo01Cut2Task4Thread2Act23(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x23) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}


s32 demo01Cut2Task4Thread2Act24(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x28) || (demoSyncDone() == 0)) {
        return 24;
    }
    return 25;
}



s32 demo01Cut2Task4Thread2Act25(s32 arg0, s32 arg1) {
    D_801F488C = 0;
    return 0x1A;
}



s32 demo01Cut2Task4Thread2Act26(s32 arg0, s32 arg1) {
    if (D_801F488C == 0) {
        goto case0;
    }
    if (D_801F488C == 1) {
        goto case1;
    }
    return 0x1A;
case0:
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200015, 0, 0, 5.0f);
    D_801F488C = 1;
    goto done;
case1:
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 0x1B;
    }
done:
    return 0x1A;
}


s32 demo01Cut2Task4Thread2Act27(s32 arg0, s32 arg1) {
    struct demo01Cut0Task0Thread0Act4Camera_StructA *temp = demoGetTask(7);

    if ((temp->unkC < 0x2D) || (demoSyncDone() == 0)) {
        return 27;
    }
    return 28;
}


s32 demo01Cut2Task4Thread2Act28(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x30) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    D_801F488C = 0;
    return 0x1D;
}


s32 demo01Cut2Task4Thread2Act29(s32 arg0, s32 arg1) {
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200017, 0, 0, 3.0f);
    return 0x1E;
}



s32 demo01Cut2Task4Thread2Act30(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 31;
    }
    return 30;
}


s32 demo01Cut2Task4Thread2Act31(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x35) || (demoSyncDone() == 0)) {
        return 0x1F;
    }
    return 0x20;
}


s32 demo01Cut2Task4Thread2Act32Goto33(s32 arg0, s32 arg1) {
    return 33;
}


s32 demo01Cut2Task4Thread2Act33Hold(s32 arg0, s32 arg1) {
    return 33;
}

/* hh-data-storage after demo01Cut2Task4Thread2Act33Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4890[34])(s32, s32) = { demo01Cut2Task4Thread2Act0, demo01Cut2Task4Thread2Act1, demo01Cut2Task4Thread2Act2Goto3, demo01Cut2Task4Thread2Act3, demo01Cut2Task4Thread2Act4, demo01Cut2Task4Thread2Act5, demo01Cut2Task4Thread2Act6, demo01Cut2Task4Thread2Act7, demo01Cut2Task4Thread2Act8, demo01Cut2Task4Thread2Act9, demo01Cut2Task4Thread2Act10, demo01Cut2Task4Thread2Act11, demo01Cut2Task4Thread2Act12, demo01Cut2Task4Thread2Act13, demo01Cut2Task4Thread2Act14, demo01Cut2Task4Thread2Act15, demo01Cut2Task4Thread2Act16, demo01Cut2Task4Thread2Act17, demo01Cut2Task4Thread2Act18, demo01Cut2Task4Thread2Act19, demo01Cut2Task4Thread2Act20, demo01Cut2Task4Thread2Act21, demo01Cut2Task4Thread2Act22, demo01Cut2Task4Thread2Act23, demo01Cut2Task4Thread2Act24, demo01Cut2Task4Thread2Act25, demo01Cut2Task4Thread2Act26, demo01Cut2Task4Thread2Act27, demo01Cut2Task4Thread2Act28, demo01Cut2Task4Thread2Act29, demo01Cut2Task4Thread2Act30, demo01Cut2Task4Thread2Act31, demo01Cut2Task4Thread2Act32Goto33, demo01Cut2Task4Thread2Act33Hold };
s32 D_801F4918 = 0;
/* hh-data-storage after demo01Cut2Task4Thread2Act33Hold end */




s32 demo01Cut2Task4Thread3Act0(s32 arg0, s32 arg1) {
    u8 sp18[0x1F8];

    demoCopyTask(4, sp18);
    if (*(s32 *)&sp18[0xC] >= 2) {
        D_801F4918 = 0;
        return 1;
    }
    return 0;
}


struct demo01Cut2Task4Thread3Act1_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo01Cut2Task4Thread3Act1_Sub {
    u8 pad0[0x2C];
    struct demo01Cut2Task4Thread3Act1_Data *unk2C;
};
struct demo01Cut2Task4Thread3Act1_Node {
    u8 pad0[8];
    struct demo01Cut2Task4Thread3Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo01Cut2Task4Thread3Act1_Sub *unk24;
};
s32 demo01Cut2Task4Thread3Act1(s32 arg0, s32 arg1) {
    struct demo01Cut2Task4Thread3Act1_Sub *temp_v0;

    temp_v0 = ((struct demo01Cut2Task4Thread3Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 30.2999992f;
        ((struct demo01Cut2Task4Thread3Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo01Cut2Task4Thread3Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -32.0f;
        ((struct demo01Cut2Task4Thread3Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xB8E;
        demoMotionSet(3, 0x02A80004, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}



s32 demo01Cut2Task4Thread3Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(2000000) != 0) {
        demoMotionSet(3, 0x0348008C, 0, 0x1000, 2.0f);
        return 3;
    }
    return 2;
}



s32 demo01Cut2Task4Thread3Act3(s32 arg0, s32 arg1) {
    if (demoActor57AMotionDone() != 0) {
        return 0x4;
    }
    return 0x3;
}


struct demo01Cut2Task4Thread3Act4_Struct {
    u8 pad[0x3C];
    s32 unk3C;
};

s32 demo01Cut2Task4Thread3Act4(s32 arg0, s32 arg1) {
    if (((struct demo01Cut2Task4Thread3Act4_Struct *) demoGetTask(4))->unk3C >= 8) {
        demoMotionBlend(3, 0x02A80004, 0, 0x1001, 20.0f);
        return 5;
    }
    return 4;
}


extern s32 demoActor57AIsBlending(void);
s32 demo01Cut2Task4Thread3Act5(s32 arg0, s32 arg1) {
    struct demo01Cut0Task0Thread0Act4Camera_StructA *a;

    if (demoActor57AIsBlending() == 0) {
        a = demoGetTask(7);
        if (a->unkC >= 0x26) {
            demoSoundPlay(0x15E);
            demoMotionSet(3, 0x02A80004, 0, 0x1100, 1.0f);
            return 6;
        }
    }
    return 5;
}


s32 demo01Cut2Task4Thread3Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut2Task4Thread3Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}

/* hh-data-storage after demo01Cut2Task4Thread3Act7Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F491C[8])(s32, s32) = { demo01Cut2Task4Thread3Act0, demo01Cut2Task4Thread3Act1, demo01Cut2Task4Thread3Act2Wait, demo01Cut2Task4Thread3Act3, demo01Cut2Task4Thread3Act4, demo01Cut2Task4Thread3Act5, demo01Cut2Task4Thread3Act6Goto7, demo01Cut2Task4Thread3Act7Hold };
void *D_801F493C[5] = { D_801F4864, D_801F4878, D_801F4890, D_801F491C, 0 };
/* hh-data-storage after demo01Cut2Task4Thread3Act7Hold end */




s32 demo01Cut2Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF4240) != 0) {
        if (D_801BBD54 != 0) {
            return 0;
        }
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0xF, 0, 2);
        return 1;
    }
    return 0;
}



s32 demo01Cut2Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 == 0) {
        D_80089354 = 0;
        return 0x2;
    }
    return 0x1;
}


s32 demo01Cut2Task6Thread0Act2(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 0x38) || (demoSyncDone() == 0)) {
        return 2;
    }
    return 3;
}


s32 demo01Cut2Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 3;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x5A, 0, 1);
    return 4;
}



s32 demo01Cut2Task6Thread0Act4(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 4;
    }
    return 5;
}


s32 demo01Cut2Task6Thread0Act5(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x3B || demoSyncDone() == 0) {
        return 0x5;
    }
    return 0x6;
}


s32 demo01Cut2Task6Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo01Cut2Task6Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}

/* hh-data-storage after demo01Cut2Task6Thread0Act7Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4950[8])(s32, s32) = { demo01Cut2Task6Thread0Act0Wait, demo01Cut2Task6Thread0Act1, demo01Cut2Task6Thread0Act2, demo01Cut2Task6Thread0Act3, demo01Cut2Task6Thread0Act4, demo01Cut2Task6Thread0Act5, demo01Cut2Task6Thread0Act6Goto7, demo01Cut2Task6Thread0Act7Hold };
void *D_801F4970[2] = { D_801F4950, 0 };
/* hh-data-storage after demo01Cut2Task6Thread0Act7Hold end */



extern u8 D_801F33A0[];

s32 demo01Cut2Task7Thread0Act0TalkWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        demoTalkStart(0.0f, D_801F33A0);
        return 1;
    }
    return 0;
}



s32 demo01Cut2Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    u8 *obj;

    if (demoTalkUpdate() != 0) {
        obj = demoGetTask(4);
        if (*(s32 *)(obj + 0x54) >= 4) {
            return 2;
        }
    }
    return 1;
}


typedef struct demo01Cut2Task7Thread0Act2_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut2Task7Thread0Act2_Struct;

extern demo01Cut2Task7Thread0Act2_Struct D_801F4978;

s32 demo01Cut2Task7Thread0Act2(s32 arg0, s32 arg1) {
    demo01Cut2Task7Thread0Act2_Struct sp1C;

    sp1C = D_801F4978;
    demoSyncSet(1, &sp1C);
    return 0x3;
}

/* hh-data-storage after demo01Cut2Task7Thread0Act2 begin (tools/hh/data_splits.json) */
demo01Cut2Task7Thread0Act2_Struct D_801F4978 = { 4, 2, 3 };
/* hh-data-storage after demo01Cut2Task7Thread0Act2 end */




s32 demo01Cut2Task7Thread0Act3(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3;
    }
    return 0x4;
}


extern u8 D_801F346C[];

s32 demo01Cut2Task7Thread0Act4Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F346C);
    return 5;
}



s32 demo01Cut2Task7Thread0Act5Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x6;
    }
    return 0x5;
}


s32 demo01Cut2Task7Thread0Act6(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x7;
}


typedef struct demo01Cut2Task7Thread0Act7_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut2Task7Thread0Act7_Struct;

extern demo01Cut2Task7Thread0Act7_Struct D_801F4984;

s32 demo01Cut2Task7Thread0Act7(s32 arg0, s32 arg1) {
    demo01Cut2Task7Thread0Act7_Struct sp1C;

    sp1C = D_801F4984;
    demoSyncSet(1, &sp1C);
    return 0x8;
}

/* hh-data-storage after demo01Cut2Task7Thread0Act7 begin (tools/hh/data_splits.json) */
demo01Cut2Task7Thread0Act7_Struct D_801F4984 = { 4, 2, 6 };
/* hh-data-storage after demo01Cut2Task7Thread0Act7 end */




s32 demo01Cut2Task7Thread0Act8(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x8;
    }
    return 0x9;
}


s32 demo01Cut2Task7Thread0Act9(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA;
}


typedef struct demo01Cut2Task7Thread0Act10_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut2Task7Thread0Act10_Struct;

extern demo01Cut2Task7Thread0Act10_Struct D_801F4990;

s32 demo01Cut2Task7Thread0Act10(s32 arg0, s32 arg1) {
    demo01Cut2Task7Thread0Act10_Struct sp18;

    sp18 = D_801F4990;
    demoSyncSet(2, &sp18);
    return 0xB;
}

/* hh-data-storage after demo01Cut2Task7Thread0Act10 begin (tools/hh/data_splits.json) */
demo01Cut2Task7Thread0Act10_Struct D_801F4990 = { 0, 0, 1, 4, 2, 7 };
/* hh-data-storage after demo01Cut2Task7Thread0Act10 end */




s32 demo01Cut2Task7Thread0Act11(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xB;
    }
    return 0xC;
}


s32 demo01Cut2Task7Thread0Act12(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xD;
}


typedef struct demo01Cut2Task7Thread0Act13_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut2Task7Thread0Act13_Struct;

extern demo01Cut2Task7Thread0Act13_Struct D_801F49A8;

s32 demo01Cut2Task7Thread0Act13(s32 arg0, s32 arg1) {
    demo01Cut2Task7Thread0Act13_Struct sp18;

    sp18 = D_801F49A8;
    demoSyncSet(2, &sp18);
    return 0xE;
}

/* hh-data-storage after demo01Cut2Task7Thread0Act13 begin (tools/hh/data_splits.json) */
demo01Cut2Task7Thread0Act13_Struct D_801F49A8 = { 0, 0, 3, 4, 2, 0xa };
/* hh-data-storage after demo01Cut2Task7Thread0Act13 end */




s32 demo01Cut2Task7Thread0Act14(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xE;
    }
    return 0xF;
}


s32 demo01Cut2Task7Thread0Act15(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x10;
}


typedef struct demo01Cut2Task7Thread0Act16_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut2Task7Thread0Act16_Struct;

extern demo01Cut2Task7Thread0Act16_Struct D_801F49C0;

s32 demo01Cut2Task7Thread0Act16(s32 arg0, s32 arg1) {
    demo01Cut2Task7Thread0Act16_Struct sp1C;

    sp1C = D_801F49C0;
    demoSyncSet(1, &sp1C);
    return 0x11;
}

/* hh-data-storage after demo01Cut2Task7Thread0Act16 begin (tools/hh/data_splits.json) */
demo01Cut2Task7Thread0Act16_Struct D_801F49C0 = { 4, 2, 0xb };
/* hh-data-storage after demo01Cut2Task7Thread0Act16 end */




s32 demo01Cut2Task7Thread0Act17(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x11;
    }
    return 0x12;
}


extern u8 D_801F34B8[];

s32 demo01Cut2Task7Thread0Act18Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F34B8);
    return 19;
}



s32 demo01Cut2Task7Thread0Act19Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x14;
    }
    return 0x13;
}


s32 demo01Cut2Task7Thread0Act20(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x15;
}


typedef struct demo01Cut2Task7Thread0Act21_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut2Task7Thread0Act21_Struct;

extern demo01Cut2Task7Thread0Act21_Struct D_801F49CC;

s32 demo01Cut2Task7Thread0Act21(s32 arg0, s32 arg1) {
    demo01Cut2Task7Thread0Act21_Struct sp1C;

    sp1C = D_801F49CC;
    demoSyncSet(1, &sp1C);
    return 0x16;
}

/* hh-data-storage after demo01Cut2Task7Thread0Act21 begin (tools/hh/data_splits.json) */
demo01Cut2Task7Thread0Act21_Struct D_801F49CC = { 4, 2, 0xe };
/* hh-data-storage after demo01Cut2Task7Thread0Act21 end */




s32 demo01Cut2Task7Thread0Act22(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x16;
    }
    return 0x17;
}


extern u8 D_801F35A8[];

s32 demo01Cut2Task7Thread0Act23Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F35A8);
    return 24;
}



s32 demo01Cut2Task7Thread0Act24Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x19;
    }
    return 0x18;
}


s32 demo01Cut2Task7Thread0Act25(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1A;
}


typedef struct demo01Cut2Task7Thread0Act26_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut2Task7Thread0Act26_Struct;

extern demo01Cut2Task7Thread0Act26_Struct D_801F49D8;

s32 demo01Cut2Task7Thread0Act26(s32 arg0, s32 arg1) {
    demo01Cut2Task7Thread0Act26_Struct sp1C;

    sp1C = D_801F49D8;
    demoSyncSet(1, &sp1C);
    return 0x1B;
}

/* hh-data-storage after demo01Cut2Task7Thread0Act26 begin (tools/hh/data_splits.json) */
demo01Cut2Task7Thread0Act26_Struct D_801F49D8 = { 4, 2, 0x11 };
/* hh-data-storage after demo01Cut2Task7Thread0Act26 end */




s32 demo01Cut2Task7Thread0Act27(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1B;
    }
    return 0x1C;
}


s32 demo01Cut2Task7Thread0Act28(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1D;
}


typedef struct demo01Cut2Task7Thread0Act29_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut2Task7Thread0Act29_Struct;

extern demo01Cut2Task7Thread0Act29_Struct D_801F49E4;

s32 demo01Cut2Task7Thread0Act29(s32 arg0, s32 arg1) {
    demo01Cut2Task7Thread0Act29_Struct sp1C;

    sp1C = D_801F49E4;
    demoSyncSet(1, &sp1C);
    return 0x1E;
}

/* hh-data-storage after demo01Cut2Task7Thread0Act29 begin (tools/hh/data_splits.json) */
demo01Cut2Task7Thread0Act29_Struct D_801F49E4 = { 4, 2, 0x14 };
/* hh-data-storage after demo01Cut2Task7Thread0Act29 end */




s32 demo01Cut2Task7Thread0Act30(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1E;
    }
    return 0x1F;
}


extern u8 D_801F3728[];

s32 demo01Cut2Task7Thread0Act31Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F3728);
    return 32;
}



s32 demo01Cut2Task7Thread0Act32Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x21;
    }
    return 0x20;
}


s32 demo01Cut2Task7Thread0Act33(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x22;
}


typedef struct demo01Cut2Task7Thread0Act34_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut2Task7Thread0Act34_Struct;

extern demo01Cut2Task7Thread0Act34_Struct D_801F49F0;

s32 demo01Cut2Task7Thread0Act34(s32 arg0, s32 arg1) {
    demo01Cut2Task7Thread0Act34_Struct sp1C;

    sp1C = D_801F49F0;
    demoSyncSet(1, &sp1C);
    return 0x23;
}

/* hh-data-storage after demo01Cut2Task7Thread0Act34 begin (tools/hh/data_splits.json) */
demo01Cut2Task7Thread0Act34_Struct D_801F49F0 = { 4, 2, 0x17 };
/* hh-data-storage after demo01Cut2Task7Thread0Act34 end */




s32 demo01Cut2Task7Thread0Act35(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x23;
    }
    return 0x24;
}


s32 demo01Cut2Task7Thread0Act36(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x25;
}


extern u8 D_801F37C0[];

s32 demo01Cut2Task7Thread0Act37Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F37C0);
    return 38;
}



s32 demo01Cut2Task7Thread0Act38Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x27;
    }
    return 0x26;
}


typedef struct demo01Cut2Task7Thread0Act39_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut2Task7Thread0Act39_Struct;

extern demo01Cut2Task7Thread0Act39_Struct D_801F49FC;

s32 demo01Cut2Task7Thread0Act39(s32 arg0, s32 arg1) {
    demo01Cut2Task7Thread0Act39_Struct sp18;

    sp18 = D_801F49FC;
    demoSyncSet(2, &sp18);
    return 0x28;
}

/* hh-data-storage after demo01Cut2Task7Thread0Act39 begin (tools/hh/data_splits.json) */
demo01Cut2Task7Thread0Act39_Struct D_801F49FC = { 0, 0, 4, 4, 2, 0x18 };
/* hh-data-storage after demo01Cut2Task7Thread0Act39 end */




s32 demo01Cut2Task7Thread0Act40(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x28;
    }
    return 0x29;
}


extern u8 D_801F37EC[];

s32 demo01Cut2Task7Thread0Act41Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F37EC);
    return 42;
}



s32 demo01Cut2Task7Thread0Act42Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x2B;
    }
    return 0x2A;
}


s32 demo01Cut2Task7Thread0Act43(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2C;
}


typedef struct demo01Cut2Task7Thread0Act44_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut2Task7Thread0Act44_Struct;

extern demo01Cut2Task7Thread0Act44_Struct D_801F4A14;

s32 demo01Cut2Task7Thread0Act44(s32 arg0, s32 arg1) {
    demo01Cut2Task7Thread0Act44_Struct sp18;

    sp18 = D_801F4A14;
    demoSyncSet(2, &sp18);
    return 0x2D;
}

/* hh-data-storage after demo01Cut2Task7Thread0Act44 begin (tools/hh/data_splits.json) */
demo01Cut2Task7Thread0Act44_Struct D_801F4A14 = { 0, 0, 6, 4, 2, 0x1b };
/* hh-data-storage after demo01Cut2Task7Thread0Act44 end */




s32 demo01Cut2Task7Thread0Act45(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2D;
    }
    return 0x2E;
}


s32 demo01Cut2Task7Thread0Act46(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2F;
}


typedef struct demo01Cut2Task7Thread0Act47_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut2Task7Thread0Act47_Struct;

extern demo01Cut2Task7Thread0Act47_Struct D_801F4A2C;

s32 demo01Cut2Task7Thread0Act47(s32 arg0, s32 arg1) {
    demo01Cut2Task7Thread0Act47_Struct sp1C;

    sp1C = D_801F4A2C;
    demoSyncSet(1, &sp1C);
    return 0x30;
}

/* hh-data-storage after demo01Cut2Task7Thread0Act47 begin (tools/hh/data_splits.json) */
demo01Cut2Task7Thread0Act47_Struct D_801F4A2C = { 4, 2, 0x1c };
/* hh-data-storage after demo01Cut2Task7Thread0Act47 end */




s32 demo01Cut2Task7Thread0Act48(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x30;
    }
    return 0x31;
}


extern u8 D_801F38E4[];

s32 demo01Cut2Task7Thread0Act49Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F38E4);
    return 50;
}



s32 demo01Cut2Task7Thread0Act50Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x33;
    }
    return 0x32;
}


s32 demo01Cut2Task7Thread0Act51(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x34;
}


typedef struct demo01Cut2Task7Thread0Act52_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut2Task7Thread0Act52_Struct;

extern demo01Cut2Task7Thread0Act52_Struct D_801F4A38;

s32 demo01Cut2Task7Thread0Act52(s32 arg0, s32 arg1) {
    demo01Cut2Task7Thread0Act52_Struct sp1C;

    sp1C = D_801F4A38;
    demoSyncSet(1, &sp1C);
    return 0x35;
}

/* hh-data-storage after demo01Cut2Task7Thread0Act52 begin (tools/hh/data_splits.json) */
demo01Cut2Task7Thread0Act52_Struct D_801F4A38 = { 4, 2, 0x1f };
/* hh-data-storage after demo01Cut2Task7Thread0Act52 end */




s32 demo01Cut2Task7Thread0Act53(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x35;
    }
    return 0x36;
}


s32 demo01Cut2Task7Thread0Act54(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x37;
}


typedef struct demo01Cut2Task7Thread0Act55_Struct {
    s32 w[9];
} demo01Cut2Task7Thread0Act55_Struct;

extern demo01Cut2Task7Thread0Act55_Struct D_801F4A44;

s32 demo01Cut2Task7Thread0Act55(s32 arg0, s32 arg1) {
    demo01Cut2Task7Thread0Act55_Struct sp1C;

    sp1C = D_801F4A44;
    demoSyncSet(3, &sp1C);
    return 56;
}

/* hh-data-storage after demo01Cut2Task7Thread0Act55 begin (tools/hh/data_splits.json) */
demo01Cut2Task7Thread0Act55_Struct D_801F4A44 = { { 0, 0, 7, 6, 0, 2, 8, 0, 1 } };
/* hh-data-storage after demo01Cut2Task7Thread0Act55 end */




s32 demo01Cut2Task7Thread0Act56(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x38;
    }
    return 0x39;
}


s32 demo01Cut2Task7Thread0Act57(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3A;
}


typedef struct demo01Cut2Task7Thread0Act58_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut2Task7Thread0Act58_Struct;

extern demo01Cut2Task7Thread0Act58_Struct D_801F4A68;

s32 demo01Cut2Task7Thread0Act58(s32 arg0, s32 arg1) {
    demo01Cut2Task7Thread0Act58_Struct sp18;

    sp18 = D_801F4A68;
    demoSyncSet(2, &sp18);
    return 0x3B;
}

/* hh-data-storage after demo01Cut2Task7Thread0Act58 begin (tools/hh/data_splits.json) */
demo01Cut2Task7Thread0Act58_Struct D_801F4A68 = { 0, 0, 0xa, 6, 0, 5 };
/* hh-data-storage after demo01Cut2Task7Thread0Act58 end */




s32 demo01Cut2Task7Thread0Act59(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3B;
    }
    return 0x3C;
}


s32 demo01Cut2Task7Thread0Act60(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3D;
}


s32 demo01Cut2Task7Thread0Act61Goto62(s32 arg0, s32 arg1) {
    return 62;
}


s32 demo01Cut2Task7Thread0Act62Hold(s32 arg0, s32 arg1) {
    return 62;
}

/* hh-data-storage after demo01Cut2Task7Thread0Act62Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4A80[63])(s32, s32) = { demo01Cut2Task7Thread0Act0TalkWait, demo01Cut2Task7Thread0Act1Talk, demo01Cut2Task7Thread0Act2, demo01Cut2Task7Thread0Act3, demo01Cut2Task7Thread0Act4Talk, demo01Cut2Task7Thread0Act5Talk, demo01Cut2Task7Thread0Act6, demo01Cut2Task7Thread0Act7, demo01Cut2Task7Thread0Act8, demo01Cut2Task7Thread0Act9, demo01Cut2Task7Thread0Act10, demo01Cut2Task7Thread0Act11, demo01Cut2Task7Thread0Act12, demo01Cut2Task7Thread0Act13, demo01Cut2Task7Thread0Act14, demo01Cut2Task7Thread0Act15, demo01Cut2Task7Thread0Act16, demo01Cut2Task7Thread0Act17, demo01Cut2Task7Thread0Act18Talk, demo01Cut2Task7Thread0Act19Talk, demo01Cut2Task7Thread0Act20, demo01Cut2Task7Thread0Act21, demo01Cut2Task7Thread0Act22, demo01Cut2Task7Thread0Act23Talk, demo01Cut2Task7Thread0Act24Talk, demo01Cut2Task7Thread0Act25, demo01Cut2Task7Thread0Act26, demo01Cut2Task7Thread0Act27, demo01Cut2Task7Thread0Act28, demo01Cut2Task7Thread0Act29, demo01Cut2Task7Thread0Act30, demo01Cut2Task7Thread0Act31Talk, demo01Cut2Task7Thread0Act32Talk, demo01Cut2Task7Thread0Act33, demo01Cut2Task7Thread0Act34, demo01Cut2Task7Thread0Act35, demo01Cut2Task7Thread0Act36, demo01Cut2Task7Thread0Act37Talk, demo01Cut2Task7Thread0Act38Talk, demo01Cut2Task7Thread0Act39, demo01Cut2Task7Thread0Act40, demo01Cut2Task7Thread0Act41Talk, demo01Cut2Task7Thread0Act42Talk, demo01Cut2Task7Thread0Act43, demo01Cut2Task7Thread0Act44, demo01Cut2Task7Thread0Act45, demo01Cut2Task7Thread0Act46, demo01Cut2Task7Thread0Act47, demo01Cut2Task7Thread0Act48, demo01Cut2Task7Thread0Act49Talk, demo01Cut2Task7Thread0Act50Talk, demo01Cut2Task7Thread0Act51, demo01Cut2Task7Thread0Act52, demo01Cut2Task7Thread0Act53, demo01Cut2Task7Thread0Act54, demo01Cut2Task7Thread0Act55, demo01Cut2Task7Thread0Act56, demo01Cut2Task7Thread0Act57, demo01Cut2Task7Thread0Act58, demo01Cut2Task7Thread0Act59, demo01Cut2Task7Thread0Act60, demo01Cut2Task7Thread0Act61Goto62, demo01Cut2Task7Thread0Act62Hold };
void *D_801F4B7C[2] = { D_801F4A80, 0 };
/* hh-data-storage after demo01Cut2Task7Thread0Act62Hold end */




s32 demo01Cut2Task8Thread0Act0(s32 arg0, s32 arg1) {
    demoSoundPlay(0x89);
    demoSoundPlay(0x162);
    return 1;
}


s32 demo01Cut2Task8Thread0Act1(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x38) || (demoSyncDone() == 0)) {
        return 1;
    }
    demoSoundPlay(0x6AC);
    demoSoundPlay(0xA);
    return 2;
}


s32 demo01Cut2Task8Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut2Task8Thread0Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}

/* hh-data-storage after demo01Cut2Task8Thread0Act3Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4B84[4])(s32, s32) = { demo01Cut2Task8Thread0Act0, demo01Cut2Task8Thread0Act1, demo01Cut2Task8Thread0Act2Goto3, demo01Cut2Task8Thread0Act3Hold };
void *D_801F4B94[2] = { D_801F4B84, 0 };
void *D_801F4B9C[9] = { D_801F4798, D_801F47BC, D_801F47D4, D_801F4840, D_801F493C, 0, D_801F4970, D_801F4B7C, D_801F4B94 };
/* hh-data-storage after demo01Cut2Task8Thread0Act3Hold end */



extern void demoCamSetAt(f32, f32, f32);

s32 demo01Cut3Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(-5120.0f, 0.0f, 20.0f);
    demoCamSetAt(-5120.0f, 0.0f, 0.0f);
    return 1;
}



s32 demo01Cut3Task0Thread0Act1(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 1;
    }
    return 2;
}


s32 demo01Cut3Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(28.3999996f, 71.0f, -7.6f);
    D_8038BD88(5.5999999f, 10.8000002f, -23.0f);
    return 3;
}


s32 demo01Cut3Task0Thread0Act3(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xB || demoSyncDone() == 0) {
        return 3;
    }
    return 4;
}


s32 demo01Cut3Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    demoCamMoveStart();
    return 0x5;
}


s32 demo01Cut3Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 10.0f, 28.4f, 71.0f, (-7.5999999f), 15.3000002f,
                      44.5f, -9.0f, 5.5999999f, 10.8000002f, -23.0f,
                      4.80000019f, 10.3999996f, (-21.2999992f)) != 0) {
        return 6;
    }
    return 5;
}


s32 demo01Cut3Task0Thread0Act6(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xE) || (demoSyncDone() == 0)) {
        return 0x6;
    }
    return 0x7;
}


s32 demo01Cut3Task0Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo01Cut3Task0Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo01Cut3Task0Thread0Act9CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x39FBBF) != 0) {
        demoCamMoveStart();
        return 0xA;
    }
    return 9;
}


s32 demo01Cut3Task0Thread0Act10Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 10.6999998f, 1.6f, 9.8f, (-36.5999985f), 1.20000005f, 20.6000004f, -35.0f, 2.4000001f, 9.39999962f, -17.0f, 2.29999995f, 17.5f, 15.6999998f) != 0) {
        return 0xB;
    }
    return 0xA;
}


s32 demo01Cut3Task0Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo01Cut3Task0Thread0Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}

/* hh-data-storage after demo01Cut3Task0Thread0Act12Hold begin (tools/hh/data_splits.json) */
s32 (*D_801F4BC0[13])(s32, s32) = { demo01Cut3Task0Thread0Act0Camera, demo01Cut3Task0Thread0Act1, demo01Cut3Task0Thread0Act2Camera, demo01Cut3Task0Thread0Act3, demo01Cut3Task0Thread0Act4Camera, demo01Cut3Task0Thread0Act5Camera, demo01Cut3Task0Thread0Act6, demo01Cut3Task0Thread0Act7Goto8, demo01Cut3Task0Thread0Act8Goto9, demo01Cut3Task0Thread0Act9CameraWait, demo01Cut3Task0Thread0Act10Camera, demo01Cut3Task0Thread0Act11Goto12, demo01Cut3Task0Thread0Act12Hold };
void *D_801F4BF4[2] = { D_801F4BC0, 0 };
/* hh-data-storage after demo01Cut3Task0Thread0Act12Hold end */




s32 demo01Cut3Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


s32 demo01Cut3Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0x66, 0xE5, 0xFF);
    demoLightSetDir(0, 7, -7, -0x5A);
    demoLightSetColor(1, 0x66, 0xE5, 0xFF);
    demoLightSetDir(1, -7, -7, -0x5A);
    demoLightSetAmbient(0x46, 0x46, 0x46);
    return 2;
}


void demo01Cut3SpinLights(void) {
    s32 n;
    f32 t = 3.14159274f;
    static f32 sPhase = 0.0f;
    f32 t2;
    s8 z;
    s8 x;
    s8 y;

    t2 = t + t;
    sPhase += 0.1f;
    if (t2 < sPhase) {
        sPhase = 0.0f;
    }
    n = 100;
    demoLightSetCount(2);
    demoLightSetAmbient(0x32, 0x32, 0x32);
    x = func_80032720(sPhase) * 80.0f;
    y = func_80029280(sPhase) * 80.0f;
    demoLightSetColor(0, n * 0.8, n * 0.25, n * 0.1);
    demoLightSetDir(0, 20, x, y);
    demoLightSetColor(1, n * 0.8, n * 0.25, n * 0.1);
    x = func_80032720(sPhase + 3.14159274f) * 80.0f;
    z = func_80029280(sPhase + 3.14159274f) * 80.0f;
    demoLightSetDir(1, 20, x, z);
}


s32 demo01Cut3Task1Thread0Act2(s32 arg0, s32 arg1) {
    demo01Cut3SpinLights();
    return 0x3;
}


s32 demo01Cut3Task1Thread0Act3(s32 arg0, s32 arg1) {
    demo01Cut3SpinLights();
    return 0x3;
}


s32 demo01Cut3Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo01Cut3Task1Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo01Cut3Task1Thread0Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo01Cut3Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D3, func_8038DD54 + 0x14);
    return 1;
}

#define func_8038D854 func_8038D854__demo01Cut3Task2Thread0Act1


struct demo01Cut3Task2Thread0Act1_StructR {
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

struct demo01Cut3Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo01Cut3Task2Thread0Act1_StructR *unk2C;
};

struct demo01Cut3Task2Thread0Act1_StructP {
    struct demo01Cut3Task2Thread0Act1_StructQ *unk0;
};
extern struct demo01Cut3Task2Thread0Act1_StructP *func_8038D854;

s32 demo01Cut3Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D850, func_8038D830);
    gobjCollectDobjs(func_8038D850);
    objSetDobjKindModel(func_8038D850, 0, 0x2D3, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 0.1f;
    func_8038D854->unk0->unk2C->unk1C = 0.1f;
    func_8038D854->unk0->unk2C->unk20 = 0.1f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = gModelSetupDlTexEdge;
    return 2;
}
#undef func_8038D854


s32 demo01Cut3Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut3Task2Thread0Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut3Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D2, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x2D4, D_8038DDA8);
    D_8038BA70();
    return 1;
}

#define demo01Cut0Task3Thread0Act10_Struct1 demo01Cut0Task3Thread0Act10_Struct1__demo01Cut3Task3Thread0Act1
#define demo01Cut0Task3Thread0Act10_Struct2 demo01Cut0Task3Thread0Act10_Struct2__demo01Cut3Task3Thread0Act1
#define demo01Cut0Task3Thread0Act10_Struct3 demo01Cut0Task3Thread0Act10_Struct3__demo01Cut3Task3Thread0Act1

typedef struct demo01Cut0Task3Thread0Act10_Struct3 {
    u8 pad0[8];
    f32 unk8;
} demo01Cut0Task3Thread0Act10_Struct3;
typedef struct demo01Cut0Task3Thread0Act10_Struct2 {
    u8 pad0[0x30];
    demo01Cut0Task3Thread0Act10_Struct3 *unk30;
} demo01Cut0Task3Thread0Act10_Struct2;
typedef struct demo01Cut0Task3Thread0Act10_Struct1 {
    demo01Cut0Task3Thread0Act10_Struct2 *unk0;
} demo01Cut0Task3Thread0Act10_Struct1;
struct demo01Cut3Task3Thread0Act1_S1 { u8 pad0[4]; f32 x; f32 y; f32 z; u8 pad1[2]; s16 h; u8 pad2[4]; f32 a; f32 b; f32 c; };
struct demo01Cut3Task3Thread0Act1_S0 { u8 pad[0x30]; struct demo01Cut3Task3Thread0Act1_S1 *p; };
#define Q(i) ((struct demo01Cut3Task3Thread0Act1_S0 **)gDemoMeshDobjs)[i]->p
s32 demo01Cut3Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i != 8; i++) {
        dobjCreate(gDemoMeshObj, D_8038D88C);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x2D2, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x2D4, 0);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x2D4, 1);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x2D4, 2);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x2D4, 3);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x2D4, 5);
    objSetDobjKindModel(gDemoMeshObj, 6, 0x2D4, 6);
    objSetDobjKindModel(gDemoMeshObj, 7, 0x2D3, 1);
    Q(0)->x = 0.0f; Q(0)->y = 0.0f; Q(0)->z = -42.0f; Q(0)->h = 0;
    Q(1)->x = 0.0f; Q(1)->y = 0.0f; Q(1)->z = -42.0f; Q(1)->h = 0;
    Q(2)->x = 0.0f; Q(2)->y = 0.0f; Q(2)->z = -42.0f; Q(2)->h = 0;
    Q(3)->x = 5120.0f; Q(3)->y = 0.0f; Q(3)->z = 0.0f; Q(3)->h = 0;
    Q(4)->x = 5120.0f; Q(4)->y = 0.0f; Q(4)->z = 0.0f; Q(4)->h = 0;
    Q(5)->x = 5120.0f; Q(5)->y = 0.0f; Q(5)->z = 0.0f; Q(5)->h = 0;
    Q(6)->x = 5120.0f; Q(6)->y = 0.0f; Q(6)->z = 0.0f; Q(6)->h = 0;
    Q(7)->x = 0.0f; Q(7)->y = 0.0f; Q(7)->z = 44.0f; Q(7)->h = 0x1000;
    Q(7)->a = 0.600000024f;
    Q(7)->b = 0.649999976f;
    Q(7)->c = 1.0f;
    return 2;
}
#undef demo01Cut0Task3Thread0Act10_Struct1
#undef demo01Cut0Task3Thread0Act10_Struct2
#undef demo01Cut0Task3Thread0Act10_Struct3


s32 demo01Cut3Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut3Task3Thread0Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo01Cut3Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut3Task3Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut3Task3Thread1Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}



s32 demo01Cut3Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut3Task3Thread2Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut3Task3Thread2Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}



s32 demo01Cut3Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut3Task3Thread3Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut3Task3Thread3Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}



s32 demo01Cut3Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut3Task3Thread4Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut3Task3Thread4Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}



s32 demo01Cut3Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut3Task3Thread5Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut3Task3Thread5Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}



s32 demo01Cut3Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut3Task3Thread6Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut3Task3Thread6Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}



s32 demo01Cut3Task3Thread7Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo01Cut3Task3Thread7Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}



s32 demo01Cut3Task3Thread7Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xCDFE60) != 0) {
        demoSoundPlay(0x121);
        return 3;
    }
    return 2;
}


s32 demo01Cut3Task3Thread7Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo01Cut3Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x11C, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAE70 + 0x5C);
    demoMotionBindBlend(0, func_801DAE70 + 0x60);
    demoLoadKindFiles(0x31, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, func_801DB190 + 8);
    demoLoadKindFiles(0x32, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, gDemo01Actor32MotionSetReq);
    demoMotionBindBlend(2, gDemo01Actor32MotionBlendReq);
    demoLoadKindFiles(0x57, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, func_801DAEE8 + 0x30);
    return 1;
}




s32 demo01Cut3Task4Thread0Act1(s32 arg0, s32 arg1) {
    demoActor11CSetChild(0);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(*(s32 *)(func_801DAAF0 + 0x24), func_801DAE70 + 0x48);
    demo01Actor31SetPropEnabled(0);
    demo01Actor31SetPropVisible(0);
    gobjCreateChild(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 8), D_801DB184);
    demo01Actor32SetPropEnabled(0);
    demo01Actor32SetPropVisible(0);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 8) + 8), D_801DB244);
    demoActor57ASetPartSwap(0);
    demoActor57ASetChild(0);
    demoActor57ASetChildVisible(0);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 8) + 8) + 8), func_801DAEE8 + 0x1C);
    demoActorsStart();
    return 2;
}


s32 demo01Cut3Task4Thread0Act2(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = *(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x24);
    if (temp_v0 != NULL) {
        *(f32 *)(*(u8 **)(temp_v0 + 0x2C) + 0x4) = 2.4000001f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x24) + 0x2C) + 0xC) = (-9.60000038f);
        *(u16 *)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x24) + 0x2C) + 0x12) = 0;
        demoMotionSet(0, 0x03480012, 0, 0x1001, 1.0f);
        return 3;
    }
    return 2;
}


s32 demo01Cut3Task4Thread0Act3(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xB || demoSyncDone() == 0) {
        return 3;
    }
    return 4;
}



s32 demo01Cut3Task4Thread0Act4(s32 arg0, s32 arg1) {
    demoMotionSet(0, 0x3480012, 0, 0, 6.0f);
    return 5;
}


extern s32 demoActor11CIsMotion(s32 a0, s32 a1);
struct demo01Cut3Task4Thread0Act5_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo01Cut3Task4Thread0Act5_StructC {
    u8 pad0[0x2C];
    struct demo01Cut3Task4Thread0Act5_StructD *unk2C;
};
struct demo01Cut3Task4Thread0Act5_StructB {
    u8 pad0[0x24];
    struct demo01Cut3Task4Thread0Act5_StructC *unk24;
};
struct demo01Cut3Task4Thread0Act5_StructA {
    u8 pad0[8];
    struct demo01Cut3Task4Thread0Act5_StructB *unk8;
};
struct demo01Cut3Task4Thread0Act5_Root {
    u8 pad0[0x24];
    struct demo01Cut3Task4Thread0Act5_StructA *unk24;
};
s32 demo01Cut3Task4Thread0Act5(s32 arg0, s32 arg1) {
    struct demo01Cut3Task4Thread0Act5_StructD *temp_v0;

    if (demoActor11CIsMotion(0x03480012, 0xDE) != 0) {
        temp_v0 = ((struct demo01Cut3Task4Thread0Act5_Root *)func_801DAAF0)->unk24->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x164, 1.20000005f, 1.0f);
    }
    if (demoActor11CMotionDone() != 0) {
        return 6;
    }
    return 5;
}


s32 demo01Cut3Task4Thread0Act6(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xE) || (demoSyncDone() == 0)) {
        return 0x6;
    }
    return 0x7;
}


s32 demo01Cut3Task4Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


extern s32 D_801F4CC8;

s32 demo01Cut3Task4Thread0Act8(s32 arg0, s32 arg1) {
    D_801F4CC8 = 0;
    return 0x9;
}


extern s32 D_801CFD40();

s32 demo01Cut3Task4Thread0Act9(s32 arg0, s32 arg1) {
    if (D_801F4CC8 == 0) {
        goto case0;
    }
    if (D_801F4CC8 == 1) {
        goto case1;
    }
    return 9;
case0:
    demoMotionBlend(0, 0x02A80016, 0, 0, 15.0f);
    D_801F4CC8 = 1;
    goto end9;
case1:
    if (D_801CFD40() == 0) {
        demoMotionSet(0, 0x02A80016, 0, 0, 3.0f);
        return 0xA;
    }
end9:
    return 9;
}


struct demo01Cut3Task4Thread0Act10_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo01Cut3Task4Thread0Act10_Struct3 {
    u8 pad0[0x2C];
    struct demo01Cut3Task4Thread0Act10_Struct4 *unk2C;
};
struct demo01Cut3Task4Thread0Act10_Struct2 {
    u8 pad0[0x24];
    struct demo01Cut3Task4Thread0Act10_Struct3 *unk24;
};
struct demo01Cut3Task4Thread0Act10_Struct1 {
    u8 pad0[8];
    struct demo01Cut3Task4Thread0Act10_Struct2 *unk8;
};
s32 demo01Cut3Task4Thread0Act10(s32 arg0, s32 arg1) {
    struct demo01Cut3Task4Thread0Act10_Struct4 *temp_v0;

    if ((demoActor11CIsMotion(0x02A80016, 0xB4) != 0) || (demoActor11CIsMotion(0x02A80016, 0xD2) != 0) || (demoActor11CIsMotion(0x02A80016, 0xF9) != 0) || (demoActor11CIsMotion(0x02A80016, 0x126) != 0) || (demoActor11CIsMotion(0x02A80016, 0x147) != 0)) {
        temp_v0 = (*(struct demo01Cut3Task4Thread0Act10_Struct1 **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x664, 1.20000005f, 1.0f);
    }
    return 0xA;
}



s32 demo01Cut3Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo01Cut3Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo01Cut3Task4Thread1Act1_StructE;
typedef struct demo01Cut3Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo01Cut3Task4Thread1Act1_StructE *unk2C;
} demo01Cut3Task4Thread1Act1_StructD;
typedef struct demo01Cut3Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo01Cut3Task4Thread1Act1_StructD *unk24;
} demo01Cut3Task4Thread1Act1_StructC;
typedef struct demo01Cut3Task4Thread1Act1_StructB {
    u8 pad0[8];
    demo01Cut3Task4Thread1Act1_StructC *unk8;
} demo01Cut3Task4Thread1Act1_StructB;
typedef struct demo01Cut3Task4Thread1Act1_StructA {
    u8 pad0[8];
    demo01Cut3Task4Thread1Act1_StructB *unk8;
} demo01Cut3Task4Thread1Act1_StructA;
s32 demo01Cut3Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo01Cut3Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = ((demo01Cut3Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((demo01Cut3Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo01Cut3Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-8.30000019f);
        ((demo01Cut3Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(1, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo01Cut3Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut3Task4Thread1Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo01Cut3Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



struct demo01Cut3Task4Thread2Act1_Y {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
};

struct demo01Cut3Task4Thread2Act1_Ext {
    u8 pad0[0x2C];
    struct demo01Cut3Task4Thread2Act1_Y *unk2C;
};

struct demo01Cut3Task4Thread2Act1_Node {
    u8 pad0[8];
    struct demo01Cut3Task4Thread2Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo01Cut3Task4Thread2Act1_Ext *unk24;
};

#define N ((struct demo01Cut3Task4Thread2Act1_Node *)gDemoTask4Obj)

s32 demo01Cut3Task4Thread2Act1(s32 arg0, s32 arg1)
{
  struct demo01Cut3Task4Thread2Act1_Ext *temp_v0;
  temp_v0 = N->unk8->unk8->unk8->unk24;
  if (temp_v0 != 0)
  {
    temp_v0->unk2C->unk4 = 5120.0f;
    N->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    N->unk8->unk8->unk8->unk24->unk2C->unkC = -11.0f;
    N->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1333;
    demoMotionSet(2, 0x03200000, 0, 0x1001, 1.0f);
    return 2;
  }
  return 1;
}


s32 demo01Cut3Task4Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut3Task4Thread2Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo01Cut3Task4Thread2Act4(s32 arg0, s32 arg1) {
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200005, 0, 0x1000, 2.0f);
    return 5;
}



s32 demo01Cut3Task4Thread2Act5(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 6;
    }
    return 5;
}


s32 demo01Cut3Task4Thread2Act6(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 8 || demoSyncDone() == 0) {
        return 6;
    }
    return 7;
}


s32 demo01Cut3Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xB || demoSyncDone() == 0) {
        return 7;
    }
    return 8;
}


struct demo01Cut3Task4Thread2Act8_StructLeaf {
    u8 pad[0x12];
    s16 unk12;
};
struct demo01Cut3Task4Thread2Act8_StructMid {
    u8 pad[0x2C];
    struct demo01Cut3Task4Thread2Act8_StructLeaf *unk2C;
};
struct demo01Cut3Task4Thread2Act8_StructNode {
    u8 pad[8];
    struct demo01Cut3Task4Thread2Act8_StructNode *unk8;
    u8 padC[0x18];
    struct demo01Cut3Task4Thread2Act8_StructMid *unk24;
};
extern s32 D_801F4D08;

s32 demo01Cut3Task4Thread2Act8(s32 arg0, s32 arg1) {
    (*(struct demo01Cut3Task4Thread2Act8_StructNode **)(func_801DAAF0 + 0x24))->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xB8E;
    D_801F4D08 = 0;
    return 9;
}

#define demo01Cut2Task4Thread2Act9_Struct0 demo01Cut2Task4Thread2Act9_Struct0__demo01Cut3Task4Thread2Act9

extern f32 D_801F5A64;
extern f32 D_801F5A68;
typedef struct demo01Cut2Task4Thread2Act9_Struct0 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo01Cut2Task4Thread2Act9_Struct0;
#define OBJ ((demo01Cut2Task4Thread2Act9_Struct0 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 8) + 8) + 0x24) + 0x2C)))
s32 demo01Cut3Task4Thread2Act9(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 time = 2.0f;
    demo01Cut2Task4Thread2Act9_Struct0 *o;
    u32 n;

    if (D_801F4D08 == 0) goto c0;
    if (D_801F4D08 == 1) goto c1;
    if (D_801F4D08 == 2) goto c2;
    return 9;
c0:
    n = (u32)(time * 30.0f);
    o = OBJ;
    D_801F5A64 = (31.5f - o->unk4) / (f32)n;
    D_801F5A68 = ((-22.7000008f) - o->unkC) / (f32)n;
    demoMotionSet(2, 0x01680003, 0, 0x1100, 1.0f);
    demoTimerStart(4, 2);
    D_801F4D08 = 1;
    goto done;
c1:
    if (demoTimerElapsed(4, 2, time) != 0) {
        demoTimerStop(4, 2);
        demoMotionBlend(2, 0x03200000, 0, 0, 15.0f);
        D_801F4D08 = 2;
    }
    OBJ->unk4 = OBJ->unk4 + D_801F5A64;
    OBJ->unkC = OBJ->unkC + D_801F5A68;
    if (demo01Actor32IsAtMotionFrame(0x01680003, 0x14) != 0 || demo01Actor32IsAtMotionFrame(0x01680003, 0x28) != 0) {
        demoSoundPlayAt(OBJ->unk4, OBJ->unk8, *(s32 *)&OBJ->unkC, 0x679, 1.20000005f, 1.0f);
        return 9;
    }
    goto done;
c2:
    if (demo01Actor32IsBlending() == 0) {
        return 0xA;
    }
done:
    return 9;
}
#undef demo01Cut2Task4Thread2Act9_Struct0


s32 demo01Cut3Task4Thread2Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xE) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}


struct demo01Cut3Task4Thread2Act11_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo01Cut3Task4Thread2Act11(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x11) || (demoSyncDone() == 0)) {
        return 11;
    }
    return 12;
}



s32 demo01Cut3Task4Thread2Act12(s32 arg0, s32 arg1) {
    D_801F4D08 = 0;
    return 0xD;
}



s32 demo01Cut3Task4Thread2Act13(s32 arg0, s32 arg1) {
    switch (D_801F4D08) {
    case 0:
        demo01Actor32SetFaceAnim(1);
        demoMotionSet(2, 0x0320000A, 0, 0x1000, 5.0f);
        D_801F4D08 = 1;
        break;
    case 1:
        if (demo01Actor32IsMotionEnded() != 0) {
            demoMotionSet(2, 0x0320000B, 0, 0x1000, 6.0f);
            D_801F4D08 = 2;
        }
        break;
    case 2:
        if (demo01Actor32IsMotionEnded() != 0) {
            demoMotionSet(2, 0x0320000B, 0, 0x1000, 6.0f);
            D_801F4D08 = 3;
        }
        break;
    case 3:
        if (demo01Actor32IsMotionEnded() != 0) {
            demoMotionSet(2, 0x0320000C, 0, 0x1000, 5.0f);
            D_801F4D08 = 4;
        }
        break;
    case 4:
        if (demo01Actor32IsMotionEnded() != 0) {
            demo01Actor32SetFaceAnim(0);
            return 0xE;
        }
        break;
    }
    return 0xD;
}


s32 demo01Cut3Task4Thread2Act14(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x16) || (demoSyncDone() == 0)) {
        return 14;
    }
    return 15;
}



s32 demo01Cut3Task4Thread2Act15(s32 arg0, s32 arg1) {
    D_801F4D08 = 0;
    return 0x10;
}



s32 demo01Cut3Task4Thread2Act16(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F4D08;
    if (state == 0) {
        goto block_0;
    }
    if (state == 1) {
        goto block_1;
    }
    return 0x10;
block_0:
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200006, 0, 0x1000, 5.0f);
    D_801F4D08 = 1;
    goto done;
block_1:
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 0x11;
    }
done:
    return 0x10;
}


s32 demo01Cut3Task4Thread2Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1B) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}



s32 demo01Cut3Task4Thread2Act18(s32 arg0, s32 arg1) {
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200019, 0, 0x1000, 5.0f);
    return 0x13;
}



s32 demo01Cut3Task4Thread2Act19(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 20;
    }
    return 19;
}


s32 demo01Cut3Task4Thread2Act20(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1E) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}


s32 demo01Cut3Task4Thread2Act21(s32 arg0, s32 arg1) {
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200002, 0, 0x1000, 3.0f);
    return 0x16;
}



s32 demo01Cut3Task4Thread2Act22(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 23;
    }
    return 22;
}

/* starting point: func_801F57A0 (file028), whose assembly is 95% the same as this function's */

s32 demo01Cut3Task4Thread2Act23(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x23) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}


s32 demo01Cut3Task4Thread2Act24(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x28) || (demoSyncDone() == 0)) {
        return 24;
    }
    return 25;
}



s32 demo01Cut3Task4Thread2Act25(s32 arg0, s32 arg1) {
    D_801F4D08 = 0;
    return 0x1A;
}

#define demo01Cut2Task4Thread2Act9_Struct0 demo01Cut2Task4Thread2Act9_Struct0__demo01Cut3Task4Thread2Act26
typedef struct demo01Cut2Task4Thread2Act9_Struct0 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo01Cut2Task4Thread2Act9_Struct0;
#define OBJ ((demo01Cut2Task4Thread2Act9_Struct0 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 8) + 8) + 0x24) + 0x2C)))


s32 demo01Cut3Task4Thread2Act26(s32 arg0, s32 arg1) {
    demo01Cut2Task4Thread2Act9_Struct0 *p;
    u32 n;
    /* the original had a variable here: see docs/FULL_C.md */
    f32 time = 1.5f;

    if (D_801F4D08 == 0) goto c0;
    if (D_801F4D08 == 1) goto c1;
    return 0x1A;
c0:
    demoTimerStart(4, 2);
    demo01Actor32SetFaceAnim(1);
    D_801F4D08 = 1;
    goto end;
c1:
    if (demoTimerElapsed(4, 2, time) != 0) {
        demoTimerStop(4, 2);
        demo01Actor32SetFaceAnim(0);
        return 0x1B;
    }
    p = OBJ;
    n = time * 30.0f;
    p->unk12 += (s16)((2048.0f * (180.0f / n)) / 90.0f);
end:
    return 0x1A;
}
#undef demo01Cut2Task4Thread2Act9_Struct0


s32 demo01Cut3Task4Thread2Act27(s32 arg0, s32 arg1) {
    struct demo01Cut0Task0Thread0Act4Camera_StructA *temp = demoGetTask(7);

    if ((temp->unkC < 0x2D) || (demoSyncDone() == 0)) {
        return 27;
    }
    return 28;
}


s32 demo01Cut3Task4Thread2Act28(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x30) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}



s32 demo01Cut3Task4Thread2Act29(s32 arg0, s32 arg1) {
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200012, 0, 0x1000, 3.0f);
    return 0x1E;
}



s32 demo01Cut3Task4Thread2Act30(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 31;
    }
    return 30;
}


s32 demo01Cut3Task4Thread2Act31(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x35) || (demoSyncDone() == 0)) {
        return 0x1F;
    }
    return 0x20;
}


s32 demo01Cut3Task4Thread2Act32Goto33(s32 arg0, s32 arg1) {
    return 33;
}


s32 demo01Cut3Task4Thread2Act33Hold(s32 arg0, s32 arg1) {
    return 33;
}


extern s32 D_801F4D94;

s32 demo01Cut3Task4Thread3Act0(s32 arg0, s32 arg1) {
    u8 sp18[0x1F8];

    demoCopyTask(4, sp18);
    if (*(s32 *)&sp18[0xC] >= 2) {
        D_801F4D94 = 0;
        return 1;
    }
    return 0;
}


typedef struct demo01Cut3Task4Thread3Act1_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo01Cut3Task4Thread3Act1_Leaf;

typedef struct demo01Cut3Task4Thread3Act1_Node {
    u8 pad0[0x8];
    struct demo01Cut3Task4Thread3Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo01Cut3Task4Thread3Act1_Node *unk24;
    u8 pad2[0x4];
    demo01Cut3Task4Thread3Act1_Leaf *unk2C;
} demo01Cut3Task4Thread3Act1_Node;

s32 demo01Cut3Task4Thread3Act1(s32 arg0, s32 arg1) {
    demo01Cut3Task4Thread3Act1_Node *temp_v0;

    temp_v0 = ((demo01Cut3Task4Thread3Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((demo01Cut3Task4Thread3Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo01Cut3Task4Thread3Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -32.0f;
        ((demo01Cut3Task4Thread3Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xB8E;
        demoMotionSet(3, 0x02A80004, 0, 0x1101, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo01Cut3Task4Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut3Task4Thread3Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo01Cut3Task6Thread0Act0(s32 arg0, s32 arg1) {
    D_80089354 = 0;
    return 1;
}



s32 demo01Cut3Task6Thread0Act1(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 1;
    }
    return 2;
}


s32 demo01Cut3Task6Thread0Act2(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 2;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x5A, 0, 2);
    return 3;
}



s32 demo01Cut3Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 3;
    }
    D_80089354 = 0;
    return 4;
}



s32 demo01Cut3Task6Thread0Act4(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 6) || (demoSyncDone() == 0)) {
        return 4;
    }
    return 5;
}


s32 demo01Cut3Task6Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo01Cut3Task6Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}



s32 demo01Cut3Task6Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA037A0) != 0) {
        if (D_801BBD54 != 0) {
            return 7;
        }
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x3C, 0, 1);
        return 8;
    }
    return 7;
}



s32 demo01Cut3Task6Thread0Act8(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 8;
    }
    return 9;
}


s32 demo01Cut3Task6Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


extern u8 D_801F395C[];

s32 demo01Cut3Task7Thread0Act0Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F395C);
    return 1;
}



s32 demo01Cut3Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x2;
    }
    return 0x1;
}


typedef struct demo01Cut3Task7Thread0Act2_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut3Task7Thread0Act2_Struct;

extern demo01Cut3Task7Thread0Act2_Struct D_801F4DEC;

s32 demo01Cut3Task7Thread0Act2(s32 arg0, s32 arg1) {
    demo01Cut3Task7Thread0Act2_Struct sp18;

    sp18 = D_801F4DEC;
    demoSyncSet(2, &sp18);
    return 0x3;
}



s32 demo01Cut3Task7Thread0Act3(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3;
    }
    return 0x4;
}


s32 demo01Cut3Task7Thread0Act4(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x5;
}


typedef struct demo01Cut3Task7Thread0Act5_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut3Task7Thread0Act5_Struct;

extern demo01Cut3Task7Thread0Act5_Struct D_801F4E04;

s32 demo01Cut3Task7Thread0Act5(s32 arg0, s32 arg1) {
    demo01Cut3Task7Thread0Act5_Struct sp1C;

    sp1C = D_801F4E04;
    demoSyncSet(1, &sp1C);
    return 0x6;
}



s32 demo01Cut3Task7Thread0Act6(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x6;
    }
    return 0x7;
}


extern u8 gDemo01Cut3Task7Thread0Act7Text[];

s32 demo01Cut3Task7Thread0Act7Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, gDemo01Cut3Task7Thread0Act7Text);
    return 8;
}



s32 demo01Cut3Task7Thread0Act8Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x9;
    }
    return 0x8;
}


s32 demo01Cut3Task7Thread0Act9(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xA;
}


typedef struct demo01Cut3Task7Thread0Act10_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut3Task7Thread0Act10_Struct;

extern demo01Cut3Task7Thread0Act10_Struct D_801F4E10;

s32 demo01Cut3Task7Thread0Act10(s32 arg0, s32 arg1) {
    demo01Cut3Task7Thread0Act10_Struct sp18;

    sp18 = D_801F4E10;
    demoSyncSet(2, &sp18);
    return 0xB;
}



s32 demo01Cut3Task7Thread0Act11(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xB;
    }
    return 0xC;
}


s32 demo01Cut3Task7Thread0Act12(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xD;
}


typedef struct demo01Cut3Task7Thread0Act13_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut3Task7Thread0Act13_Struct;

extern demo01Cut3Task7Thread0Act13_Struct D_801F4E28;

s32 demo01Cut3Task7Thread0Act13(s32 arg0, s32 arg1) {
    demo01Cut3Task7Thread0Act13_Struct sp18;

    sp18 = D_801F4E28;
    demoSyncSet(2, &sp18);
    return 0xE;
}



s32 demo01Cut3Task7Thread0Act14(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xE;
    }
    return 0xF;
}


s32 demo01Cut3Task7Thread0Act15(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x10;
}


extern u8 D_801F3A14[];

s32 demo01Cut3Task7Thread0Act16Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801F3A14);
    return 17;
}



s32 demo01Cut3Task7Thread0Act17Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x12;
    }
    return 0x11;
}


s32 demo01Cut3Task7Thread0Act18Goto19(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo01Cut3Task7Thread0Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo01Cut3Task7Thread0Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}



s32 demo01Cut3Task8Thread0Act0(s32 arg0, s32 arg1) {
    demoSoundPlay(0x163);
    return 1;
}


s32 demo01Cut3Task8Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo01Cut3Task8Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo01Cut3Task8Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA037A0) != 0) {
        demoSoundPlay(0xA);
        return 4;
    }
    return 3;
}


s32 demo01Cut3Task8Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}
