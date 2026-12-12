#include "common.h"

void D_8038BD88(f32, f32, f32);
void demoCamSetEye(f32, f32, f32);

s32 demo00Cut0Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(105.4f, (-6.1f), 540.0f);
    D_8038BD88((-14.2f), 90.5f, -49.8f);
    return 1;
}

s32 demoTimeElapsed(u64 time);
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
s32 demoTimeElapsed(u64 time);

struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

s32 demo00Cut0Task0Thread0Act1CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut0Task0Thread0Act1CameraWait_Struct *temp_v1;

    if (demoTimeElapsed(0x01312D00) != 0) {
        return 2;
    }
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&gGameWork + 0xE8) + 0x2C);
    temp_v1->unk30 = temp_v1->unk30 + (-0.004f);
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&gGameWork + 0xE8) + 0x2C);
    temp_v1->unk34 = temp_v1->unk34 + 0.089666665f;
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&gGameWork + 0xE8) + 0x2C);
    temp_v1->unk38 = temp_v1->unk38 + 0.818f;
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&gGameWork + 0xE8) + 0x2C);
    temp_v1->unk3C = temp_v1->unk3C + 0.029666666f;
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&gGameWork + 0xE8) + 0x2C);
    temp_v1->unk40 = temp_v1->unk40 + 0.005f;
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&gGameWork + 0xE8) + 0x2C);
    temp_v1->unk44 = temp_v1->unk44 + 0.339f;
    return 1;
}


s32 demo00Cut0Task0Thread0Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut0Task0Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut0Task0Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo00Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


s32 demo00Cut0Task1Thread0Act1Hold(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo00Cut0Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut0Task1Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut0Task1Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

extern void D_8038BA70(void);
extern u8 gDemoMeshObjSlots[];
extern s32 demoLoadKindFiles(s32, void *);


s32 demo00Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0xA1, gDemoMeshObjSlots);
    D_8038BA70();
    return 1;
}


/* context.h declarations used below, placed early so the function sees them */
extern s32 func_8038D8B8[];
extern s32 gobjCollectDobjs(void *);
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;

struct demo00Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    struct demo00Cut0Task3Thread0Act1_Struct2 *unk30;
};

struct demo00Cut0Task3Thread0Act1_Struct0 {
    struct demo00Cut0Task3Thread0Act1_Struct1 *unk0;
};

extern void *dobjCreate(s32, void *);
extern void objSetDobjKindModel(s32 a, s32 b, s32 c, s32 d);
extern u8 func_8038D830[];

s32 demo00Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D8B8[5], func_8038D830 + 0x5C);
    gobjCollectDobjs(func_8038D8B8[5]);
    objSetDobjKindModel(func_8038D8B8[5], 0, 0xA1, 0);
    ((struct demo00Cut0Task3Thread0Act1_Struct0 *)gDemoMeshDobjs)->unk0->unk30->unk4 = 0.0f;
    ((struct demo00Cut0Task3Thread0Act1_Struct0 *)gDemoMeshDobjs)->unk0->unk30->unk8 = 0.0f;
    ((struct demo00Cut0Task3Thread0Act1_Struct0 *)gDemoMeshDobjs)->unk0->unk30->unkC = 0.0f;
    ((struct demo00Cut0Task3Thread0Act1_Struct0 *)gDemoMeshDobjs)->unk0->unk30->unk12 = 0;
    return 2;
}


s32 demo00Cut0Task3Thread0Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut0Task3Thread0Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut0Task3Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


extern s32 D_8038C97C();
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 gDemoObj;

s32 demo00Cut0Task6Thread0Act0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 2);
    return 1;
}



s32 demo00Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo00Cut0Task6Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x895440) != 0) {
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
        return 3;
    }
    return 2;
}



s32 demo00Cut0Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 3;
    }
    return 4;
}


s32 demo00Cut0Task6Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


extern s32 D_801FD47C;
extern s32 D_801FD480;

s32 demo00Cut0Task7Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(3000000) != 0) {
        D_801FD47C = 0;
        D_801FD480 = 0;
        return 1;
    }
    return 0;
}

#define D_801FAF7C D_801FAF7C__demo00Cut0Task7Thread0Act1
#define D_801FAF80 D_801FAF80__demo00Cut0Task7Thread0Act1
#define D_801FD488 D_801FD488__demo00Cut0Task7Thread0Act1
#define D_8038CAF4 D_8038CAF4__demo00Cut0Task7Thread0Act1
#define msgPrintf msgPrintf__demo00Cut0Task7Thread0Act1
#define gfxIsHiResVariant1 gfxIsHiResVariant1__demo00Cut0Task7Thread0Act1
#define demoSoundPlay demoSoundPlay__demo00Cut0Task7Thread0Act1
extern s32 msgPrintf(u8, s16, s16, u8 *, ...);
extern s32 gfxIsHiResVariant1(void);
extern s32 demoSoundPlay(s32 arg0);


extern s32 D_8038CAF4(u8 *, s32, s32);
extern s32 D_801FAF7C;
extern s32 D_801FAF80;
extern u8 D_801FD488[];

s32 demo00Cut0Task7Thread0Act1(s32 arg0, s32 arg1)
{
  s32 temp_s0;
  s32 sp28;
  s32 sp24;
  if (D_801FD480 >= 5)
  {
    sp24 = 0;
    temp_s0 = D_801FD47C / 16;
    sp28 = D_801FD47C % 16;
    if (gfxIsHiResVariant1() != 0)
    {
      sp24 = -0x14;
    }
    if (temp_s0 == 0)
    {
      D_8038CAF4(D_801FD488, D_801FAF7C, sp28 + 1);
      (D_801FD488 + sp28)[1] = 0;
      msgPrintf(0, 0x64, (s16) (sp24 + 0xAA), D_801FD488);
    }
    else
    {
      D_8038CAF4(D_801FD488, D_801FAF7C, 0x10);
      msgPrintf(0, 0x64, (s16) (sp24 + 0xAA), D_801FD488);
      D_8038CAF4(D_801FD488, D_801FAF80, sp28 + 1);
      (D_801FD488 + sp28)[1] = 0;
      msgPrintf(1, 0x64, (s16) (sp24 + 0xBA), D_801FD488);
    }
    if (((u16) *(D_801FD488 + sp28) != 0x20) && ((u16) *(D_801FD488 + sp28) != 0))
    {
      demoSoundPlay(0x1C9);
    }
    D_801FD47C = D_801FD47C + 1;
    if (D_801FD47C >= 0x20)
    {
      return 2;
    }
    D_801FD480 = 0;
  }
  D_801FD480 = D_801FD480 + 1;
  return 1;
}
#undef D_801FAF7C
#undef D_801FAF80
#undef D_801FD488
#undef D_8038CAF4
#undef msgPrintf
#undef gfxIsHiResVariant1
#undef demoSoundPlay


extern s32 msgPrintf(u8, s16, s16, u8 *, ...);
extern u8 D_801FBBD0[];
extern u8 D_801FBBD4[];

s32 demo00Cut0Task7Thread0Act2(s32 arg0, s32 arg1) {
    msgPrintf(0, 0, 0, D_801FBBD0);
    msgPrintf(1, 0, 0, D_801FBBD4);
    return 2;
}


s32 demo00Cut0Task8Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo00Cut0Task8Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


extern s32 demoSoundPlay(s32 arg0);

s32 demo00Cut0Task8Thread0Act2(s32 arg0, s32 arg1) {
    demoSoundPlay(0x7D);
    return 3;
}


s32 demo00Cut0Task8Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut0Task8Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

extern void D_8038C158(void);
void demoCamSetNear(f32);

extern s32 D_801FAFD8;

s32 demo00Cut1Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    demoCamSetEye(4096.0f, 0.0f, 18.0f);
    D_8038BD88(4096.0f, 0.0f, 0.0f);
    if (demoTimeElapsed(0x3567E0) != 0) {
        D_801FAFD8 = 0;
        D_8038C158();
        return 1;
    }
    return 0;
}


extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void demoCamSetFov(f32);

s32 demo00Cut1Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;

    if (D_801FAFD8 == 0) goto c0;
    if (D_801FAFD8 == 1) goto c1;
    return 1;
c0:
    a = 21.3f;
    b = 33.3f;
    if (D_8038C17C(0.0f, 9.8f, -15.0f, a, 26.7f, (-15.8f), a, 26.6f, (-19.8f), 12.5f, 0.58f, -19.5f, 12.3f, 0.7f, b, b) != 0) {
        D_8038C158();
        D_801FAFD8 = 1;
    }
    goto end;
c1:
    a = (-18.1f);
    if (D_8038C17C(0.0f, 7.25f, -18.3f, 20.4f, 20.9f, (-19.4f), 19.3f, 21.2f, a, 17.0f, 14.0f, a, 17.0f, 14.0f, 30.0f, 30.0f) != 0) {
        demoCamSetFov(33.3f);
        demoSoundPlay(0x695);
        demoCamSetEye(6.66f, 12.973f, 96.618f);
        D_8038BD88(0.679f, 15.494f, 77.525f);
        return 2;
    }
end:
    return 1;
}

extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);

s32 demo00Cut1Task0Thread0Act2Wait(s32 arg0, s32 arg1) {
    demoLightSetAmbient(0xFF, 0xFF, 0xFF);
    demoLightSetColor(0, 0xFF, 0xFF, 0xFF);
    demoLightSetDir(0, 0, 0, 0x7F);
    if (demoTimeElapsed(0x01769A70) != 0) {
        struct demo00Cut0Task0Thread0Act1CameraWait_Struct *p;
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C;
        p->unk30 += (-0.038444445f);
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C;
        p->unk34 += 0.0125222225f;
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C;
        p->unk38 += (-0.0202f);
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C;
        p->unk3C += (-0.001988889f);
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C;
        p->unk40 += 0.008955556f;
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C;
        p->unk44 += 0.00083333335f;
        if (demoTimeElapsed(0x01D9C910) != 0) {
            return 3;
        }
    }
    return 2;
}


extern u8 *gProcDobjs[];


s32 demo00Cut1Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0294B4A0) != 0) {
        demoCamSetEye((-16.4f), 21.5, 27.0);
        D_8038BD88((-18.6f), 12.8f, 0.16);
        demoSoundPlay(0x694);
        gobjCollectDobjs(func_8038D8B8[5]);
        gProcDobjs[6][0x22] = 0;
        D_8038C158();
        return 4;
    }
    return 3;
}


s32 demo00Cut1Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02C27B60) != 0) {
        if (demoTimeElapsed(0x02CA1C80) != 0) {
            return 5;
        }
    } else {
        D_8038C17C(0.0f, 3.0f, -18.1f, 20.5f, 25.7f, -19.0f, 20.7f, 25.3f, (-18.6f), 12.3f, 0.3f, (-17.3f), 12.7f, 0.2f, 25.5f, 21.0f);
    }
    return 4;
}


s32 demo00Cut1Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.3f);
    demoCamSetEye(24.1f, 13.4f, 27.1f);
    D_8038BD88(11.4f, 16.9f, -3.6f);
    return 6;
}


s32 demo00Cut1Task0Thread0Act6CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut0Task0Thread0Act1CameraWait_Struct *p;
    f32 delta;

    if (demoTimeElapsed(0x36A5420) != 0) {
        if (demoTimeElapsed(0x3F3A860) != 0) {
            return 7;
        }
        delta = (-0.009259259f);
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C;
        p->unk34 = p->unk34 + delta;
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C;
        p->unk40 = p->unk40 + delta;
        return 6;
    }
    if (demoTimeElapsed(0x30A32C0) != 0) {
        demoCamSetEye(71.2f, 14.8f, 90.0f);
        D_8038BD88(71.5f, 14.4f, 75.4f);
    }
    return 6;
}



s32 demo00Cut1Task0Thread0Act7CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x045E7820) != 0) {
        D_8038C158();
        D_801FAFD8 = 0;
        return 8;
    }
    demoCamSetEye(70.6f, 11.3f, -2.7f);
    D_8038BD88(50.3f, 16.8f, 6.3f);
    return 7;
}




s32 demo00Cut1Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    switch (D_801FAFD8) {
    case 0:
        if (D_8038C17C(0.0f, 9.085, 77.8f, 26.5f, -2.3f, 74.8f, 26.7f, -1.4f, 41.3f, 10.6f, 8.4f, 40.8f, 11.9f, 8.7f, 17.3f, 17.3f) != 0) {
            D_8038C158();
            D_801FAFD8 = 1;
        }
        break;
    case 1:
        if (D_8038C17C(0.0f, 9.085, 73.6f, 16.3f, -0.2f, 73.5f, 17.1f, -0.5f, 40.6f, 16.5f, 7.7f, 40.6f, 17.3f, 7.8f, 10.6f, 10.6f) != 0) {
            D_8038C158();
            return 9;
        }
        break;
    }
    return 8;
}


s32 demo00Cut1Task0Thread0Act9CameraWait(s32 arg0, s32 arg1) {
    f32 k;

    if (demoTimeElapsed(0x069D4490) != 0) {
        return 0xA;
    }
    k = 22.3f;
    D_8038C17C(0.0f, 19.5f, 70.2f, 10.1f, (-2.7f), 70.7f, 12.1f, (-2.8f), 50.0f, 15.5f, 6.3f, 50.5f, 17.2f, 6.2f, k, k);
    return 9;
}


/* Exact declaration from context.h (line 237); needed so the in-file build can see the name. */
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *gDemoTask4Obj;

#define FUNC_801E2CAC_NODE ((u8 *)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *)gDemoTask4Obj + 8) + 0x24) + 0x2C)))

s32 demo00Cut1Task0Thread0Act10CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06E80930) != 0) {
        demoCamSetFov(33.3f);
        demoCamSetEye(31.6f, 13.8f, 22.8f);
        D_8038BD88(11.3f, 16.8f, -3.5f);
        *(f32 *)(FUNC_801E2CAC_NODE + 4) = 24.0f;
        *(f32 *)(FUNC_801E2CAC_NODE + 8) = 0.0f;
        *(f32 *)(FUNC_801E2CAC_NODE + 0xC) = 0.0f;
        *(s16 *)(FUNC_801E2CAC_NODE + 0x12) = 0x1800;
        return 0xB;
    }
    return 0xA;
}


extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern f64 func_80034C24();
u64 demoTimeGetMicros();
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1;

typedef struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo00Cut1Task0Thread0Act11CameraWait_Struct3;

typedef struct {
    u8 pad[0x2C];
    demo00Cut1Task0Thread0Act11CameraWait_Struct3 *unk2C;
} demo00Cut1Task0Thread0Act11CameraWait_Struct2;

typedef struct {
    u8 pad[0xE8];
    demo00Cut1Task0Thread0Act11CameraWait_Struct2 *unkE8;
} demo00Cut1Task0Thread0Act11CameraWait_Struct1;

#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&gGameWork)
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo00Cut1Task0Thread0Act11CameraWait_Struct7;

typedef struct {
    u8 pad0[0x2C];
    demo00Cut1Task0Thread0Act11CameraWait_Struct7 *unk2C;
} demo00Cut1Task0Thread0Act11CameraWait_Struct6;

typedef struct {
    u8 pad0[0x24];
    demo00Cut1Task0Thread0Act11CameraWait_Struct6 *unk24;
} demo00Cut1Task0Thread0Act11CameraWait_Struct5;

typedef struct {
    u8 pad0[8];
    demo00Cut1Task0Thread0Act11CameraWait_Struct5 *unk8;
} demo00Cut1Task0Thread0Act11CameraWait_Struct4;

#define N (*(demo00Cut1Task0Thread0Act11CameraWait_Struct4 **)&gDemoTask4Obj)

#undef N
#undef S
#define gGameWork gGameWork__demo00Cut1Task0Thread0Act11CameraWait
#define gDemoTask4Obj gDemoTask4Obj__demo00Cut1Task0Thread0Act11CameraWait
#define demo00Cut1Task0Thread0Act11CameraWait_Struct1 demo00Cut1Task0Thread0Act11CameraWait_Struct1__demo00Cut1Task0Thread0Act11CameraWait
#define demo00Cut1Task0Thread0Act11CameraWait_Struct2 demo00Cut1Task0Thread0Act11CameraWait_Struct2__demo00Cut1Task0Thread0Act11CameraWait
#define demo00Cut1Task0Thread0Act11CameraWait_Struct3 demo00Cut1Task0Thread0Act11CameraWait_Struct3__demo00Cut1Task0Thread0Act11CameraWait
#define demo00Cut1Task0Thread0Act11CameraWait_Struct4 demo00Cut1Task0Thread0Act11CameraWait_Struct4__demo00Cut1Task0Thread0Act11CameraWait
#define demo00Cut1Task0Thread0Act11CameraWait_Struct5 demo00Cut1Task0Thread0Act11CameraWait_Struct5__demo00Cut1Task0Thread0Act11CameraWait
#define demo00Cut1Task0Thread0Act11CameraWait_Struct6 demo00Cut1Task0Thread0Act11CameraWait_Struct6__demo00Cut1Task0Thread0Act11CameraWait
#define demo00Cut1Task0Thread0Act11CameraWait_Struct7 demo00Cut1Task0Thread0Act11CameraWait_Struct7__demo00Cut1Task0Thread0Act11CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut1Task0Thread0Act11CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut1Task0Thread0Act11CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut1Task0Thread0Act11CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct0 demo00Cut2Task4Thread0Act3Wait_Struct0__demo00Cut1Task0Thread0Act11CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct1 demo00Cut2Task4Thread0Act3Wait_Struct1__demo00Cut1Task0Thread0Act11CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct2 demo00Cut2Task4Thread0Act3Wait_Struct2__demo00Cut1Task0Thread0Act11CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct3 demo00Cut2Task4Thread0Act3Wait_Struct3__demo00Cut1Task0Thread0Act11CameraWait
struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *gDemoTask4Obj;
typedef struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo00Cut1Task0Thread0Act11CameraWait_Struct3;
typedef struct {
    u8 pad[0x2C];
    demo00Cut1Task0Thread0Act11CameraWait_Struct3 *unk2C;
} demo00Cut1Task0Thread0Act11CameraWait_Struct2;
typedef struct {
    u8 pad[0xE8];
    demo00Cut1Task0Thread0Act11CameraWait_Struct2 *unkE8;
} demo00Cut1Task0Thread0Act11CameraWait_Struct1;
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};


struct demo00Cut2Task0Thread0Act11CameraWait_Struct1;
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;

#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&gGameWork)
#define LERP(from, to, t) ((t) * ((to) - (from)) + (from))

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo00Cut1Task0Thread0Act11CameraWait_Struct7;

typedef struct {
    u8 pad0[0x2C];
    demo00Cut1Task0Thread0Act11CameraWait_Struct7 *unk2C;
} demo00Cut1Task0Thread0Act11CameraWait_Struct6;

typedef struct {
    u8 pad0[0x24];
    demo00Cut1Task0Thread0Act11CameraWait_Struct6 *unk24;
} demo00Cut1Task0Thread0Act11CameraWait_Struct5;

typedef struct {
    u8 pad0[8];
    demo00Cut1Task0Thread0Act11CameraWait_Struct5 *unk8;
} demo00Cut1Task0Thread0Act11CameraWait_Struct4;

#define N (*(demo00Cut1Task0Thread0Act11CameraWait_Struct4 **)&gDemoTask4Obj)

extern const f64 D_801FBE28__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE30__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE38__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE40__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE48__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE50__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE58__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE60__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE68__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE70__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE78__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE80__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE88__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE90__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE98__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEA0__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEA8__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEB0__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEB8__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEC0__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEC8__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBED0__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBED8__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEE0__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEE8__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEF0__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEF8__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF00__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF08__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF10__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF18__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF20__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF28__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF30__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF38__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF40__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF48__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF50__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f32 D_801FBF58__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f32 D_801FBF5C__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f32 D_801FBF60__load_demo00Cut1Task0Thread0Act11CameraWait;
s32 demo00Cut1Task0Thread0Act11CameraWait(s32 arg0, s32 arg1) {
    f64 z;
    f64 w;
    f64 k;

    if (demoTimeElapsed(0x08DAFF90) != 0) {
        return 0xC;
    }
    if (demoTimeElapsed(0x08695200) != 0) {
        w = (f32)((f32)(func_80034C24(demoTimeGetMicros()) / 1000000.0 - 141.12) / 7.449999999999989);
        k = w * 0.3000000000000007;
        S.unkE8->unk2C->unk30 = k + 24.7;
        S.unkE8->unk2C->unk34 = k + 23.4;
        S.unkE8->unk2C->unk38 = w * 1.5999999999999996 + 7.9;
        S.unkE8->unk2C->unk3C = w * (-0.1999999999999993) + 16.3;
        S.unkE8->unk2C->unk40 = w * 0.1999999999999993 + 10.3;
        S.unkE8->unk2C->unk44 = w * 0.10000000000000142 + 11.7;
        return 0xB;
    }
    if (demoTimeElapsed(0x079D9D90) != 0) {
        w = (f32)((f32)(func_80034C24(demoTimeGetMicros()) / 1000000.0 - 127.77000000000001) / 13.349999999999994);
        S.unkE8->unk2C->unk30 = w * (-2.299999999999997) + 25.4;
        S.unkE8->unk2C->unk34 = w * 0.39999999999999947 + 7.8;
        S.unkE8->unk2C->unk38 = w * 0.8999999999999986 + 24.1;
        S.unkE8->unk2C->unk3C = w * (-0.3000000000000007) + 20.0;
        S.unkE8->unk2C->unk40 = LERP(15.4, 15.4, w);
        S.unkE8->unk2C->unk44 = LERP(11.2, 11.2, w);
        return 0xB;
    }
    if (demoTimeElapsed(0x072B2CB0) != 0) {
        w = (f32)((f32)(func_80034C24(demoTimeGetMicros()) / 1000000.0 - 120.27000000000001) / 7.5);
        k = w * 0.1999999999999993;
        S.unkE8->unk2C->unk30 = k + 24.5;
        S.unkE8->unk2C->unk34 = k + 23.2;
        S.unkE8->unk2C->unk38 = w * 1.2999999999999998 + 6.7;
        S.unkE8->unk2C->unk3C = w * (-0.1999999999999993) + 16.5;
        z = w * 0.10000000000000142;
        S.unkE8->unk2C->unk40 = z + 10.2;
        S.unkE8->unk2C->unk44 = z + 11.7;
        return 0xB;
    }
    if (demoTimeElapsed(0x071BEA70) != 0) {
        demoCamSetEye(24.5f, 23.2f, 6.7f);
        D_8038BD88(16.5f, 10.2f, 11.7f);
        N->unk8->unk24->unk2C->unk4 = 19.3f;
        N->unk8->unk24->unk2C->unk8 = 0.0f;
        N->unk8->unk24->unk2C->unkC = 4.5f;
        N->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x01B80015, 0, 0x1001, 1.0f);
    }
    return 0xB;
}
#undef S
#undef LERP
#undef N
#undef gGameWork
#undef gDemoTask4Obj
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct4
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct5
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct6
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct7
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut2Task4Thread0Act3Wait_Struct0
#undef demo00Cut2Task4Thread0Act3Wait_Struct1
#undef demo00Cut2Task4Thread0Act3Wait_Struct2
#undef demo00Cut2Task4Thread0Act3Wait_Struct3
#define N (*(demo00Cut1Task0Thread0Act11CameraWait_Struct4 **)&gDemoTask4Obj)
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&gGameWork)


extern s32 D_801CC470(s32, s32, s32, s32, f32);

s32 demo00Cut1Task0Thread0Act12CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x090E1D7F) != 0) {
        demoCamSetFov(40.0f);
        demoCamSetEye(17.9f, 17.8f, 19.9f);
        D_8038BD88(16.6f, 15.2f, -1.6f);
        D_801CC470(0, 0x01B80014, 0, 0x1100, 1.0f);
        N->unk8->unk24->unk2C->unk4 = 19.3f;
        N->unk8->unk24->unk2C->unk8 = 0.0f;
        N->unk8->unk24->unk2C->unkC = 8.0f;
        N->unk8->unk24->unk2C->unk12 = 0;
        D_8038C158();
        return 0xD;
    }
    return 0xC;
}



s32 demo00Cut1Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    f32 a = 17.9f;
    f32 b = (-1.6f);
    if (D_8038C17C(0.0f, 4.0f, a, 17.8f, 19.9f, 21.1f, 17.4f, 26.3f, 16.6f, 15.2f, b, 16.1f, a, b, 40.0f, 11.9f) != 0) {
        return 0xE;
    }
    return 0xD;
}


s32 demo00Cut1Task0Thread0Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo00Cut1Task0Thread0Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}


extern void demoRoomLightsClear(void);

s32 demo00Cut1Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}

extern s32 demoLightSetCount(s32);
extern void *demoGetTask(s32 arg0);

struct demo00Cut1Task1Thread0Act1Wait_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo00Cut1Task1Thread0Act1Wait(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetAmbient(0x64, 0x64, 0x64);
    if (((struct demo00Cut1Task1Thread0Act1Wait_Struct *)demoGetTask(0))->unkC >= 2) {
        return 2;
    }
    if (demoTimeElapsed(0xB2871F) != 0) {
        demoLightSetColor(0, 0, 0, 0x50);
        demoLightSetDir(0, 0, 0, 0x64);
    } else if (demoTimeElapsed(0x757E1F) != 0) {
        demoLightSetColor(0, 0, 0x50, 0);
        demoLightSetDir(0, 0, 0, 0x64);
    } else if (demoTimeElapsed(0x3567E0) != 0) {
        demoLightSetColor(0, 0x50, 0, 0);
        demoLightSetDir(0, 0, 0, 0x64);
    }
    return 1;
}


extern u64 demoTimeGetTicks();

s32 demo00Cut1Task1Thread0Act2Wait(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    if (demoTimeElapsed(0x02C27B60) != 0) {
        demoLightSetAmbient(0x32, 0x32, 0x32);
        demoLightSetColor(0, 0xFF, 0xFF, 0xFF);
        demoLightSetDir(0, 0, 0, -0x7F);
        return 3;
    }
    if (demoTimeElapsed(0x0294B4A0) != 0) {
        demoLightSetAmbient(0x64, 0x64, 0x64);
        if (demoTimeGetTicks() & 0x01000000) {
            demoLightSetColor(0, 0, 0x64, 0);
        } else {
            demoLightSetColor(0, 0, 0, 0x64);
        }
        demoLightSetDir(0, 0, 0, 0x7F);
    }
    return 2;
}



s32 demo00Cut1Task1Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03072580) != 0) {
        demoLightSetAmbient(0x32, 0x32, 0x32);
        demoLightSetColor(0, 0xFF, 0xFF, 0xFF);
        demoLightSetDir(0, 0, 0, 0x46);
        if (demoTimeElapsed(0x03B69F60) != 0) {
            return 4;
        }
    }
    return 3;
}


s32 demo00Cut1Task1Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03F3A860) != 0) {
        demoLightSetAmbient(0x64, 0x64, 0x64);
        demoLightSetColor(0, 0xFF, 0xFF, 0xFF);
        demoLightSetDir(0, -0x7F, 0, 0);
        return 5;
    }
    return 4;
}


s32 demo00Cut1Task1Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06F5C4D0) != 0) {
        demoLightSetAmbient(0x32, 0x32, 0x32);
        demoLightSetColor(0, 0xFF, 0xFF, 0xFF);
        demoLightSetDir(0, 0, 0, -0x7F);
        return 6;
    }
    return 5;
}


s32 demo00Cut1Task1Thread0Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}


extern u8 func_8038DD54[];

s32 demo00Cut1Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x259, func_8038DD54 + 0x14);
    return 1;
}

#define dobjCreate dobjCreate__demo00Cut1Task2Thread0Act1
#define objSetDobjKindModel objSetDobjKindModel__demo00Cut1Task2Thread0Act1

struct demo00Cut1Task2Thread0Act1_StructR {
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

struct demo00Cut1Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo00Cut1Task2Thread0Act1_StructR *unk2C;
};

struct demo00Cut1Task2Thread0Act1_StructP {
    struct demo00Cut1Task2Thread0Act1_StructQ *unk0;
};

extern void *dobjCreate(s32, void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern s32 func_8038D850;
extern struct demo00Cut1Task2Thread0Act1_StructP *func_8038D854;
extern u8 gModelSetupDlTexEdge[];

s32 demo00Cut1Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D850, func_8038D830);
    gobjCollectDobjs(func_8038D850);
    objSetDobjKindModel(func_8038D850, 0, 0x259, 0);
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
#undef dobjCreate
#undef objSetDobjKindModel


s32 demo00Cut1Task2Thread0Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut1Task2Thread0Act4Goto0(s32 arg0, s32 arg1) {
    return 0;
}

#define gDemoMeshTexSlots gDemoMeshTexSlots__demo00Cut1Task3Thread0Act0
#define demoAllocKindFile0 demoAllocKindFile0__demo00Cut1Task3Thread0Act0
#define demoMeshCountTex demoMeshCountTex__demo00Cut1Task3Thread0Act0
extern u8 gDemoMeshTexSlots[];
extern void demoMeshCountTex();
extern s32 demoAllocKindFile0();

s32 demo00Cut1Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0xA3, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x25A, gDemoMeshObjSlots + 0x18);
    D_8038BA70();
    demoLoadKindFiles(0x25C, gDemoMeshObjSlots + 0x30);
    D_8038BA70();
    demoLoadKindFiles(0x25D, gDemoMeshObjSlots + 0x48);
    D_8038BA70();
    demoLoadKindFiles(0x25E, gDemoMeshObjSlots + 0x60);
    D_8038BA70();
    demoLoadKindFiles(0x25F, gDemoMeshObjSlots + 0x78);
    D_8038BA70();
    demoLoadKindFiles(0xA4, gDemoMeshObjSlots + 0x90);
    D_8038BA70();
    demoLoadKindFiles(0xA7, gDemoMeshObjSlots + 0xA8);
    D_8038BA70();
    *(s32 *)(gDemoMeshTexSlots + 4) = 0x1000;
    if (demoAllocKindFile0(0x25B, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    *(s32 *)(gDemoMeshTexSlots + 0x10) = 0x4000;
    if (demoAllocKindFile0(0xA8,gDemoMeshTexSlots + 0xC) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
#undef gDemoMeshTexSlots
#undef demoAllocKindFile0
#undef demoMeshCountTex







#define D_801FB068 D_801FB068__demo00Cut1Task3Thread0Act1
#define D_801FB0C0 D_801FB0C0__demo00Cut1Task3Thread0Act1
#define D_8038D88C D_8038D88C__demo00Cut1Task3Thread0Act1
#define gDemoMeshObj gDemoMeshObj__demo00Cut1Task3Thread0Act1
#define gDemoMeshDobjs gDemoMeshDobjs__demo00Cut1Task3Thread0Act1
#define kindGetSegAddr kindGetSegAddr__demo00Cut1Task3Thread0Act1
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut1Task3Thread0Act1
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut1Task3Thread0Act1
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut1Task3Thread0Act1
extern u8 D_8038D88C[];
extern s32 gDemoMeshObj;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;


extern u8 D_801FB068[];
extern u8 D_801FB0C0[];

struct demo00Cut1Task3Thread0Act1_StructLeaf {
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
    s32 unk30;
};

struct demo00Cut1Task3Thread0Act1_StructNode {
    u8 pad0[0x30];
    struct demo00Cut1Task3Thread0Act1_StructLeaf *unk30;
};

struct demo00Cut1Task3Thread0Act1_StructRoot {
    struct demo00Cut1Task3Thread0Act1_StructNode *items[7];
};

#define FUNC_801E3B30_ROOT ((struct demo00Cut1Task3Thread0Act1_StructRoot *)gDemoMeshDobjs)
#define FUNC_801E3B30_LEAF(i) (FUNC_801E3B30_ROOT->items[i]->unk30)

#undef D_801FB068
#undef D_801FB0C0
#undef D_8038D88C
#undef gDemoMeshObj
#undef gDemoMeshDobjs
#undef FUNC_801E3B30_LEAF
#undef FUNC_801E3B30_ROOT
#undef kindGetSegAddr
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3
#define D_801FB068 D_801FB068__demo00Cut1Task3Thread0Act1_80ffe3e7
#define D_801FB0C0 D_801FB0C0__demo00Cut1Task3Thread0Act1_80ffe3e7
#define D_8038D88C D_8038D88C__demo00Cut1Task3Thread0Act1_80ffe3e7
#define gDemoMeshObj gDemoMeshObj__demo00Cut1Task3Thread0Act1_80ffe3e7
#define gDemoMeshDobjs gDemoMeshDobjs__demo00Cut1Task3Thread0Act1_80ffe3e7
#define kindGetSegAddr kindGetSegAddr__demo00Cut1Task3Thread0Act1_80ffe3e7
#define demo00Cut1Task3Thread0Act1_StructLeaf demo00Cut1Task3Thread0Act1_StructLeaf__demo00Cut1Task3Thread0Act1_80ffe3e7
#define demo00Cut1Task3Thread0Act1_StructNode demo00Cut1Task3Thread0Act1_StructNode__demo00Cut1Task3Thread0Act1_80ffe3e7
#define demo00Cut1Task3Thread0Act1_StructRoot demo00Cut1Task3Thread0Act1_StructRoot__demo00Cut1Task3Thread0Act1_80ffe3e7
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut1Task3Thread0Act1_80ffe3e7
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut1Task3Thread0Act1_80ffe3e7
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut1Task3Thread0Act1_80ffe3e7
extern u8 D_8038D88C[];
extern s32 gDemoMeshObj;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;
extern void kindGetSegAddr(s32, s32, s32, s32);


extern u8 D_801FB068[];
extern u8 D_801FB0C0[];

struct demo00Cut1Task3Thread0Act1_StructLeaf {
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
    s32 unk30;
};

struct demo00Cut1Task3Thread0Act1_StructNode {
    u8 pad0[0x30];
    struct demo00Cut1Task3Thread0Act1_StructLeaf *unk30;
};

struct demo00Cut1Task3Thread0Act1_StructRoot {
    struct demo00Cut1Task3Thread0Act1_StructNode *items[7];
};

#define FUNC_801E3B30_ROOT ((struct demo00Cut1Task3Thread0Act1_StructRoot *)gDemoMeshDobjs)
#define FUNC_801E3B30_LEAF(i) (FUNC_801E3B30_ROOT->items[i]->unk30)

s32 demo00Cut1Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;
    u8 *buffer;

    buffer = D_8038D88C;
    for (i = 0; 6 > i; i++) {
        dobjCreate(gDemoMeshObj, buffer);
    }
    dobjCreate(gDemoMeshObj, func_8038D830 + 0x6C);
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0xA3, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x25A, 0);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x25C, 0);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x25D, 0);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x25E, 0);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x25F, 0);
    objSetDobjKindModel(gDemoMeshObj, 6, 0xA4, 0);
    do {
        kindGetSegAddr(gDemoMeshObj, (s32)((u8 *)FUNC_801E3B30_LEAF(1) + 0x40), 0x25B, 1);
    } while (0);

    FUNC_801E3B30_LEAF(0)->unk4 = 4096.0f;
    FUNC_801E3B30_LEAF(0)->unk8 = 0.0f;
    FUNC_801E3B30_LEAF(0)->unkC = 0.0f;
    FUNC_801E3B30_LEAF(0)->unk12 = 0;
    FUNC_801E3B30_LEAF(0)->unk30 = (s32)D_801FB068 | 0x40000000;
    FUNC_801E3B30_LEAF(1)->unk4 = 18.0f;
    FUNC_801E3B30_LEAF(1)->unk8 = 11.0f;
    FUNC_801E3B30_LEAF(1)->unkC = 11;
    FUNC_801E3B30_LEAF(1)->unk12 = 0x49F;
    FUNC_801E3B30_LEAF(1)->unk18 = 0.1f;
    FUNC_801E3B30_LEAF(1)->unk1C = 0.1f;
    FUNC_801E3B30_LEAF(1)->unk20 = 0.1f;
    FUNC_801E3B30_LEAF(2)->unk4 = 14.0f;
    FUNC_801E3B30_LEAF(2)->unk8 = 10.8f;
    FUNC_801E3B30_LEAF(2)->unkC = 10.0f;
    FUNC_801E3B30_LEAF(2)->unk12 = 0;
    FUNC_801E3B30_LEAF(2)->unk18 = 0.1f;
    FUNC_801E3B30_LEAF(2)->unk1C = 0.1f;
    FUNC_801E3B30_LEAF(2)->unk20 = 0.1f;
    FUNC_801E3B30_LEAF(3)->unk4 = 0.0f;
    FUNC_801E3B30_LEAF(3)->unk8 = 11.85f;
    FUNC_801E3B30_LEAF(3)->unkC = 83.67f;
    FUNC_801E3B30_LEAF(3)->unk12 = 0;
    FUNC_801E3B30_LEAF(3)->unk18 = 0.2f;
    FUNC_801E3B30_LEAF(3)->unk1C = 0.2f;
    FUNC_801E3B30_LEAF(3)->unk20 = 0.2f;
    FUNC_801E3B30_LEAF(4)->unk4 = 0.0f;
    FUNC_801E3B30_LEAF(4)->unk8 = 0.0f;
    FUNC_801E3B30_LEAF(4)->unkC = 0.0f;
    FUNC_801E3B30_LEAF(4)->unk12 = 0;
    FUNC_801E3B30_LEAF(4)->unk18 = 1.0f;
    FUNC_801E3B30_LEAF(4)->unk1C = 1.0f;
    FUNC_801E3B30_LEAF(4)->unk20 = 1.0f;
    FUNC_801E3B30_LEAF(5)->unk4 = 50.49f;
    FUNC_801E3B30_LEAF(5)->unk8 = 14.55f;
    FUNC_801E3B30_LEAF(5)->unkC = 12.88f;
    FUNC_801E3B30_LEAF(5)->unk12 = 0;
    FUNC_801E3B30_LEAF(5)->unk18 = 0.05f;
    FUNC_801E3B30_LEAF(5)->unk1C = 0.05f;
    FUNC_801E3B30_LEAF(5)->unk20 = 0.05f;
    FUNC_801E3B30_LEAF(6)->unk4 = 0.0f;
    FUNC_801E3B30_LEAF(6)->unk8 = 0.0f;
    FUNC_801E3B30_LEAF(6)->unkC = 0.0f;
    FUNC_801E3B30_LEAF(6)->unk12 = 0;
    FUNC_801E3B30_LEAF(6)->unk18 = 1.0f;
    FUNC_801E3B30_LEAF(6)->unk1C = 1.0f;
    FUNC_801E3B30_LEAF(6)->unk20 = 1.0f;
    FUNC_801E3B30_LEAF(6)->unk30 = (s32)D_801FB0C0 | 0x40000000;
    return 2;
}
#undef FUNC_801E3B30_ROOT
#undef FUNC_801E3B30_LEAF
#undef D_801FB068
#undef D_801FB0C0
#undef D_8038D88C
#undef gDemoMeshObj
#undef gDemoMeshDobjs
#undef kindGetSegAddr
#undef demo00Cut1Task3Thread0Act1_StructLeaf
#undef demo00Cut1Task3Thread0Act1_StructNode
#undef demo00Cut1Task3Thread0Act1_StructRoot
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3
#define D_801FB068 D_801FB068__demo00Cut1Task3Thread0Act1
#define D_801FB0C0 D_801FB0C0__demo00Cut1Task3Thread0Act1
#define D_8038D88C D_8038D88C__demo00Cut1Task3Thread0Act1
#define gDemoMeshObj gDemoMeshObj__demo00Cut1Task3Thread0Act1
#define gDemoMeshDobjs gDemoMeshDobjs__demo00Cut1Task3Thread0Act1
#define FUNC_801E3B30_LEAF(i) (FUNC_801E3B30_ROOT->items[i]->unk30)
#define FUNC_801E3B30_ROOT ((struct demo00Cut1Task3Thread0Act1_StructRoot *)gDemoMeshDobjs)
#define kindGetSegAddr kindGetSegAddr__demo00Cut1Task3Thread0Act1
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut1Task3Thread0Act1
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut1Task3Thread0Act1
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut1Task3Thread0Act1
#undef FUNC_801E3B30_ROOT
#undef FUNC_801E3B30_LEAF
#undef D_801FB068
#undef D_801FB0C0
#undef D_8038D88C
#undef gDemoMeshObj
#undef gDemoMeshDobjs
#undef kindGetSegAddr
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3


s32 demo00Cut1Task3Thread0Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task3Thread0Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task3Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


extern s32 demoCopyTask(s32, void *);

s32 demo00Cut1Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern void kindGetSegAddr(s32, s32, s32, s32);

s32 demo00Cut1Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x08EC8BBF) != 0) {
        return 2;
    }
    kindGetSegAddr(func_8038D8B8[5], ((s32 *)((s32 *)gDemoMeshDobjs)[1])[12] + 0x40, 0x25B, 1);
    return 1;
}

#define kindGetSegAddr kindGetSegAddr__demo00Cut1Task3Thread1Act2Wait
#define func_8038D8B8 func_8038D8B8__demo00Cut1Task3Thread1Act2Wait

extern s32 kindGetSegAddr(s32, s32, s32, s32);
extern s32 func_8038D8B8;

s32 demo00Cut1Task3Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x094B267FULL) != 0) {
        return 3;
    }
    kindGetSegAddr(*(s32 *)((u8 *)&func_8038D8B8 + 0x14),
                  *(s32 *)((u8 *)(((s32 *)gDemoMeshDobjs)[1]) + 0x30) + 0x40, 0x25B, 0);
    return 2;
}
#undef kindGetSegAddr
#undef func_8038D8B8


s32 demo00Cut1Task3Thread1Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task3Thread1Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo00Cut1Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo00Cut1Task3Thread2Act1Hold(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo00Cut1Task3Thread2Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task3Thread2Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task3Thread2Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo00Cut1Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo00Cut1Task3Thread3Act1Hold(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo00Cut1Task3Thread3Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task3Thread3Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task3Thread3Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo00Cut1Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo00Cut1Task3Thread4Act1Hold(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo00Cut1Task3Thread4Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task3Thread4Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task3Thread4Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo00Cut1Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



#define gDemoMeshDobjs gDemoMeshDobjs__demo00Cut1Task3Thread5Act1Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut1Task3Thread5Act1Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut1Task3Thread5Act1Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut1Task3Thread5Act1Wait
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;


struct demo00Cut1Task3Thread5Act1Wait_S2 { u8 pad[0x12]; s16 unk12; };
struct demo00Cut1Task3Thread5Act1Wait_S1 { u8 pad[0x30]; struct demo00Cut1Task3Thread5Act1Wait_S2 *unk30; };
struct demo00Cut1Task3Thread5Act1Wait_S0 { u8 pad[0x14]; struct demo00Cut1Task3Thread5Act1Wait_S1 *unk14; };

s32 demo00Cut1Task3Thread5Act1Wait(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 step = 796.0f / 240;
    struct demo00Cut1Task3Thread5Act1Wait_S2 *p;

    if (demoTimeElapsed(0x3F3A860) != 0) {
        p = ((struct demo00Cut1Task3Thread5Act1Wait_S0 *)(void *)gDemoMeshDobjs)->unk14->unk30;
        p->unk12 = (s16)(p->unk12 - (s16)(s32)step);
        if (demoTimeElapsed(0x46DBA60) != 0) {
            return 2;
        }
    }
    return 1;
}
#undef gDemoMeshDobjs
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3






#define gDemoMeshDobjs gDemoMeshDobjs__demo00Cut1Task3Thread5Act2Wait
#define demo00Cut1Task3Thread5Act1Wait_S0 demo00Cut1Task3Thread5Act1Wait_S0__demo00Cut1Task3Thread5Act2Wait
#define demo00Cut1Task3Thread5Act1Wait_S1 demo00Cut1Task3Thread5Act1Wait_S1__demo00Cut1Task3Thread5Act2Wait
#define demo00Cut1Task3Thread5Act1Wait_S2 demo00Cut1Task3Thread5Act1Wait_S2__demo00Cut1Task3Thread5Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut1Task3Thread5Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut1Task3Thread5Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut1Task3Thread5Act2Wait
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;
struct demo00Cut1Task3Thread5Act1Wait_S2 { u8 pad[0x12]; s16 unk12; };
struct demo00Cut1Task3Thread5Act1Wait_S1 { u8 pad[0x30]; struct demo00Cut1Task3Thread5Act1Wait_S2 *unk30; };
struct demo00Cut1Task3Thread5Act1Wait_S0 { u8 pad[0x14]; struct demo00Cut1Task3Thread5Act1Wait_S1 *unk14; };



s32 demo00Cut1Task3Thread5Act2Wait(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 step = 796.0f / 90;
    struct demo00Cut1Task3Thread5Act1Wait_S2 *temp_v0;

    if (demoTimeElapsed(0x069D4490) != 0) {
        temp_v0 = ((struct demo00Cut1Task3Thread5Act1Wait_S0 *)gDemoMeshDobjs)->unk14->unk30;
        temp_v0->unk12 = (s16)(temp_v0->unk12 + (s16)step);
        if (demoTimeElapsed(0x06CB0B50) != 0) {
            return 3;
        }
    }
    return 2;
}
#undef gDemoMeshDobjs
#undef demo00Cut1Task3Thread5Act1Wait_S0
#undef demo00Cut1Task3Thread5Act1Wait_S1
#undef demo00Cut1Task3Thread5Act1Wait_S2
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3


s32 demo00Cut1Task3Thread5Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task3Thread5Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo00Cut1Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



typedef struct demo00Cut1Task3Thread6Act1Wait_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut1Task3Thread6Act1Wait_Struct2;

typedef struct demo00Cut1Task3Thread6Act1Wait_Struct1 {
    u8 pad0[0x30];
    demo00Cut1Task3Thread6Act1Wait_Struct2 *unk30;
} demo00Cut1Task3Thread6Act1Wait_Struct1;

typedef struct demo00Cut1Task3Thread6Act1Wait_Struct0 {
    u8 pad0[0x18];
    demo00Cut1Task3Thread6Act1Wait_Struct1 *unk18;
} demo00Cut1Task3Thread6Act1Wait_Struct0;

s32 demo00Cut1Task3Thread6Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02C27B60) != 0) {
        return 2;
    }
    ((demo00Cut1Task3Thread6Act1Wait_Struct0 *)gDemoMeshDobjs)->unk18->unk30->unk4 = 0.0f;
    ((demo00Cut1Task3Thread6Act1Wait_Struct0 *)gDemoMeshDobjs)->unk18->unk30->unk8 = 0.0f;
    ((demo00Cut1Task3Thread6Act1Wait_Struct0 *)gDemoMeshDobjs)->unk18->unk30->unkC = 85.0f;
    ((demo00Cut1Task3Thread6Act1Wait_Struct0 *)gDemoMeshDobjs)->unk18->unk30->unk12 = 0x118;
    return 1;
}


s32 demo00Cut1Task3Thread6Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task3Thread6Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task3Thread6Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo00Cut1Task3Thread7Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern s32 demo00Sprite168Create(s32, s32, s32, s32, s32, s32, s32, void *, s32);
extern u8 gDemoSprite168Dl[];

s32 demo00Cut1Task3Thread7Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x034BCFA0) != 0) {
        demo00Sprite168Create(0x4A, 0xC, 0x4D, 0xC8, 0xC8, 0xC8, 0x43, gDemoSprite168Dl, 0x168);
        demo00Sprite168Create(0x45, 0xA, 0x4D, 0xC8, 0xC8, 0xC8, 0x3C, gDemoSprite168Dl, 0x168);
        demo00Sprite168Create(0x47, 0xB, 0x4D, 0xC8, 0xC8, 0xC8, 0x50, gDemoSprite168Dl, 0x168);
        demo00Sprite168Create(0x46, 0x11, 0x4D, 0xC8, 0xC8, 0xC8, 0x64, gDemoSprite168Dl, 0x168);
        demo00Sprite168Create(0x4C, 0xF, 0x4D, 0xC8, 0xC8, 0xC8, 0x7F, gDemoSprite168Dl, 0x168);
        demo00Sprite168Create(0x4A, 0xB, 0x4D, 0xC8, 0xC8, 0xC8, 0x3C, gDemoSprite168Dl, 0x168);
        demo00Sprite168Create(0x44, 0xC, 0x4D, 0xC8, 0xC8, 0xC8, 0x50, gDemoSprite168Dl, 0x168);
        demo00Sprite168Create(0x48, 0x8, 0x4D, 0xC8, 0xC8, 0xC8, 0xDC, gDemoSprite168Dl, 0x168);
        demo00Sprite168Create(0x46, 0x6, 0x4D, 0xC8, 0xC8, 0xC8, 0xFA, gDemoSprite168Dl, 0x168);
        demo00Sprite168Create(0x49, 0x7, 0x4D, 0xC8, 0xC8, 0xC8, 0xC8, gDemoSprite168Dl, 0x168);
        demo00Sprite168Create(0x47, 0x9, 0x4D, 0xC8, 0xC8, 0xC8, 0xFE, gDemoSprite168Dl, 0x168);
        return 2;
    }
    return 1;
}


s32 demo00Cut1Task3Thread7Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task3Thread7Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task3Thread7Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

extern u8 gDemoTask4KindFiles[];
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 func_801DAEE8[];

extern u8 gDemoActor2DMotionSetReq[];
extern u8 gDemoActor30MotionSetReq[];
extern u8 gDemoActor30MotionBlendReq[];
extern u8 gDemo00Actor2AMotionSetReq[];

s32 demo00Cut1Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2A, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, gDemo00Actor2AMotionSetReq);
    demoLoadKindFiles(0x2D, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemoActor2DMotionSetReq);
    demoLoadKindFiles(0x30, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, gDemoActor30MotionSetReq);
    demoMotionBindBlend(2, gDemoActor30MotionBlendReq);
    demoLoadKindFiles(0x57, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, func_801DAEE8 + 0x30);
    return 1;
}


extern struct demo00Cut2Task4Thread0Act4_StructA func_801DAAF0;
extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern void demoActor57ASetChild(s32 a);
extern void demoActor57ASetChildVisible(s32 a);
extern void demoActor57ASetPartSwap(s32 a);

struct demo00Cut1Task4Thread0Act1_Struct {
    u8 pad0[0x8];
    struct demo00Cut1Task4Thread0Act1_Struct *unk8;
};

struct demo00Cut1Task4Thread0Act1_Root {
    u8 pad0[0x24];
    struct demo00Cut1Task4Thread0Act1_Struct *unk24;
};

extern void demoActor2DSetChild(s32 a);
extern void demoActor2DSetChildVisible(s32 a);
extern u8 gDemoActor2DDesc[];
extern u8 gDemoActor30Desc[];
extern u8 D_801DB130[];

s32 demo00Cut1Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(((struct demo00Cut1Task4Thread0Act1_Root *)&func_801DAAF0)->unk24, D_801DB130);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(((struct demo00Cut1Task4Thread0Act1_Root *)&func_801DAAF0)->unk24->unk8, gDemoActor2DDesc);
    gobjCreateChild(((struct demo00Cut1Task4Thread0Act1_Root *)&func_801DAAF0)->unk24->unk8->unk8, gDemoActor30Desc);
    demoActor57ASetPartSwap(0);
    demoActor57ASetChild(0);
    demoActor57ASetChildVisible(0);
    gobjCreateChild(((struct demo00Cut1Task4Thread0Act1_Root *)&func_801DAAF0)->unk24->unk8->unk8->unk8, func_801DAEE8 + 0x1C);
    demoActorsStart();
    return 2;
}


s32 demo00Cut1Task4Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (((u8 *)((GObj *)gDemoTask4Obj)->child->dobjs != NULL) && (demoTimeElapsed(0x3567E0) != 0)) {
        demoMotionSet(0, 0x01B80001, 0, 0x100, 1.0f);
        return 3;
    }
    return 2;
}

extern s32 D_801FB1DC;

struct demo00Cut1Task4Thread0Act3Wait_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

#define FUNC_801E4AB4_PTR(p, off) (*(u8 **)((u8 *)(p) + (off)))
#define FUNC_801E4AB4_E ((struct demo00Cut1Task4Thread0Act3Wait_StructE *)FUNC_801E4AB4_PTR(FUNC_801E4AB4_PTR(FUNC_801E4AB4_PTR(*(u8 **)&gDemoTask4Obj, 8), 0x24), 0x2C))

s32 demo00Cut1Task4Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02CD29C0) != 0) {
        FUNC_801E4AB4_E->unk4 = -5.0f;
        FUNC_801E4AB4_E->unk8 = -1.0f;
        FUNC_801E4AB4_E->unkC = 0.0f;
        FUNC_801E4AB4_E->unk12 = 0x800;
        demoMotionSet(0, 0x01B8000F, 0, 0x100, 2.0f);
        D_801FB1DC = 0;
        return 4;
    }
    FUNC_801E4AB4_E->unk4 = (-17.464f);
    FUNC_801E4AB4_E->unk8 = 0.0f;
    FUNC_801E4AB4_E->unkC = 14.694f;
    FUNC_801E4AB4_E->unk12 = 0;
    return 3;
}


s32 demo00Cut1Task4Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


extern s32 demo00Actor2AIsAtMotionFrame(s32, u16);
s32 demo00Cut1Task4Thread0Act5Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x02E8A100) != 0) && (demoTimeElapsed(0x03072580) != 0)) {
        *(f32 *)((u8 *)&((GObj *)gDemoTask4Obj)->child->dobjs->ndata->x) = 71.5f;
        *(f32 *)((u8 *)&((GObj *)gDemoTask4Obj)->child->dobjs->ndata->y) = 0.0f;
        *(f32 *)((u8 *)&((GObj *)gDemoTask4Obj)->child->dobjs->ndata->z) = 75.5f;
        *(s16 *)((u8 *)&((GObj *)gDemoTask4Obj)->child->dobjs->ndata->rotY) = 0x1100;
        demoMotionSet(0, 0x01B80000, 0, 0x1000, 1.0f);
        return 6;
    }
    if ((demo00Actor2AIsAtMotionFrame(0x01B8000F, 0x14) != 0) || (demo00Actor2AIsAtMotionFrame(0x01B8000F, 0x38) != 0)) {
        demoSoundPlay(0x68F);
    }
    return 5;
}



#define FUNC_801E4D24_Z ((u8 *) *(u8 **) ((u8 *) *(u8 **) ((u8 *) *(u8 **) ((u8 *) gDemoTask4Obj + 0x8) + 0x24) + 0x2C))

s32 demo00Cut1Task4Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03F3A860) != 0) {
        *(f32 *) (FUNC_801E4D24_Z + 0x4) = 57.996f;
        *(f32 *) (FUNC_801E4D24_Z + 0x8) = 0.0f;
        *(f32 *) (FUNC_801E4D24_Z + 0xC) = 4.082f;
        *(s16 *) (FUNC_801E4D24_Z + 0x12) = 0x1800;
        demoMotionSet(0, 0x01B80014, 0, 0x1100, 1.0f);
        return 7;
    }
    return 6;
}



struct demo00Cut1Task4Thread0Act7_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo00Cut1Task4Thread0Act7(s32 arg0, s32 arg1) {
    if (((struct demo00Cut1Task4Thread0Act7_Struct *)demoGetTask(0))->unkC >= 0xB) {
        demoMotionSet(0, 0x01B8000F, 0, 0x100, 5.0f);
        D_801FB1DC = 0;
        return 8;
    }
    return 7;
}


s32 demo00Cut1Task4Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x071BEA70) != 0) {
        if (demoTimeElapsed(0x08DAFF90) != 0) {
            demoMotionSet(0, 0x01B80015, 0, 0x1000, 1.5f);
            return 9;
        }
    }
    return 8;
}


s32 demo00Cut1Task4Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x090B103F) != 0) {
        return 0xA;
    }
    return 9;
}


s32 demo00Cut1Task4Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}

extern void func_801CC528(void);


s32 demo00Cut1Task4Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0943855F) != 0) {
        func_801CC528();
    }
    return 0xB;
}



s32 demo00Cut1Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern void demoActor2DTalkAnim(s32 arg0);

struct demo00Cut1Task4Thread1Act1Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo00Cut1Task4Thread1Act1Wait_Node {
    u8 pad0[8];
    struct demo00Cut1Task4Thread1Act1Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut1Task4Thread1Act1Wait_Node *unk24;
    u8 pad2[4];
    struct demo00Cut1Task4Thread1Act1Wait_Struct3 *unk2C;
};

s32 demo00Cut1Task4Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (((struct demo00Cut1Task4Thread1Act1Wait_Node *) gDemoTask4Obj)->unk8->unk24 != 0) {
        ((struct demo00Cut1Task4Thread1Act1Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk4 = 0.0f;
        ((struct demo00Cut1Task4Thread1Act1Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut1Task4Thread1Act1Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = 79.94f;
        ((struct demo00Cut1Task4Thread1Act1Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0;
        if (demoTimeElapsed(0x01399170) != 0) {
            demoActor2DTalkAnim(1);
            demoMotionSet(1, 0x01B80016, 0, 0, 1.0f);
            return 2;
        }
    }
    return 1;
}


s32 demoActor2DMotionDone();

s32 demo00Cut1Task4Thread1Act2(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoMotionSet(1, 0x01B80016, 0, 0x10, 1.0f);
        return 3;
    }
    return 2;
}


s32 demo00Cut1Task4Thread1Act3(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoMotionSet(1, 0x01B80016, 0, 0, 1.0f);
        return 2;
    }
    return 3;
}


s32 demo00Cut1Task4Thread1Act4Goto0(s32 arg0, s32 arg1) {
    return 0;
}



s32 demo00Cut1Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

extern void demoActor30TalkAnim(s32 arg0);

struct demo00Cut1Task4Thread2Act1Wait_StructLeaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut1Task4Thread2Act1Wait_StructNode {
    u8 pad0[8];
    struct demo00Cut1Task4Thread2Act1Wait_StructNode *unk8;
    u8 padC[0x18];
    struct demo00Cut1Task4Thread2Act1Wait_StructNode *unk24;
    u8 pad28[4];
    struct demo00Cut1Task4Thread2Act1Wait_StructLeaf *unk2C;
};
#define ROOT51 (*(struct demo00Cut1Task4Thread2Act1Wait_StructNode **)&gDemoTask4Obj)
#define NODE51 (ROOT51->unk8->unk8->unk8->unk24)

s32 demo00Cut1Task4Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (NODE51 != NULL) {
        demoActor30TalkAnim(0);
        if (demoTimeElapsed(0x0294B4A0) != 0) {
            NODE51->unk2C->unk4 = 45.0f;
            NODE51->unk2C->unk8 = 0.0f;
            NODE51->unk2C->unkC = 4.0f;
            NODE51->unk2C->unk12 = 0x800;
            demoMotionSet(2, 0x01B80003, 0, 0x1001, 1.0f);
            return 2;
        }
        NODE51->unk2C->unk4 = 4.87f;
        NODE51->unk2C->unk8 = 0.0f;
        NODE51->unk2C->unkC = 77.0f;
        NODE51->unk2C->unk12 = 0;
        demoMotionSet(2, 0x01B80013, 0, 0x1001, 1.0f);
    }
    return 1;
}


extern s32 D_801FB224;

s32 demo00Cut1Task4Thread2Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x046DBA60) != 0) {
        demoActor30TalkAnim(1);
        D_801FB224 = 0;
        return 3;
    }
    return 2;
}



#define D_801CF3CC D_801CF3CC__demo00Cut1Task4Thread2Act3Wait
#define demoMotionBlend demoMotionBlend__demo00Cut1Task4Thread2Act3Wait
#define demoActor30IsBlending demoActor30IsBlending__demo00Cut1Task4Thread2Act3Wait


extern s32 D_801CF3CC(void);
extern s32 demoActor30IsBlending(void);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo00Cut1Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    switch (D_801FB224) {
    case 0:
        demoMotionSet(2, 0x01B80003, 0, 0x1000, 5.0f);
        D_801FB224 = 1;
        break;
    case 1:
        if (D_801CF3CC() != 0) {
            demoMotionSet(2, 0x01B80004, 0, 0x1000, 5.0f);
            D_801FB224 = 2;
        }
        break;
    case 2:
        if (D_801CF3CC() != 0) {
            demoMotionSet(2, 0x01B80004, 0, 0x1000, 5.0f);
            D_801FB224 = 3;
        }
        break;
    case 3:
        if (D_801CF3CC() != 0) {
            demoMotionSet(2, 0x01B80004, 0, 0x1000, 5.0f);
            D_801FB224 = 4;
        }
        break;
    case 4:
        if (demoTimeElapsed(0x069D4490) != 0) {
            demoMotionBlend(2, 0x01B80005, 0, 0x1000, 3.0f);
            demoActor30TalkAnim(0);
            D_801FB224 = 5;
        }
        break;
    case 5:
        if (demoActor30IsBlending() == 0) {
            demoMotionSet(2, 0x01B80005, 0, 0x1000, 7.0f);
            D_801FB224 = 6;
        }
        break;
    case 6:
        if (D_801CF3CC() != 0) {
            return 4;
        }
        break;
    }
    return 3;
}
#undef D_801CF3CC
#undef demoMotionBlend
#undef demoActor30IsBlending


s32 demo00Cut1Task4Thread2Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut1Task4Thread2Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo00Cut1Task4Thread2Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo00Cut1Task4Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo00Cut1Task4Thread3Act1_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo00Cut1Task4Thread3Act1_Leaf;

typedef struct demo00Cut1Task4Thread3Act1_Node {
    u8 pad0[0x8];
    struct demo00Cut1Task4Thread3Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut1Task4Thread3Act1_Node *unk24;
    u8 pad2[0x4];
    demo00Cut1Task4Thread3Act1_Leaf *unk2C;
} demo00Cut1Task4Thread3Act1_Node;

s32 demo00Cut1Task4Thread3Act1(s32 arg0, s32 arg1) {
    demo00Cut1Task4Thread3Act1_Node *temp_v0;

    temp_v0 = ((demo00Cut1Task4Thread3Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -10.0f;
        ((demo00Cut1Task4Thread3Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo00Cut1Task4Thread3Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 77.0f;
        ((demo00Cut1Task4Thread3Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(3, 0x01B80013, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo00Cut1Task4Thread3Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task4Thread3Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task4Thread3Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


extern void demoAllocKindFile0(s32 arg0, void *arg1);
extern s32 demoTask5FilesAdd(void);
extern u8 D_801E1110[];

s32 demo00Cut1Task5Thread0Act0(s32 arg0, s32 arg1) {
    *(s32 *)(D_801E1110 + 4) = 0x1180;
    demoAllocKindFile0(0xA5, D_801E1110);
    demoTask5FilesAdd();
    return 1;
}

struct demo00Cut1Task5Thread0Act1_W { u32 w0; u32 w1; };
extern u8 func_801DABDC[];
extern u8 gDemoTask5GfxCursor[];
extern s32 gDemoTask5ProcArg;
extern s32 D_801FB26C;
extern u8 gDemoTask5DList0[];
extern u8 D_801E0F10[];
struct demo00Cut1Task5Thread0Act1_S3 { u8 pad[0x28]; s32 u28; s32 u2C; s32 u30; };
struct demo00Cut1Task5Thread0Act1_S2 { u8 pad[0x30]; struct demo00Cut1Task5Thread0Act1_S3 *u30; };
struct demo00Cut1Task5Thread0Act1_S1 { u8 pad[4]; struct demo00Cut1Task5Thread0Act1_S2 *u4; };
struct demo00Cut1Task5Thread0Act1_D { u8 pad[0x18]; s32 u18; };
extern struct demo00Cut1Task5Thread0Act1_D func_801DAC30;
#define GP5784 (*(struct demo00Cut1Task5Thread0Act1_W **)gDemoTask5GfxCursor)
#define OBJ (*(struct demo00Cut1Task5Thread0Act1_S1 **)&gDemoTask5ProcArg)

s32 demo00Cut1Task5Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_801DAC30.u18, func_801DABDC + 0x14);
    dobjCreate(func_801DAC30.u18, func_801DABDC + 0x24);
    gobjCollectDobjs(func_801DAC30.u18);
    GP5784 = (struct demo00Cut1Task5Thread0Act1_W *)gDemoTask5DList0;
    {
        struct demo00Cut1Task5Thread0Act1_W *_g = GP5784;
        _g->w0 = 0xDF000000;
        _g->w1 = 0;
    }
    GP5784 = (struct demo00Cut1Task5Thread0Act1_W *)D_801E0F10;
    {
        struct demo00Cut1Task5Thread0Act1_W *_g = GP5784++;
        _g->w1 = 0;
        _g->w0 = 0xDF000000;
    }
    OBJ->u4->u30->u30 = 0;
    OBJ->u4->u30->u28 = 0;
    D_801FB26C = 0;
    return 2;
}


typedef struct {
    u32 w0;
    u32 w1;
} demo00Cut1Task5Thread0Act2Wait_Gfx;

typedef struct {
    u8 pad[0x28];
    s32 unk28;
    u8 pad2C[4];
    s32 unk30;
} demo00Cut1Task5Thread0Act2Wait_Struct3;

typedef struct {
    u8 pad[0x30];
    demo00Cut1Task5Thread0Act2Wait_Struct3 *unk30;
} demo00Cut1Task5Thread0Act2Wait_Struct2;

typedef struct {
    u8 pad[4];
    demo00Cut1Task5Thread0Act2Wait_Struct2 *unk4;
} demo00Cut1Task5Thread0Act2Wait_Struct1;

typedef struct {
    s32 unk0;
    s32 unk4;
} demo00Cut1Task5Thread0Act2Wait_Struct6;

typedef struct {
    u16 *unk0;
    demo00Cut1Task5Thread0Act2Wait_Struct6 *unk4;
} demo00Cut1Task5Thread0Act2Wait_Struct5;

typedef struct {
    u8 pad[0x290];
    demo00Cut1Task5Thread0Act2Wait_Struct5 *unk290;
} demo00Cut1Task5Thread0Act2Wait_Struct4;

extern s16 D_8008934C;

extern u8 D_801DAC10[];
extern demo00Cut1Task5Thread0Act2Wait_Struct4 D_80171CF0;
extern s32 mainIsHiRes(void);
extern s32 gfxIsHiResVariant1(void);
extern u32 resSegToAddr(s32, s32);

#define GP (*(demo00Cut1Task5Thread0Act2Wait_Gfx **)gDemoTask5GfxCursor)
#define OBJ5848 (*(demo00Cut1Task5Thread0Act2Wait_Struct1 **)&gDemoTask5ProcArg)

s32 demo00Cut1Task5Thread0Act2Wait(s32 arg0, s32 arg1) {
    demo00Cut1Task5Thread0Act2Wait_Gfx *a;
    demo00Cut1Task5Thread0Act2Wait_Gfx *b;
    s32 id;
    s32 flag;
    s32 t;
    f32 sc;
    s32 y;
    s32 x;
    s32 w;
    s32 ox;
    s32 tex[2];
    s32 ox2;
    s32 oy;
    s32 oy2;
    f32 fx;
    f32 fy;
    s32 ix;
    s32 i;
    f64 d;
    f64 k;

    if (D_8008934C == 0) {
        b = (demo00Cut1Task5Thread0Act2Wait_Gfx *)gDemoTask5DList0;
        a = (demo00Cut1Task5Thread0Act2Wait_Gfx *)gDemoTask5DList0;
    } else {
        b = (demo00Cut1Task5Thread0Act2Wait_Gfx *)D_801E0F10;
        a = (demo00Cut1Task5Thread0Act2Wait_Gfx *)D_801E0F10;
    }
    OBJ5848->unk4->unk30->unk30 = (s32)b | 0x40000000;
    OBJ5848->unk4->unk30->unk28 = 0;
    GP = a;
    if (demoTimeElapsed(0x33E140) != 0) {
        { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xDF000000; _g->w1 = 0; }
        return 3;
    }
    flag = gfxIsHiResVariant1();
    id = *D_80171CF0.unk290->unk0;
    t = mainIsHiRes();
    ox = -105;
    ox2 = -105;
    oy = 75;
    oy2 = 75;
    if (t) {
        x = 0x140;
        y = 0xF0;
        sc = 2.0f;
    } else {
        x = 0xA0;
        sc = 1.0f;
        y = 0x78;
    }
    tex[0] = D_80171CF0.unk290->unk4->unk0;
    tex[1] = D_80171CF0.unk290->unk4->unk4;
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xDE000000; _g->w1 = (u32)D_801DAC10; }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xE200001C; _g->w1 = 0x0F0A7008; }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xFCFFFFFF; _g->w1 = 0xFFFCF279; }
    { { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xFD100000; _g->w1 = resSegToAddr(id, tex[0]); } { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF5100000; _g->w1 = 0x07080200; } { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xE6000000; _g->w1 = 0; } { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF3000000; _g->w1 = 0x0707F200; } { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xE7000000; _g->w1 = 0; } { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF5100800; _g->w1 = 0x00080200; } { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF2000000; _g->w1 = 0x0003C01C; } }
    if (flag == 0) {
        t = mainIsHiRes();
        if (t) {
            w = 0x100;
        } else {
            w = 0x200;
        }
        { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++;
          _g->w0 = (((((s32)(32.0f * sc) + (s32)(x + ox * sc)) - 1) << 2 & 0xFFF) << 12) | 0xE4000000 |
                   ((((s32)(16.0f * sc) + (s32)(y + oy * sc)) - 1) << 2 & 0xFFF);
          _g->w1 = ((((s32)(x + ox2 * sc)) * 4 & 0xFFF) << 12) | (((s32)(y + oy2 * sc)) * 4 & 0xFFF); }
        { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xE1000000; _g->w1 = 0; }
        { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF1000000; _g->w1 = ((w & 0xFFFF) << 16) | (w & 0xFFFF); }
    }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xFD100000; _g->w1 = resSegToAddr(id, tex[1]); }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF5100000; _g->w1 = 0x07080200; }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xE6000000; _g->w1 = 0; }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF3000000; _g->w1 = 0x0703F800; }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xE7000000; _g->w1 = 0; }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF5100200; _g->w1 = 0x00080200; }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF2000000; _g->w1 = 0x0000C03C; }
    if (flag == 0) {
        i = 0;
        d = func_80034C24(demoTimeGetMicros());
        k = 1000000.0;
        if ((s32)(d / k + 5.0) > 0) {
            fx = (f32)x;
            fy = y + oy * sc;
            do {
                { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++;
                  ix = (s32)(fx * 1.0f + (i * 7 - 68) * sc);
                  _g->w0 = (((((s32)(4.0f * sc) + ix) - 1) << 2 & 0xFFF) << 12) | 0xE4000000 | ((((s32)(16.0f * sc) + (s32)fy) - 1) << 2 & 0xFFF); _g->w1 = ((ix * 4 & 0xFFF) << 12) | ((s32)fy * 4 & 0xFFF); }
                { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xE1000000; _g->w1 = 0; }
                { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF1000000; _g->w1 = 0x04000400; }
                goto lbl;
            lbl:
                i++;
            } while (i < (s32)(func_80034C24(demoTimeGetMicros()) / k + 5.0));
        }
    }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xDF000000; _g->w1 = 0; }
    return 2;
}

#define gDemoTask5ProcArg gDemoTask5ProcArg__demo00Cut1Task5Thread0Act3Wait

extern u8 *gDemoTask5ProcArg;

s32 demo00Cut1Task5Thread0Act3Wait(s32 arg0, s32 arg1) {
    u8 **pp;

    pp = (u8 **)&gDemoTask5ProcArg;
    *(s32 *)(*(u8 **)(*(u8 **)(*pp + 0x4) + 0x30) + 0x30) = 0;
    *(s32 *)(*(u8 **)(*(u8 **)(*pp + 0x4) + 0x30) + 0x28) = 0;
    if (demoTimeElapsed(0x0294B4A0) != 0) {
        return 4;
    }
    return 3;
}
#undef gDemoTask5ProcArg


s32 demo00Cut1Task5Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo00Cut1Task6Thread0Act0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x2, 0, 2);
    return 1;
}



s32 demo00Cut1Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo00Cut1Task6Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02F7E340) != 0 && D_801BBD54 == 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
        return 3;
    }
    return 2;
}



s32 demo00Cut1Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 3;
    }
    return 4;
}


s32 demo00Cut1Task6Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x036A5420) != 0) {
        if (D_801BBD54 == 0) {
            D_80089354 = 0;
            D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 2);
            return 5;
        }
    }
    return 4;
}



s32 demo00Cut1Task6Thread0Act5(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 5;
    }
    D_80089354 = 0;
    return 6;
}


s32 demo00Cut1Task6Thread0Act6Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x03B69F60) != 0) && (D_801BBD54 == 0)) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
        return 7;
    }
    return 6;
}



s32 demo00Cut1Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 7;
    }
    return 8;
}


s32 demo00Cut1Task6Thread0Act8Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x0430B160) != 0) && (D_801BBD54 == 0)) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 2);
        return 9;
    }
    return 8;
}



s32 demo00Cut1Task6Thread0Act9(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 9;
    }
    D_80089354 = 0;
    return 10;
}



s32 demo00Cut1Task6Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6CB0B50) != 0) {
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
        return 0xB;
    }
    return 0xA;
}


s32 demo00Cut1Task6Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0xB;
    }
    if (demoTimeElapsed(0x6F5C4D0ULL) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 2);
        return 0xC;
    }
    return 0xB;
}



s32 demo00Cut1Task6Thread0Act12(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 12;
    }
    D_80089354 = 0;
    return 13;
}


s32 demo00Cut1Task6Thread0Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x093BE43FULL) != 0) {
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
        return 0xE;
    }
    return 0xD;
}



s32 demo00Cut1Task6Thread0Act14(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 14;
    }
    return 15;
}


s32 demo00Cut1Task6Thread0Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo00Cut1Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo00Cut1Task7Thread0Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01399170) != 0) {
        return 2;
    }
    return 1;
}


s32 demo00Cut1Task7Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task7Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x46DBA60) != 0) {
        return 4;
    }
    return 3;
}


s32 demo00Cut1Task7Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo00Cut1Task7Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x07515250) != 0) {
        return 6;
    }
    return 5;
}


s32 demo00Cut1Task7Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut1Task7Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut1Task7Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo00Cut1Task7Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo00Cut1Task7Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo00Cut1Task8Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A120) != 0) {
        demoSoundPlay(0x1CA);
        return 1;
    }
    return 0;
}


s32 demo00Cut1Task8Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task8Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}

#define demoSoundPlay demoSoundPlay__demo00Cut1Task8Thread0Act3Wait

extern void demoSoundPlay(s32 arg0);

s32 demo00Cut1Task8Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3567E0) != 0) {
        demoSoundPlay(0x1CB);
        return 4;
    }
    return 3;
}
#undef demoSoundPlay


extern s32 demoSoundQueue(s32);
extern s32 demoSoundIsPlaying(s32);

s32 demo00Cut1Task8Thread0Act4Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x01399170) != 0) && (demoSoundIsPlaying(0x1CB) == 0)) {
        demoSoundQueue(0x609);
        demoSoundQueue(0x60A);
        demoSoundQueue(0x60B);
        return 5;
    }
    return 4;
}


s32 demo00Cut1Task8Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo00Cut1Task8Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02CA1C80) != 0) {
        demoSoundPlay(0x696);
        return 7;
    }
    return 6;
}


s32 demo00Cut1Task8Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo00Cut1Task8Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03072580) != 0) {
        demoSoundPlay(0x1CC);
        return 9;
    }
    return 8;
}

#define demoSoundPlay demoSoundPlay__demo00Cut1Task8Thread0Act9

extern s32 demoSoundPlay(s32);

s32 demo00Cut1Task8Thread0Act9(s32 arg0, s32 arg1) {
    if (demoSoundIsPlaying(0x1CC) == 0) {
        demoSoundPlay(0x1CD);
        return 0xA;
    }
    return 9;
}
#undef demoSoundPlay


s32 demo00Cut1Task8Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03B69F60) != 0) {
        demoSoundPlay(0x3E0);
        return 0xB;
    }
    return 0xA;
}

#define demoSoundPlay demoSoundPlay__demo00Cut1Task8Thread0Act11

extern s32 demoSoundPlay(s32);

s32 demo00Cut1Task8Thread0Act11(s32 arg0, s32 arg1) {
    if (demoSoundIsPlaying(0x3E0) == 0) {
        demoSoundPlay(0x1CE);
        return 0xC;
    }
    return 11;
}
#undef demoSoundPlay


s32 demo00Cut1Task8Thread0Act12(s32 arg0, s32 arg1) {
    if (demoSoundIsPlaying(0x1CE) == 0) {
        return 0xD;
    }
    return 0xC;
}


s32 demo00Cut1Task8Thread0Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0430B160) != 0) {
        demoSoundPlay(0x3E1);
        return 0xE;
    }
    return 0xD;
}

#define demoSoundQueue demoSoundQueue__demo00Cut1Task8Thread0Act14Wait

extern void demoSoundQueue(s32 arg0);
extern s32 D_801FB308;

s32 demo00Cut1Task8Thread0Act14Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x046DBA60) != 0) {
        demoSoundQueue(1548);
        D_801FB308 = 0;
        return 15;
    }
    return 14;
}
#undef demoSoundQueue



#define demoSoundQueueBusy demoSoundQueueBusy__demo00Cut1Task8Thread0Act15
extern s32 demoSoundQueueBusy(s32);

s32 demo00Cut1Task8Thread0Act15(s32 arg0, s32 arg1) {
    switch (D_801FB308) {
    case 0:
        if (demoSoundQueueBusy(0x60C) == 0) {
            demoSoundQueue(0x60D);
            D_801FB308 = 1;
        }
        break;
    case 1:
        if (demoSoundQueueBusy(0x60D) == 0) {
            demoSoundQueue(0x60E);
            D_801FB308 = 2;
        }
        break;
    case 2:
        if (demoSoundQueueBusy(0x60E) == 0) {
            demoSoundQueue(0x60F);
            D_801FB308 = 3;
        }
        break;
    case 3:
        if (demoSoundQueueBusy(0x60F) == 0) {
            demoSoundQueue(0x610);
            D_801FB308 = 4;
        }
        break;
    case 4:
        if (demoSoundQueueBusy(0x610) == 0) {
            demoSoundQueue(0x611);
            D_801FB308 = 5;
        }
        break;
    case 5:
        if (demoSoundQueueBusy(0x611) == 0) {
            demoSoundQueue(0x612);
            D_801FB308 = 6;
        }
        break;
    case 6:
        if (demoSoundQueueBusy(0x612) == 0) {
            demoSoundQueue(0x613);
            D_801FB308 = 7;
        }
        break;
    case 7:
        if (demoSoundQueueBusy(0x613) == 0) {
            demoSoundQueue(0x614);
            D_801FB308 = 8;
        }
        break;
    case 8:
        if (demoSoundQueueBusy(0x614) == 0) {
            demoSoundQueue(0x615);
            D_801FB308 = 9;
        }
        break;
    case 9:
        if (demoSoundQueueBusy(0x615) == 0) {
            demoSoundQueue(0x616);
            D_801FB308 = 10;
        }
        break;
    case 10:
        if (demoSoundQueueBusy(0x616) == 0) {
            demoSoundQueue(0x617);
            D_801FB308 = 11;
        }
        break;
    case 11:
        if (demoSoundQueueBusy(0x617) == 0) {
            demoSoundQueue(0x618);
            D_801FB308 = 12;
        }
        break;
    case 12:
        if (demoSoundQueueBusy(0x618) == 0) {
            return 0x10;
        }
        break;
    }
    return 0xF;
}
#undef demoSoundQueueBusy


s32 demo00Cut1Task8Thread0Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06CB0B50) != 0) {
        demoSoundPlay(0x3E3);
        return 0x11;
    }
    return 0x10;
}

#define demoSoundQueue demoSoundQueue__demo00Cut1Task8Thread0Act17

extern s32 demoSoundQueue(s32 arg0);

s32 demo00Cut1Task8Thread0Act17(s32 arg0, s32 arg1) {
    if (demoSoundIsPlaying(0x3E3) == 0) {
        demoSoundPlay(0x1D0);
        demoSoundQueue(0x619);
        return 0x12;
    }
    return 0x11;
}
#undef demoSoundQueue


s32 demo00Cut1Task8Thread0Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x072B2CB0) != 0) {
        return 0x13;
    }
    return 0x12;
}



s32 demo00Cut1Task8Thread0Act19(s32 arg0, s32 arg1) {
    D_801FB308 = 0;
    return 0x14;
}



#define demoSoundQueueBusy demoSoundQueueBusy__demo00Cut1Task8Thread0Act20
extern s32 demoSoundQueueBusy(s32);

s32 demo00Cut1Task8Thread0Act20(s32 arg0, s32 arg1) {
    switch (D_801FB308) {
    case 0:
        if (demoSoundQueueBusy(0x619) == 0) {
            demoSoundQueue(0x61C);
            D_801FB308 = 1;
        }
        break;
    case 1:
        if (demoSoundQueueBusy(0x61C) == 0) {
            demoSoundQueue(0x61D);
            D_801FB308 = 2;
        }
        break;
    case 2:
        if (demoSoundQueueBusy(0x61D) == 0) {
            demoSoundQueue(0x61E);
            D_801FB308 = 3;
        }
        break;
    case 3:
        if (demoSoundQueueBusy(0x61E) == 0) {
            demoSoundQueue(0x61F);
            D_801FB308 = 4;
        }
        break;
    case 4:
        if (demoSoundQueueBusy(0x61F) == 0) {
            demoSoundQueue(0x620);
            D_801FB308 = 5;
        }
        break;
    case 5:
        if (demoSoundQueueBusy(0x620) == 0) {
            demoSoundQueue(0x621);
            D_801FB308 = 6;
        }
        break;
    case 6:
        if (demoSoundQueueBusy(0x621) == 0) {
            demoSoundQueue(0x622);
            D_801FB308 = 7;
        }
        break;
    case 7:
        if (demoSoundQueueBusy(0x622) == 0) {
            demoSoundQueue(0x623);
            D_801FB308 = 8;
        }
        break;
    case 8:
        if (demoSoundQueueBusy(0x623) == 0) {
            demoSoundQueue(0x624);
            D_801FB308 = 9;
        }
        break;
    case 9:
        if (demoSoundQueueBusy(0x624) == 0) {
            demoSoundQueue(0x625);
            D_801FB308 = 10;
        }
        break;
    case 10:
        if (demoSoundQueueBusy(0x625) == 0) {
            demoSoundQueue(0x626);
            D_801FB308 = 11;
        }
        break;
    case 11:
        if (demoSoundQueueBusy(0x626) == 0) {
            demoSoundQueue(0x627);
            D_801FB308 = 12;
        }
        break;
    case 12:
        if (demoSoundQueueBusy(0x627) == 0) {
            return 0x15;
        }
        break;
    }
    return 0x14;
}
#undef demoSoundQueueBusy



s32 demo00Cut1Task8Thread0Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x093BE43FULL) != 0) {
        demoSoundPlay(0xA);
        return 0x16;
    }
    return 0x15;
}


s32 demo00Cut1Task8Thread0Act22Hold(s32 arg0, s32 arg1) {
    return 22;
}



s32 demo00Cut2Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    demoCamSetFov(33.3f);
    demoCamSetEye(-195.0f, 2.0f, -102.0f);
    D_8038BD88((-313.0f), 10.0f, 63.0f);
    if (demoTimeElapsed(0x53EC60) != 0) {
        demoCamSetEye(175.7f, 18.7f, -36.6f);
        D_8038BD88((-29.4f), 11.1f, -32.5f);
        return 1;
    }
    return 0;
}


s32 demo00Cut2Task0Thread0Act1CameraWait(s32 arg0, s32 arg1)
{
  if (demoTimeElapsed(0xAF79E0) != 0)
  {
    demoCamSetEye(87.0f, 10.9f, -8.2f);
    D_8038BD88(73.5f, 10.7f, -12.4f);
    return 2;
  }
  if (demoTimeElapsed(0x81B320) != 0)
  {
    ((struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *)gGameWork.unkE8->unk2C)->unk30 += -0.013888889f;
    ((struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *)gGameWork.unkE8->unk2C)->unk34 += -0.0055555557f;
    ((struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *)gGameWork.unkE8->unk2C)->unk38 += 0.20444444f;
  }
  return 1;
}


struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};

s32 demo00Cut2Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *p;
    f32 delta;

    if (demoTimeElapsed(0x01406F40) != 0) {
        demoCamSetEye((-130.6f), 8.7f, -9.2f);
        D_8038BD88(-196.0f, 6.6f, -1.3f);
        return 3;
    }
    if (demoTimeElapsed(0x01298BE0) != 0) {
        return 2;
    }
    delta = 0.02f;
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)gGameWork.unkE8->unk2C;
    p->unk30 += (-0.015833333f);
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)gGameWork.unkE8->unk2C;
    p->unk34 += delta;
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)gGameWork.unkE8->unk2C;
    p->unk38 += (-0.042916667f);
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)gGameWork.unkE8->unk2C;
    p->unk3C += 0.0020833334f;
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)gGameWork.unkE8->unk2C;
    p->unk40 += delta;
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)gGameWork.unkE8->unk2C;
    p->unk44 += 0.004166667f;
    return 2;
}


s32 demo00Cut2Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x016694E0) != 0) {
        demoCamSetEye(89.7f, 17.0f, -16.0f);
        D_8038BD88(74.0f, 15.5f, -11.4f);
        return 4;
    }
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk30 += (-0.5283333f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk34 += 0.011666667f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk38 += (-0.12f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk3C += (-0.0025f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk40 += 0.061666667f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk44 += (-0.02f);
    return 3;
}



#define gGameWork gGameWork__demo00Cut2Task0Thread0Act4CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act4CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act4CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act4CameraWait
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;



struct demo00Cut2Task0Thread0Act4CameraWait_StructLeaf {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};
#define LEAF ((struct demo00Cut2Task0Thread0Act4CameraWait_StructLeaf *)gGameWork.unkE8->unk2C)

#undef gGameWork
#undef LEAF
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define gGameWork gGameWork__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define demo00Cut2Task0Thread0Act4CameraWait_StructLeaf demo00Cut2Task0Thread0Act4CameraWait_StructLeaf__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act4CameraWait_633d5796
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;



struct demo00Cut2Task0Thread0Act4CameraWait_StructLeaf {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};
#define LEAF ((struct demo00Cut2Task0Thread0Act4CameraWait_StructLeaf *)gGameWork.unkE8->unk2C)

s32 demo00Cut2Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    f64 t;
    f64 e;
    f64 d;

    if (demoTimeElapsed(0x01C83CE0) != 0) {
        demoCamSetEye(122.9f, 29.0f, -11.5f);
        D_8038BD88(74.0f, 12.4f, -11.5f);
        return 5;
    }
    if (demoTimeElapsed(0x01A9B860) != 0) {
        d = func_80034C24(demoTimeGetMicros());
        e = (-0.2);
        t = (f64)(f32)(d / 1000000.0 - 27.9) / 2;
        LEAF->unk30 = t * 3.4000000000000057 + 139.0;
        LEAF->unk34 = t * -7.0 + 27.8;
        LEAF->unk38 = t * 0.8999999999999999 + (-1.9);
        LEAF->unk3C = t * 0.8000000000000114 + 196.2;
        LEAF->unk40 = t * 2.3000000000000007 + 8.7;
        LEAF->unk44 = t * e + e;
        return 4;
    }
    if (demoTimeElapsed(0x016CAF60) != 0) {
        LEAF->unk30 += 0.060833335f;
        LEAF->unk34 += (-0.0016666667f);
        LEAF->unk38 += (-0.0025f);
    }
    return 4;
}
#undef LEAF
#undef gGameWork
#undef demo00Cut2Task0Thread0Act4CameraWait_StructLeaf
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define gGameWork gGameWork__demo00Cut2Task0Thread0Act4CameraWait
#define LEAF ((struct demo00Cut2Task0Thread0Act4CameraWait_StructLeaf *)gGameWork.unkE8->unk2C)
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act4CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act4CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act4CameraWait
#undef LEAF
#undef gGameWork
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3


/* Forward declaration only: the struct is defined later in the file by demo00Cut2Task0Thread0Act11CameraWait.
   Members are reached through byte-offset casts so no struct definition is needed here. */
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1;

s32 demo00Cut2Task0Thread0Act5CameraWait(s32 arg0, s32 arg1) {
    u8 *temp_v1;

    if (demoTimeElapsed(0x020545E0) != 0) {
        demoCamSetEye(-193.0f, 12.8f, -24.2f);
        D_8038BD88((-196.4f), 14.4f, -5.6f);
        return 6;
    }
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&gGameWork + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x30) = *(f32 *)(temp_v1 + 0x30) + (-0.22083333f);
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&gGameWork + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x34) = *(f32 *)(temp_v1 + 0x34) + (-0.034166668f);
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&gGameWork + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x38) = *(f32 *)(temp_v1 + 0x38) + (-0.0075f);
    return 5;
}


#define P ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)

#undef P
#define gGameWork gGameWork__demo00Cut2Task0Thread0Act6Wait
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut2Task0Thread0Act6Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act6Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act6Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act6Wait
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};


#define P ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)
#define LERP(t, a, b) ((t) * ((b) - (a)) + (a))

s32 demo00Cut2Task0Thread0Act6Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;
    if (demoTimeElapsed(0x02A57D80) != 0) {
        return 7;
    }
    if (demoTimeElapsed(0x028E9A20) != 0) {
        r = demoTimeGetMicros();
        t = (f64)(f32)(func_80034C24(r) / 1000000.0 - 42.9) / 1.5;
        P->unk30 = LERP(t, -171.7, -186.3);
        P->unk34 = LERP(t, 11.6, 14.0);
        P->unk38 = LERP(t, -14.7, -15.7);
        P->unk3C = -197.0f;
        P->unk40 = 16.8f;
        P->unk44 = -5.8f;
        return 6;
    }
    if (demoTimeElapsed(0x02424EE0) != 0) {
        r = demoTimeGetMicros();
        t = func_80034C24(r);
        t = (f64)(f32)(t / 1000000.0 - 37.9) / 5.0;
        P->unk30 = LERP(t, 138.4, 151.0);
        P->unk34 = LERP(t, 25.8, 21.4);
        P->unk38 = LERP(t, -0.9, -0.9);
        P->unk3C = LERP(t, 196.2, 197.0);
        P->unk40 = LERP(t, 8.7, 11.0);
        P->unk44 = LERP(t, -0.2, -0.4);
        return 6;
    }
    P->unk30 = P->unk30 + 0.068333335f;
    P->unk34 = P->unk34 + 0.0033333334f;
    P->unk38 = P->unk38 + 0.06583333f;
    P->unk3C = P->unk3C;
    P->unk40 = P->unk40;
    P->unk44 = P->unk44 + 0.0075f;
    return 6;
}
#undef P
#undef LERP
#undef gGameWork
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define P ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)


struct demo00Cut2Task0Thread0Act7CameraWait_Struct3 {
    u8 pad[0x30];
    f32 f[6];
};
struct demo00Cut2Task0Thread0Act7CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act7CameraWait_Struct3 *p;
};
struct demo00Cut2Task0Thread0Act7CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act7CameraWait_Struct2 *q;
};

#define GG ((struct demo00Cut2Task0Thread0Act7CameraWait_Struct1 *)&gGameWork)

s32 demo00Cut2Task0Thread0Act7CameraWait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x02F1C8C0)) {
        D_8038C158();
        return 8;
    }
    if (demoTimeElapsed(0x02D34440)) {
        demoCamSetEye(77.0f, 15.8f, -42.3f);
        D_8038BD88(73.4f, 14.5f, -11.7f);
        return 7;
    }
    if (demoTimeElapsed(0x02C40200)) {
        r = demoTimeGetMicros();
        t = (f64)(f32)(func_80034C24(r) / 1000000.0 - 46.4) / (47.4 - 46.4);
        GG->q->p->f[0] = t * 12.900000000000006 + 65.6;
        GG->q->p->f[1] = t * (-1.5999999999999996) + 15.0;
        GG->q->p->f[2] = t * 0.5999999999999979 + (-31.4);
        GG->q->p->f[3] = t * 1.2000000000000028 + 72.3;
        GG->q->p->f[4] = t * -0.5 + 15.9;
        GG->q->p->f[5] = t * (-0.10000000000000142) + (-10.7);
        return 7;
    }
    demoCamSetEye(77.0f, 15.8f, -42.3f);
    D_8038BD88(73.4f, 14.5f, -11.7f);
    return 7;
}


s32 demo00Cut2Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 10.6f, 64.2f, 7.9f, (-21.2f), 63.3f, 11.7f, (-22.7f), 74.0f, 15.8f, (-10.8f), 73.5f, 16.7f, -11.0f, 24.0f, 24.0f) != 0) {
        demoCamSetEye(100.5f, 12.6f, -16.6f);
        D_8038BD88(74.3f, 9.8f, -11.5f);
        demoCamSetFov(33.3f);
        return 9;
    }
    return 8;
}


s32 demo00Cut2Task0Thread0Act9CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03D09000) != 0) {
        demoCamSetEye((-171.7f), 11.6f, -14.7f);
        D_8038BD88(-197.0f, 16.8f, -5.8f);
        return 0xA;
    }
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk30 += (-0.011666667f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk34 += 0.11f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk38 += 0.004166667f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk3C += (-0.010833333f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk40 += 0.10916667f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk44 += 0.0033333334f;
    return 9;
}



s32 demo00Cut2Task0Thread0Act10CameraWait(s32 arg0, s32 arg1) {
    u8 *temp_v1;

    if (demoTimeElapsed(0x040D9900) != 0) {
        demoCamSetEye((-33.4f), 22.3f, -40.1f);
        D_8038BD88((-196.9f), 12.4f, -5.7f);
        return 0xB;
    }
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&gGameWork + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x30) = *(f32 *)(temp_v1 + 0x30) + (-0.12166667f);
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&gGameWork + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x34) = *(f32 *)(temp_v1 + 0x34) + 0.02f;
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&gGameWork + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x38) = *(f32 *)(temp_v1 + 0x38) + (-0.008333334f);
    return 0xA;
}

#define D_8038BD88 D_8038BD88__demo00Cut2Task0Thread0Act11CameraWait
#define demoCamSetEye demoCamSetEye__demo00Cut2Task0Thread0Act11CameraWait




void demoCamSetEye(f32 arg0, f32 arg1, f32 arg2);
void D_8038BD88(f32 arg0, f32 arg1, f32 arg2);


s32 demo00Cut2Task0Thread0Act11CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x044AA200) != 0) {
        demoCamSetEye((-187.7f), 14.3f, -20.1f);
        D_8038BD88((-195.8f), 14.3f, -5.0f);
        return 0xC;
    }
    gGameWork.unkE8->unk2C->unk30 = gGameWork.unkE8->unk2C->unk30 + 0.0016666667f;
    gGameWork.unkE8->unk2C->unk34 = gGameWork.unkE8->unk2C->unk34 + (-0.024166666f);
    gGameWork.unkE8->unk2C->unk38 = gGameWork.unkE8->unk2C->unk38 + 0.083333336f;
    return 0xB;
}
#undef D_8038BD88
#undef demoCamSetEye


extern s32 D_801FB394;

s32 demo00Cut2Task0Thread0Act12CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *s;

    if (demoTimeElapsed(0x47352AA) != 0) {
        D_801FB394 = 0;
        D_8038C158();
        return 0xD;
    }
    s = gGameWork.unkE8->unk2C;
    s->unk30 = s->unk30 + 0.09375f;
    s = gGameWork.unkE8->unk2C;
    s->unk34 = s->unk34 + 0.0025f;
    s = gGameWork.unkE8->unk2C;
    s->unk38 = s->unk38 + 0.099999994f;
    return 0xC;
}



#define D_801FC360 D_801FC360__demo00Cut2Task0Thread0Act13CameraWait
extern f32 D_801FC360;

/* rodata literals D_801FC31C..D_801FC360: exact target float values */

#define E8044_P8(p) (*(u8 **)((u8 *)(p) + 8))
#define E8044_NODE (*(u8 **)(*(u8 **)(E8044_P8(E8044_P8(E8044_P8(E8044_P8(*(u8 **)&gDemoTask4Obj)))) + 0x24) + 0x2C))

s32 demo00Cut2Task0Thread0Act13CameraWait(s32 arg0, s32 arg1) {
    s32 v = D_801FB394;

    if (v != 0) {
        if (v == 1) goto c1;
        if (v != 2) goto join;
        goto c2;
    }
    if (D_8038C17C(0.0f, 2.0f, -214.0f, 11.5f, -8.0f, -212.3f, 16.2f, -8.5f, -165.0f, 14.4f, -9.3f, -165.1f, 13.5f, -9.3f, 41.5f, 41.5f) != 0) {
        D_8038C158();
        D_801FB394 = 1;
    }
    goto e1;
c1:
    if (D_8038C17C(0.0f, 2.0f, -216.8f, 16.6f, -10.5f, -213.2f, 17.6f, -10.5f, -194.1f, 16.1f, -10.0f, -194.1f, 17.1f, -10.1f, 8.8f, 8.8f) != 0) {
        D_801FB394 = 2;
    }
e1:
    goto e2;
c2:
    if (demoTimeElapsed(0x4B05BAA) != 0) {
        *(f32 *)(E8044_NODE + 4) = -197.0f;
        *(f32 *)(E8044_NODE + 8) = 0.0f;
        *(f32 *)(E8044_NODE + 0xC) = 4.4f;
        *(s16 *)(E8044_NODE + 0x12) = 0x1000;
        demoMotionSet(3, 0x1B8001F, 0, 0, 10.0f);
        D_801FB394 = 0;
        demoCamSetFov(39.6f);
        demoCamSetEye(-191.6f, 6.9f, -18.2f);
        D_8038BD88(-194.3f, 13.9f, -5.3f);
        D_8038C158();
        return 0xE;
    }
e2:
    goto join;
join:
    return 0xD;
}
#undef E8044_P8
#undef E8044_NODE
#undef D_801FC360



#define D_801FB398 D_801FB398__demo00Cut2Task0Thread0Act14CameraWait


extern s32 D_801FB398;


s32 demo00Cut2Task0Thread0Act14CameraWait(s32 arg0, s32 arg1)
{
    f32 temp0;
    f32 temp1;
    s32 done = 0;
    s32 *timer = &D_801FB398;
    switch (D_801FB394) {
    case 0:
        temp0 = 39.6f;
        temp1 = -5.0f;
        if (D_8038C17C(0.0f, 2.2222223f, -191.6f, 6.9f,
                      -18.2f, -189.0f, 7.8f, -16.3f,
                      -194.3f, 13.9f, -5.3f, -192.7f,
                      14.1f, temp1, temp0, temp0)) {
            D_8038C158();
            D_801FB394 = 1;
        }
        break;
    case 1:
        temp0 = -194.1f;
        temp1 = 8.8f;
        if (D_8038C17C(0.0f, 1.6666667f, -210.4f, 17.1f,
                      -11.0f, -204.6f, 17.9f, -10.8f,
                      temp0, 16.7f, -10.7f, temp0,
                      17.7f, -10.6f, temp1, temp1)) {
            D_8038C158();
            D_801FB394 = 2;
        }
        break;
    case 2:
        temp0 = 25.5f;
        temp1 = -5.0f;
        if ((done = D_8038C17C(0.0f, 1.1111112f, -180.4f, 17.3f,
                      -8.7f, -181.2f, 17.1f, -7.3f,
                      -188.1f, 15.7f, temp1, -188.0f,
                      15.8f, temp1, temp0, temp0))) {
            D_801FB394 = 3;
        }
        break;
    case 3:
        if (demoTimeElapsed(0x04FCA6EA)) {
            demoCamSetFov(33.3f);
            D_801FB394 = 8;
        }
        break;
    case 4:
        demoCamSetEye(-193.4f, 13.2f, -20.1f);
        D_8038BD88(-196.1f, 15.3f, -5.4f);
        D_801FB394 = 5;
        D_801FB398 = 0;
        break;
    case 5: {
        done = *timer >= 7;
        D_801FB398 = *timer + 1;
        if (done) {
            D_801FB394 = 6;
        }
        break;
    }
    case 6:
        demoCamSetEye(-181.8f, 16.6f, -9.3f);
        D_8038BD88(-164.8f, 15.0f, -10.1f);
        D_801FB394 = 7;
        D_801FB398 = 0;
        break;
    case 7: {
        done = *timer >= 7;
        D_801FB398 = *timer + 1;
        if (done) {
            D_801FB394 = 8;
        }
        break;
    }
    case 8:
        demoCamSetEye(-172.8f, 14.7f, -84.3f);
        D_8038BD88(-174.6f, 16.5f, -5.2f);
        return 15;
    }
    return 14;
}
#undef D_801FB398


s32 demo00Cut2Task0Thread0Act15CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0508189A) != 0) {
        demoCamSetEye((-187.3f), 16.4f, -10.0f);
        D_8038BD88((-164.9f), 14.3f, -9.2f);
        if (demoTimeElapsed(0x05175ADA) != 0) {
            demoCamSetEye((-180.7f), 15.9f, -15.7f);
            D_8038BD88((-164.9f), 14.3f, -9.2f);
            return 0x10;
        }
        return 0xF;
    }
    return 0xF;
}


s32 demo00Cut2Task0Thread0Act16CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x053D807A) != 0) {
        demoCamSetEye((-171.6f), 12.2f, -9.6f);
        D_8038BD88((-196.2f), 11.5f, -8.1f);
        D_801FB394 = 0;
        return 0x11;
    }
#define P ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)
    P->unk30 += (-0.022666667f);
    P->unk34 += (-0.0026666666f);
    P->unk38 += 0.148f;
    P->unk3C += (-0.009333333f);
    P->unk40 += (-0.0013333333f);
    P->unk44 += (-0.030666666f);
    return 0x10;
}


extern void demoCamShakeStart(s32 a0, s32 a1);

s32 demo00Cut2Task0Thread0Act17Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *temp;

    if (D_801FB394 == 0) {
        goto case0;
    }
    if (D_801FB394 == 1) {
        goto case1;
    }
    return 0x11;
case0:
    if (demoTimeElapsed(0x5482EDA) != 0) {
        demoCamShakeStart(2, 0);
        D_801FB394 = 1;
        return 0x11;
    }
    temp = gGameWork.unkE8->unk2C;
    temp->unk30 = temp->unk30 + (-0.46666667f);
    temp = gGameWork.unkE8->unk2C;
    temp->unk34 = temp->unk34 + (-0.5285714f);
    temp = gGameWork.unkE8->unk2C;
    temp->unk38 = temp->unk38 + (-0.6857143f);
    goto ret11;
case1:
    if (demoTimeElapsed(0x54CC2BA) != 0) {
        return 0x12;
    }
ret11:
    return 0x11;
}


s32 demo00Cut2Task0Thread0Act18CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x057A897A) != 0) {
        return 0x13;
    }
    demoCamSetEye((-176.3f), 44.6f, 2.8f);
    D_8038BD88((-156.3f), 9.4f, -11.0f);
    return 0x12;
}

#define gGameWork gGameWork__demo00Cut2Task0Thread0Act19Wait
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut2Task0Thread0Act19Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act19Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act19Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act19Wait
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};



#undef gGameWork
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define gGameWork gGameWork__demo00Cut2Task0Thread0Act19Wait_0171d6c1
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut2Task0Thread0Act19Wait_0171d6c1
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act19Wait_0171d6c1
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act19Wait_0171d6c1
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act19Wait_0171d6c1
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};


#define LERP(t, from, to) ((t) * ((to) - (from)) + (from))

s32 demo00Cut2Task0Thread0Act19Wait(s32 arg0, s32 arg1) {
    f64 t;

    if (demoTimeElapsed(0x05990DFA) != 0) {
        return 0x14;
    }
    t = (f32)(func_80034C24(demoTimeGetMicros()) / 1000000.0 - 91.91666674613951) / (93.91666674613951 - 91.91666674613951);
    gGameWork.unkE8->unk2C->unk30 = LERP(t, -164.8, -164.0);
    gGameWork.unkE8->unk2C->unk34 = LERP(t, 11.8, 12.0);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk38 = LERP(t, -3.7, -4.8);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk3C = LERP(t, -148.3, -148.3);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk40 = LERP(t, 15.6, 15.6);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk44 = LERP(t, -7.1, -7.1);
    return 0x13;
}
#undef LERP
#undef gGameWork
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define gGameWork gGameWork__demo00Cut2Task0Thread0Act19Wait
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut2Task0Thread0Act19Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act19Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act19Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act19Wait
#undef gGameWork
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3


s32 demo00Cut2Task0Thread0Act20Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x05B7927A) != 0) {
        return 0x15;
    }
    r = demoTimeGetMicros();
    t = (f64) (f32) ((func_80034C24(r) / 1000000.0) - 93.91666674613951) / (95.91666674613951 - 93.91666674613951);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk30 = (f32) ((t * 7.300000000000011) + (-206.4));
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk34 = (f32) ((t * (-7.200000000000003)) + 41.0);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk38 = (f32) ((t * (-15.6)) + 14.0);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk3C = (f32) ((t * -0.5) + (-168.8));
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk40 = (f32) ((t * (-0.4)) + 0.9);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk44 = (f32) ((t * (-0.2999999999999998)) + (-4.3));
    return 0x14;
}


#undef S
#define gGameWork gGameWork__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut1Task0Thread0Act11CameraWait_Struct1 demo00Cut1Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut1Task0Thread0Act11CameraWait_Struct2 demo00Cut1Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut1Task0Thread0Act11CameraWait_Struct3 demo00Cut1Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&gGameWork)
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
typedef struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo00Cut1Task0Thread0Act11CameraWait_Struct3;
typedef struct {
    u8 pad[0x2C];
    demo00Cut1Task0Thread0Act11CameraWait_Struct3 *unk2C;
} demo00Cut1Task0Thread0Act11CameraWait_Struct2;
typedef struct {
    u8 pad[0xE8];
    demo00Cut1Task0Thread0Act11CameraWait_Struct2 *unkE8;
} demo00Cut1Task0Thread0Act11CameraWait_Struct1;
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&gGameWork)


#undef gGameWork
#undef S
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define gGameWork gGameWork__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut1Task0Thread0Act11CameraWait_Struct1 demo00Cut1Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut1Task0Thread0Act11CameraWait_Struct2 demo00Cut1Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut1Task0Thread0Act11CameraWait_Struct3 demo00Cut1Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&gGameWork)
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
typedef struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo00Cut1Task0Thread0Act11CameraWait_Struct3;
typedef struct {
    u8 pad[0x2C];
    demo00Cut1Task0Thread0Act11CameraWait_Struct3 *unk2C;
} demo00Cut1Task0Thread0Act11CameraWait_Struct2;
typedef struct {
    u8 pad[0xE8];
    demo00Cut1Task0Thread0Act11CameraWait_Struct2 *unkE8;
} demo00Cut1Task0Thread0Act11CameraWait_Struct1;
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&gGameWork)
#undef gGameWork
#undef S
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define gGameWork gGameWork__demo00Cut2Task0Thread0Act21Wait_e463cc35
#define demo00Cut1Task0Thread0Act11CameraWait_Struct1 demo00Cut1Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait_e463cc35
#define demo00Cut1Task0Thread0Act11CameraWait_Struct2 demo00Cut1Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait_e463cc35
#define demo00Cut1Task0Thread0Act11CameraWait_Struct3 demo00Cut1Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait_e463cc35
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait_e463cc35
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait_e463cc35
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait_e463cc35
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&gGameWork)
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
typedef struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo00Cut1Task0Thread0Act11CameraWait_Struct3;
typedef struct {
    u8 pad[0x2C];
    demo00Cut1Task0Thread0Act11CameraWait_Struct3 *unk2C;
} demo00Cut1Task0Thread0Act11CameraWait_Struct2;
typedef struct {
    u8 pad[0xE8];
    demo00Cut1Task0Thread0Act11CameraWait_Struct2 *unkE8;
} demo00Cut1Task0Thread0Act11CameraWait_Struct1;
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&gGameWork)
#undef gGameWork
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define gGameWork gGameWork__demo00Cut2Task0Thread0Act21Wait_714a3a6a
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut2Task0Thread0Act21Wait_714a3a6a
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait_714a3a6a
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait_714a3a6a
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait_714a3a6a
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};


/* camera move: eye glides from one point to the next, the look-at point stays where it is */
#define FUNC_801E8D6C_LERP(t, from, to) ((t) * ((to) - (from)) + (from))
#define FUNC_801E8D6C_CAM ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)
s32 demo00Cut2Task0Thread0Act21Wait(s32 arg0, s32 arg1) {
    f64 a;
    u64 t;

    if (demoTimeElapsed(0x05D616FA) != 0) {
        return 0x16;
    }
    t = demoTimeGetMicros();
    a = (f64)(f32)(func_80034C24(t) / (1e+06) - (95.91666674613951)) / 2;
    FUNC_801E8D6C_CAM->unk30 = FUNC_801E8D6C_LERP(a, -172.0, -176.1);
    FUNC_801E8D6C_CAM->unk34 = FUNC_801E8D6C_LERP(a, 10, 11);
    FUNC_801E8D6C_CAM->unk38 = FUNC_801E8D6C_LERP(a, -8.4, -8.0);
    FUNC_801E8D6C_CAM->unk3C = FUNC_801E8D6C_LERP(a, -196.8, -196.8);
    FUNC_801E8D6C_CAM->unk40 = FUNC_801E8D6C_LERP(a, 15.5, 15.5);
    FUNC_801E8D6C_CAM->unk44 = FUNC_801E8D6C_LERP(a, -5.6, -5.6);
    return 0x15;
}
#undef FUNC_801E8D6C_LERP
#undef FUNC_801E8D6C_CAM
#undef gGameWork
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define gGameWork gGameWork__demo00Cut2Task0Thread0Act21Wait_e463cc35
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait_e463cc35
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait_e463cc35
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait_e463cc35
#undef S
#undef gGameWork
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define gGameWork gGameWork__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&gGameWork)
#define demo00Cut1Task0Thread0Act11CameraWait_Struct1 demo00Cut1Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut1Task0Thread0Act11CameraWait_Struct2 demo00Cut1Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut1Task0Thread0Act11CameraWait_Struct3 demo00Cut1Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#undef S
#undef gGameWork
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define gGameWork gGameWork__demo00Cut2Task0Thread0Act21Wait
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&gGameWork)
#define demo00Cut1Task0Thread0Act11CameraWait_Struct1 demo00Cut1Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut1Task0Thread0Act11CameraWait_Struct2 demo00Cut1Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut1Task0Thread0Act11CameraWait_Struct3 demo00Cut1Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait
#undef S
#undef gGameWork
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&gGameWork)


extern s32 demoTaskSignalTake(s32);

s32 demo00Cut2Task0Thread0Act22Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x05F49B7A) != 0 && demoTaskSignalTake(4) != 0) {
        return 0x17;
    }
    r = demoTimeGetMicros();
    t = (f64)(f32)((func_80034C24(r) / 1000000.0) - 97.91666674613951) / 2;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk30 = (t * 15.299999999999983) + (-199.1);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk34 = (t * (-10.499999999999996)) + 33.8;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk38 = (t * (-15.500000000000002)) + (-1.6);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk3C = (t * (-0.6999999999999886)) + (-169.3);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk40 = (t * -0.5) + 0.5;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk44 = (t * (-0.3000000000000007)) + (-4.6);
    return 0x16;
}


struct demo00Cut2Task0Thread0Act23Wait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut0Task0Thread0Act1CameraWait_Struct *unk2C;
};

#undef P
#define gGameWork gGameWork__demo00Cut2Task0Thread0Act23Wait
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut2Task0Thread0Act23Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act23Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act23Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act23Wait
#define demo00Cut2Task0Thread0Act23Wait_Struct2 demo00Cut2Task0Thread0Act23Wait_Struct2__demo00Cut2Task0Thread0Act23Wait
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};


struct demo00Cut2Task0Thread0Act23Wait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut0Task0Thread0Act1CameraWait_Struct *unk2C;
};

#define LERP(t, from, to) ((t) * ((to) - (from)) + (from))
#define P ((struct demo00Cut2Task0Thread0Act23Wait_Struct2 *)gGameWork.unkE8)->unk2C

s32 demo00Cut2Task0Thread0Act23Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x06131FFA) != 0) {
        return 0x18;
    }
    r = demoTimeGetMicros();
    t = (f64)(f32)(func_80034C24(r) / 1000000.0 - 99.91666674613951) / 2;
    P->unk30 = LERP(t, -180.6, -180.6);
    P->unk34 = LERP(t, 19.1, 16.4);
    P->unk38 = LERP(t, -12.8, -12.8);
    P->unk3C = LERP(t, -196.7, -196.7);
    P->unk40 = LERP(t, 16.8, 16.8);
    P->unk44 = LERP(t, -5.6, -5.6);
    return 0x17;
}
#undef LERP
#undef P
#undef gGameWork
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut2Task0Thread0Act23Wait_Struct2
#define P ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)

#define demoTimeGetMicros demoTimeGetMicros__demo00Cut2Task0Thread0Act24Wait

extern u64 demoTimeGetMicros(void);

#define DEST ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)

#undef DEST
#undef demoTimeGetMicros
#define gGameWork gGameWork__demo00Cut2Task0Thread0Act24Wait_d83f7ac1
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut2Task0Thread0Act24Wait_d83f7ac1
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act24Wait_d83f7ac1
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act24Wait_d83f7ac1
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act24Wait_d83f7ac1
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};


#define LERP(t, from, to) ((t) * ((to) - (from)) + (from))
#define DEST ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)

s32 demo00Cut2Task0Thread0Act24Wait(s32 arg0, s32 arg1) {
    f64 t;

    if (demoTimeElapsed(0x0631A47A) != 0) {
        return 0x19;
    }
    t = (f64)(f32)((func_80034C24(demoTimeGetMicros()) / 1000000.0) - 101.91666674613951) / (f64)(f32)2.0;
    DEST->unk30 = LERP(t, -185.7, -185.7);
    DEST->unk34 = LERP(t, 15.8, 15.8);
    DEST->unk38 = LERP(t, -6, -6);
    DEST->unk3C = LERP(t, -159.2, -159.2);
    DEST->unk40 = LERP(t, 0.7, 6.8);
    DEST->unk44 = LERP(t, -6.6, -6.6);
    return 0x18;
}
#undef LERP
#undef DEST
#undef gGameWork
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define DEST ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)
#define demoTimeGetMicros demoTimeGetMicros__demo00Cut2Task0Thread0Act24Wait
#undef demoTimeGetMicros

#define gGameWork gGameWork__demo00Cut2Task0Thread0Act25Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act25Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act25Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act25Wait
#define demo00Cut3Task0Thread0Act2CameraWait_S1 demo00Cut3Task0Thread0Act2CameraWait_S1__demo00Cut2Task0Thread0Act25Wait
#define demo00Cut3Task0Thread0Act2CameraWait_S2 demo00Cut3Task0Thread0Act2CameraWait_S2__demo00Cut2Task0Thread0Act25Wait
#define demo00Cut3Task0Thread0Act2CameraWait_S3 demo00Cut3Task0Thread0Act2CameraWait_S3__demo00Cut2Task0Thread0Act25Wait
#define G ((struct demo00Cut3Task0Thread0Act2CameraWait_S1 *)&gGameWork)
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut3Task0Thread0Act2CameraWait_S3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};
struct demo00Cut3Task0Thread0Act2CameraWait_S2 {
    u8 pad[0x2C];
    struct demo00Cut3Task0Thread0Act2CameraWait_S3 *unk2C;
};
struct demo00Cut3Task0Thread0Act2CameraWait_S1 {
    u8 pad[0xE8];
    struct demo00Cut3Task0Thread0Act2CameraWait_S2 *unkE8;
};
#define G ((struct demo00Cut3Task0Thread0Act2CameraWait_S1 *)&gGameWork)


struct demo00Cut2Task0Thread0Act25Wait_S3 {
    u8 pad[0x30];
    f32 f[6];
};
struct demo00Cut2Task0Thread0Act25Wait_S2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act25Wait_S3 *p;
};
struct demo00Cut2Task0Thread0Act25Wait_S1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act25Wait_S2 *p;
};
#define G ((struct demo00Cut2Task0Thread0Act25Wait_S1 *)&gGameWork)

s32 demo00Cut2Task0Thread0Act25Wait(s32 arg0, s32 arg1) {
    f64 t;

    if (demoTimeElapsed(0x065028FA) != 0) {
        return 0x1A;
    }
    t = (f32)(func_80034C24(demoTimeGetMicros()) / 1000000.0 - 103.91666674613951) / (105.91666674613951 - 103.91666674613951);
    G->p->p->f[0] = t * (-136.0 - -136.0) + -136.0;
    G->p->p->f[1] = t * (10.3 - 6.9) + 6.9;
    G->p->p->f[2] = t * (-13.7 - -13.7) + -13.7;
    G->p->p->f[3] = t * (-152.5 - -152.5) + -152.5;
    G->p->p->f[4] = t * (10.8 - 7.4) + 7.4;
    G->p->p->f[5] = t * (-9.6 - -9.6) + -9.6;
    return 0x19;
}
#undef G
#undef gGameWork
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut3Task0Thread0Act2CameraWait_S1
#undef demo00Cut3Task0Thread0Act2CameraWait_S2
#undef demo00Cut3Task0Thread0Act2CameraWait_S3


#define gGameWork gGameWork__demo00Cut2Task0Thread0Act26Wait
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut2Task0Thread0Act26Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act26Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act26Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act26Wait
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};


#define LERP(t, from, to) ((t) * ((to) - (from)) + (from))

s32 demo00Cut2Task0Thread0Act26Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x067DEFBA) != 0) {
        return 0x1B;
    }
    r = demoTimeGetMicros();
    t = (f64)(f32)((func_80034C24(r) / 1000000.0) - 105.91666674613951) / 3.0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk30 = LERP(t, -175.3, -174.9);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk34 = LERP(t, 16.2, 17.6);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk38 = LERP(t, -6.6, -6.6);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk3C = LERP(t, -160.5, -159.8);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk40 = LERP(t, 12.5, 15.4);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk44 = LERP(t, -6.0, -6.1);
    return 0x1A;
}
#undef LERP
#undef gGameWork
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3


struct demo00Cut2Task0Thread0Act27Wait_StructB { u8 pad[0x30]; f32 f[6]; };
struct demo00Cut2Task0Thread0Act27Wait_StructA { u8 pad[0x2C]; struct demo00Cut2Task0Thread0Act27Wait_StructB *p; };
struct demo00Cut2Task0Thread0Act27Wait_StructG { u8 pad[0xE8]; struct demo00Cut2Task0Thread0Act27Wait_StructA *a; };

#define G ((struct demo00Cut2Task0Thread0Act27Wait_StructG *)&gGameWork)

#undef G
#define gGameWork gGameWork__demo00Cut2Task0Thread0Act27Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act27Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act27Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act27Wait
#define demo00Cut2Task0Thread0Act27Wait_StructA demo00Cut2Task0Thread0Act27Wait_StructA__demo00Cut2Task0Thread0Act27Wait
#define demo00Cut2Task0Thread0Act27Wait_StructB demo00Cut2Task0Thread0Act27Wait_StructB__demo00Cut2Task0Thread0Act27Wait
#define demo00Cut2Task0Thread0Act27Wait_StructG demo00Cut2Task0Thread0Act27Wait_StructG__demo00Cut2Task0Thread0Act27Wait
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;


struct demo00Cut2Task0Thread0Act27Wait_StructB { u8 pad[0x30]; f32 f[6]; };
struct demo00Cut2Task0Thread0Act27Wait_StructA { u8 pad[0x2C]; struct demo00Cut2Task0Thread0Act27Wait_StructB *p; };
struct demo00Cut2Task0Thread0Act27Wait_StructG { u8 pad[0xE8]; struct demo00Cut2Task0Thread0Act27Wait_StructA *a; };
#define G ((struct demo00Cut2Task0Thread0Act27Wait_StructG *)&gGameWork)
#define LERP(t, from, to) ((t) * ((to) - (from)) + (from))

s32 demo00Cut2Task0Thread0Act27Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x06D97D3A) != 0) {
        return 0x1C;
    }
    r = demoTimeGetMicros();
    t = (f64)(f32)((func_80034C24(r) / 1000000.0) - 107.91666674613951) / 7.0;
    G->a->p->f[0] = LERP(t, -144.0, -144.0);
    G->a->p->f[1] = LERP(t, 10.0, 20.4);
    G->a->p->f[2] = LERP(t, -17.6, -17.6);
    G->a->p->f[3] = LERP(t, -162.7, -162.7);
    G->a->p->f[4] = LERP(t, 14.6, 15.4);
    G->a->p->f[5] = LERP(t, -9.1, -9.1);
    return 0x1B;
}
#undef G
#undef LERP
#undef gGameWork
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut2Task0Thread0Act27Wait_StructA
#undef demo00Cut2Task0Thread0Act27Wait_StructB
#undef demo00Cut2Task0Thread0Act27Wait_StructG
#define G ((struct demo00Cut2Task0Thread0Act27Wait_StructG *)&gGameWork)


s32 demo00Cut2Task0Thread0Act28CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06FFA2DA) != 0) {
        return 0x1D;
    }
    func_80034C24(demoTimeGetMicros());
    demoCamSetEye((-185.699997f), (-15.3999996f), -57.7f);
    D_8038BD88((-222.399994f), (-1.29999995f), -50.4f);
    return 0x1C;
}


#define P (*(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)((u8 *)gGameWork.unkE8 + 0x2C))

#undef P
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut2Task0Thread0Act29Wait
#define demo00Cut3Task4Thread0Act18Wait_S0 demo00Cut3Task4Thread0Act18Wait_S0__demo00Cut2Task0Thread0Act29Wait
#define demo00Cut3Task4Thread0Act18Wait_S1 demo00Cut3Task4Thread0Act18Wait_S1__demo00Cut2Task0Thread0Act29Wait
#define demo00Cut3Task4Thread0Act18Wait_S2 demo00Cut3Task4Thread0Act18Wait_S2__demo00Cut2Task0Thread0Act29Wait
#define demo00Cut3Task4Thread0Act18Wait_S3 demo00Cut3Task4Thread0Act18Wait_S3__demo00Cut2Task0Thread0Act29Wait
struct demo00Cut3Task4Thread0Act18Wait_S3 { u8 pad[4]; f32 u4; f32 u8_; f32 uC; u8 pad2[2]; s16 u12; };
struct demo00Cut3Task4Thread0Act18Wait_S2 { u8 pad[0x2C]; struct demo00Cut3Task4Thread0Act18Wait_S3 *u2C; };
struct demo00Cut3Task4Thread0Act18Wait_S1 { u8 pad[0x24]; struct demo00Cut3Task4Thread0Act18Wait_S2 *u24; };
struct demo00Cut3Task4Thread0Act18Wait_S0 { u8 pad[8]; struct demo00Cut3Task4Thread0Act18Wait_S1 *u8_; };
#define P (*(struct demo00Cut3Task4Thread0Act18Wait_S0 **)&gDemoTask4Obj)
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

#define P (*(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)((u8 *)gGameWork.unkE8 + 0x2C))

#undef P
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut3Task4Thread0Act18Wait_S0
#undef demo00Cut3Task4Thread0Act18Wait_S1
#undef demo00Cut3Task4Thread0Act18Wait_S2
#undef demo00Cut3Task4Thread0Act18Wait_S3
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut2Task0Thread0Act29Wait_4d00668a
#define demo00Cut3Task4Thread0Act18Wait_S0 demo00Cut3Task4Thread0Act18Wait_S0__demo00Cut2Task0Thread0Act29Wait_4d00668a
#define demo00Cut3Task4Thread0Act18Wait_S1 demo00Cut3Task4Thread0Act18Wait_S1__demo00Cut2Task0Thread0Act29Wait_4d00668a
#define demo00Cut3Task4Thread0Act18Wait_S2 demo00Cut3Task4Thread0Act18Wait_S2__demo00Cut2Task0Thread0Act29Wait_4d00668a
#define demo00Cut3Task4Thread0Act18Wait_S3 demo00Cut3Task4Thread0Act18Wait_S3__demo00Cut2Task0Thread0Act29Wait_4d00668a
struct demo00Cut3Task4Thread0Act18Wait_S3 { u8 pad[4]; f32 u4; f32 u8_; f32 uC; u8 pad2[2]; s16 u12; };
struct demo00Cut3Task4Thread0Act18Wait_S2 { u8 pad[0x2C]; struct demo00Cut3Task4Thread0Act18Wait_S3 *u2C; };
struct demo00Cut3Task4Thread0Act18Wait_S1 { u8 pad[0x24]; struct demo00Cut3Task4Thread0Act18Wait_S2 *u24; };
struct demo00Cut3Task4Thread0Act18Wait_S0 { u8 pad[8]; struct demo00Cut3Task4Thread0Act18Wait_S1 *u8_; };
#define P (*(struct demo00Cut3Task4Thread0Act18Wait_S0 **)&gDemoTask4Obj)
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

#define P (*(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)((u8 *)gGameWork.unkE8 + 0x2C))

#undef P
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#define gGameWork gGameWork__demo00Cut2Task0Thread0Act29Wait_7a04d41d
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut2Task0Thread0Act29Wait_7a04d41d
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act29Wait_7a04d41d
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act29Wait_7a04d41d
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act29Wait_7a04d41d
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};


#define P (*(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)((u8 *)gGameWork.unkE8 + 0x2C))
#define LERP(t, from, to) ((t) * ((to) - (from)) + (from))

s32 demo00Cut2Task0Thread0Act29Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x071E275A) != 0) {
        return 0x1E;
    }
    r = demoTimeGetMicros();
    t = (f64)(f32)(func_80034C24(r) / 1000000.0 - 117.41666674613951) / 2;
    P->unk30 = LERP(t, -231.2, -258.4);
    P->unk34 = LERP(t, 11.9, 13.6);
    P->unk38 = LERP(t, -31.1, -34.9);
    P->unk3C = LERP(t, -152.5, -152.5);
    P->unk40 = LERP(t, 7.0, 7.0);
    P->unk44 = LERP(t, -20.2, -20.2);
    return 0x1D;
}
#undef P
#undef LERP
#undef gGameWork
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define P (*(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)((u8 *)gGameWork.unkE8 + 0x2C))
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut2Task0Thread0Act29Wait_4d00668a
#undef P
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut3Task4Thread0Act18Wait_S0
#undef demo00Cut3Task4Thread0Act18Wait_S1
#undef demo00Cut3Task4Thread0Act18Wait_S2
#undef demo00Cut3Task4Thread0Act18Wait_S3
#define P (*(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)((u8 *)gGameWork.unkE8 + 0x2C))
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut2Task0Thread0Act29Wait
#define demo00Cut3Task4Thread0Act18Wait_S0 demo00Cut3Task4Thread0Act18Wait_S0__demo00Cut2Task0Thread0Act29Wait
#define demo00Cut3Task4Thread0Act18Wait_S1 demo00Cut3Task4Thread0Act18Wait_S1__demo00Cut2Task0Thread0Act29Wait
#define demo00Cut3Task4Thread0Act18Wait_S2 demo00Cut3Task4Thread0Act18Wait_S2__demo00Cut2Task0Thread0Act29Wait
#define demo00Cut3Task4Thread0Act18Wait_S3 demo00Cut3Task4Thread0Act18Wait_S3__demo00Cut2Task0Thread0Act29Wait
#undef P
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut3Task4Thread0Act18Wait_S0
#undef demo00Cut3Task4Thread0Act18Wait_S1
#undef demo00Cut3Task4Thread0Act18Wait_S2
#undef demo00Cut3Task4Thread0Act18Wait_S3
#define P (*(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)((u8 *)gGameWork.unkE8 + 0x2C))


s32 demo00Cut2Task0Thread0Act30CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0736915AULL) != 0) {
        return 0x1F;
    }
    demoCamSetEye(-81.5f, 11.5f, -52.8f);
    D_8038BD88(-168.0f, 11.3000002f, -32.0f);
    return 0x1E;
}


s32 demo00Cut2Task0Thread0Act31Wait(s32 arg0, s32 arg1) {
    f32 fa0;
    f64 k;
    u64 t;

    if (demoTimeElapsed(0x0767655A) != 0) {
        return 0x20;
    }
    t = demoTimeGetMicros();
    k = (f64)(f32)(func_80034C24(t) / 1000000.0 - 121.21666674613951) / 3.0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk30 = k * -11.0 + (-182.3);
    fa0 = k * (-0.5999999999999996) + 14.5;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk34 = fa0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk38 = k * (-3.6999999999999993) + -11.5;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk3C = k * 0.30000000000001137 + (-154.3);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk40 = fa0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk44 = k * (-0.7999999999999998) + -4.0;
    return 0x1F;
}


s32 demo00Cut2Task0Thread0Act32Hold(s32 arg0, s32 arg1) {
    return 32;
}


s32 demo00Cut2Task0Thread0Act33Hold(s32 arg0, s32 arg1) {
    return 33;
}



s32 demo00Cut2Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}

extern f32 D_801FD498;
extern f32 D_801FD49C;
extern f32 D_801FD4A0;
extern f32 D_801FD4A4;
extern f32 D_801FD4A8;
extern f32 D_801FD4AC;

s32 demo00Cut2Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetAmbient(0x64, 0x64, 0x64);
    D_801FD498 = 0.0f;
    D_801FD49C = 0.0f;
    D_801FD4A0 = 0.0f;
    demoLightSetColor(0, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    demoLightSetColor(1, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    D_801FD4A4 = 0.0f;
    D_801FD4A8 = 0.0f;
    D_801FD4AC = 0.0f;
    demoLightSetDir(0, (s8)D_801FD4A4, (s8)D_801FD4A8, (s8)D_801FD4AC);
    demoLightSetDir(1, (s8)-D_801FD4A4, (s8)D_801FD4A8, (s8)D_801FD4AC);
    return 2;
}



s32 demo00Cut2Task1Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x81B320) != 0) {
        return 3;
    }
    D_801FD498 += 2.08888888f;
    D_801FD49C += 2.08888888f;
    D_801FD4A0 += 2.08888888f;
    D_801FD4A4 += 0;
    D_801FD4A8 += 0.222222224f;
    D_801FD4AC += 0.888888896f;
    demoLightSetColor(0, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    demoLightSetDir(0, (s8)D_801FD4A4, (s8)D_801FD4A8, (s8)D_801FD4AC);
    demoLightSetColor(1, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    demoLightSetDir(1, (s8)D_801FD4A4, (s8)D_801FD4A8, (s8)-D_801FD4AC);
    return 2;
}


extern f32 D_801FD4B0;

s32 demo00Cut2Task1Thread0Act3(s32 arg0, s32 arg1) {
    D_801FD4B0 = 1.57079637f;
    return 4;
}

#define demoCopyTask demoCopyTask__demo00Cut2Task1Thread0Act4Wait

f32 func_80029280(f32);
f32 func_80032720(f32);
extern s32 demoCopyTask(s32, void *);


s32 demo00Cut2Task1Thread0Act4Wait(s32 arg0, s32 arg1) {
    s32 sp28[126];
    s8 sp27;
    s8 sp25[2];

    demoCopyTask(3, sp28);
    if (sp28[3] >= 4) {
        demoLightSetCount(3);
        demoLightSetAmbient(0x64, 0x64, 0x64);
        demoLightSetColor(0, 0x64, 0x64, 0x64);
        demoLightSetDir(0, -0x64, 0, 0);
        demoLightSetColor(1, 0, 0, 0);
        demoLightSetColor(2, 0, 0, 0);
        return 5;
    }
    if (demoTimeElapsed(0x81B320) != 0) {
        D_801FD4B0 += 0.130454034f;
        if (6.28318548f < D_801FD4B0) {
            D_801FD4B0 = 0.0f;
        }
        demoLightSetCount(2);
        demoLightSetAmbient(0x64, 0x64, 0x64);
        sp27 = (s8) (s32) (func_80032720(D_801FD4B0) * 80.0f);
        sp25[1] = (s8) (s32) (func_80029280(D_801FD4B0) * 80.0f);
        demoLightSetColor(0, 0xBC, 0xBC, 0xBC);
        demoLightSetDir(0, sp27, 0x14, sp25[1]);
        demoLightSetColor(1, 0xBC, 0xBC, 0xBC);
        sp27 = (s8) (s32) (func_80032720(D_801FD4B0 + 3.14159274f) * 80.0f);
        demoLightSetDir(1, sp27, 0x14, (s8) (s32) (func_80029280(D_801FD4B0 + 3.14159274f) * 80.0f));
    }
    return 4;
}
#undef demoCopyTask

#define D_801FB42C D_801FB42C__demo00Cut2Task1Thread0Act5Wait
#define D_801FBBD8 D_801FBBD8__demo00Cut2Task1Thread0Act5Wait
#define D_801FBC00 D_801FBC00__demo00Cut2Task1Thread0Act5Wait
#define demoTimerStart demoTimerStart__demo00Cut2Task1Thread0Act5Wait
#define demoTimerStop demoTimerStop__demo00Cut2Task1Thread0Act5Wait
#define demoTimerGetMicros demoTimerGetMicros__demo00Cut2Task1Thread0Act5Wait
#define demo00Cut3Task1Thread0Act4Wait_Struct demo00Cut3Task1Thread0Act4Wait_Struct__demo00Cut2Task1Thread0Act5Wait
extern void demoTimerStart(s32, s32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
typedef struct {
    f32 v[10];
} demo00Cut3Task1Thread0Act4Wait_Struct;


extern demo00Cut3Task1Thread0Act4Wait_Struct D_801FBBD8;
extern demo00Cut3Task1Thread0Act4Wait_Struct D_801FBC00;
typedef struct { u32 frame; f32 deadline; } demo00Cut2Task1Thread0Act5Wait_StructState;
extern demo00Cut2Task1Thread0Act5Wait_StructState D_801FB42C;

s32 demo00Cut2Task1Thread0Act5Wait(s32 arg0, s32 arg1) {
    demo00Cut3Task1Thread0Act4Wait_Struct a;
    demo00Cut3Task1Thread0Act4Wait_Struct b;
    u64 ticks;
    s32 c;
    f32 f;
    demo00Cut2Task1Thread0Act5Wait_StructState *state = &D_801FB42C;

    if (demoTimeElapsed(0x057A897A) != 0) {
        a = D_801FBBD8;
        b = D_801FBC00;
        ticks = demoTimerGetMicros(1, 0);
        if (state->deadline < (f32)(func_80034C24(ticks) / 1000000.0)) {
            state->frame = (state->frame + 1) % 10U;
            state->deadline += a.v[state->frame];
        }
        {
            f = b.v[state->frame] * 100.0f;
            c = (u8)f;
            demoLightSetColor(1, 0, 0, c);
            demoLightSetDir(1, 0x50, -0x14, 0);
            demoLightSetColor(2, 0, 0, (u8)c);
            demoLightSetDir(2, -0x50, -0x14, 0);
        }
        if (demoTimeElapsed(0x05F49B7A) != 0) {
            demoLightSetColor(1, 0, 0, 0);
            demoLightSetColor(2, 0, 0, 0);
            demoTimerStop(1, 0);
            return 6;
        }
        return 5;
    }
    demoTimerStart(1, 0);
    state->frame = 0;
    state->deadline = 0.0f;
    return 5;
}
#undef D_801FB42C
#undef D_801FBBD8
#undef D_801FBC00
#undef demoTimerStart
#undef demoTimerStop
#undef demoTimerGetMicros
#undef demo00Cut3Task1Thread0Act4Wait_Struct


s32 demo00Cut2Task1Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6FFA2DA) != 0) {
        demoLightSetCount(2);
        demoLightSetAmbient(0x64, 0x64, 0x64);
        D_801FD498 = 0.0f;
        D_801FD49C = 0.0f;
        D_801FD4A0 = 0.0f;
        demoLightSetColor(0, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
        demoLightSetColor(1, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
        D_801FD4A4 = 0.0f;
        D_801FD4A8 = 0.0f;
        D_801FD4AC = 0.0f;
        demoLightSetDir(0, (s8)D_801FD4A4, (s8)D_801FD4A8, (s8)D_801FD4AC);
        demoLightSetDir(1, (s8)-D_801FD4A4, (s8)D_801FD4A8, (s8)D_801FD4AC);
        return 7;
    }
    return 6;
}



s32 demo00Cut2Task1Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7399E9A) != 0) {
        return 8;
    }
    D_801FD498 += 1.64912283f;
    D_801FD49C += 1.64912283f;
    D_801FD4A0 += 1.64912283f;
    D_801FD4A4 += 0;
    D_801FD4A8 += 0.175438598f;
    D_801FD4AC += 0.701754391f;
    demoLightSetColor(0, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    demoLightSetDir(0, (s8)D_801FD4A4, (s8)D_801FD4A8, (s8)D_801FD4AC);
    demoLightSetColor(1, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    demoLightSetDir(1, (s8)D_801FD4A4, (s8)D_801FD4A8, (s8)-D_801FD4AC);
    return 7;
}



s32 demo00Cut2Task1Thread0Act8(s32 arg0, s32 arg1) {
    D_801FD4B0 = 1.57079637f;
    return 9;
}



s32 demo00Cut2Task1Thread0Act9(s32 arg0, s32 arg1) {
    s8 x;
    s8 height;
    s8 z;

    D_801FD4B0 += 0.130454034f;
    if (6.28318548f < D_801FD4B0) {
        D_801FD4B0 = 0.0f;
    }
    demoLightSetCount(2);
    demoLightSetAmbient(0x64, 0x64, 0x64);
    x = (s32) (func_80032720(D_801FD4B0) * 80.0f);
    z = (s32) (func_80029280(D_801FD4B0) * 80.0f);
    height = 0x14;
    demoLightSetColor(0, 0xBC, 0xBC, 0xBC);
    demoLightSetDir(0, x, height, z);
    demoLightSetColor(1, 0xBC, 0xBC, 0xBC);
    x = (s32) (func_80032720(D_801FD4B0 + 3.14159274f) * 80.0f);
    demoLightSetDir(1, x, height, (s8) (s32) (func_80029280(D_801FD4B0 + 3.14159274f) * 80.0f));
    return 9;
}


s32 demo00Cut2Task1Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo00Cut2Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x260, func_8038DD54 + 0x14);
    return 1;
}

#define dobjCreate dobjCreate__demo00Cut2Task2Thread0Act1
#define objSetDobjKindModel objSetDobjKindModel__demo00Cut2Task2Thread0Act1
#define func_8038D854 func_8038D854__demo00Cut2Task2Thread0Act1

struct demo00Cut2Task2Thread0Act1_StructR {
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

struct demo00Cut2Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo00Cut2Task2Thread0Act1_StructR *unk2C;
};

struct demo00Cut2Task2Thread0Act1_StructP {
    struct demo00Cut2Task2Thread0Act1_StructQ *unk0;
};

extern void *dobjCreate(s32, void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern struct demo00Cut2Task2Thread0Act1_StructP *func_8038D854;

s32 demo00Cut2Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D850, func_8038D830);
    gobjCollectDobjs(func_8038D850);
    objSetDobjKindModel(func_8038D850, 0, 0x260, 0);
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
#undef dobjCreate
#undef objSetDobjKindModel
#undef func_8038D854


s32 demo00Cut2Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut2Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut2Task2Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 D_8038DDD8[];
extern u8 D_8038DDF0[];
extern void demoMeshCountTex(void);
extern s32 gDemoMeshTexSlots[];
extern s32 D_801C2570(s32, void *);
s32 demo00Cut2Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0xA6, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x261, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x262, D_8038DDC0);
    D_8038BA70();
    demoLoadKindFiles(0xA9, D_8038DDD8);
    D_8038BA70();
    demoLoadKindFiles(3, D_8038DDF0);
    D_8038BA70();
    gDemoMeshTexSlots[1] = 0x4000;
    if (D_801C2570(0xAA, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    return 1;
}

extern u8 D_8038D88C[];
extern s32 gDemoMeshObj;

struct demo00Cut2Task3Thread0Act1_S2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task3Thread0Act1_S1 {
    u8 pad0[0x30];
    struct demo00Cut2Task3Thread0Act1_S2 *unk30;
};

s32 demo00Cut2Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;
    f32 x;

    for (i = 0; i != 5; i++) {
        dobjCreate(gDemoMeshObj, D_8038D88C);
    }
    gobjCollectDobjs(gDemoMeshObj);
    for (i = 0; i != 5; i++) {
        objSetDobjKindModel(gDemoMeshObj, i, 0xA6, 0);
    }
    x = 374.0f;
    for (arg1 = 0; arg1 < 5; arg1++) {
        ((struct demo00Cut2Task3Thread0Act1_S1 **)gDemoMeshDobjs)[arg1]->unk30->unk4 = x;
        x -= 187.0f;
        ((struct demo00Cut2Task3Thread0Act1_S1 **)gDemoMeshDobjs)[arg1]->unk30->unk8 = 5.0f;
        ((struct demo00Cut2Task3Thread0Act1_S1 **)gDemoMeshDobjs)[arg1]->unk30->unkC = -51.0f;
        ((struct demo00Cut2Task3Thread0Act1_S1 **)gDemoMeshDobjs)[arg1]->unk30->unk12 = 0x1000;
    }
    return 2;
}

#define D_801FD428 D_801FD428__demo00Cut2Task3Thread0Act2Wait
#define gDemoMeshDobjs gDemoMeshDobjs__demo00Cut2Task3Thread0Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut2Task3Thread0Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut2Task3Thread0Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut2Task3Thread0Act2Wait
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;

extern s32 D_801FD428[];

struct demo00Cut2Task3Thread0Act2Wait_StructLeaf {
    u8 pad[4];
    f32 x;
    u8 pad8[0xA];
    s16 flag;
};
struct demo00Cut2Task3Thread0Act2Wait_StructNode {
    u8 pad[0x30];
    struct demo00Cut2Task3Thread0Act2Wait_StructLeaf *leaf;
};
#define ITEMS ((struct demo00Cut2Task3Thread0Act2Wait_StructNode **)gDemoMeshDobjs)

#undef D_801FD428
#undef gDemoMeshDobjs
#undef ITEMS
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3
#define D_801FD428 D_801FD428__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
#define gDemoMeshDobjs gDemoMeshDobjs__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
#define demo00Cut0Task3Thread0Act1_Struct1 demo00Cut0Task3Thread0Act1_Struct1__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
#define demo00Cut0Task3Thread0Act1_Struct2 demo00Cut0Task3Thread0Act1_Struct2__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
#define demo00Cut2Task3Thread0Act2Wait_StructLeaf demo00Cut2Task3Thread0Act2Wait_StructLeaf__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
#define demo00Cut2Task3Thread0Act2Wait_StructNode demo00Cut2Task3Thread0Act2Wait_StructNode__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
struct demo00Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    struct demo00Cut0Task3Thread0Act1_Struct2 *unk30;
};
#define ITEMS ((struct demo00Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;

extern s32 D_801FD428[];

struct demo00Cut2Task3Thread0Act2Wait_StructLeaf {
    u8 pad[4];
    f32 x;
    u8 pad8[0xA];
    s16 flag;
};
struct demo00Cut2Task3Thread0Act2Wait_StructNode {
    u8 pad[0x30];
    struct demo00Cut2Task3Thread0Act2Wait_StructLeaf *leaf;
};
#define ITEMS ((struct demo00Cut2Task3Thread0Act2Wait_StructNode **)gDemoMeshDobjs)

s32 demo00Cut2Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;

    if (demoTimeElapsed(0x53EC60) != 0) {
        for (j = 0; j < 5; j++) {
            ITEMS[j]->leaf->x = -374.0f;
            D_801FD428[j] = 0;
        }
        ITEMS[0]->leaf->flag = 0;
        return 3;
    }
    for (i = 0; i < 5; i++) {
        if (ITEMS[i]->leaf->x >= 374.0f) {
            ITEMS[i]->leaf->x = -374.0f;
        }
        ITEMS[i]->leaf->x += 3.74f;
    }
    return 2;
}
#undef ITEMS
#undef D_801FD428
#undef gDemoMeshDobjs
#undef demo00Cut0Task3Thread0Act1_Struct1
#undef demo00Cut0Task3Thread0Act1_Struct2
#undef demo00Cut2Task3Thread0Act2Wait_StructLeaf
#undef demo00Cut2Task3Thread0Act2Wait_StructNode
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3
#define D_801FD428 D_801FD428__demo00Cut2Task3Thread0Act2Wait
#define gDemoMeshDobjs gDemoMeshDobjs__demo00Cut2Task3Thread0Act2Wait
#define ITEMS ((struct demo00Cut2Task3Thread0Act2Wait_StructNode **)gDemoMeshDobjs)
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut2Task3Thread0Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut2Task3Thread0Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut2Task3Thread0Act2Wait
#undef ITEMS
#undef D_801FD428
#undef gDemoMeshDobjs
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3



#define D_801FD428 D_801FD428__demo00Cut2Task3Thread0Act3Wait
#define gDemoMeshDobjs gDemoMeshDobjs__demo00Cut2Task3Thread0Act3Wait
#define demo00Cut0Task3Thread0Act1_Struct1 demo00Cut0Task3Thread0Act1_Struct1__demo00Cut2Task3Thread0Act3Wait
#define demo00Cut0Task3Thread0Act1_Struct2 demo00Cut0Task3Thread0Act1_Struct2__demo00Cut2Task3Thread0Act3Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut2Task3Thread0Act3Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut2Task3Thread0Act3Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut2Task3Thread0Act3Wait
#define ITEMS ((struct demo00Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)
extern s32 D_801FD428[];
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;
struct demo00Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    struct demo00Cut0Task3Thread0Act1_Struct2 *unk30;
};
#define ITEMS ((struct demo00Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)

#define ITEMS ((struct demo00Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)

s32 demo00Cut2Task3Thread0Act3Wait(s32 arg0, s32 arg1) {
    f32 delta;
    f32 limit;
    f32 value;
    s32 i;
    s32 j;
    s32 k;
    s32 count;
    struct demo00Cut0Task3Thread0Act1_Struct2 *p;

    if (demoTimeElapsed(0x01298BE0) != 0) {
        count = 0;
        limit = 364.65f;
        if (ITEMS[0]->unk30->unk4 > limit) {
            count = 1;
            ITEMS[0]->unk30->unk4 = 5120.0f;
            delta = 3.74f;
        } else {
            ITEMS[0]->unk30->unk4 += 3.74f;
            delta = 3.74f;
        }
        for (j = 1; j < 5; j++) {
            if (ITEMS[j]->unk30->unk4 > limit) {
                ITEMS[j]->unk30->unk4 = 5120.0f;
                count++;
            } else {
                ITEMS[j]->unk30->unk4 += delta;
            }
        }
        if (count >= 5) {
            for (k = 0; k < 5; k++) {
                ITEMS[k]->unk30->unk4 = 5120.0f;
            }
            return 4;
        }
    } else {
    limit = 561.0f;
    for (i = 0; i < 5; i++) {
        if (D_801FD428[i] == 0) {
            if (i != 0) {
                if (ITEMS[i - 1]->unk30->unk4 - ITEMS[i]->unk30->unk4 >= 187.0f) {
                    D_801FD428[i] = 1;
                }
            } else {
                D_801FD428[i] = 1;
            }
        }
        p = ITEMS[i]->unk30;
        value = p->unk4;
        if (D_801FD428[i] == 1) {
            p->unk4 = value + 3.74f;
            p = ITEMS[i]->unk30;
            value = p->unk4;
        }
        if (limit <= value) {
            p->unk4 = -374.0f;
            ITEMS[i]->unk30->unk12 = 0x1000;
        }
    }
    }
    return 3;
}
#undef ITEMS
#undef D_801FD428
#undef gDemoMeshDobjs
#undef demo00Cut0Task3Thread0Act1_Struct1
#undef demo00Cut0Task3Thread0Act1_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3


extern s32 D_801FD428[];

typedef struct demo00Cut2Task3Thread0Act4Wait_StructLeaf {
    u8 pad[4];
    f32 unk4;
    u8 pad8[0xA];
    s16 unk12;
} demo00Cut2Task3Thread0Act4Wait_StructLeaf;

typedef struct demo00Cut2Task3Thread0Act4Wait_StructNode {
    u8 pad[0x30];
    demo00Cut2Task3Thread0Act4Wait_StructLeaf *unk30;
} demo00Cut2Task3Thread0Act4Wait_StructNode;

s32 demo00Cut2Task3Thread0Act4Wait(s32 arg0, s32 arg1)
{
    s32 i;

    if (demoTimeElapsed(0x071E275A) != 0) {
        for (i = 0; i < 5; i++) {
            ((demo00Cut2Task3Thread0Act4Wait_StructNode **)gDemoMeshDobjs)[i]->unk30->unk4 = -374.0f;
            D_801FD428[i] = 0;
        }
        ((demo00Cut2Task3Thread0Act4Wait_StructNode **)gDemoMeshDobjs)[0]->unk30->unk12 = 0;
        return 5;
    }
    return 4;
}



#define gDemoMeshDobjs gDemoMeshDobjs__demo00Cut2Task3Thread0Act5Wait
#define demo00Cut0Task3Thread0Act1_Struct1 demo00Cut0Task3Thread0Act1_Struct1__demo00Cut2Task3Thread0Act5Wait
#define demo00Cut0Task3Thread0Act1_Struct2 demo00Cut0Task3Thread0Act1_Struct2__demo00Cut2Task3Thread0Act5Wait
#define demo00Cut2Task3Thread0Act2Wait_StructLeaf demo00Cut2Task3Thread0Act2Wait_StructLeaf__demo00Cut2Task3Thread0Act5Wait
#define demo00Cut2Task3Thread0Act2Wait_StructNode demo00Cut2Task3Thread0Act2Wait_StructNode__demo00Cut2Task3Thread0Act5Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut2Task3Thread0Act5Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut2Task3Thread0Act5Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut2Task3Thread0Act5Wait
struct demo00Cut2Task3Thread0Act2Wait_StructLeaf {
    u8 pad[4];
    f32 x;
    u8 pad8[0xA];
    s16 flag;
};
struct demo00Cut2Task3Thread0Act2Wait_StructNode {
    u8 pad[0x30];
    struct demo00Cut2Task3Thread0Act2Wait_StructLeaf *leaf;
};
#define ITEMS ((struct demo00Cut2Task3Thread0Act2Wait_StructNode **)gDemoMeshDobjs)
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;
struct demo00Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    struct demo00Cut0Task3Thread0Act1_Struct2 *unk30;
};



#define ITEMS ((struct demo00Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)

s32 demo00Cut2Task3Thread0Act5Wait(s32 arg0, s32 arg1) {
    f32 delta;
    f32 limit;
    f32 value;
    s32 i;
    s32 j;
    s32 k;
    s32 count;
    struct demo00Cut0Task3Thread0Act1_Struct2 *p;
    s32 active;

    if (demoTimeElapsed(0x07399E9A) != 0) {
        count = 0;
        limit = (364.6499938964844f);
        if (ITEMS[0]->unk30->unk4 > limit) {
            count = 1;
            ITEMS[0]->unk30->unk4 = 5120.0f;
            delta = 3.74f;
        } else {
            ITEMS[0]->unk30->unk4 += 3.74f;
            delta = 3.74f;
        }
        for (j = 1; j < 5; j++) {
            if (ITEMS[j]->unk30->unk4 > limit) {
                ITEMS[j]->unk30->unk4 = 5120.0f;
                count++;
            } else {
                ITEMS[j]->unk30->unk4 += delta;
            }
        }
        if (count >= 5) {
            for (k = 0; k < 5; k++) {
                ITEMS[k]->unk30->unk4 = 5120.0f;
            }
            return 6;
        }
        return 5;
    }
    if (demoTimeElapsed(0x071E275A) != 0) {
        limit = 561.0f;
        for (i = 0; i < 5; i++) {
            active = D_801FD428[i];
            if (active == 0) {
                if (i != 0) {
                    if (ITEMS[i - 1]->unk30->unk4 - ITEMS[i]->unk30->unk4 >= 187.0f) {
                        D_801FD428[i] = 1;
                        active = 1;
                    }
                } else {
                    D_801FD428[i] = 1;
                    active = 1;
                }
            }
            p = ITEMS[i]->unk30;
            value = p->unk4;
            if (D_801FD428[i] != 1) goto not_active;
            p->unk4 = value + 3.74f;
            p = ITEMS[i]->unk30;
            value = p->unk4;
not_active:
            if (limit <= value) {
                p->unk4 = -374.0f;
                ITEMS[i]->unk30->unk12 = 0x1000;
            }
        }
    }
    return 5;
}
#undef ITEMS
#undef gDemoMeshDobjs
#undef demo00Cut0Task3Thread0Act1_Struct1
#undef demo00Cut0Task3Thread0Act1_Struct2
#undef demo00Cut2Task3Thread0Act2Wait_StructLeaf
#undef demo00Cut2Task3Thread0Act2Wait_StructNode
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3


s32 demo00Cut2Task3Thread0Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo00Cut2Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo00Sprite170Create(f32 a0, f32 a1, f32 a2, s32 a3, s32 t0, s32 t1, s32 t2, void *t3, s32 t4);

extern u8 D_801D8F00[];

s32 demo00Cut2Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x050384BA) != 0) {
        demo00Sprite170Create((-185.5f), 15.0f, -6.0f, 0xB0, 0xB0, 0xB0, 0x80, D_801D8F00, 9);
        return 2;
    }
    return 1;
}


s32 demo00Cut2Task3Thread1Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut2Task3Thread1Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut2Task3Thread1Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


extern u8 gDemoActor57BMotionSetReq[];
extern u8 gDemoActor141MotionSetReq[];
extern u8 gDemoActor141MotionBlendReq[];
extern u8 gDemo00Actor2BMotionSetReq[];
extern u8 func_801DAE70[];

s32 demo00Cut2Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2B, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, gDemo00Actor2BMotionSetReq);
    demoLoadKindFiles(0x141, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemoActor141MotionSetReq);
    demoMotionBindBlend(1, gDemoActor141MotionBlendReq);
    demoLoadKindFiles(0x11C, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, func_801DAE70 + 0x5C);
    demoLoadKindFiles(0x57, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, func_801DAEE8 + 0x30);
    demoMotionBindSet(4, gDemoActor57BMotionSetReq);
    return 1;
}

struct demo00Cut2Task4Thread0Act4_StructA;
extern void demoActor11CSetChild(s32 a);
extern void demoActor11CSetChildVisible(s32 arg0);
extern void demoActor57BSetPartSwap(s32 a);
extern u8 gDemoActor57BDesc[];

struct demo00Cut2Task4Thread0Act1_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act1_Node *unk8;
};

extern void demoActor141SetChild(s32 a);
extern void demoActor141SetChildVisible(s32 a);
extern u8 D_801DB150[];
extern u8 gDemoActor141Desc[];
extern s32 D_801FB4C0;

#define FUNC_801EC318_P (*(struct demo00Cut2Task4Thread0Act1_Node **)((u8 *)&func_801DAAF0 + 0x24))

s32 demo00Cut2Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(FUNC_801EC318_P, D_801DB150);
    demoActor141SetChild(1);
    demoActor141SetChildVisible(1);
    gobjCreateChild(FUNC_801EC318_P->unk8, gDemoActor141Desc);
    demoActor11CSetChild(1);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(FUNC_801EC318_P->unk8->unk8, func_801DAE70 + 0x48);
    demoActor57ASetPartSwap(1);
    demoActor57ASetChild(0);
    demoActor57ASetChildVisible(0);
    gobjCreateChild(FUNC_801EC318_P->unk8->unk8->unk8, func_801DAEE8 + 0x1C);
    demoActor57BSetPartSwap(0);
    gobjCreateChild(FUNC_801EC318_P->unk8->unk8->unk8->unk8, gDemoActor57BDesc);
    demoActorsStart();
    D_801FB4C0 = 0;
    return 2;
}


struct demo00Cut2Task4Thread0Act2Wait_S3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act2Wait_S2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act2Wait_S3 *unk2C;
};
struct demo00Cut2Task4Thread0Act2Wait_S1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act2Wait_S2 *unk24;
};
struct demo00Cut2Task4Thread0Act2Wait_S0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act2Wait_S1 *unk8;
};
#define P414 ((struct demo00Cut2Task4Thread0Act2Wait_S0 *)gDemoTask4Obj)

s32 demo00Cut2Task4Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (P414->unk8->unk24 != NULL) {
    if (D_801FB4C0 != 0) {
    if (D_801FB4C0 == 1) goto c1;
    if (D_801FB4C0 == 2) goto c2;
    return 2;
    }
c0:
    P414->unk8->unk24->unk2C->unk4 = 5120.0f;
    P414->unk8->unk24->unk2C->unk8 = 0.0f;
    P414->unk8->unk24->unk2C->unkC = 0.0f;
    P414->unk8->unk24->unk2C->unk12 = 0;
    D_801FB4C0 = 1;
    goto end;
c1:
    if (demoTimeElapsed(0x0169A220)) {
        demoMotionSet(0, 0x0168001C, 0, 0x100, 1.0f);
        D_801FB4C0 = 2;
    }
    goto end;
c2:
    if (demoTimeElapsed(0x01A9B860)) {
        P414->unk8->unk24->unk2C->unk4 = 193.899994f;
        P414->unk8->unk24->unk2C->unk8 = 25.0f;
        P414->unk8->unk24->unk2C->unkC = (-1.39999998f);
        P414->unk8->unk24->unk2C->unk12 = 0x1800;
        return 3;
    }
    }
end:
    return 2;
}


struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};

struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};

struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};


s32 demo00Cut2Task4Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2424EE0) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = 183.100006f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 15.5f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = (-0.300000012f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1800;
        return 4;
    }
    return 3;
}

#define demoMotionSet demoMotionSet__demo00Cut2Task4Thread0Act4

struct demo00Cut2Task4Thread0Act4_StructE {
    u8 pad0[0x8];
    f32 unk8;
};

struct demo00Cut2Task4Thread0Act4_StructD {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act4_StructE *unk2C;
};

struct demo00Cut2Task4Thread0Act4_StructC {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act4_StructD *unk24;
};

struct demo00Cut2Task4Thread0Act4_StructB {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread0Act4_StructC *unk8;
};

struct demo00Cut2Task4Thread0Act4_StructA {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act4_StructB *unk24;
};

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo00Cut2Task4Thread0Act4(s32 arg0, s32 arg1) {
    if (func_801DAAF0.unk24->unk8->unk24->unk2C->unk8 <= 0.0f) {
        demoMotionSet(0, 0x01B80014, 0, 0x100, 1.0f);
        return 5;
    }
    return 4;
}
#undef demoMotionSet


struct demo00Cut2Task4Thread0Act5Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread0Act5Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act5Wait_Struct3 *unk2C;
};

struct demo00Cut2Task4Thread0Act5Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act5Wait_Struct2 *unk24;
};

struct demo00Cut2Task4Thread0Act5Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act5Wait_Struct1 *unk8;
};

s32 demo00Cut2Task4Thread0Act5Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread0Act5Wait_Struct0 **pp;

    if (demoTimeElapsed(0x02A57D80) != 0) {
        pp = (struct demo00Cut2Task4Thread0Act5Wait_Struct0 **)&func_801DAAF0;
        pp += 9;
        (*pp)->unk8->unk24->unk2C->unk4 = 87.0f;
        (*pp)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk24->unk2C->unkC = (-14.2700005f);
        (*pp)->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(0, 0x01680003, 0, 0x100, 1.0f);
        return 6;
    }
    return 5;
}


s32 demo00Cut2Task4Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut2Task4Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo00Cut2Task4Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo00Cut2Task4Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo00Cut2Task4Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x040D9900) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = -76.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = (-13.6000004f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(0, 0x01B8001B, 0, 0x100, 3.0f);
        return 0xB;
    }
    return 0xA;
}


s32 demo00Cut2Task4Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x044AA200) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = (-166.899994f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = (-9.19999981f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(0, 0x01B8000B, 0, 1, 3.0f);
        return 0xC;
    }
    return 0xB;
}


s32 demo00Cut2Task4Thread0Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x047352AA) != 0) {
        demoMotionSet(0, 0x01B8000B, 0, 0, 18.0f);
        return 0xD;
    }
    return 0xC;
}


s32 demo00Cut2Task4Thread0Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x050384BA) != 0) {
        demoMotionSet(0, 0x01B8000C, 0, 0, 1.0f);
        return 0xE;
    }
    return 0xD;
}

#define demoMotionSet demoMotionSet__demo00Cut2Task4Thread0Act14Wait

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo00Cut2Task4Thread0Act14Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0508189AULL) != 0) {
        demoMotionSet(0, 0x01B8000D, 0, 0, 2.5f);
        return 0xF;
    }
    return 0xE;
}
#undef demoMotionSet


s32 demo00Cut2Task4Thread0Act15Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0545219A) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = (-158.800003f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = (-15.8999996f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1BED;
        demoMotionSet(0, 0x02A80011, 0, 0x1000, 1.0f);
        return 0x10;
    }
    return 0xF;
}

#define demoMotionSet demoMotionSet__demo00Cut2Task4Thread0Act16Wait

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern void demo00Actor2BSetDissolve(s32 a);

s32 demo00Cut2Task4Thread0Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x05822A9A) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = (-167.600006f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = (-6.30000019f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1A6D;
        demoMotionSet(0, 0x02A80011, 0, 0x1000, 1.0f);
        return 0x11;
    }
    if (demoTimeElapsed(0x0563A61A) != 0) {
        demo00Actor2BSetDissolve(1);
    }
    return 0x10;
}
#undef demoMotionSet


s32 demo00Actor2BIsDissolving();

s32 demo00Cut2Task4Thread0Act17(s32 arg0, s32 arg1) {
    if (demo00Actor2BIsDissolving() == 0) {
        return 0x12;
    }
    return 0x11;
}



s32 demo00Cut2Task4Thread0Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x75FC43A) != 0) {
        func_801CC528();
    }
    return 0x12;
}


s32 demo00Cut2Task4Thread0Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo00Cut2Task4Thread0Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}


s32 demo00Cut2Task4Thread0Act21Hold(s32 arg0, s32 arg1) {
    return 21;
}


s32 demo00Cut2Task4Thread0Act22Hold(s32 arg0, s32 arg1) {
    return 22;
}


s32 demo00Cut2Task4Thread0Act23Hold(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo00Cut2Task4Thread0Act24Hold(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo00Cut2Task4Thread0Act25Hold(s32 arg0, s32 arg1) {
    return 25;
}



s32 demo00Cut2Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo00Cut2Task4Thread1Act1Wait_E {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread1Act1Wait_D {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act1Wait_E *unk2C;
};

struct demo00Cut2Task4Thread1Act1Wait_C {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread1Act1Wait_D *unk24;
};

struct demo00Cut2Task4Thread1Act1Wait_B {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread1Act1Wait_C *unk8;
};

struct demo00Cut2Task4Thread1Act1Wait_A {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread1Act1Wait_B *unk8;
};

s32 demo00Cut2Task4Thread1Act1Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread1Act1Wait_A **pp;

    pp = (struct demo00Cut2Task4Thread1Act1Wait_A **)&gDemoTask4Obj;
    if ((*pp)->unk8->unk8->unk24 != NULL) {
        if (demoTimeElapsed(0x01298BE0) != 0) {
            return 2;
        }
        pp = (struct demo00Cut2Task4Thread1Act1Wait_A **)&gDemoTask4Obj;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = 71.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unkC = -12.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(1, 0x02A80001, 0, 0x1001, 6.0f);
    }
    return 1;
}


s32 demo00Cut2Task4Thread1Act2(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x02A80001, 0, 0x1000, 4.0f);
    return 3;
}


struct demo00Cut2Task4Thread1Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread1Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act3Wait_Struct3 *unk2C;
};

struct demo00Cut2Task4Thread1Act3Wait_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act3Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread1Act3Wait_Struct2 *unk24;
};

s32 demo00Cut2Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01406F40) != 0) {
        (*(struct demo00Cut2Task4Thread1Act3Wait_Node **)&gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk4 = 73.3000031f;
        (*(struct demo00Cut2Task4Thread1Act3Wait_Node **)&gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo00Cut2Task4Thread1Act3Wait_Node **)&gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-11.1999998f);
        (*(struct demo00Cut2Task4Thread1Act3Wait_Node **)&gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        return 4;
    }
    return 3;
}


s32 demo00Cut2Task4Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo00Cut2Task4Thread1Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x016CAF60) != 0) {
        demoMotionSet(1, 0x02A80000, 0, 0x1000, 3.0f);
        return 6;
    }
    return 5;
}


s32 demo00Cut2Task4Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut2Task4Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo00Cut2Task4Thread1Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02A57D80) != 0) {
        demoMotionSet(1, 0x02A80001, 0, 0x1000, 13.0f);
        return 9;
    }
    return 8;
}


extern void demoActor141TalkAnim(s32 arg0);

s32 demo00Cut2Task4Thread1Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02F1C8C0) != 0) {
        demoActor141TalkAnim(1);
        return 0xA;
    }
    return 9;
}


s32 demo00Cut2Task4Thread1Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}

extern f32 D_801FD478;
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

struct demo00Cut2Task4Thread1Act11Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act11Wait_Struct0 *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread1Act11Wait_Struct0 *unk24;
    u8 pad2[4];
    struct demo00Cut2Task4Thread1Act11Wait_Struct1 *unk2C;
};
struct demo00Cut2Task4Thread1Act11Wait_Struct1 {
    u8 pad0[0x12];
    s16 unk12;
};

s32 demo00Cut2Task4Thread1Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x034BCFA0) != 0) {
        demoMotionSet(1, 0x02A80000, 0, 0x1000, 6.0f);
        demoMotionBlend(1, 0x01B8000E, 0, 0, 24.0f);
        D_801FD478 = (f32) ((struct demo00Cut2Task4Thread1Act11Wait_Struct0 *) &func_801DAAF0)->unk24->unk8->unk8->unk24->unk2C->unk12 * 90.0f * 0.00048828125f;
        return 0xC;
    }
    return 0xB;
}

#define demoActor141TalkAnim demoActor141TalkAnim__demo00Cut2Task4Thread1Act12Wait

extern void demoActor141TalkAnim(s32 a0);


s32 demo00Cut2Task4Thread1Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x035B11E0) != 0) {
        demoActor141TalkAnim(0);
        demoMotionSet(1, 0x01B8000E, 2, 0x1100, 2.0f);
        return 0xD;
    }
    D_801FD478 += 2.33333325f;
    *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *)&func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = (s16) (s32) ((D_801FD478 * 2048.0f) / 90.0f);
    return 0xC;
}
#undef demoActor141TalkAnim


struct demo00Cut2Task4Thread1Act13Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread1Act13Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act13Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread1Act13Wait_Struct1 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act13Wait_Struct1 *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread1Act13Wait_Struct2 *unk24;
};

s32 demo00Cut2Task4Thread1Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03920060) != 0) {
        ((struct demo00Cut2Task4Thread1Act13Wait_Struct1 *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk4 = 50.0f;
        ((struct demo00Cut2Task4Thread1Act13Wait_Struct1 *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut2Task4Thread1Act13Wait_Struct1 *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = -11.0f;
        ((struct demo00Cut2Task4Thread1Act13Wait_Struct1 *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(1, 0x01B8000E, 0, 0x100, 2.0f);
        return 0xE;
    }
    ((struct demo00Cut2Task4Thread1Act13Wait_Struct1 *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk4 = ((struct demo00Cut2Task4Thread1Act13Wait_Struct1 *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk4 - 0.100000001f;
    return 0xD;
}


s32 demo00Cut2Task4Thread1Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo00Cut2Task4Thread1Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo00Cut2Task4Thread1Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo00Cut2Task4Thread1Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo00Cut2Task4Thread1Act18Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread1Act3Wait_Node **p;

    if (demoTimeElapsed(0x040D9900) != 0) {
        p = (struct demo00Cut2Task4Thread1Act3Wait_Node **)((u32)&func_801DAAF0.unk24);
        (*p)->unk8->unk8->unk24->unk2C->unk4 = (-36.5999985f);
        (*p)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*p)->unk8->unk8->unk24->unk2C->unkC = (-11.1999998f);
        (*p)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(1, 0x01B8000E, 0, 0x100, 6.0f);
        return 0x13;
    }
    return 0x12;
}


struct demo00Cut2Task4Thread1Act19Wait_Struct5 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct4 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act19Wait_Struct5 *unk2C;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct3 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread1Act19Wait_Struct4 *unk24;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct2 {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread1Act19Wait_Struct3 *unk8;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct1 {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread1Act19Wait_Struct2 *unk8;
};

#define gDemoTask4Obj gDemoTask4Obj__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct0 demo00Cut2Task4Thread0Act3Wait_Struct0__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct1 demo00Cut2Task4Thread0Act3Wait_Struct1__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct2 demo00Cut2Task4Thread0Act3Wait_Struct2__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct3 demo00Cut2Task4Thread0Act3Wait_Struct3__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread1Act19Wait_Struct1 demo00Cut2Task4Thread1Act19Wait_Struct1__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread1Act19Wait_Struct2 demo00Cut2Task4Thread1Act19Wait_Struct2__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread1Act19Wait_Struct3 demo00Cut2Task4Thread1Act19Wait_Struct3__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread1Act19Wait_Struct4 demo00Cut2Task4Thread1Act19Wait_Struct4__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread1Act19Wait_Struct5 demo00Cut2Task4Thread1Act19Wait_Struct5__demo00Cut2Task4Thread1Act19Wait
struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *gDemoTask4Obj;


struct demo00Cut2Task4Thread1Act19Wait_Struct5 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct4 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act19Wait_Struct5 *unk2C;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct3 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread1Act19Wait_Struct4 *unk24;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct2 {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread1Act19Wait_Struct3 *unk8;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct1 {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread1Act19Wait_Struct2 *unk8;
};

s32 demo00Cut2Task4Thread1Act19Wait(s32 arg0, s32 arg1)
{
  struct demo00Cut2Task4Thread1Act19Wait_Struct1 **pp;
  if (demoTimeElapsed(0x044AA200) != 0)
  {
    pp = (struct demo00Cut2Task4Thread1Act19Wait_Struct1 **) &gDemoTask4Obj;
    (*pp)->unk8->unk8->unk24->unk2C->unk4 = (-147.699997f);
    (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*pp)->unk8->unk8->unk24->unk2C->unkC = (-6.0999999f);
    (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
    demoMotionSet(1, 0x01B80010, 0, 0x1100, 3.0f);
    return 0x14;
  }
  return 0x13;
}
#undef gDemoTask4Obj
#undef demo00Cut2Task4Thread0Act3Wait_Struct0
#undef demo00Cut2Task4Thread0Act3Wait_Struct1
#undef demo00Cut2Task4Thread0Act3Wait_Struct2
#undef demo00Cut2Task4Thread0Act3Wait_Struct3
#undef demo00Cut2Task4Thread1Act19Wait_Struct1
#undef demo00Cut2Task4Thread1Act19Wait_Struct2
#undef demo00Cut2Task4Thread1Act19Wait_Struct3
#undef demo00Cut2Task4Thread1Act19Wait_Struct4
#undef demo00Cut2Task4Thread1Act19Wait_Struct5


struct demo00Cut2Task4Thread1Act20Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread1Act20Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act20Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread1Act20Wait_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act20Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread1Act20Wait_Struct2 *unk24;
};

s32 demo00Cut2Task4Thread1Act20Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread1Act20Wait_Node **pp;

    if (demoTimeElapsed(0x04FFB42A) != 0) {
        pp = (struct demo00Cut2Task4Thread1Act20Wait_Node **)&func_801DAAF0;
        pp += 9;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = (-147.699997f);
        (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unkC = (-8.60000038f);
        (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(1, 0x02A80017, 0, 0, 1.0f);
        return 0x15;
    }
    return 0x14;
}


struct demo00Cut2Task4Thread1Act21Wait_Struct5 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread1Act21Wait_Struct4 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act21Wait_Struct5 *unk2C;
};
struct demo00Cut2Task4Thread1Act21Wait_Struct3 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread1Act21Wait_Struct4 *unk24;
};
struct demo00Cut2Task4Thread1Act21Wait_Struct2 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act21Wait_Struct3 *unk8;
};
struct demo00Cut2Task4Thread1Act21Wait_Struct1 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act21Wait_Struct2 *unk8;
};

s32 demo00Cut2Task4Thread1Act21Wait(s32 arg0, s32 arg1)
{
    if (demoTimeElapsed(0x054CC2BA) != 0) {
        ((struct demo00Cut2Task4Thread1Act21Wait_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk4 = (-147.699997f);
        ((struct demo00Cut2Task4Thread1Act21Wait_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut2Task4Thread1Act21Wait_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-6.0999999f);
        ((struct demo00Cut2Task4Thread1Act21Wait_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        return 0x16;
    }
    return 0x15;
}



s32 demo00Cut2Task4Thread1Act22Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x057A897A) != 0) {
        return 0x17;
    }
    demoTimeElapsed(0x054CC2BA);
    return 0x16;
}


struct demo00Cut2Task4Thread1Act23Wait_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread1Act23Wait_Sub {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act23Wait_Data *unk2C;
};

struct demo00Cut2Task4Thread1Act23Wait_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act23Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread1Act23Wait_Sub *unk24;
};

s32 demo00Cut2Task4Thread1Act23Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread1Act23Wait_Node **slot;

    if (demoTimeElapsed(0x05BF339A) != 0) {
        slot = (struct demo00Cut2Task4Thread1Act23Wait_Node **)(u32)&func_801DAAF0.unk24;
        (*slot)->unk8->unk8->unk24->unk2C->unk4 = (-160.300003f);
        (*slot)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*slot)->unk8->unk8->unk24->unk2C->unkC = (-6.0999999f);
        (*slot)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(1, 0x02A80002, 0, 0x1001, 1.0f);
        return 0x18;
    }
    return 0x17;
}


s32 demo00Cut2Task4Thread1Act24Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x065028FA) != 0) {
        demoMotionSet(1, 0x02A80002, 0, 0x1000, 6.0f);
        return 0x19;
    }
    return 0x18;
}



s32 demo00Cut2Task4Thread1Act25Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x07399E9A) != 0) {
        return 0x1A;
    }
    if (demoTimeElapsed(0x071E275A) != 0) {
        return 0x19;
    }
    if (demoTimeElapsed(0x06FFA2DA) != 0) {
        return 0x19;
    }
    if (demoTimeElapsed(0x06D97D3A) != 0) {
        return 0x19;
    }
    return 0x19;
}


s32 demo00Cut2Task4Thread1Act26Hold(s32 arg0, s32 arg1) {
    return 26;
}


s32 demo00Cut2Task4Thread1Act27Hold(s32 arg0, s32 arg1) {
    return 27;
}


s32 demo00Cut2Task4Thread1Act28Hold(s32 arg0, s32 arg1) {
    return 28;
}


s32 demo00Cut2Task4Thread1Act29Hold(s32 arg0, s32 arg1) {
    return 29;
}



s32 demo00Cut2Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



s32 demo00Cut2Task4Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (((GObj *)gDemoTask4Obj)->child->child->child->dobjs != 0) {
        if (demoTimeElapsed(0x01406F40) != 0) {
            ((GObj *)gDemoTask4Obj)->child->child->child->dobjs->ndata->x = -197.0f;
            ((GObj *)gDemoTask4Obj)->child->child->child->dobjs->ndata->y = 0.0f;
            ((GObj *)gDemoTask4Obj)->child->child->child->dobjs->ndata->z = (-5.5999999f);
            ((GObj *)gDemoTask4Obj)->child->child->child->dobjs->ndata->rotY = 0x1000;
            demoMotionSet(2, 0x01B80011, 0, 0x1001, 1.0f);
            return 2;
        }
        ((GObj *)gDemoTask4Obj)->child->child->child->dobjs->ndata->x = 5120.0f;
        ((GObj *)gDemoTask4Obj)->child->child->child->dobjs->ndata->y = 0.0f;
        ((GObj *)gDemoTask4Obj)->child->child->child->dobjs->ndata->z = 0.0f;
        ((GObj *)gDemoTask4Obj)->child->child->child->dobjs->ndata->rotY = 0;
    }
    return 1;
}

#define demoMotionSet demoMotionSet__demo00Cut2Task4Thread2Act2Wait

extern s32 demoMotionSet(s32, s32, s32, s32, f32);

s32 demo00Cut2Task4Thread2Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x020545E0) != 0) {
        demoMotionSet(2, 0x01B80012, 0, 0x1000, 6.0f);
        return 3;
    }
    return 2;
}
#undef demoMotionSet


extern s32 D_801FB5A4;

s32 demo00Cut2Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x044AA200) != 0) {
        *(u16 *)((u8 *)((GObj *)gDemoTask4Obj)->child->child->child->dobjs->ndata + 0x12) = 0x800;
        demoActor11CSetChildVisible(1);
        demoMotionSet(2, 0x01B80009, 0, 0, 6.0f);
        D_801FB5A4 = 0;
        return 4;
    }
    return 3;
}


extern s32 demoActor11CMotionDone();

s32 demo00Cut2Task4Thread2Act4Wait(s32 arg0, s32 arg1) {
    if (D_801FB5A4 == 0) {
        goto block_case0;
    }
    if (D_801FB5A4 == 1) {
        goto block_case1;
    }
    return 4;

block_case0:
    if (demoTimeElapsed(0x04FFB42A) != 0) {
        demoMotionSet(2, 0x01B8000A, 0, 0, 1.0f);
        demoSoundPlay(0x1D6);
        D_801FB5A4 = 1;
    }
    goto block_ret4;

block_case1:
    if (demoActor11CMotionDone() != 0) {
        demoMotionSet(2, 0x01B8001E, 0, 0, 4.0f);
        return 5;
    }

block_ret4:
    return 4;
}


struct demo00Cut2Task4Thread2Act5Wait_StructVec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread2Act5Wait_StructSub {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread2Act5Wait_StructVec *unk2C;
};

struct demo00Cut2Task4Thread2Act5Wait_StructObj {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread2Act5Wait_StructObj *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread2Act5Wait_StructSub *unk24;
};

#define gDemoTask4Obj gDemoTask4Obj__demo00Cut2Task4Thread2Act5Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct0 demo00Cut2Task4Thread0Act3Wait_Struct0__demo00Cut2Task4Thread2Act5Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct1 demo00Cut2Task4Thread0Act3Wait_Struct1__demo00Cut2Task4Thread2Act5Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct2 demo00Cut2Task4Thread0Act3Wait_Struct2__demo00Cut2Task4Thread2Act5Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct3 demo00Cut2Task4Thread0Act3Wait_Struct3__demo00Cut2Task4Thread2Act5Wait
#define demo00Cut2Task4Thread2Act5Wait_StructObj demo00Cut2Task4Thread2Act5Wait_StructObj__demo00Cut2Task4Thread2Act5Wait
#define demo00Cut2Task4Thread2Act5Wait_StructSub demo00Cut2Task4Thread2Act5Wait_StructSub__demo00Cut2Task4Thread2Act5Wait
#define demo00Cut2Task4Thread2Act5Wait_StructVec demo00Cut2Task4Thread2Act5Wait_StructVec__demo00Cut2Task4Thread2Act5Wait
struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *gDemoTask4Obj;

struct demo00Cut2Task4Thread2Act5Wait_StructVec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread2Act5Wait_StructSub {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread2Act5Wait_StructVec *unk2C;
};

struct demo00Cut2Task4Thread2Act5Wait_StructObj {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread2Act5Wait_StructObj *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread2Act5Wait_StructSub *unk24;
};

s32 demo00Cut2Task4Thread2Act5Wait(s32 arg0, s32 arg1)
{
  if (demoTimeElapsed(0x05175ADA) != 0)
  {
    struct demo00Cut2Task4Thread2Act5Wait_StructObj **g;
    g = (struct demo00Cut2Task4Thread2Act5Wait_StructObj **) &gDemoTask4Obj;
    (*g)->unk8->unk8->unk8->unk24->unk2C->unk4 = -197.0f;
    (*g)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0;
    (*g)->unk8->unk8->unk8->unk24->unk2C->unkC = (-5.5999999f);
    (*g)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
    demoActor11CSetChildVisible(0);
    return 6;
  }
  return 5;
}
#undef gDemoTask4Obj
#undef demo00Cut2Task4Thread0Act3Wait_Struct0
#undef demo00Cut2Task4Thread0Act3Wait_Struct1
#undef demo00Cut2Task4Thread0Act3Wait_Struct2
#undef demo00Cut2Task4Thread0Act3Wait_Struct3
#undef demo00Cut2Task4Thread2Act5Wait_StructObj
#undef demo00Cut2Task4Thread2Act5Wait_StructSub
#undef demo00Cut2Task4Thread2Act5Wait_StructVec


s32 demo00Cut2Task4Thread2Act6(s32 arg0, s32 arg1) {
    demoMotionSet(2, 0x01B80021, 0, 0x1100, 6.0f);
    return 7;
}


s32 demo00Cut2Task4Thread2Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo00Cut2Task4Thread2Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo00Cut2Task4Thread2Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x05F49B7A) != 0) {
        return 0xA;
    }
    return 9;
}


typedef struct demo00Cut2Task4Thread2Act10Wait_StructA {
    u8 pad0[8];
    struct demo00Cut2Task4Thread2Act10Wait_StructA *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread2Act10Wait_StructB *unk24;
} demo00Cut2Task4Thread2Act10Wait_StructA;

typedef struct demo00Cut2Task4Thread2Act10Wait_StructB {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread2Act10Wait_StructC *unk2C;
} demo00Cut2Task4Thread2Act10Wait_StructB;

typedef struct demo00Cut2Task4Thread2Act10Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut2Task4Thread2Act10Wait_StructC;

s32 demo00Cut2Task4Thread2Act10Wait(s32 arg0, s32 arg1)
{
  char new_var;
  if (demoTimeElapsed(0x05F49B7A) != 0)
  {
    ((demo00Cut2Task4Thread2Act10Wait_StructA *) (*((demo00Cut2Task4Thread2Act10Wait_StructA **) ((u8 *) &func_801DAAF0 + (new_var = 0x24)))))->unk8->unk8->unk8->unk24->unk2C->unk4 = -197.0f;
    ((demo00Cut2Task4Thread2Act10Wait_StructA *) (*((demo00Cut2Task4Thread2Act10Wait_StructA **) ((u8 *) &func_801DAAF0 + new_var))))->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ((demo00Cut2Task4Thread2Act10Wait_StructA *) (*((demo00Cut2Task4Thread2Act10Wait_StructA **) ((u8 *) &func_801DAAF0 + new_var))))->unk8->unk8->unk8->unk24->unk2C->unkC = (-5.5999999f);
    ((demo00Cut2Task4Thread2Act10Wait_StructA *) (*((demo00Cut2Task4Thread2Act10Wait_StructA **) ((u8 *) &func_801DAAF0 + new_var))))->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
    demoMotionSet(2, 0x02A8001D, 0x2D, 0x1000, 9.0f);
    return 0xB;
  }
  return 0xA;
}


s32 demo00Cut2Task4Thread2Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0622623A) != 0) {
        return 0xC;
    }
    return 0xB;
}


s32 demo00Cut2Task4Thread2Act12(s32 arg0, s32 arg1) {
    demoMotionSet(2, 0x02A8001D, 0, 0x1000, 9.0f);
    return 0xD;
}


s32 demo00Cut2Task4Thread2Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo00Cut2Task4Thread2Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo00Cut2Task4Thread2Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo00Cut2Task4Thread2Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06670C5A) != 0) {
        return 0x11;
    }
    return 0x10;
}


s32 demo00Cut2Task4Thread2Act17Wait(s32 arg0, s32 arg1) {
    u8 **pp;

    if (demoTimeElapsed(0x06670C5A) != 0) {
        pp = (u8 **)&gDemoTask4Obj;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*pp + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4) = -197.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*pp + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*pp + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = (-5.5999999f);
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*pp + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x800;
        demoMotionSet(2, 0x02A80007, 0, 0x100, 3.0f);
        return 0x12;
    }
    return 0x11;
}


struct demo00Cut2Task4Thread2Act18Wait_Params {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};

struct demo00Cut2Task4Thread2Act18Wait_Node {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread2Act18Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread2Act18Wait_Node *unk24;
    u8 pad2[0x4];
    struct demo00Cut2Task4Thread2Act18Wait_Params *unk2C;
};

s32 demo00Cut2Task4Thread2Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06D97D3A) != 0) {
        ((struct demo00Cut2Task4Thread2Act18Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk4 = (-222.699997f);
        ((struct demo00Cut2Task4Thread2Act18Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = -15.5f;
        ((struct demo00Cut2Task4Thread2Act18Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = (-47.4000015f);
        ((struct demo00Cut2Task4Thread2Act18Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(2, 0x02A8001F, 0, 0x100, 3.0f);
        return 0x13;
    }
    return 0x12;
}


s32 demo00Cut2Task4Thread2Act19Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x070EE51A) != 0) {
        *(f32 *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)((u8 *)&func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4) = 5120.0f;
        return 0x14;
    }
    return 0x13;
}


s32 demo00Cut2Task4Thread2Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}



s32 demo00Cut2Task4Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


#define H(p, o) (*(u8 **)((p) + (o)))
#define N24 H(H(H(H(*(u8 **)&gDemoTask4Obj, 8), 8), 8), 8), 0x24)
#define NODE H(H(H(H(H(*(u8 **)&gDemoTask4Obj, 8), 8), 8), 8), 0x24)
#define F(o) (*(f32 *)(H(NODE, 0x2C) + (o)))

s32 demo00Cut2Task4Thread3Act1Wait(s32 arg0, s32 arg1) {
    if (NODE != 0) {
        if (demoTimeElapsed(0x01406F40) != 0) {
            F(4) = -190.0f;
            F(8) = 0.0f;
            F(0xC) = 3.4000001f;
            *(s16 *)(H(NODE, 0x2C) + 0x12) = 0x1182;
            demoMotionSet(3, 0x01B80013, 0, 0x1001, 1.0f);
            return 2;
        }
        F(4) = 5120.0f;
        F(8) = 0.0f;
        F(0xC) = 3.4000001f;
        *(s16 *)(H(NODE, 0x2C) + 0x12) = 0x800;
    }
    return 1;
}


s32 demo00Cut2Task4Thread3Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02148820) != 0) {
        demoMotionSet(3, 0x01B80002, 0, 0x1000, 6.0f);
        return 3;
    }
    return 2;
}


struct demo00Cut2Task4Thread3Act3Wait_Fx {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};

struct demo00Cut2Task4Thread3Act3Wait_Obj {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread3Act3Wait_Fx *unk2C;
};

struct demo00Cut2Task4Thread3Act3Wait_Node {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread3Act3Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread3Act3Wait_Obj *unk24;
};

s32 demo00Cut2Task4Thread3Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x044AA200) != 0) {
        ((struct demo00Cut2Task4Thread3Act3Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -197.0f;
        ((struct demo00Cut2Task4Thread3Act3Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut2Task4Thread3Act3Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 4.4000001f;
        ((struct demo00Cut2Task4Thread3Act3Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(3, 0x01B8001C, 0, 0, 4.0f);
        return 4;
    }
    return 3;
}



s32 demo00Cut2Task4Thread3Act4(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(0))[3] >= 0xE) {
        return 5;
    }
    return 4;
}


extern s32 D_801FB5FC;

s32 demo00Cut2Task4Thread3Act5(s32 arg0, s32 arg1) {
    D_801FB5FC = 0;
    return 0x6;
}


extern s32 demoActor57AMotionDone();

struct demo00Cut2Task4Thread3Act6Wait_S2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread3Act6Wait_N {
    u8 pad0[8];
    struct demo00Cut2Task4Thread3Act6Wait_N *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread3Act6Wait_N *unk24;
    u8 pad2[4];
    struct demo00Cut2Task4Thread3Act6Wait_S2 *unk2C;
};
#define P ((*(struct demo00Cut2Task4Thread3Act6Wait_N **)&gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C)

s32 demo00Cut2Task4Thread3Act6Wait(s32 arg0, s32 arg1) {
    s32 v = D_801FB5FC;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    return 6;
c0:
    if (demoTimeElapsed(0x04FFB42A) != 0) {
        P->unk4 = -197.0f;
        P->unk8 = 0.0f;
        P->unkC = 4.4000001f;
        P->unk12 = 0x1000;
        demoMotionSet(3, 0x01B8001F, 9, 0, 1.0f);
        D_801FB5FC = 1;
    }
    goto end;
c1:
    if (demoActor57AMotionDone() != 0) {
        demoMotionSet(3, 0x01B8001D, 0, 0, 4.0f);
        return 7;
    }
end:
    return 6;
}


struct demo00Cut2Task4Thread3Act7Wait_S {
    u8 pad0[8];
    struct demo00Cut2Task4Thread3Act7Wait_S *unk8;
};
struct demo00Cut2Task4Thread3Act7Wait_S4 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread3Act7Wait_S5 *unk24;
};
struct demo00Cut2Task4Thread3Act7Wait_S5 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread3Act7Wait_T *unk2C;
};
struct demo00Cut2Task4Thread3Act7Wait_T {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

#define FUNC_801EE874_X(pp) ((struct demo00Cut2Task4Thread3Act7Wait_S4 *)((struct demo00Cut2Task4Thread3Act7Wait_S *)*(pp))->unk8->unk8->unk8->unk8)

s32 demo00Cut2Task4Thread3Act7Wait(s32 arg0, s32 arg1)
{
  if (demoTimeElapsed(0x05175ADA) != 0)
  {
    u8 **pp;
    pp = (u8 **)&gDemoTask4Obj;
    ((struct demo00Cut2Task4Thread3Act7Wait_S4 *) ((struct demo00Cut2Task4Thread3Act7Wait_S *) (*pp))->unk8->unk8->unk8->unk8)->unk24->unk2C->unk4 = -197.0f;
    ((struct demo00Cut2Task4Thread3Act7Wait_S4 *) ((struct demo00Cut2Task4Thread3Act7Wait_S *) (*pp))->unk8->unk8->unk8->unk8)->unk24->unk2C->unk8 = 0.0f;
    ((struct demo00Cut2Task4Thread3Act7Wait_S4 *) ((struct demo00Cut2Task4Thread3Act7Wait_S *) (*pp))->unk8->unk8->unk8->unk8)->unk24->unk2C->unkC = (-5.5999999f);
    ((struct demo00Cut2Task4Thread3Act7Wait_S4 *) ((struct demo00Cut2Task4Thread3Act7Wait_S *) (*pp))->unk8->unk8->unk8->unk8)->unk24->unk2C->unk12 = 0x800;
    return 8;
  }
  return 7;
}



s32 demo00Cut2Task4Thread3Act8(s32 arg0, s32 arg1) {
    demoMotionSet(3, 0x01B80020, 0, 0x1100, 6.0f);
    return 9;
}


s32 demo00Cut2Task4Thread3Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo00Cut2Task4Thread3Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}



s32 demo00Cut2Task4Thread3Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x05F49B7A) != 0) {
        return 0xC;
    }
    return 11;
}


struct demo00Cut2Task4Thread3Act12Wait_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct demo00Cut2Task4Thread3Act12Wait_Node24 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread3Act12Wait_Leaf *unk2C;
};
struct demo00Cut2Task4Thread3Act12Wait_Node {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread3Act12Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread3Act12Wait_Node24 *unk24;
};
struct demo00Cut2Task4Thread3Act12Wait_Slot {
    struct demo00Cut2Task4Thread3Act12Wait_Node *unk0;
};

s32 demo00Cut2Task4Thread3Act12Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread3Act12Wait_Slot *slot;

    if (demoTimeElapsed(0x05F49B7A) != 0) {
        slot = (struct demo00Cut2Task4Thread3Act12Wait_Slot *) &gDemoTask4Obj;
        slot->unk0->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -199.0f;
        slot->unk0->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        slot->unk0->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = (-5.5999999f);
        slot->unk0->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(3, 0x02A8001E, 0x2D, 0x1000, 9.0f);
        return 0xD;
    }
    return 0xC;
}


extern void demoTaskSignal(s32 arg0);

s32 demo00Cut2Task4Thread3Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0622623A) != 0) {
        return 0xE;
    }
    demoTaskSignal(4);
    return 0xD;
}

#define demoMotionSet demoMotionSet__demo00Cut2Task4Thread3Act14

extern s32 demoMotionSet(s32, s32, s32, s32, f32);

s32 demo00Cut2Task4Thread3Act14(s32 arg0, s32 arg1) {
    demoMotionSet(3, 0x02A8001E, 0, 0x1000, 9.0f);
    return 0xF;
}
#undef demoMotionSet


s32 demo00Cut2Task4Thread3Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo00Cut2Task4Thread3Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo00Cut2Task4Thread3Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo00Cut2Task4Thread3Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06670C5A) != 0) {
        return 0x13;
    }
    return 0x12;
}


#define LW(p, off) (*(s32 *)((u8 *)(p) + (off)))
#define FUNC_801EEBFC_NODE LW(LW(LW(LW(LW(LW(ptr, 0), 8), 8), 8), 8), 0x24)

#undef FUNC_801EEBFC_NODE
#undef LW
#define gDemoTask4Obj gDemoTask4Obj__demo00Cut2Task4Thread3Act19Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct0 demo00Cut2Task4Thread0Act3Wait_Struct0__demo00Cut2Task4Thread3Act19Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct1 demo00Cut2Task4Thread0Act3Wait_Struct1__demo00Cut2Task4Thread3Act19Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct2 demo00Cut2Task4Thread0Act3Wait_Struct2__demo00Cut2Task4Thread3Act19Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct3 demo00Cut2Task4Thread0Act3Wait_Struct3__demo00Cut2Task4Thread3Act19Wait
#define LW(p, off) (*(s32 *)((u8 *)(p) + (off)))
#define FUNC_801EEBFC_NODE LW(LW(LW(LW(LW(LW(ptr, 0), 8), 8), 8), 8), 0x24)
struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *gDemoTask4Obj;

#define LW(p, off) (*(s32 *)((u8 *)(p) + (off)))
#define FUNC_801EEBFC_NODE LW(LW(LW(LW(LW(gDemoTask4Obj, 8), 8), 8), 8), 0x24)

s32 demo00Cut2Task4Thread3Act19Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06670C5A) != 0) {
        *(f32 *)((u8 *)LW(FUNC_801EEBFC_NODE, 0x2C) + 4) = -202.0f;
        *(f32 *)((u8 *)LW(FUNC_801EEBFC_NODE, 0x2C) + 8) = 0.0f;
        *(f32 *)((u8 *)LW(FUNC_801EEBFC_NODE, 0x2C) + 12) = (-5.5999999f);
        *(s16 *)((u8 *)LW(FUNC_801EEBFC_NODE, 0x2C) + 18) = 0x800;
        demoMotionSet(3, 0x02A80006, 0, 0x100, 3.0f);
        return 0x14;
    }
    return 0x13;
}
#undef LW
#undef FUNC_801EEBFC_NODE
#undef gDemoTask4Obj
#undef demo00Cut2Task4Thread0Act3Wait_Struct0
#undef demo00Cut2Task4Thread0Act3Wait_Struct1
#undef demo00Cut2Task4Thread0Act3Wait_Struct2
#undef demo00Cut2Task4Thread0Act3Wait_Struct3
#define FUNC_801EEBFC_NODE LW(LW(LW(LW(LW(LW(ptr, 0), 8), 8), 8), 8), 0x24)
#define LW(p, off) (*(s32 *)((u8 *)(p) + (off)))

#define gDemoTask4Obj gDemoTask4Obj__demo00Cut2Task4Thread3Act20Wait
#define demoMotionSet demoMotionSet__demo00Cut2Task4Thread3Act20Wait

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

extern s32 *gDemoTask4Obj;

#define FUNC_801EED00_NODE ((s32 *)(((s32 *)(((s32 *)(((s32 *)(((s32 *)(((s32 *)gDemoTask4Obj)[2]))[2]))[2]))[2]))[9]))[11]

s32 demo00Cut2Task4Thread3Act20Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06D97D3A) != 0) {
        ((f32 *)FUNC_801EED00_NODE)[1] = (-227.699997f);
        ((f32 *)FUNC_801EED00_NODE)[2] = -15.5f;
        ((f32 *)FUNC_801EED00_NODE)[3] = (-47.4000015f);
        ((s16 *)FUNC_801EED00_NODE)[9] = 0x800;
        demoMotionSet(3, 0x02A80020, 0, 0x100, 3.0f);
        return 0x15;
    }
    return 0x14;
}
#undef gDemoTask4Obj
#undef demoMotionSet


struct demo00Cut2Task4Thread3Act21Wait_Node {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread3Act21Wait_Node *unk8;
};
struct demo00Cut2Task4Thread3Act21Wait_Root {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread3Act21Wait_Node *unk24;
};
struct demo00Cut2Task4Thread3Act21Wait_Tail {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread3Act21Wait_Mid *unk24;
};
struct demo00Cut2Task4Thread3Act21Wait_Mid {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread3Act21Wait_Leaf *unk2C;
};
struct demo00Cut2Task4Thread3Act21Wait_Leaf {
    u8 pad0[4];
    f32 unk4;
};

s32 demo00Cut2Task4Thread3Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x070EE51A) != 0) {
        ((struct demo00Cut2Task4Thread3Act21Wait_Tail *)((struct demo00Cut2Task4Thread3Act21Wait_Root *)&func_801DAAF0)->unk24->unk8->unk8->unk8->unk8)->unk24->unk2C->unk4 = 5120.0f;
        return 0x16;
    }
    return 0x15;
}


s32 demo00Cut2Task4Thread3Act22Hold(s32 arg0, s32 arg1) {
    return 22;
}


s32 demo00Cut2Task4Thread3Act23Hold(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo00Cut2Task4Thread3Act24Hold(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo00Cut2Task4Thread3Act25Hold(s32 arg0, s32 arg1) {
    return 25;
}



s32 demo00Cut2Task4Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo00Cut2Task4Thread4Act1Wait(s32 arg0, s32 arg1) {
    if (((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs != 0) {
        if (demoTimeElapsed(0x01406F40) != 0) {
            ((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata->x = -204.0f;
            ((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata->y = 0.0f;
            ((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata->z = 3.0f;
            ((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata->rotY = 0x1000;
            demoMotionSet(4, 0x01B80013, 0, 0x1001, 1.0f);
            return 2;
        }
        ((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata->x = 5120.0f;
        ((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata->y = 0.0f;
        ((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata->z = 3.0f;
        ((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata->rotY = 0x800;
    }
    return 1;
}

#define demoMotionSet demoMotionSet__demo00Cut2Task4Thread4Act2Wait

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo00Cut2Task4Thread4Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x021C2940) != 0) {
        demoMotionSet(4, 0x01B80002, 0, 0x1000, 6.0f);
        return 3;
    }
    return 2;
}
#undef demoMotionSet


struct demo00Cut2Task4Thread4Act3Wait_Fl {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread4Act3Wait_Node2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread4Act3Wait_Fl *unk2C;
};

struct demo00Cut2Task4Thread4Act3Wait_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread4Act3Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread4Act3Wait_Node2 *unk24;
};

#define FUNC_801EF144_FL (((struct demo00Cut2Task4Thread4Act3Wait_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C)

s32 demo00Cut2Task4Thread4Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x044AA200) != 0) {
        FUNC_801EF144_FL->unk4 = -206.0f;
        FUNC_801EF144_FL->unk8 = 0.0f;
        FUNC_801EF144_FL->unkC = 3.0f;
        FUNC_801EF144_FL->unk12 = 0xC2D;
        demoMotionSet(4, 0x01B8000B, 0, 0x1000, 9.60000038f);
        return 4;
    }
    return 3;
}


s32 demo00Cut2Task4Thread4Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}

#define demoMotionSet demoMotionSet__demo00Cut2Task4Thread4Act5Wait

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo00Cut2Task4Thread4Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x04B05BAA) != 0) {
        demoMotionSet(4, 0x01B8000B, 0, 0x1000, 6.0f);
        return 6;
    }
    return 5;
}
#undef demoMotionSet


s32 demo00Cut2Task4Thread4Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x04FFB42A) != 0) {
        demoMotionSet(4, 0x01B8000B, 0, 0x1000, 2.0f);
        return 7;
    }
    return 6;
}


#define FUNC_801EF330_NDATA (((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata)

s32 demo00Cut2Task4Thread4Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x05E5593A) != 0) {
        FUNC_801EF330_NDATA->x = (-218.5f);
        FUNC_801EF330_NDATA->y = 0.0f;
        FUNC_801EF330_NDATA->z = (-8.89999962f);
        FUNC_801EF330_NDATA->rotY = 0x800;
        return 8;
    }
    return 7;
}


struct demo00Cut2Task4Thread4Act8Wait_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread4Act8Wait_Sub {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread4Act8Wait_Vec *unk2C;
};

struct demo00Cut2Task4Thread4Act8Wait_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread4Act8Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread4Act8Wait_Sub *unk24;
};

s32 demo00Cut2Task4Thread4Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x066EAD7A) != 0) {
        ((struct demo00Cut2Task4Thread4Act8Wait_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-218.5f);
        ((struct demo00Cut2Task4Thread4Act8Wait_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut2Task4Thread4Act8Wait_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = (-8.89999962f);
        ((struct demo00Cut2Task4Thread4Act8Wait_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(4, 0x01680003, 0, 0x100, 1.0f);
        return 9;
    }
    return 8;
}


struct demo00Cut2Task4Thread4Act9Wait_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};

struct demo00Cut2Task4Thread4Act9Wait_Node {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread4Act9Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread4Act9Wait_Node *unk24;
    u8 pad2[0x4];
    struct demo00Cut2Task4Thread4Act9Wait_Leaf *unk2C;
};

s32 demo00Cut2Task4Thread4Act9Wait(s32 arg0, s32 arg1) {
    u32 pp;

    if (demoTimeElapsed(0x06D97D3A) != 0) {
        pp = (u32)&func_801DAAF0.unk24;
        (*(struct demo00Cut2Task4Thread4Act9Wait_Node **)pp)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-243.100006f);
        (*(struct demo00Cut2Task4Thread4Act9Wait_Node **)pp)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = -15.5f;
        (*(struct demo00Cut2Task4Thread4Act9Wait_Node **)pp)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = (-59.7000008f);
        (*(struct demo00Cut2Task4Thread4Act9Wait_Node **)pp)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        return 0xA;
    }
    return 9;
}


s32 demo00Cut2Task4Thread4Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x070EE51A) != 0) {
        ((f32 *)((s32 *)((s32 *)((s32 *)((s32 *)((s32 *)((s32 *)((s32 *)gDemoTask4Obj)[2])[2])[2])[2])[2])[9])[11])[1] = 5120.0f;
        return 0xB;
    }
    return 0xA;
}


s32 demo00Cut2Task4Thread4Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}



s32 demo00Cut2Task6Thread0Act0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x1, 0, 2);
    return 1;
}



s32 demo00Cut2Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo00Cut2Task6Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x758231A) != 0) {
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



s32 demo00Cut2Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 3;
    }
    return 4;
}


s32 demo00Cut2Task6Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut2Task6Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo00Cut2Task6Thread0Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo00Cut2Task6Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut2Task6Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo00Cut2Task6Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


extern s32 D_801FD458;
extern s32 D_801FD45C;

s32 demo00Cut2Task7Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x53EC60) != 0) {
        D_801FD458 = 0;
        D_801FD45C = 0;
        return 1;
    }
    return 0;
}


extern u8 D_801FD460[];
extern s32 D_801FB6E0;
extern s32 D_8001B204(u8, s16, s16, u8 *, ...);
extern void demoCopyBytes(u8 *, s32, s32);

s32 demo00Cut2Task7Thread0Act1(s32 arg0, s32 arg1) {
    s32 sp24;
    s32 sp20;

    if (D_801FD45C >= 5) {
        sp20 = 0;
        sp24 = D_801FD458 % 23;
        if (gfxIsHiResVariant1() != 0) {
            sp20 = -0x14;
        }
        demoCopyBytes(D_801FD460, D_801FB6E0, sp24 + 1);
        D_801FD460[sp24 + 1] = 0;
        D_8001B204(0, 0x50, (s16)(sp20 + 0xBA), D_801FD460);
        if (++D_801FD458 >= 0x18) {
            return 2;
        }
        if (D_801FD460[sp24] != 0x20 && D_801FD460[sp24] != 0) {
            demoSoundPlay(0x1C9);
        }
        D_801FD45C = 0;
    }
    D_801FD45C++;
    return 1;
}


extern u8 D_801FBC40[];
extern u8 D_801FBC44[];

s32 demo00Cut2Task7Thread0Act2(s32 arg0, s32 arg1) {
    msgPrintf(0, 0, 0, D_801FBC40);
    msgPrintf(1, 0, 0, D_801FBC44);
    return 3;
}


extern void demoActor57ATalkAnim(s32 arg0);

s32 demo00Cut2Task7Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x020545E0) != 0) {
        demoSoundPlay(0x628);
        demoActor57ATalkAnim(1);
        return 4;
    }
    return 3;
}



s32 demo00Cut2Task7Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0223CA60) != 0) {
        demoActor57ATalkAnim(0);
        return 5;
    }
    return 4;
}


s32 demo00Cut2Task7Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x02F1C8C0) != 0) {
        return 6;
    }
    return 5;
}


s32 demo00Cut2Task7Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut2Task7Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03D09000) != 0) {
        return 8;
    }
    return 7;
}


s32 demo00Cut2Task7Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


void demoActor57BTalkAnim(s32 arg0);
extern s32 D_801FB6E4;
extern s32 D_801FB6E8;

s32 demo00Cut2Task7Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0575F59A) != 0) {
        D_801FB6E4 = 0;
        D_801FB6E8 = 0;
        demoActor57ATalkAnim(1);
        demoActor57BTalkAnim(0);
        return 0xA;
    }
    return 9;
}



s32 demo00Cut2Task7Thread0Act10Wait(s32 arg0, s32 arg1) {
    u32 state;

    state = D_801FB6E8;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    if (state != 3) {
        goto done;
    }
    goto done;
case0:
    if (demoTimeElapsed(0x058537DA) != 0) {
        demoActor57ATalkAnim(0);
        demoActor57BTalkAnim(1);
        D_801FB6E8 = 1;
    }
    goto done;
case1:
    if (demoTimeElapsed(0x05BA9FBA) != 0) {
        demoActor57ATalkAnim(1);
        demoActor57BTalkAnim(0);
        D_801FB6E8 = 2;
    }
    goto done;
case2:
    if (demoTimeElapsed(0x05C9E1FA) != 0) {
        demoActor57ATalkAnim(0);
        demoActor57BTalkAnim(1);
        D_801FB6E8 = 3;
    }
done:
    state = (u32) D_801FB6E4++ >= 0xCD;
    if (state) {
        demoActor57ATalkAnim(0);
        demoActor57BTalkAnim(0);
        return 0xB;
    }
    return 0xA;
}


s32 demo00Cut2Task7Thread0Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo00Cut2Task7Thread0Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo00Cut2Task7Thread0Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo00Cut2Task7Thread0Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo00Cut2Task7Thread0Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo00Cut2Task7Thread0Act16Hold(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo00Cut2Task7Thread0Act17Hold(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo00Cut2Task7Thread0Act18Hold(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo00Cut2Task7Thread0Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo00Cut2Task7Thread0Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}



s32 demo00Cut2Task8Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A120) != 0) {
        demoSoundPlay(0x1D3);
        return 1;
    }
    return 0;
}


s32 demo00Cut2Task8Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut2Task8Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}

#define demoSoundPlay demoSoundPlay__demo00Cut2Task8Thread0Act3Wait

extern void demoSoundPlay(s32 arg0);

s32 demo00Cut2Task8Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x53EC60) != 0) {
        demoSoundPlay(0x1D5);
        return 4;
    }
    return 3;
}
#undef demoSoundPlay


s32 demo00Cut2Task8Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xAF79E0) != 0) {
        demoSoundPlay(0x7E);
        return 5;
    }
    return 4;
}


s32 demo00Cut2Task8Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01406F40) != 0) {
        demoSoundPlay(0x693);
        demoSoundPlay(0x100);
        return 6;
    }
    return 5;
}


extern s32 demo00Actor2BIsAtMotionFrame();
s32 demo00Cut2Task8Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02A57D80) != 0) {
        return 7;
    }
    if (demoTimeElapsed(0x028E9A20) != 0) {
        if ((demo00Actor2BIsAtMotionFrame(0x01680003, 0x14) != 0) || (demo00Actor2BIsAtMotionFrame(0x01680003, 0x28) != 0)) {
            demoSoundPlay(0x6A4);
        }
        return 6;
    }
    if (demoTimeElapsed(0x02424EE0) != 0) {
        if ((demo00Actor2BIsAtMotionFrame(0x0168001C, 1) != 0) || (demo00Actor2BIsAtMotionFrame(0x0168001C, 0x18) != 0)) {
            demoSoundPlay(0x6A2);
        }
        return 6;
    }
    if (demoTimeElapsed(0x01C83CE0) != 0) {
        if ((demo00Actor2BIsAtMotionFrame(0x0168001C, 1) != 0) || (demo00Actor2BIsAtMotionFrame(0x0168001C, 0x18) != 0)) {
            demoSoundPlay(0x6A3);
        }
        return 6;
    }
    if ((demoTimeElapsed(0x01A9B860) != 0) && ((demo00Actor2BIsAtMotionFrame(0x0168001C, 1) != 0) || (demo00Actor2BIsAtMotionFrame(0x0168001C, 0x18) != 0))) {
        demoSoundPlay(0x6A2);
    }
    if ((demoTimeElapsed(0x0169A220) != 0) && ((demo00Actor2BIsAtMotionFrame(0x0168001C, 1) != 0) || (demo00Actor2BIsAtMotionFrame(0x0168001C, 0x18) != 0))) {
        demoSoundPlay(0x6A3);
    }
    return 6;
}


extern s32 demo00Actor2BIsAtMotionFrame();
s32 demo00Cut2Task8Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02C40200) != 0) {
        demoSoundPlay(0x69A);
        return 8;
    }
    if ((demo00Actor2BIsAtMotionFrame(0x01680003, 0x14) != 0) || (demo00Actor2BIsAtMotionFrame(0x01680003, 0x28) != 0)) {
        demoSoundPlay(0x6A3);
    }
    return 7;
}


s32 demo00Cut2Task8Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02D34440) != 0) {
        demoSoundPlay(0x69B);
        return 9;
    }
    return 8;
}


extern s32 demo00Actor2BIsAtMotionFrame();
s32 demo00Cut2Task8Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02F1C8C0) != 0) {
        demoSoundQueue(0x629);
        demoSoundQueue(0x62A);
        demoSoundQueue(0x62B);
        return 0xA;
    }
    if ((demo00Actor2BIsAtMotionFrame(0x01680003, 0x14) != 0) || (demo00Actor2BIsAtMotionFrame(0x01680003, 0x28) != 0)) {
        demoSoundPlay(0x6A2);
    }
    return 9;
}


s32 demoActor141IsMotion(s32 arg0, s32 arg1);
s32 demo00Actor2BIsAtMotionFrame(s32 arg0, s32 arg1);

s32 demo00Cut2Task8Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03938700) != 0) {
        return 0xB;
    }
    if ((demo00Actor2BIsAtMotionFrame(0x01680003, 0x14) != 0) || (demo00Actor2BIsAtMotionFrame(0x01680003, 0x28) != 0)) {
        demoSoundPlay(0x6A2);
    }
    if ((demoActor141IsMotion(0x01B8000E, 0xE) != 0) || (demoActor141IsMotion(0x01B8000E, 0x1E) != 0)) {
        demoSoundPlay(0x6A0);
    }
    return 0xA;
}


s32 demo00Cut2Task8Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03D09000) != 0) {
        demoSoundQueue(0x62C);
        demoSoundQueue(0x62D);
        return 0xC;
    }
    if ((demo00Actor2BIsAtMotionFrame(0x01680003, 0x14) != 0) || (demo00Actor2BIsAtMotionFrame(0x01680003, 0x28) != 0)) {
        demoSoundPlay(0x6A3);
    }
    if ((demoActor141IsMotion(0x01B8000E, 0xE) != 0) || (demoActor141IsMotion(0x01B8000E, 0x1E) != 0)) {
        demoSoundPlay(0x6A1);
    }
    return 0xB;
}


s32 demo00Cut2Task8Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo00Cut2Task8Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo00Cut2Task8Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo00Cut2Task8Thread0Act15Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x044AA200) != 0) {
        demoSoundPlay(0x101);
        return 0x10;
    }
    return 0xF;
}


s32 demo00Cut2Task8Thread0Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo00Cut2Task8Thread0Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo00Cut2Task8Thread0Act18Goto19(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo00Cut2Task8Thread0Act19Goto20(s32 arg0, s32 arg1) {
    return 20;
}


s32 demo00Cut2Task8Thread0Act20Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x050384BA) != 0) {
        return 0x15;
    }
    return 0x14;
}


s32 demo00Cut2Task8Thread0Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0549B57A) != 0) {
        demoSoundPlay(0x1D7);
        return 0x16;
    }
    return 0x15;
}


s32 demo00Cut2Task8Thread0Act22Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x054CC2BA) != 0) {
        demoSoundPlay(0x7F);
        return 0x17;
    }
    return 0x16;
}


s32 demo00Cut2Task8Thread0Act23Goto24(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo00Cut2Task8Thread0Act24Goto25(s32 arg0, s32 arg1) {
    return 25;
}

#define demoSoundPlay demoSoundPlay__demo00Cut2Task8Thread0Act25Wait

extern void demoSoundPlay(s32 arg0);

s32 demo00Cut2Task8Thread0Act25Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x05B7927A) != 0) {
        demoSoundPlay(0x5C6);
        return 0x1A;
    }
    return 0x19;
}
#undef demoSoundPlay

#define demoSoundPlay demoSoundPlay__demo00Cut2Task8Thread0Act26Wait

extern void demoSoundPlay(s32 arg0);
extern s32 D_801FB748;

s32 demo00Cut2Task8Thread0Act26Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x05F49B7A) != 0) {
        demoSoundPlay(0x5C7);
        D_801FB748 = 0;
        return 0x1B;
    }
    return 0x1A;
}
#undef demoSoundPlay



s32 demo00Cut2Task8Thread0Act27Wait(s32 arg0, s32 arg1) {
    if (D_801FB748 == 0) {
        goto case0;
    }
    if (D_801FB748 == 1) {
        goto case1;
    }
    return 0x1B;
case0:
    if (demoTimeElapsed(0x06BAF8BA) != 0) {
        demoSoundPlay(0x1D9);
        D_801FB748 = 1;
    }
    goto tail;
case1:
    if (demoTimeElapsed(0x06D97D3A) != 0) {
        demoSoundPlay(0x1DA);
        return 0x1C;
    }
    goto tail;
tail:
    return 0x1B;
}



s32 demo00Cut2Task8Thread0Act28Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06FFA2DA) != 0) {
        demoSoundPlay(0x1DB);
        return 0x1D;
    }
    return 0x1C;
}


s32 demo00Cut2Task8Thread0Act29Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x07399E9A) != 0) {
        demoSoundPlay(0x1DD);
        return 0x1E;
    }
    return 0x1D;
}


s32 demo00Cut2Task8Thread0Act30Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x075081FA) != 0) {
        demoSoundPlay(0xA);
        return 0x1F;
    }
    return 0x1E;
}


s32 demo00Cut2Task8Thread0Act31Hold(s32 arg0, s32 arg1) {
    return 31;
}



#define gGameWork gGameWork__demo00Cut3Task0Thread0Act0CameraWait
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut3Task0Thread0Act0CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut3Task0Thread0Act0CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut3Task0Thread0Act0CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut3Task0Thread0Act0CameraWait
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

#define LERP(t, from, to) ((t) * ((to) - (from)) + (from))

s32 demo00Cut3Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    f64 t;

    demoCamSetNear(5.0f);
    demoCamSetFov(33.2999992f);
    if (demoTimeElapsed(0x5D1420) != 0) {
        return 1;
    }
    if (demoTimeElapsed(0x2F4D60) != 0) {
        t = (f64)(f32)(func_80034C24(demoTimeGetMicros()) / 1000000.0 - 3.1) / (6.1 - 3.1);
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk30 = LERP(t, 19.7, 16.1);
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk34 = LERP(t, 4.2, 5.0);
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk38 = LERP(t, 8.2, -6.5);
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk3C = LERP(t, -3.4, -3.4);
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk40 = LERP(t, 14.4, 14.4);
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk44 = LERP(t, 1.9, 1.9);
        return 0;
    }
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoCamSetEye(19.7000008f, 4.19999981f, 8.2f);
        D_8038BD88((-3.4000001f), 14.3999996f, 1.9f);
    } else {
        demoCamSetEye((-6.80000019f), 69.9000015f, 10.3f);
        D_8038BD88(0.200000003f, 23.2999992f, -2.4f);
    }
    return 0;
}
#undef LERP
#undef gGameWork
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3


s32 demo00Cut3Task0Thread0Act1Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x8ADAE0) != 0) {
        return 2;
    }
    r = demoTimeGetMicros();
    t = (f64)(f32)((func_80034C24(r) / 1000000.0) - 6.1) / 3.0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk30 = (f32)(t * 3.5999999999999996 + 7.0);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk34 = (f32)(t * 11.599999999999994 + 37.7);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk38 = (f32)(t * (-0.7000000000000001) + (-0.9));
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk3C = (f32)(t * (-1.7000000000000002) + (-4.3));
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk40 = (f32)(t * 0.9000000000000004 + 14.9);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk44 = (f32)(t * 0.6000000000000001 + 2.0);
    return 1;
}


struct demo00Cut3Task0Thread0Act2CameraWait_S3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};
struct demo00Cut3Task0Thread0Act2CameraWait_S2 {
    u8 pad[0x2C];
    struct demo00Cut3Task0Thread0Act2CameraWait_S3 *unk2C;
};
struct demo00Cut3Task0Thread0Act2CameraWait_S1 {
    u8 pad[0xE8];
    struct demo00Cut3Task0Thread0Act2CameraWait_S2 *unkE8;
};
#define G ((struct demo00Cut3Task0Thread0Act2CameraWait_S1 *)&gGameWork)

s32 demo00Cut3Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    f64 a;
    f64 b;
    u64 t;
    f32 f;

    if (demoTimeElapsed(0xC7E3DF) != 0) {
        demoCamSetEye(8.89999962f, 47.0f, -11.2f);
        D_8038BD88((-2.9000001f), 12.3000002f, 4.4f);
        return 3;
    }
    if (demoTimeElapsed(0xC4D69F) != 0) {
        t = demoTimeGetMicros();
        a = ((f64) (f32) ((func_80034C24(t) / 1000000.0) - 12.899999999999999) / 0.1999999999999993) * 0.0f;
        f = (f32) (a + 10.3);
        G->unkE8->unk2C->unk30 = f;
        G->unkE8->unk2C->unk34 = f;
        G->unkE8->unk2C->unk38 = (f32) (a + (-0.8));
        G->unkE8->unk2C->unk3C = (f32) (a + (-4.3));
        G->unkE8->unk2C->unk40 = (f32) (a + 16.7);
        G->unkE8->unk2C->unk44 = (f32) (a + 2.4);
        demoCamSetFov(15.6999998f);
        return 2;
    }
    if (demoTimeElapsed(0xC1C960) != 0) {
        t = demoTimeGetMicros();
        a = ((f64) (f32) ((func_80034C24(t) / 1000000.0) - 12.7) / 0.1999999999999993) * 0.0f;
        G->unkE8->unk2C->unk30 = (f32) (a + 10.2);
        G->unkE8->unk2C->unk34 = (f32) (a + 10.0);
        G->unkE8->unk2C->unk38 = (f32) (a + (-0.7));
        G->unkE8->unk2C->unk3C = (f32) (a + -4.5);
        G->unkE8->unk2C->unk40 = (f32) (a + 16.3);
        G->unkE8->unk2C->unk44 = (f32) (a + 2.5);
        demoCamSetFov(26.7999992f);
        return 2;
    }
    if (demoTimeElapsed(0xBEBC20) != 0) {
        t = demoTimeGetMicros();
        a = ((f64) (f32) ((func_80034C24(t) / 1000000.0) - 12.5) / 0.1999999999999993) * 0.0f;
        G->unkE8->unk2C->unk30 = (f32) (a + 11.8);
        G->unkE8->unk2C->unk34 = (f32) (a + 8.9);
        G->unkE8->unk2C->unk38 = (f32) (a + (-0.9));
        G->unkE8->unk2C->unk3C = (f32) (a + (-4.6));
        G->unkE8->unk2C->unk40 = (f32) (a + 16.0);
        G->unkE8->unk2C->unk44 = (f32) (a + 2.6);
        return 2;
    }
    if (demoTimeElapsed(0xBA2840) != 0) {
        t = demoTimeGetMicros();
        a = (f64) (f32) ((func_80034C24(t) / 1000000.0) - 12.2) / 0.3000000000000007;
        G->unkE8->unk2C->unk30 = (f32) ((a * (-4.299999999999999)) + 17.7);
        G->unkE8->unk2C->unk34 = (f32) ((a * 3.2) + 4.3);
        b = a * 0.0f;
        G->unkE8->unk2C->unk38 = (f32) ((a * 3.8) + -6.0);
        G->unkE8->unk2C->unk3C = (f32) (b + (-4.9));
        G->unkE8->unk2C->unk40 = (f32) (b + 15.5);
        G->unkE8->unk2C->unk44 = (f32) (b + 2.3);
        return 2;
    }
    if (demoTimeElapsed(0xB10080) != 0) {
        t = demoTimeGetMicros();
        b = (f64) (f32) ((func_80034C24(t) / 1000000.0) - 11.6) / 0.5999999999999996;
        a = b * 0.0f;
        G->unkE8->unk2C->unk30 = (f32) ((b * 6.6) + 7.6);
        G->unkE8->unk2C->unk34 = (f32) (a + 2.0);
        G->unkE8->unk2C->unk38 = (f32) ((b * 10.1) + (-13.1));
        G->unkE8->unk2C->unk3C = (f32) (a + (-4.9));
        G->unkE8->unk2C->unk40 = (f32) (a + 15.5);
        G->unkE8->unk2C->unk44 = (f32) (a + 2.3);
        return 2;
    }
    if (demoTimeElapsed(0xA1BE40) != 0) {
        t = demoTimeGetMicros();
        a = (f64) (f32) ((func_80034C24(t) / 1000000.0) - 10.6) / (11.6 - 10.6);
        G->unkE8->unk2C->unk30 = (f32) ((a * 4.4) + 9.6);
        G->unkE8->unk2C->unk34 = (f32) ((a * 0.10000000000000009) + 1.9);
        b = a * 0.0f;
        G->unkE8->unk2C->unk38 = (f32) ((a * (-7.6)) + 15.7);
        G->unkE8->unk2C->unk3C = (f32) (b + (-4.9));
        G->unkE8->unk2C->unk40 = (f32) (b + 15.5);
        G->unkE8->unk2C->unk44 = (f32) (b + 2.3);
        return 2;
    }
    t = demoTimeGetMicros();
    a = (f64) (f32) ((func_80034C24(t) / 1000000.0) - 9.1) / 1.5;
    G->unkE8->unk2C->unk30 = (f32) ((a * (-4.399999999999999)) + 17.7);
    G->unkE8->unk2C->unk34 = (f32) ((a * 3.1000000000000005) + 4.3);
    b = a * 0.0f;
    G->unkE8->unk2C->unk38 = (f32) ((a * 3.4) + -6.0);
    G->unkE8->unk2C->unk3C = (f32) (b + (-4.9));
    G->unkE8->unk2C->unk40 = (f32) (b + 15.5);
    G->unkE8->unk2C->unk44 = (f32) (b + 2.3);
    return 2;
}

#undef P
#define gGameWork gGameWork__demo00Cut3Task0Thread0Act3CameraWait
#define gDemoTask4Obj gDemoTask4Obj__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct0 demo00Cut2Task4Thread0Act3Wait_Struct0__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct1 demo00Cut2Task4Thread0Act3Wait_Struct1__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct2 demo00Cut2Task4Thread0Act3Wait_Struct2__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct3 demo00Cut2Task4Thread0Act3Wait_Struct3__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut3Task4Thread0Act18Wait_S0 demo00Cut3Task4Thread0Act18Wait_S0__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut3Task4Thread0Act18Wait_S1 demo00Cut3Task4Thread0Act18Wait_S1__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut3Task4Thread0Act18Wait_S2 demo00Cut3Task4Thread0Act18Wait_S2__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut3Task4Thread0Act18Wait_S3 demo00Cut3Task4Thread0Act18Wait_S3__demo00Cut3Task0Thread0Act3CameraWait
#define P (*(struct demo00Cut3Task4Thread0Act18Wait_S0 **)&gDemoTask4Obj)
#define Q P->u8_->u24->u2C
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *gDemoTask4Obj;
struct demo00Cut3Task4Thread0Act18Wait_S3 { u8 pad[4]; f32 u4; f32 u8_; f32 uC; u8 pad2[2]; s16 u12; };
struct demo00Cut3Task4Thread0Act18Wait_S2 { u8 pad[0x2C]; struct demo00Cut3Task4Thread0Act18Wait_S3 *u2C; };
struct demo00Cut3Task4Thread0Act18Wait_S1 { u8 pad[0x24]; struct demo00Cut3Task4Thread0Act18Wait_S2 *u24; };
struct demo00Cut3Task4Thread0Act18Wait_S0 { u8 pad[8]; struct demo00Cut3Task4Thread0Act18Wait_S1 *u8_; };
#define P (*(struct demo00Cut3Task4Thread0Act18Wait_S0 **)&gDemoTask4Obj)
#define Q P->u8_->u24->u2C


struct demo00Cut3Task0Thread0Act3CameraWait_Struct { u8 pad[0x30]; f32 f[6]; };
#define Q ((struct demo00Cut3Task0Thread0Act3CameraWait_Struct *)gGameWork.unkE8->unk2C)

s32 demo00Cut3Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    f64 t;
    f64 t3;
    u64 r;

    if (demoTimeElapsed(0xF5AA9F) != 0) {
        return 4;
    }
    if (demoTimeElapsed(0xE9759F) != 0) {
        r = demoTimeGetMicros();
        t = (f64)(f32)((func_80034C24(r) / 1000000.0) - 15.299999999999997) / 0.8000000000000007;
        Q->f[0] = (f32)((t * -5.0) + (-12.7));
        Q->f[1] = (f32)((t * (-24.599999999999998)) + 25.7);
        Q->f[2] = (f32)((t * 1.200000000000001) + (-16.6));
        Q->f[3] = (f32)((t * (-0.7000000000000001)) + (-0.9));
        Q->f[4] = (f32)((t * 0.5) + 11.0);
        Q->f[5] = (f32)((t * 0.8000000000000003) + 1.9);
        return 3;
    }
    if (demoTimeElapsed(0xD7261F) != 0) {
        r = demoTimeGetMicros();
        t = (f64)(f32)((func_80034C24(r) / 1000000.0) - 14.099999999999998) / 1.1999999999999993;
        Q->f[0] = (f32)((t * 7.0) + 16.0);
        Q->f[1] = (f32)((t * 0.40000000000000036) + 4.5);
        Q->f[2] = (f32)((t * (-16.1)) + 21.3);
        Q->f[3] = (f32)((t * (-0.4)) + -0.5);
        Q->f[4] = (f32)((t * -2.0) + 13.0);
        Q->f[5] = (f32)((t * (-0.6000000000000001)) + 2.5);
        return 3;
    }
    r = demoTimeGetMicros();
    t3 = (f64)(f32)((func_80034C24(r) / 1000000.0) - 13.099999999999998) / (14.099999999999998 - 13.099999999999998);
    Q->f[0] = (f32)((t3 * 11.1) + 8.9);
    Q->f[1] = (f32)((t3 * -16.0) + 47.0);
    Q->f[2] = (f32)((t3 * 7.6) + (-11.2));
    Q->f[3] = (f32)((t3 * 2.4) + (-2.9));
    Q->f[4] = (f32)((t3 * (-0.6000000000000014)) + 12.3);
    Q->f[5] = (f32)((t3 * (-3.1000000000000005)) + 4.4);
    demoCamSetFov(33.2999992f);
    return 3;
}
#undef P
#undef Q
#undef gGameWork
#undef gDemoTask4Obj
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut2Task4Thread0Act3Wait_Struct0
#undef demo00Cut2Task4Thread0Act3Wait_Struct1
#undef demo00Cut2Task4Thread0Act3Wait_Struct2
#undef demo00Cut2Task4Thread0Act3Wait_Struct3
#undef demo00Cut3Task4Thread0Act18Wait_S0
#undef demo00Cut3Task4Thread0Act18Wait_S1
#undef demo00Cut3Task4Thread0Act18Wait_S2
#undef demo00Cut3Task4Thread0Act18Wait_S3
#define P(x, o) (*(u8 **)((u8 *)(x) + (o)))


s32 demo00Cut3Task0Thread0Act4Wait(s32 arg0, s32 arg1) {
    f64 t, one;
    u64 r;
    if (demoTimeElapsed(0x0104ECDF) != 0) {
        return 5;
    }
    r = demoTimeGetMicros();
    one = 1.0;
    t = (f64)(f32)(func_80034C24(r) / 1000000.0 - 16.099999999999998) / one;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk30 = t * (-18.900000000000002) + 25.6;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk34 = t * (-3.2) + 7.5;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk38 = t * -2.0 + -5.5;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk3C = t * (-0.3999999999999986) + -20.0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk40 = t * (-1.8999999999999995) + 8.6;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk44 = t * (-1.7000000000000002) + 2.1;
    return 4;
}


#define DEST1994 ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)

s32 demo00Cut3Task0Thread0Act5Wait(s32 arg0, s32 arg1) {
    f64 temp_fa0;
    f64 temp_fv1;

    if (demoTimeElapsed(0x0132B39F) != 0) {
        return 6;
    }
    temp_fv1 = (f64)(f32)((func_80034C24(demoTimeGetMicros()) / 1000000.0) - 17.099999999999998) / 3.0;
    DEST1994->unk30 = (f32)((temp_fv1 * (-0.8000000000000007)) + -17.0);
    DEST1994->unk34 = (f32)((temp_fv1 * 0.6999999999999993) + 8.8);
    temp_fa0 = temp_fv1 * 0.0f;
    DEST1994->unk38 = (f32)((temp_fv1 * 3.5999999999999996) + (-7.8));
    DEST1994->unk3C = (f32)(temp_fa0 + -2.0);
    DEST1994->unk40 = (f32)(temp_fa0 + 13.8);
    DEST1994->unk44 = (f32)(temp_fa0 + (-0.4));
    return 5;
}


#define gGameWork gGameWork__demo00Cut3Task0Thread0Act6Wait
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut3Task0Thread0Act6Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut3Task0Thread0Act6Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut3Task0Thread0Act6Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut3Task0Thread0Act6Wait
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

s32 demo00Cut3Task0Thread0Act6Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x01607A5F) != 0) {
        return 7;
    }
    r = demoTimeGetMicros();
    t = (f64) (f32) ((func_80034C24(r) / 1000000.0) - 20.099999999999998) / 3.0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk30 = (t * (-10.7)) + 14.9;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk34 = (t * 8.7) + 3.0f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk38 = (t * (-6.199999999999999)) + (-4.9);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk3C = (t * (-0.09999999999999964)) + (-12.9);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk40 = (t * (5.7 - 4.7)) + 4.7;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk44 = (t * (-0.6)) + 1.5;
    return 6;
}
#undef gGameWork
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3


s32 demo00Cut3Task0Thread0Act7CameraWait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x017EFEDF) != 0) {
        demoCamSetEye(13.0f, 72.0f, 7.5f);
        D_8038BD88(0.699999988f, 23.3999996f, 0);
        return 8;
    }
    if (demoTimeElapsed(0x01681B7F) != 0) {
        r = demoTimeGetMicros();
        t = (f32)(func_80034C24(r) / 1000000.0 - 23.599999999999998) / 1.5;
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk30 = t * (-3.200000000000001) + 11.4;
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk34 = t * 2.200000000000003 + 32.3;
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk38 = t * (-13.4) + 7.0;
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk3C = t * 0.7999999999999998 + 1.6;
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk40 = t * -0.5 + 13.2;
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk44 = t * 0.10000000000000009 + -1.5;
        return 7;
    }
    demoCamSetEye((-26.7999992f), 5.0f, -6.2f);
    D_8038BD88(-2.0f, 12.6999998f, -0.7f);
    return 7;
}


struct demo00Cut3Task0Thread0Act8CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};
struct demo00Cut3Task0Thread0Act8CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut3Task0Thread0Act8CameraWait_Struct3 *unk2C;
};
struct demo00Cut3Task0Thread0Act8CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut3Task0Thread0Act8CameraWait_Struct2 *unkE8;
};

s32 demo00Cut3Task0Thread0Act8CameraWait(s32 arg0, s32 arg1) {
    u32 base = (u32)&gGameWork;
    struct demo00Cut3Task0Thread0Act8CameraWait_Struct1 *p;

    if (demoTimeElapsed(0x01BC07DF) != 0) {
        demoCamSetEye(5.0f, 13.8999996f, -20.7f);
        D_8038BD88(-2.0f, 14.3999996f, -1.2f);
        return 9;
    }
    p = (struct demo00Cut3Task0Thread0Act8CameraWait_Struct1 *)base;
    p->unkE8->unk2C->unk30 = p->unkE8->unk2C->unk30;
    p->unkE8->unk2C->unk34 = p->unkE8->unk2C->unk34 + 0.166666672f;
    p->unkE8->unk2C->unk38 = p->unkE8->unk2C->unk38 + (-0.0250000004f);
    p->unkE8->unk2C->unk3C = p->unkE8->unk2C->unk3C + (-0.0508333333f);
    p->unkE8->unk2C->unk40 = p->unkE8->unk2C->unk40 + 0.0149999997f;
    p->unkE8->unk2C->unk44 = p->unkE8->unk2C->unk44 + 0.00166666671f;
    return 8;
}


s32 demo00Cut3Task0Thread0Act9CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01DA8C5F) != 0) {
        demoCamSetEye(13.1999998f, 99.8000031f, 4.0f);
        D_8038BD88((-7.19999981f), 25.7999992f, 1.0f);
        return 0xA;
    }
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk30 += 0.216666669f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk34 += 0.288333327f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk38 += 0.333333343f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk3C += (-0.0149999997f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk40 += 0.24666667f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk44 += 0.00499999989f;
    return 9;
}


s32 demo00Cut3Task0Thread0Act10CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut0Task0Thread0Act1CameraWait_Struct *p;
    if (demoTimeElapsed(0x0208531F) != 0) {
        demoCamSetEye((-50.0999985f), (-199.699997f), 29.6f);
        D_8038BD88(42.5f, (-4.19999981f), -24.3f);
        return 0xB;
    }
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C;
    p->unk30 = p->unk30;
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C;
    p->unk34 = p->unk34 + 1.11333334f;
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C;
    p->unk38 = p->unk38 + (-0.0766666681f);
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C;
    p->unk3C = p->unk3C + (-0.26222223f);
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C;
    p->unk40 = p->unk40 + 0.0855555534f;
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C;
    p->unk44 = p->unk44 + 0.115555555f;
    return 0xA;
}


extern s32 D_801FB7F8;

struct demo00Cut3Task0Thread0Act11CameraWait_Leaf {
    u8 pad4[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut3Task0Thread0Act11CameraWait_Node {
    u8 pad0[8];
    struct demo00Cut3Task0Thread0Act11CameraWait_Node *unk8;
    u8 pad0C[0x24 - 0xC];
    struct demo00Cut3Task0Thread0Act11CameraWait_Node *unk24;
    u8 pad28[4];
    struct demo00Cut3Task0Thread0Act11CameraWait_Leaf *unk2C;
};
struct demo00Cut3Task0Thread0Act11CameraWait_Root {
    u8 pad0[8];
    struct demo00Cut3Task0Thread0Act11CameraWait_Node *unk8;
};
struct demo00Cut3Task0Thread0Act11CameraWait_Cam {
    u8 pad[0x30];
    f32 f[6];
};
#define R ((struct demo00Cut3Task0Thread0Act11CameraWait_Root *)gDemoTask4Obj)

s32 demo00Cut3Task0Thread0Act11CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0282651F) != 0) {
        demoCamSetEye((-20.2000008f), 1.20000005f, -20.5f);
        D_8038BD88(1.29999995f, 12.6000004f, -2.0f);
        R->unk8->unk24->unk2C->unk4 = -7.0f;
        R->unk8->unk24->unk2C->unk8 = 0.0f;
        R->unk8->unk24->unk2C->unkC = 5.0f;
        R->unk8->unk24->unk2C->unk12 = 0x1000;
        D_801CC470(0, 0x02A8000F, 0, 0, 3.0f);
        R->unk8->unk8->unk24->unk2C->unk4 = (-10.1661997f);
        R->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        R->unk8->unk8->unk24->unk2C->unkC = -10.0f;
        R->unk8->unk8->unk24->unk2C->unk12 = 0;
        D_801CC470(1, 0x02A80010, 0, 0, 3.0f);
        D_801FB7F8 = 0;
        D_8038C158();
        return 0xC;
    }
    {
        struct demo00Cut3Task0Thread0Act11CameraWait_Cam *c;
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)gGameWork.unkE8->unk2C;
        c->f[0] += 0.0512499996f;
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)gGameWork.unkE8->unk2C;
        c->f[1] += 1.68208337f;
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)gGameWork.unkE8->unk2C;
        c->f[2] += 0.0212500002f;
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)gGameWork.unkE8->unk2C;
        c->f[3] += 0.00208333344f;
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)gGameWork.unkE8->unk2C;
        c->f[4] += (-0.00249999994f);
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)gGameWork.unkE8->unk2C;
        c->f[5] += (-0.000833333354f);
    }
    return 0xB;
}



s32 demo00Cut3Task0Thread0Act12Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    switch (D_801FB7F8) {
    case 0:
    d = 41.5f;
    c = 0.8f;
    if (D_8038C17C(0.0f, 2.89999986f, -13.5f, c, 19.6000004f, 10.8000002f, 27.1000004f, 17.7000008f, -4.0f, 12.8000002f, -7.0f, (-7.0999999f), 11.1999998f, (-5.4000001f), d, d) != 0) {
        D_8038C158();
        D_801FB7F8 = 1;
    }
    break;
    case 1:
    d = 41.5f;
    a = 0.3f;
    b = 12.5f;
    c = 0.2f;
    if (D_8038C17C(0.0f, 0.400000006f, 15.4f, 0.7f, (-10.8000002f), 5.19999981f, 4.4000001f, (-19.7000008f), a, b, c, a, b, c, d, d) != 0) {
        D_8038C158();
        D_801FB7F8 = 2;
    }
    break;
    case 2:
    d = 41.5f;
    a = -2.2f;
    b = 12.3f;
    c = 0.8f;
    if (D_8038C17C(0.0f, 2.39999986f, -60.3f, 56.2f, (-17.7999992f), (-51.9000015f), (-17.1000004f), 49.0f, a, b, c, a, b, c, d, d) != 0) {
        D_801FB7F8 = 0;
        D_8038C158();
        return 0xD;
    }
    break;
    }
    return 0xC;
}


#define gDemoTask4Obj gDemoTask4Obj__demo00Cut3Task0Thread0Act13CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct0 demo00Cut2Task4Thread0Act3Wait_Struct0__demo00Cut3Task0Thread0Act13CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct1 demo00Cut2Task4Thread0Act3Wait_Struct1__demo00Cut3Task0Thread0Act13CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct2 demo00Cut2Task4Thread0Act3Wait_Struct2__demo00Cut3Task0Thread0Act13CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct3 demo00Cut2Task4Thread0Act3Wait_Struct3__demo00Cut3Task0Thread0Act13CameraWait
struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *gDemoTask4Obj;



struct demo00Cut3Task0Thread0Act13CameraWait_StructLeaf {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct demo00Cut3Task0Thread0Act13CameraWait_StructNode {
    u8 pad[8];
    struct demo00Cut3Task0Thread0Act13CameraWait_StructNode *next;
    u8 padC[0x18];
    struct demo00Cut3Task0Thread0Act13CameraWait_StructNode *child;
    u8 pad28[4];
    struct demo00Cut3Task0Thread0Act13CameraWait_StructLeaf *leaf;
};
#define ROOT26 (*(struct demo00Cut3Task0Thread0Act13CameraWait_StructNode **)&gDemoTask4Obj)

s32 demo00Cut3Task0Thread0Act13CameraWait(s32 arg0, s32 arg1) {
    switch (D_801FB7F8) {
    case 0:
        if (D_8038C17C(0.0f, 1.4, -53.7f, -12.1f,
            2.3f, -21.1f, -1.4f, 19.7f,
            2.3f, 13.4f, -3.3f, 1.9f,
            14.4f, -2.2f, 13.5f, 11.1f)) {
            D_8038C158();
            D_801FB7F8 = 1;
        }
        break;
    case 1:
        if (D_8038C17C(0.0f, 2.3, -10.3f, 34.3f,
            -0.2f, -6.3f, 7.0f, 6.6f,
            3.3f, 8.7f, -5.6f, 4.2f,
            13.0f, -10.7f, 41.5f, 41.5f)) {
            D_8038C158();
            D_801FB7F8 = 2;
        }
        break;
    case 2:
        if (D_8038C17C(0.0f, 1.6, -7.7f, -3.3f,
            -5.1f, -11.6f, 23.4f, 4.3f,
            3.3f, 17.0f, -15.3f, 2.8f,
            14.5f, -14.5f, 19.0f, 19.0f)) {
            D_8038C158();
            D_801FB7F8 = 3;
        }
        break;
    case 3:
        if (D_8038C17C(0.0f, 2.1, 10.7f, 31.5f,
            -6.9f, 15.1f, 21.8f, 29.0f,
            2.3f, 13.9f, -12.0f, 2.9f,
            14.3f, -0.4f, 26.8f, 26.8f)) {
            D_8038C158();
            D_801FB7F8 = 4;
        }
        break;
    case 4:
        if (D_8038C17C(0.0f, 1.9, 2.5f, 103.5f,
            0.4f, 1.0f, 30.5f, -1.5f,
            1.4f, 12.6f, -1.9f, 1.4f,
            12.6f, -1.9f, 33.3f, 33.3f)) {
            D_801FB7F8 = 5;
        }
        break;
    case 5:
        if (demoTimeElapsed(0x36746DF)) {
            demoCamSetFov(33.3f);
            demoCamSetEye(14.9f, 20.4f, -5.7f);
            D_8038BD88(1.1f, 14.8f, 6.8f);
            ROOT26->next->child->leaf->x = -2.0f;
            ROOT26->next->child->leaf->y = 0.0f;
            ROOT26->next->child->leaf->z = 7.9f;
            ROOT26->next->child->leaf->angle = 0x999;
            D_801CC470(0, 0x2A80018, 0, 0x1000, 3.0f);
            ROOT26->next->next->child->leaf->x = 5120.0f;
            ROOT26->next->next->child->leaf->y = 0.0f;
            ROOT26->next->next->child->leaf->z = -1.3f;
            ROOT26->next->next->child->leaf->angle = 0x1800;
            D_801CC470(1, 0x1900001, 0, 0x100, 1.0f);
            return 14;
        }
        break;
    }
    return 13;
}
#undef ROOT26
#undef gDemoTask4Obj
#undef demo00Cut2Task4Thread0Act3Wait_Struct0
#undef demo00Cut2Task4Thread0Act3Wait_Struct1
#undef demo00Cut2Task4Thread0Act3Wait_Struct2
#undef demo00Cut2Task4Thread0Act3Wait_Struct3


s32 demo00Cut3Task0Thread0Act14CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03CA757F) != 0) {
        demoCamSetEye(15.3000002f, 54.4000015f, -10.0f);
        D_8038BD88(-3.0f, 8.60000038f, 2.1f);
        return 0xF;
    }
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk30 += 0.00307692308f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk34 += (-0.00256410264f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk38 += 0.0220512822f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk3C += (-0.000512820494f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk40 = ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk40;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk44 = ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk44;
    return 0xE;
}


s32 demo00Cut3Task0Thread0Act15CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x040F1FA0) != 0) {
        demoCamSetEye(-36.0f, (-19.6000004f), 48.3f);
        D_8038BD88((-9.10000038f), 9.60000038f, 7.6f);
        return 0x10;
    }
    gGameWork.unkE8->unk2C->unk30 = gGameWork.unkE8->unk2C->unk30 + (-0.0740740746f);
    gGameWork.unkE8->unk2C->unk34 = gGameWork.unkE8->unk2C->unk34 + 0.0296296291f;
    gGameWork.unkE8->unk2C->unk38 = gGameWork.unkE8->unk2C->unk38 + 0.0496296287f;
    return 0xF;
}


struct demo00Cut3Task0Thread0Act16CameraWait_Struct2 { u8 pad[0x2C]; struct demo00Cut3Task0Thread0Act16CameraWait_Struct3 *unk2C; };
struct demo00Cut3Task0Thread0Act16CameraWait_Struct3 { u8 pad[0x30]; f32 f[6]; };
struct demo00Cut3Task0Thread0Act16CameraWait_Struct1 { u8 pad[0xE8]; struct demo00Cut3Task0Thread0Act16CameraWait_Struct2 *unkE8; };
#define Q ((struct demo00Cut3Task0Thread0Act16CameraWait_Struct1 *)&gGameWork)

s32 demo00Cut3Task0Thread0Act16CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0422738A) != 0) {
        demoCamSetEye(27.6000004f, 45.7999992f, -13.4f);
        D_8038BD88((-9.19999981f), 8.19999981f, 7.8f);
        return 0x11;
    }
    Q->unkE8->unk2C->f[0] += (-0.386842102f);
    Q->unkE8->unk2C->f[1] += 0.997368455f;
    Q->unkE8->unk2C->f[2] += (-0.0763157904f);
    Q->unkE8->unk2C->f[3] += (-0.00263157906f);
    Q->unkE8->unk2C->f[4] += (-0.036842104f);
    Q->unkE8->unk2C->f[5] += 0.00526315812f;
    return 0x10;
}


s32 demo00Cut3Task0Thread0Act17CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 *p;

    if (demoTimeElapsed((u64) 0x043440D5) != 0) {
        demoCamSetEye((-16.7999992f), (-178.899994f), 54.0f);
        D_8038BD88(21.5f, (-16.8999996f), -16.8f);
        return 0x12;
    }
    p = &gGameWork;
    p->unkE8->unk2C->unk30 = p->unkE8->unk2C->unk30 + (-0.0457142889f);
    p->unkE8->unk2C->unk34 = p->unkE8->unk2C->unk34 + (-0.337142855f);
    p->unkE8->unk2C->unk38 = p->unkE8->unk2C->unk38 + 0.0257142857f;
    return 0x11;
}


#define PP(o) (*(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)((u8 *)gGameWork.unkE8 + 0x2C))

s32 demo00Cut3Task0Thread0Act18CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x452C555)) {
        if (demoTimeElapsed(0x47149D5)) {
            demoCamSetEye((-20.6000004f), 948.0f, 23.5f);
            D_8038BD88(-15.5f, 0.0f, 15.5f);
            return 0x13;
        }
        PP()->unk30 += 0.268333346f;
        PP()->unk34 += 4.07666683f;
        PP()->unk38 += (-0.316666663f);
        PP()->unk3C += (-0.0416666679f);
        PP()->unk40 += 0.435000002f;
        PP()->unk44 += (-0.349999994f);
        return 0x12;
    }
    PP()->unk30 += (-0.49000001f);
    PP()->unk34 += 3.35500002f;
    PP()->unk38 += 0.311666667f;
    PP()->unk3C += 0.0199999996f;
    PP()->unk40 += 0.24666667f;
    PP()->unk44 += (-0.338333338f);
    return 0x12;
}


s32 demo00Cut3Task0Thread0Act19Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x049F1095) != 0) {
        return 0x14;
    }
    gGameWork.unkE8->unk2C->unk30 += 0.148888886f;
    gGameWork.unkE8->unk2C->unk34 += (-8.66111088f);
    gGameWork.unkE8->unk2C->unk38 += (-0.134444445f);
    return 0x13;
}


#define gGameWork gGameWork__demo00Cut3Task0Thread0Act20Wait
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut3Task0Thread0Act20Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut3Task0Thread0Act20Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut3Task0Thread0Act20Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut3Task0Thread0Act20Wait
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};


#define LERP(from, to, t) ((t) * ((to) - (from)) + (from))

s32 demo00Cut3Task0Thread0Act20Wait(s32 arg0, s32 arg1) {
    f32 temp_fa0;
    f64 t;
    u64 temp_ret;

    if (demoTimeElapsed(0x04E54155) != 0) {
        return 0x15;
    }
    temp_ret = demoTimeGetMicros();
    t = (f64) (f32) ((func_80034C24(temp_ret) / 1000000.0) - 77.53333327770233) / 4.599999904632568;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk30 = (f32) LERP(-31.0, -51.2, t);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk34 = (f32) LERP(19.1, 17.9, t);
    temp_fa0 = (f32) LERP(15.3, 14.0, t);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk38 = temp_fa0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk3C = (f32) LERP(-14.9, -14.9, t);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk40 = (f32) LERP(19.0, 17.6, t);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)->unk44 = temp_fa0;
    return 0x14;
}
#undef LERP
#undef gGameWork
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3


#define FP ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)

#undef FP
#define gGameWork gGameWork__demo00Cut3Task0Thread0Act21Wait
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut3Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut3Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut3Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut3Task0Thread0Act21Wait
#define FP ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

#define FP ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)

s32 demo00Cut3Task0Thread0Act21Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x05392DB5) != 0) {
        return 0x16;
    }
    r = demoTimeGetMicros();
    t = (f32)(func_80034C24(r) / 1000000.0 - 82.1333331823349) / 5.5;
    FP->unk30 = t * 28.400000000000002 + (-49.7);
    FP->unk34 = t * (-11.3) + 24.5;
    FP->unk38 = t * (-13.299999999999999) + (-7.9);
    FP->unk3C = t * -1.0 + -14.5;
    FP->unk40 = t * (-6.8999999999999995) + 10.7;
    FP->unk44 = t * (-3.700000000000001) + 11.3;
    return 0x15;
}
#undef FP
#undef gGameWork
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define FP ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)

#define gGameWork gGameWork__demo00Cut3Task0Thread0Act22CameraWait
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut3Task0Thread0Act22CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut3Task0Thread0Act22CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut3Task0Thread0Act22CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut3Task0Thread0Act22CameraWait
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};


#define FUNC_801F35A8_DEST ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *) gGameWork.unkE8->unk2C)

s32 demo00Cut3Task0Thread0Act22CameraWait(s32 arg0, s32 arg1) {
    f32 t;

    if (demoTimeElapsed(0x05F048B5) != 0) {
        return 0x17;
    }
    if (demoTimeElapsed(0x0594BB35) != 0) {
        t = (func_80034C24(demoTimeGetMicros()) / 1000000.0) - 93.6333331823348942;
        FUNC_801F35A8_DEST->unk30 = ((t / 6.0) * -46.3) + 30.8;
        FUNC_801F35A8_DEST->unk34 = ((t / 6.0) * -18.8) + 26.8;
        FUNC_801F35A8_DEST->unk38 = ((t / 6.0) * 53.3) + 23.5;
        FUNC_801F35A8_DEST->unk3C = ((t / 6.0) * -0.700000000000001066) + -14.1;
        FUNC_801F35A8_DEST->unk40 = ((t / 6.0) * 8.9) + 6.0f;
        FUNC_801F35A8_DEST->unk44 = ((t / 6.0) * -1.80000000000000071) + 15.5;
        demoCamSetFov(33.3f);
    } else {
        t = (func_80034C24(demoTimeGetMicros()) / 1000000.0) - 87.6333331823348942;
        FUNC_801F35A8_DEST->unk30 = ((t / 6.0) * 8.1) + -3.0;
        FUNC_801F35A8_DEST->unk34 = ((t / 6.0) * -6.5) + 13.1;
        FUNC_801F35A8_DEST->unk38 = ((t / 6.0) * 20.6) + -10.4;
        FUNC_801F35A8_DEST->unk3C = ((t / 6.0) * 1.5) + -13.6;
        FUNC_801F35A8_DEST->unk40 = ((t / 6.0) * 3.40000000000000036) + 3.5;
        FUNC_801F35A8_DEST->unk44 = ((t / 6.0) * 0.900000000000000355) + 15.9;
        demoCamSetFov((f32) (((t / 6.0) * 0.699999999999999289) + 18.3));
    }
    return 0x16;
}
#undef FUNC_801F35A8_DEST
#undef gGameWork
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3


#define gGameWork gGameWork__demo00Cut3Task0Thread0Act23Wait
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut3Task0Thread0Act23Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut3Task0Thread0Act23Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut3Task0Thread0Act23Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut3Task0Thread0Act23Wait
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

#undef gGameWork
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define gGameWork gGameWork__demo00Cut3Task0Thread0Act23Wait_10eaf67e
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut3Task0Thread0Act23Wait_10eaf67e
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut3Task0Thread0Act23Wait_10eaf67e
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut3Task0Thread0Act23Wait_10eaf67e
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut3Task0Thread0Act23Wait_10eaf67e
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

#define FUNC_801F38C4_LERP(from, to, t) ((t) * ((to) - (from)) + (from))
#define FUNC_801F38C4_DEST ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)gGameWork.unkE8->unk2C)

s32 demo00Cut3Task0Thread0Act23Wait(s32 arg0, s32 arg1) {
    f64 t;

    if (demoTimeElapsed(0x061E0F75) != 0) {
        return 0x18;
    }
    t = (f32)(func_80034C24(demoTimeGetMicros()) / 1000000.0 - 99.6333331823349) / 3.0;
    FUNC_801F38C4_DEST->unk30 = FUNC_801F38C4_LERP(-15.5, -15.5, t);
    FUNC_801F38C4_DEST->unk34 = FUNC_801F38C4_LERP(8.0, 8.0, t);
    FUNC_801F38C4_DEST->unk38 = FUNC_801F38C4_LERP(76.8, 76.8, t);
    FUNC_801F38C4_DEST->unk3C = FUNC_801F38C4_LERP(-14.8, -14.8, t);
    FUNC_801F38C4_DEST->unk40 = FUNC_801F38C4_LERP(14.9, 25.0, t);
    FUNC_801F38C4_DEST->unk44 = FUNC_801F38C4_LERP(13.7, 13.7, t);
    return 0x17;
}
#undef FUNC_801F38C4_LERP
#undef FUNC_801F38C4_DEST
#undef gGameWork
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define gGameWork gGameWork__demo00Cut3Task0Thread0Act23Wait
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut3Task0Thread0Act23Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut3Task0Thread0Act23Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut3Task0Thread0Act23Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut3Task0Thread0Act23Wait
#undef gGameWork
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3


s32 demo00Cut3Task0Thread0Act24Hold(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo00Cut3Task0Thread0Act25Hold(s32 arg0, s32 arg1) {
    return 25;
}


s32 demo00Cut3Task0Thread0Act26Hold(s32 arg0, s32 arg1) {
    return 26;
}



s32 demo00Cut3Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


extern f32 D_801FB870;

s32 demo00Cut3Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetAmbient(0x64, 0x64, 0x64);
    demoLightSetColor(0, 0x64, 0x64, 0x64);
    demoLightSetDir(0, -0x7F, 0x19, 0);
    D_801FB870 = 0.130454034f;
    return 2;
}

#define D_801CCE0C D_801CCE0C__demo00Cut3Task1Thread0Act2Wait
#define D_801FD43C D_801FD43C__demo00Cut3Task1Thread0Act2Wait
#define D_801FD440 D_801FD440__demo00Cut3Task1Thread0Act2Wait
#define D_801FD444 D_801FD444__demo00Cut3Task1Thread0Act2Wait
#define D_801FD448 D_801FD448__demo00Cut3Task1Thread0Act2Wait
#define D_801FD44C D_801FD44C__demo00Cut3Task1Thread0Act2Wait
#define D_801FD450 D_801FD450__demo00Cut3Task1Thread0Act2Wait
extern f32 D_801FD43C;
extern f32 D_801FD440;
extern f32 D_801FD444;
extern f32 D_801FD448;
extern f32 D_801FD44C;
extern f32 D_801FD450;


extern s32 D_801CCE0C(s32);

s32 demo00Cut3Task1Thread0Act2Wait(s32 arg0, s32 arg1) {
    D_801CCE0C(3);
    D_801FD43C = 255.0f;
    D_801FD440 = 100.0f;
    D_801FD444 = 100.0f;
    demoLightSetColor(0, (u32) D_801FD43C & 0xFF, (u32) D_801FD440 & 0xFF, (u32) D_801FD444 & 0xFF);
    demoLightSetDir(0, -0x50, 0x14, 0);
    D_801FD448 = 0.0f;
    D_801FD44C = 0.0f;
    D_801FD450 = 0.0f;
    demoLightSetColor(1, (u32) D_801FD448 & 0xFF, (u32) D_801FD44C & 0xFF, (u32) D_801FD450 & 0xFF);
    demoLightSetDir(1, 0, -0x50, 0);
    if (demoTimeElapsed(0x5D1420) != 0) {
        return 3;
    }
    return 2;
}
#undef D_801CCE0C
#undef D_801FD43C
#undef D_801FD440
#undef D_801FD444
#undef D_801FD448
#undef D_801FD44C
#undef D_801FD450

extern u32 D_801FB874;
extern f32 D_801FD448;
extern f32 D_801FD44C;
extern f32 D_801FD450;

extern void demoTimerStart(s32, s32);


s32 demo00Cut3Task1Thread0Act3Wait(s32 arg0, s32 arg1) {
    f32 *r;
    f32 *g;
    f32 *b;

    if (demoTimeElapsed(0xF5AA9F) != 0) {
        D_801FB874 = 0;
        demoTimerStart(1, 0);
        return 4;
    }
    r = &D_801FD448;
    g = &D_801FD44C;
    b = &D_801FD450;
    *r = D_801FD448;
    *g = D_801FD44C;
    *b += 0.850000024f;
    demoLightSetColor(1, (u32) *r & 0xFF, (u32) *g & 0xFF, (u32) *b & 0xFF);
    demoLightSetDir(1, 0, -0x50, 0);
    return 3;
}


typedef struct {
    f32 v[10];
} demo00Cut3Task1Thread0Act4Wait_Struct;

extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
extern f32 D_801FB878;
extern demo00Cut3Task1Thread0Act4Wait_Struct D_801FBC60;
extern demo00Cut3Task1Thread0Act4Wait_Struct D_801FBC88;


s32 demo00Cut3Task1Thread0Act4Wait(s32 arg0, s32 arg1) {

    if (demoTimeElapsed(0x01607A5F) != 0) {
        demoTimerStop(1, 0);
        demoLightSetColor(1, 0, 0, 0);
        demoLightSetDir(1, 0, -0x50, 0);
        demoLightSetColor(2, 0, 0, 0);
        return 5;
    }
    if (demoTimeElapsed(0x0132B39F) != 0) {
        D_801FD448 += 0;
        D_801FD44C += 0;
        D_801FD450 += (-2.83333325f);
        if (D_801FD450 < 0.0f) {
            D_801FD450 = 0.0f;
        }
        demoLightSetColor(1, (u32)D_801FD448 & 0xFF, (u32)D_801FD44C & 0xFF, (u32)D_801FD450 & 0xFF);
        demoLightSetDir(1, 0, -0x50, 0);
    }
    if (demoTimeElapsed(0x0104ECDF) != 0) {
        f64 d;
        f32 f;
        demo00Cut3Task1Thread0Act4Wait_Struct a;
        demo00Cut3Task1Thread0Act4Wait_Struct b;
        s32 c;
        f32 t;

        a = D_801FBC60;
        b = D_801FBC88;
        d = func_80034C24(demoTimerGetMicros(1, 0));
        f = D_801FB878;
        if ((f32)((d / 1000000.0) - 1.0) > f) {
            D_801FB874++;
            D_801FB874 %= 10;
            f += a.v[D_801FB874];
            (&D_801FB870)[2] = f;
        }
        t = b.v[D_801FB874] * 100.0f;
        demoLightSetColor(2, c = (u32)t & 0xFF, c & 0xFF, (u8)c);
        demoLightSetDir(2, -0x50, -0x14, 0);
    }
    return 4;
}

extern f32 D_801FD43C;

extern s32 D_801CCE0C(s32);

extern f32 D_801FD440;
extern f32 D_801FD444;

s32 demo00Cut3Task1Thread0Act5Wait(s32 arg0, s32 arg1) {
    f32 h = 0.5f;
    D_801CCE0C(1);
    D_801FD43C += -2.125f * h;
    D_801FD440 += (-0.833333313f) * h;
    D_801FD444 += 0.666666687f * h;
    demoLightSetColor(0, (u32) D_801FD43C & 0xFF, (u32) D_801FD440 & 0xFF, (u32) D_801FD444 & 0xFF);
    if (demoTimeElapsed(0x01BC07DF) != 0) {
        D_801FD43C = 255.0f;
        D_801FD440 = 100.0f;
        D_801FD444 = 100.0f;
        return 6;
    }
    return 5;
}



s32 demo00Cut3Task1Thread0Act6Wait(s32 arg0, s32 arg1) {
    f32 h = 0.5f;
    D_801CCE0C(1);
    D_801FD43C += -4.25f * h;
    D_801FD440 += (-1.66666663f) * h;
    D_801FD444 += 1.33333337f * h;
    demoLightSetColor(0, (u32) D_801FD43C & 0xFF, (u32) D_801FD440 & 0xFF, (u32) D_801FD444 & 0xFF);
    if (demoTimeElapsed(0x01DA8C5F) != 0) {
        D_801FD43C = 76.5f;
        D_801FD440 = 30.0000019f;
        D_801FD444 = 156.0f;
        return 7;
    }
    return 6;
}

#define D_801FD42C D_801FD42C__demo00Cut3Task1Thread0Act7Wait
#define D_801FD430 D_801FD430__demo00Cut3Task1Thread0Act7Wait
#define D_801FD438 D_801FD438__demo00Cut3Task1Thread0Act7Wait



extern f32 D_801FD438[];
extern f32 D_801FD42C[];
extern f32 D_801FD430[];


s32 demo00Cut3Task1Thread0Act7Wait(s32 arg0, s32 arg1) {
    f32 scale = 0.3f;

    D_801CCE0C(1);
    D_801FD43C += -2.8333333f * scale;
    D_801FD440 += -1.1111112f * scale;
    D_801FD444 += 0.8888889f * scale;
    demoLightSetColor(0, (u32)D_801FD43C & 0xFF, (u32)D_801FD440 & 0xFF, (u32)D_801FD444 & 0xFF);
    if (demoTimeElapsed(0x0208531F) != 0) {
        D_801FD43C = 100.0f;
        D_801FD440 = 100.0f;
        D_801FD444 = 255.0f;
        demoLightSetColor(0, (u32)D_801FD43C & 0xFF, (u32)D_801FD440 & 0xFF, (u32)D_801FD444 & 0xFF);
        return 8;
    }
    return 7;
}
#undef D_801FD42C
#undef D_801FD430
#undef D_801FD438

extern f32 D_801FB87C;



s32 demo00Cut3Task1Thread0Act8Wait(s32 arg0, s32 arg1) {
    s8 r;
    s8 g;
    s8 b;
    s8 sp1C;
    s8 sp1B;
    f32 t;
    f32 *p = &D_801FB87C;

    if (demoTimeElapsed(0x049F1095) != 0) {
        return 9;
    }
    if (demoTimeElapsed(0x047149D5) != 0) {
        demoLightSetCount(1);
        demoLightSetColor(0, 0x64, 0x64, 0x64);
        demoLightSetDir(0, 0, 0x50, 0);
        demoLightSetAmbient(0x32, 0x32, 0x32);
    } else {
        if (demoTimeElapsed(0x043440D5) != 0) {
            D_801FB870 *= 2.5f;
        }
        if (demoTimeElapsed(0x0208531F) != 0) {
            t = D_801FB87C;
            t += D_801FB870;
            *p = t;
            if (6.28318548f < t) {
                *p = 0.0f;
            }
            r = 0x32;
            g = 0x32;
            b = 0x32;
            demoLightSetCount(2);
            demoLightSetAmbient(r, g, b);
            sp1C = (s8)(s32)(func_80032720(D_801FB87C) * 80.0f);
            sp1B = (s8)(s32)(func_80029280(D_801FB87C) * 80.0f);
            demoLightSetColor(0, 0, 0, 0xFE);
            demoLightSetDir(0, 0x14, sp1C, sp1B);
            demoLightSetColor(1, 0, 0, 0xFE);
            sp1C = (s8)(s32)(func_80032720(D_801FB87C + 3.14159274f) * 80.0f);
            demoLightSetDir(1, 0x14, sp1C, (s8)(s32)(func_80029280(D_801FB87C + 3.14159274f) * 80.0f));
        }
    }
    return 8;
}



s32 demo00Cut3Task1Thread0Act9(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetAmbient(0x4B, 0x4B, 0x4B);
    D_801FD43C = 100.0f;
    D_801FD440 = 100.0f;
    D_801FD444 = 255.0f;
    demoLightSetColor(0, (u32)D_801FD43C & 0xFF, (u32)D_801FD440 & 0xFF, (u32)D_801FD444 & 0xFF);
    demoLightSetDir(0, 0, 0x50, 0);
    D_801FD448 = 255.0f;
    D_801FD44C = 255.0f;
    D_801FD450 = 255.0f;
    demoLightSetColor(1, (u32)D_801FD448 & 0xFF, (u32)D_801FD44C & 0xFF, (u32)D_801FD450 & 0xFF);
    demoLightSetDir(1, 0, -0x50, 0);
    return 10;
}


s32 demo00Cut3Task1Thread0Act10Wait(s32 arg0, s32 arg1) {
    f32 t;
    u64 r;

    if (demoTimeElapsed(0x05392DB5) != 0) {
        return 0xB;
    }
    if (demoTimeElapsed(0x04ECE275) != 0) {
        r = demoTimeGetMicros();
        t = (f32) ((((f64) (f32) ((func_80034C24(r) / 1000000.0) - 82.6333331823349) / 5.0) * (-155.0)) + 255.0);
        D_801FD448 = t;
        D_801FD44C = t;
        D_801FD450 = t;
        demoLightSetColor(1, (u32) D_801FD448 & 0xFF, (u32) D_801FD44C & 0xFF, (u32) D_801FD450 & 0xFF);
        demoLightSetDir(1, 0, -0x50, 0);
    }
    return 0xA;
}


s32 demo00Cut3Task1Thread0Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo00Cut3Task1Thread0Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}


extern u8 D_8038DE08[];
extern u8 D_8038DE20[];
extern u8 D_8038DE38[];
extern u8 D_8038DE50[];

s32 demo00Cut3Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x263, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x264, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x266, D_8038DDC0);
    D_8038BA70();
    demoLoadKindFiles(0x267, D_8038DDD8);
    D_8038BA70();
    demoLoadKindFiles(0x268, D_8038DDF0);
    D_8038BA70();
    demoLoadKindFiles(0x269, D_8038DE08);
    D_8038BA70();
    demoLoadKindFiles(0x265, D_8038DE20);
    D_8038BA70();
    demoLoadKindFiles(0x84, D_8038DE38);
    D_8038BA70();
    demoLoadKindFiles(0x3, D_8038DE50);
    D_8038BA70();
    return 1;
}


extern u8 D_8038D8AC[];
extern u8 gDemoLitAddPrimDl[];
extern u8 D_801D9080[];
extern u8 D_801D90B8[];

typedef struct demo00Cut3Task3Thread0Act1_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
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
} demo00Cut3Task3Thread0Act1_Struct3;

typedef struct demo00Cut3Task3Thread0Act1_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread0Act1_Struct3 *unk30;
} demo00Cut3Task3Thread0Act1_Struct2;

#define OBJ ((demo00Cut3Task3Thread0Act1_Struct2 **)gDemoMeshDobjs)

s32 demo00Cut3Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;

    for (i = 0; i < 5; i++) {
        dobjCreate(gDemoMeshObj, D_8038D88C);
    }
    dobjCreate(gDemoMeshObj, D_8038D8AC);
    dobjCreate(gDemoMeshObj, D_8038D88C);
    dobjCreate(gDemoMeshObj, D_8038D88C);
    for (i = 0; i != 12; i++) {
        dobjCreate(gDemoMeshObj, D_8038D88C);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x263, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x264, 0);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x266, 0);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x267, 0);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x268, 0);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x269, 0);
    objSetDobjKindModel(gDemoMeshObj, 6, 0x84, 0);
    objSetDobjKindModel(gDemoMeshObj, 7, 0x84, 2);
    for (i = 0; i != 12; i++) {
        objSetDobjKindModel(gDemoMeshObj, i + 8, 0x265, 0);
    }
    OBJ[0]->unk30->unk4 = 0.0f;
    OBJ[0]->unk30->unk8 = 0.0f;
    OBJ[0]->unk30->unkC = 0.0f;
    OBJ[0]->unk30->unk12 = 0;
    OBJ[1]->unk30->unk4 = 0.0f;
    OBJ[1]->unk30->unk8 = 0.0f;
    OBJ[1]->unk30->unkC = 0.0f;
    OBJ[1]->unk30->unk12 = 0;
    OBJ[2]->unk30->unk4 = 5120.0f;
    OBJ[2]->unk30->unk8 = 0.0f;
    OBJ[2]->unk30->unkC = 0.0f;
    OBJ[2]->unk30->unk12 = 0;
    OBJ[3]->unk30->unk4 = 0.0f;
    OBJ[3]->unk30->unk8 = 0.0f;
    OBJ[3]->unk30->unkC = 0.0f;
    OBJ[3]->unk30->unk12 = 0;
    OBJ[3]->unk30->unk30 = (s32)gDemoLitAddPrimDl | 0x40000000;
    OBJ[3]->unk30->unk24 = 0x100;
    OBJ[3]->unk30->unk48 = 0;
    OBJ[3]->unk30->unk49 = 0;
    OBJ[3]->unk30->unk4A = 0;
    OBJ[3]->unk30->unk4B = 0xFF;
    OBJ[4]->unk30->unk4 = 5120.0f;
    OBJ[4]->unk30->unk8 = 0.0f;
    OBJ[4]->unk30->unkC = 0.0f;
    OBJ[4]->unk30->unk12 = 0;
    OBJ[4]->unk30->unk30 = (s32)D_801D9080 | 0x40000000;
    OBJ[4]->unk30->unk24 = 0x100;
    OBJ[4]->unk30->unk48 = 0;
    OBJ[4]->unk30->unk49 = 0;
    OBJ[4]->unk30->unk4A = 0;
    OBJ[4]->unk30->unk4B = 0xFF;
    OBJ[5]->unk30->unk4 = 5120.0f;
    OBJ[5]->unk30->unk8 = 10.0f;
    OBJ[5]->unk30->unkC = 0.0f;
    OBJ[5]->unk30->unk12 = 0;
    OBJ[5]->unk30->unk30 = (s32)D_801D90B8 | 0x40000000;
    OBJ[5]->unk30->unk24 = 0x100;
    OBJ[5]->unk30->unk48 = 0x42;
    OBJ[5]->unk30->unk49 = 0xDE;
    OBJ[5]->unk30->unk4A = 0xF8;
    OBJ[5]->unk30->unk4B = 0x3C;
    OBJ[6]->unk30->unk4 = 5120.0f;
    OBJ[6]->unk30->unk8 = 10.0f;
    OBJ[6]->unk30->unkC = 0.0f;
    OBJ[6]->unk30->unk12 = 0;
    OBJ[7]->unk30->unk4 = 5120.0f;
    OBJ[7]->unk30->unk8 = 10.0f;
    OBJ[7]->unk30->unkC = 0.0f;
    OBJ[7]->unk30->unk12 = 0;
    for (j = 0; j != 12; j++) {
        OBJ[j + 8]->unk30->unk4 = 5120.0f;
        OBJ[j + 8]->unk30->unk8 = 0.0f;
        OBJ[j + 8]->unk30->unkC = 0.0f;
        OBJ[j + 8]->unk30->unk12 = 0;
    }
    return 2;
}


struct demo00Cut3Task3Thread0Act2Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
};
struct demo00Cut3Task3Thread0Act2Wait_Struct2 {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread0Act2Wait_Struct3 *unk30;
};
struct demo00Cut3Task3Thread0Act2Wait_Struct1 {
    struct demo00Cut3Task3Thread0Act2Wait_Struct2 *unk0;
};

s32 demo00Cut3Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x043440D5) != 0) {
        ((struct demo00Cut3Task3Thread0Act2Wait_Struct1 *)gDemoMeshDobjs)->unk0->unk30->unk4 = 5120.0f;
        return 3;
    }
    return 2;
}


s32 demo00Cut3Task3Thread0Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut3Task3Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut3Task3Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo00Cut3Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo00Cut3Task3Thread1Act1_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task3Thread1Act1_Struct2 {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread1Act1_Struct3 *unk30;
};

struct demo00Cut3Task3Thread1Act1_Struct1 {
    u8 pad0[4];
    struct demo00Cut3Task3Thread1Act1_Struct2 *unk4;
};

s32 demo00Cut3Task3Thread1Act1(s32 arg0, s32 arg1) {
    ((struct demo00Cut3Task3Thread1Act1_Struct1 *)gDemoMeshDobjs)->unk4->unk30->unk4 = 0.0f;
    ((struct demo00Cut3Task3Thread1Act1_Struct1 *)gDemoMeshDobjs)->unk4->unk30->unk8 = 0.0f;
    ((struct demo00Cut3Task3Thread1Act1_Struct1 *)gDemoMeshDobjs)->unk4->unk30->unkC = 0.0f;
    ((struct demo00Cut3Task3Thread1Act1_Struct1 *)gDemoMeshDobjs)->unk4->unk30->unk12 = 0;
    return 2;
}



struct demo00Cut3Task3Thread1Act2Wait_StructC {
    u8 pad0[8];
    f32 unk8;
};

struct demo00Cut3Task3Thread1Act2Wait_StructB {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread1Act2Wait_StructC *unk30;
};

struct demo00Cut3Task3Thread1Act2Wait_StructA {
    u8 pad0[4];
    struct demo00Cut3Task3Thread1Act2Wait_StructB *unk4;
};

s32 demo00Cut3Task3Thread1Act2Wait(s32 arg0, s32 arg1) {
    struct demo00Cut3Task3Thread1Act2Wait_StructC *c;

    if (demoTimeElapsed(0x017EFEDF) != 0) {
        c = ((struct demo00Cut3Task3Thread1Act2Wait_StructA *)gDemoMeshDobjs)->unk4->unk30;
        c->unk8 = c->unk8 + 0.181666672f;
        if (demoTimeElapsed(0x01BC07DF) != 0) {
            ((struct demo00Cut3Task3Thread1Act2Wait_StructA *)gDemoMeshDobjs)->unk4->unk30->unk8 = 0.0f;
            return 3;
        }
    }
    return 2;
}



struct demo00Cut3Task3Thread1Act3Wait_Struct1 {
    u8 pad0[0x4];
    void *unk4;
};

struct demo00Cut3Task3Thread1Act3Wait_Struct2 {
    u8 pad0[0x30];
    f32 *unk30;
};

s32 demo00Cut3Task3Thread1Act3Wait(s32 arg0, s32 arg1) {
    f32 *temp_v0;

    temp_v0 = ((struct demo00Cut3Task3Thread1Act3Wait_Struct2 *) ((struct demo00Cut3Task3Thread1Act3Wait_Struct1 *) gDemoMeshDobjs)->unk4)->unk30;
    temp_v0[2] = temp_v0[2] + 0.183333337f;
    if (demoTimeElapsed(0x01DA8C5F) != 0) {
        ((struct demo00Cut3Task3Thread1Act3Wait_Struct2 *) ((struct demo00Cut3Task3Thread1Act3Wait_Struct1 *) gDemoMeshDobjs)->unk4)->unk30[2] = 80.0f;
        return 4;
    }
    return 3;
}



struct demo00Cut3Task3Thread1Act4Wait_Node {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
};

struct demo00Cut3Task3Thread1Act4Wait_Mid {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread1Act4Wait_Node *unk30;
};

struct demo00Cut3Task3Thread1Act4Wait_Top {
    u8 pad0[4];
    struct demo00Cut3Task3Thread1Act4Wait_Mid *unk4;
};

s32 demo00Cut3Task3Thread1Act4Wait(s32 arg0, s32 arg1) {
    struct demo00Cut3Task3Thread1Act4Wait_Node *temp_v0;

    temp_v0 = ((struct demo00Cut3Task3Thread1Act4Wait_Top *)gDemoMeshDobjs)->unk4->unk30;
    temp_v0->unk8 = temp_v0->unk8 + 1.22000003f;
    if (demoTimeElapsed(0x0208531F) != 0) {
        ((struct demo00Cut3Task3Thread1Act4Wait_Top *)gDemoMeshDobjs)->unk4->unk30->unk4 = 5120.0f;
        ((struct demo00Cut3Task3Thread1Act4Wait_Top *)gDemoMeshDobjs)->unk4->unk30->unk8 = 0.0f;
        return 5;
    }
    return 4;
}


s32 demo00Cut3Task3Thread1Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo00Cut3Task3Thread1Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo00Cut3Task3Thread1Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut3Task3Thread1Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo00Cut3Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



struct demo00Cut3Task3Thread2Act1Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task3Thread2Act1Wait_Struct2 {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread2Act1Wait_Struct3 *unk30;
};

struct demo00Cut3Task3Thread2Act1Wait_Struct1 {
    u8 pad0[0x8];
    struct demo00Cut3Task3Thread2Act1Wait_Struct2 *unk8;
};

s32 demo00Cut3Task3Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x47149D5) != 0) {
        ((struct demo00Cut3Task3Thread2Act1Wait_Struct1 *) gDemoMeshDobjs)->unk8->unk30->unk4 = 0.0f;
        ((struct demo00Cut3Task3Thread2Act1Wait_Struct1 *) gDemoMeshDobjs)->unk8->unk30->unk8 = 0.0f;
        ((struct demo00Cut3Task3Thread2Act1Wait_Struct1 *) gDemoMeshDobjs)->unk8->unk30->unkC = 0.0f;
        ((struct demo00Cut3Task3Thread2Act1Wait_Struct1 *) gDemoMeshDobjs)->unk8->unk30->unk12 = 0;
        return 2;
    }
    return 1;
}


s32 demo00Cut3Task3Thread2Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut3Task3Thread2Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut3Task3Thread2Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut3Task3Thread2Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo00Cut3Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


#define PX (*(u8 **)(*(u8 **)(*(u8 **)&gDemoMeshDobjs + 0xC) + 0x30))

#undef PX
#define gDemoMeshDobjs gDemoMeshDobjs__demo00Cut3Task3Thread3Act1Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut3Task3Thread3Act1Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut3Task3Thread3Act1Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut3Task3Thread3Act1Wait
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;

#define LERP(from, to, t) ((t) * ((to) - (from)) + (from))
#define PX (*(u8 **)(*(u8 **)(*(u8 **)&gDemoMeshDobjs + 0xC) + 0x30))

s32 demo00Cut3Task3Thread3Act1Wait(s32 arg0, s32 arg1) {
    f64 v;
    u32 t;
    u64 r;

    if (demoTimeElapsed(0xF5AA9F) != 0) {
        return 2;
    }
    if (demoTimeElapsed(0x5D1420) != 0) {
        r =demoTimeGetMicros();
        v = (f64)(f32)(func_80034C24(r) / 1000000.0 - 6.1) / 9.999999999999998;
        t = (u32)(f32)LERP(0.0, 0.0, v);
        PX[0x48] = t;
        PX[0x49] = t;
        PX[0x4A] = (u32)(f32)LERP(0.0, 153.0, v);
        PX[0x4B] = 0xFF;
    }
    return 1;
}
#undef LERP
#undef PX
#undef gDemoMeshDobjs
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3
#define PX (*(u8 **)(*(u8 **)(*(u8 **)&gDemoMeshDobjs + 0xC) + 0x30))


struct demo00Cut3Task3Thread3Act2Wait_S3 { u8 pad[0x48]; u8 b48; u8 b49; u8 b4A; u8 b4B; };
struct demo00Cut3Task3Thread3Act2Wait_S2 { u8 pad[0x30]; struct demo00Cut3Task3Thread3Act2Wait_S3 *u30; };
struct demo00Cut3Task3Thread3Act2Wait_S1 { u8 pad[0xC]; struct demo00Cut3Task3Thread3Act2Wait_S2 *uC; };

#define gDemoMeshDobjs gDemoMeshDobjs__demo00Cut3Task3Thread3Act2Wait
#define demo00Cut3Task3Thread3Act2Wait_S1 demo00Cut3Task3Thread3Act2Wait_S1__demo00Cut3Task3Thread3Act2Wait
#define demo00Cut3Task3Thread3Act2Wait_S2 demo00Cut3Task3Thread3Act2Wait_S2__demo00Cut3Task3Thread3Act2Wait
#define demo00Cut3Task3Thread3Act2Wait_S3 demo00Cut3Task3Thread3Act2Wait_S3__demo00Cut3Task3Thread3Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut3Task3Thread3Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut3Task3Thread3Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut3Task3Thread3Act2Wait
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;

#define LERP(from, to, t) ((t) * ((to) - (from)) + (from))

struct demo00Cut3Task3Thread3Act2Wait_S3 { u8 pad[0x48]; u8 b48; u8 b49; u8 b4A; u8 b4B; };
struct demo00Cut3Task3Thread3Act2Wait_S2 { u8 pad[0x30]; struct demo00Cut3Task3Thread3Act2Wait_S3 *u30; };
struct demo00Cut3Task3Thread3Act2Wait_S1 { u8 pad[0xC]; struct demo00Cut3Task3Thread3Act2Wait_S2 *uC; };

s32 demo00Cut3Task3Thread3Act2Wait(s32 arg0, s32 arg1) {
    f64 d;
    u64 t;

    if (demoTimeElapsed(0x01607A5F) != 0) {
        return 3;
    }
    if (demoTimeElapsed(0x0132B39F) != 0) {
        t = demoTimeGetMicros();
        d = (f64)(f32)(func_80034C24(t) / 1000000.0 - 20.099999999999998) / 3.0;
        ((struct demo00Cut3Task3Thread3Act2Wait_S1 *)*(void **)&gDemoMeshDobjs)->uC->u30->b48 = (u32)(f32)LERP(0.0, 0.0, d);
        ((struct demo00Cut3Task3Thread3Act2Wait_S1 *)*(void **)&gDemoMeshDobjs)->uC->u30->b49 = (u32)(f32)LERP(0.0, 0.0, d);
        ((struct demo00Cut3Task3Thread3Act2Wait_S1 *)*(void **)&gDemoMeshDobjs)->uC->u30->b4A = (u32)(f32)LERP(153.0, 2.0, d);
        ((struct demo00Cut3Task3Thread3Act2Wait_S1 *)*(void **)&gDemoMeshDobjs)->uC->u30->b4B = 0xFF;
    }
    return 2;
}
#undef LERP
#undef gDemoMeshDobjs
#undef demo00Cut3Task3Thread3Act2Wait_S1
#undef demo00Cut3Task3Thread3Act2Wait_S2
#undef demo00Cut3Task3Thread3Act2Wait_S3
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3


s32 demo00Cut3Task3Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}

#define gDemoMeshDobjs gDemoMeshDobjs__demo00Cut3Task3Thread3Act4Wait

typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;

typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;

typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;

extern demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;

s32 demo00Cut3Task3Thread3Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x43440D5) != 0) {
        gDemoMeshDobjs->unkC->unk30->unk4 = 5120.0f;
        return 5;
    }
    gDemoMeshDobjs->unkC->unk30->unk4 = 0.0f;
    gDemoMeshDobjs->unkC->unk30->unk8 = 0.0f;
    gDemoMeshDobjs->unkC->unk30->unkC = 0.0f;
    gDemoMeshDobjs->unkC->unk30->unk12 = 0;
    return 4;
}
#undef gDemoMeshDobjs


s32 demo00Cut3Task3Thread3Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo00Cut3Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo00Cut3Task3Thread4Act1Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
    u8 pad2[0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};

struct demo00Cut3Task3Thread4Act1Wait_StructB {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread4Act1Wait_StructC *unk30;
};

struct demo00Cut3Task3Thread4Act1Wait_StructA {
    u8 pad0[0x10];
    struct demo00Cut3Task3Thread4Act1Wait_StructB *unk10;
};

s32 demo00Cut3Task3Thread4Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x047149D5) != 0) {
        ((struct demo00Cut3Task3Thread4Act1Wait_StructA *)gDemoMeshDobjs)->unk10->unk30->unk4 = 0.0f;
        ((struct demo00Cut3Task3Thread4Act1Wait_StructA *)gDemoMeshDobjs)->unk10->unk30->unk8 = 0.0f;
        ((struct demo00Cut3Task3Thread4Act1Wait_StructA *)gDemoMeshDobjs)->unk10->unk30->unkC = 0.0f;
        ((struct demo00Cut3Task3Thread4Act1Wait_StructA *)gDemoMeshDobjs)->unk10->unk30->unk12 = 0;
        ((struct demo00Cut3Task3Thread4Act1Wait_StructA *)gDemoMeshDobjs)->unk10->unk30->unk48 = 0;
        ((struct demo00Cut3Task3Thread4Act1Wait_StructA *)gDemoMeshDobjs)->unk10->unk30->unk49 = 0;
        ((struct demo00Cut3Task3Thread4Act1Wait_StructA *)gDemoMeshDobjs)->unk10->unk30->unk4A = 0;
        ((struct demo00Cut3Task3Thread4Act1Wait_StructA *)gDemoMeshDobjs)->unk10->unk30->unk4B = 0xFF;
        return 2;
    }
    return 1;
}


typedef struct demo00Cut3Task3Thread4Act2Wait_Struct3 { u8 pad[0x48]; u8 r, g, b, a; } demo00Cut3Task3Thread4Act2Wait_Struct3;
typedef struct demo00Cut3Task3Thread4Act2Wait_Struct2 { u8 pad[0x30]; demo00Cut3Task3Thread4Act2Wait_Struct3 *unk30; } demo00Cut3Task3Thread4Act2Wait_Struct2;
typedef struct demo00Cut3Task3Thread4Act2Wait_Struct1 { u8 pad[0x10]; demo00Cut3Task3Thread4Act2Wait_Struct2 *unk10; } demo00Cut3Task3Thread4Act2Wait_Struct1;

#define P ((demo00Cut3Task3Thread4Act2Wait_Struct1 *)gDemoMeshDobjs)

#undef P
#define gDemoMeshDobjs gDemoMeshDobjs__demo00Cut3Task3Thread4Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut3Task3Thread4Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut3Task3Thread4Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut3Task3Thread4Act2Wait
#define demo00Cut3Task3Thread4Act2Wait_Struct1 demo00Cut3Task3Thread4Act2Wait_Struct1__demo00Cut3Task3Thread4Act2Wait
#define demo00Cut3Task3Thread4Act2Wait_Struct2 demo00Cut3Task3Thread4Act2Wait_Struct2__demo00Cut3Task3Thread4Act2Wait
#define demo00Cut3Task3Thread4Act2Wait_Struct3 demo00Cut3Task3Thread4Act2Wait_Struct3__demo00Cut3Task3Thread4Act2Wait
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;

typedef struct demo00Cut3Task3Thread4Act2Wait_Struct3 { u8 pad[0x48]; u8 r, g, b, a; } demo00Cut3Task3Thread4Act2Wait_Struct3;
typedef struct demo00Cut3Task3Thread4Act2Wait_Struct2 { u8 pad[0x30]; demo00Cut3Task3Thread4Act2Wait_Struct3 *unk30; } demo00Cut3Task3Thread4Act2Wait_Struct2;
typedef struct demo00Cut3Task3Thread4Act2Wait_Struct1 { u8 pad[0x10]; demo00Cut3Task3Thread4Act2Wait_Struct2 *unk10; } demo00Cut3Task3Thread4Act2Wait_Struct1;

#define LERP(from, to, t) ((t) * ((to) - (from)) + (from))
#define P ((demo00Cut3Task3Thread4Act2Wait_Struct1 *)gDemoMeshDobjs)

s32 demo00Cut3Task3Thread4Act2Wait(s32 arg0, s32 arg1) {
    f32 f;
    u8 c;
    u64 t;

    if (demoTimeElapsed(0x049F1095)) {
        return 3;
    }
    if (demoTimeElapsed(0x04976F75)) {
        t = demoTimeGetMicros();
        f = (f32)(func_80034C24(t) / 1000000.0 - 77.03333327770233) / 0.5f;
        c = (u32)(f * 153.0f);
        P->unk10->unk30->r = c;
        P->unk10->unk30->g = c;
        P->unk10->unk30->b = c;
        P->unk10->unk30->a = (u32)LERP(255.0f, 255.0f, f);
    }
    return 2;
}
#undef LERP
#undef P
#undef gDemoMeshDobjs
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3
#undef demo00Cut3Task3Thread4Act2Wait_Struct1
#undef demo00Cut3Task3Thread4Act2Wait_Struct2
#undef demo00Cut3Task3Thread4Act2Wait_Struct3
#define P ((demo00Cut3Task3Thread4Act2Wait_Struct1 *)gDemoMeshDobjs)


struct demo00Cut3Task3Thread4Act3Wait_S3 {
    u8 pad[0x48];
    u8 b48;
    u8 b49;
    u8 b4A;
    u8 b4B;
};
struct demo00Cut3Task3Thread4Act3Wait_S2 {
    u8 pad[0x30];
    struct demo00Cut3Task3Thread4Act3Wait_S3 *unk30;
};
struct demo00Cut3Task3Thread4Act3Wait_S1 {
    u8 pad[0x10];
    struct demo00Cut3Task3Thread4Act3Wait_S2 *unk10;
};

#define demo00Cut3Task3Thread4Act3Wait_S1 demo00Cut3Task3Thread4Act3Wait_S1__demo00Cut3Task3Thread4Act3Wait
#define demo00Cut3Task3Thread4Act3Wait_S2 demo00Cut3Task3Thread4Act3Wait_S2__demo00Cut3Task3Thread4Act3Wait
#define demo00Cut3Task3Thread4Act3Wait_S3 demo00Cut3Task3Thread4Act3Wait_S3__demo00Cut3Task3Thread4Act3Wait

struct demo00Cut3Task3Thread4Act3Wait_S3 {
    u8 pad[0x48];
    u8 b48;
    u8 b49;
    u8 b4A;
    u8 b4B;
};
struct demo00Cut3Task3Thread4Act3Wait_S2 {
    u8 pad[0x30];
    struct demo00Cut3Task3Thread4Act3Wait_S3 *unk30;
};
struct demo00Cut3Task3Thread4Act3Wait_S1 {
    u8 pad[0x10];
    struct demo00Cut3Task3Thread4Act3Wait_S2 *unk10;
};

#undef demo00Cut3Task3Thread4Act3Wait_S1
#undef demo00Cut3Task3Thread4Act3Wait_S2
#undef demo00Cut3Task3Thread4Act3Wait_S3
#define gDemoMeshDobjs gDemoMeshDobjs__demo00Cut3Task3Thread4Act3Wait_3a17c00d
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut3Task3Thread4Act3Wait_3a17c00d
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut3Task3Thread4Act3Wait_3a17c00d
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut3Task3Thread4Act3Wait_3a17c00d
#define demo00Cut3Task3Thread4Act3Wait_S1 demo00Cut3Task3Thread4Act3Wait_S1__demo00Cut3Task3Thread4Act3Wait_3a17c00d
#define demo00Cut3Task3Thread4Act3Wait_S2 demo00Cut3Task3Thread4Act3Wait_S2__demo00Cut3Task3Thread4Act3Wait_3a17c00d
#define demo00Cut3Task3Thread4Act3Wait_S3 demo00Cut3Task3Thread4Act3Wait_S3__demo00Cut3Task3Thread4Act3Wait_3a17c00d
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;


struct demo00Cut3Task3Thread4Act3Wait_S3 {
    u8 pad[0x48];
    u8 b48;
    u8 b49;
    u8 b4A;
    u8 b4B;
};
struct demo00Cut3Task3Thread4Act3Wait_S2 {
    u8 pad[0x30];
    struct demo00Cut3Task3Thread4Act3Wait_S3 *unk30;
};
struct demo00Cut3Task3Thread4Act3Wait_S1 {
    u8 pad[0x10];
    struct demo00Cut3Task3Thread4Act3Wait_S2 *unk10;
};
#define LERP(from, to, t) ((t) * ((to) - (from)) + (from))

s32 demo00Cut3Task3Thread4Act3Wait(s32 arg0, s32 arg1) {
    f64 fv;
    u32 v;
    u64 r;

    if (demoTimeElapsed(0x05392DB5) != 0) {
        return 4;
    }
    if (demoTimeElapsed(0x04ECE275) != 0) {
    r = demoTimeGetMicros();
    fv = (f64)(f32)((func_80034C24(r) / 1000000.0) - 82.6333331823349) / 5.0;
    v = (u32)(f32)LERP(153.0, 20.0, fv);
    ((struct demo00Cut3Task3Thread4Act3Wait_S1 *)gDemoMeshDobjs)->unk10->unk30->b48 = v;
    ((struct demo00Cut3Task3Thread4Act3Wait_S1 *)gDemoMeshDobjs)->unk10->unk30->b49 = v;
    ((struct demo00Cut3Task3Thread4Act3Wait_S1 *)gDemoMeshDobjs)->unk10->unk30->b4A = v;
    ((struct demo00Cut3Task3Thread4Act3Wait_S1 *)gDemoMeshDobjs)->unk10->unk30->b4B = (u32)(f32)LERP(255.0, 255.0, fv);
    }
    return 3;
}
#undef LERP
#undef gDemoMeshDobjs
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3
#undef demo00Cut3Task3Thread4Act3Wait_S1
#undef demo00Cut3Task3Thread4Act3Wait_S2
#undef demo00Cut3Task3Thread4Act3Wait_S3
#define demo00Cut3Task3Thread4Act3Wait_S1 demo00Cut3Task3Thread4Act3Wait_S1__demo00Cut3Task3Thread4Act3Wait
#define demo00Cut3Task3Thread4Act3Wait_S2 demo00Cut3Task3Thread4Act3Wait_S2__demo00Cut3Task3Thread4Act3Wait
#define demo00Cut3Task3Thread4Act3Wait_S3 demo00Cut3Task3Thread4Act3Wait_S3__demo00Cut3Task3Thread4Act3Wait
#undef demo00Cut3Task3Thread4Act3Wait_S1
#undef demo00Cut3Task3Thread4Act3Wait_S2
#undef demo00Cut3Task3Thread4Act3Wait_S3


s32 demo00Cut3Task3Thread4Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut3Task3Thread4Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo00Cut3Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo00Cut3Task3Thread5Act1Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct demo00Cut3Task3Thread5Act1Wait_StructB {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread5Act1Wait_StructC *unk30;
};

struct demo00Cut3Task3Thread5Act1Wait_StructA {
    u8 pad0[0x14];
    struct demo00Cut3Task3Thread5Act1Wait_StructB *unk14;
};

s32 demo00Cut3Task3Thread5Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8DE81F) != 0) {
        ((struct demo00Cut3Task3Thread5Act1Wait_StructA *)gDemoMeshDobjs)->unk14->unk30->unk4 = 0.0f;
        ((struct demo00Cut3Task3Thread5Act1Wait_StructA *)gDemoMeshDobjs)->unk14->unk30->unk8 = 5.0f;
        ((struct demo00Cut3Task3Thread5Act1Wait_StructA *)gDemoMeshDobjs)->unk14->unk30->unkC = 0.0f;
        return 2;
    }
    return 1;
}


struct demo00Cut3Task3Thread5Act2Wait_Struct1;
struct demo00Cut3Task3Thread5Act2Wait_Struct2;
struct demo00Cut3Task3Thread5Act2Wait_Struct3 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
};
struct demo00Cut3Task3Thread5Act2Wait_Struct2 {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread5Act2Wait_Struct3 *unk30;
};
struct demo00Cut3Task3Thread5Act2Wait_Struct1 {
    u8 pad0[0x14];
    struct demo00Cut3Task3Thread5Act2Wait_Struct2 *unk14;
};


s32 demo00Cut3Task3Thread5Act2Wait(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimeElapsed(0xC7E3DF) != 0) {
        ((struct demo00Cut3Task3Thread5Act2Wait_Struct1 *) gDemoMeshDobjs)->unk14->unk30->unk4 = 5120.0f;
        return 3;
    }
    temp_ret = demoTimeGetMicros();
    ((struct demo00Cut3Task3Thread5Act2Wait_Struct1 *) gDemoMeshDobjs)->unk14->unk30->unk8 = (f32) ((((f64) (f32) ((func_80034C24(temp_ret) / 1000000.0) - 9.1) / 3.9999999999999982) * 13.0) + 5.0);
    return 2;
}


s32 demo00Cut3Task3Thread5Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut3Task3Thread5Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut3Task3Thread5Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo00Cut3Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo00Cut3Task3Thread6Act1Wait_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo00Cut3Task3Thread6Act1Wait_StructB;

typedef struct demo00Cut3Task3Thread6Act1Wait_StructA {
    u8 pad0[0x30];
    demo00Cut3Task3Thread6Act1Wait_StructB *unk30;
} demo00Cut3Task3Thread6Act1Wait_StructA;

typedef struct demo00Cut3Task3Thread6Act1Wait_StructRoot {
    u8 pad0[0x18];
    demo00Cut3Task3Thread6Act1Wait_StructA *unk18;
} demo00Cut3Task3Thread6Act1Wait_StructRoot;

s32 demo00Cut3Task3Thread6Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x047149D5) != 0) {
        ((demo00Cut3Task3Thread6Act1Wait_StructRoot *)gDemoMeshDobjs)->unk18->unk30->unk4 = -16.0f;
        ((demo00Cut3Task3Thread6Act1Wait_StructRoot *)gDemoMeshDobjs)->unk18->unk30->unk8 = 0.0f;
        ((demo00Cut3Task3Thread6Act1Wait_StructRoot *)gDemoMeshDobjs)->unk18->unk30->unkC = -28.0f;
        ((demo00Cut3Task3Thread6Act1Wait_StructRoot *)gDemoMeshDobjs)->unk18->unk30->unk12 = 0;
        return 2;
    }
    return 1;
}


s32 demo00Cut3Task3Thread6Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut3Task3Thread6Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut3Task3Thread6Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut3Task3Thread6Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo00Cut3Task3Thread7Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo00Cut3Task3Thread7Act1Wait_Struct1 {
    u8 pad0[0x1C];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unk1C;
} demo00Cut3Task3Thread7Act1Wait_Struct1;

s32 demo00Cut3Task3Thread7Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x047149D5) != 0) {
        ((demo00Cut3Task3Thread7Act1Wait_Struct1 *)gDemoMeshDobjs)->unk1C->unk30->unk4 = -16.0f;
        ((demo00Cut3Task3Thread7Act1Wait_Struct1 *)gDemoMeshDobjs)->unk1C->unk30->unk8 = 0.0f;
        ((demo00Cut3Task3Thread7Act1Wait_Struct1 *)gDemoMeshDobjs)->unk1C->unk30->unkC = -28.0f;
        ((demo00Cut3Task3Thread7Act1Wait_Struct1 *)gDemoMeshDobjs)->unk1C->unk30->unk12 = 0;
        return 2;
    }
    return 1;
}


s32 demo00Cut3Task3Thread7Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut3Task3Thread7Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut3Task3Thread7Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut3Task3Thread7Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo00Cut3Task3Thread8Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo00Cut3Task3Thread8Act1Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut3Task3Thread8Act1Wait_StructB {
    u8 pad[0x30];
    struct demo00Cut3Task3Thread8Act1Wait_StructC *unk30;
};
struct demo00Cut3Task3Thread8Act1Wait_StructA {
    u8 pad[0x20];
    struct demo00Cut3Task3Thread8Act1Wait_StructB *unk20[12];
};

s32 demo00Cut3Task3Thread8Act1Wait(s32 arg0, s32 arg1) {
    f32 y;
    s32 i;

    if (demoTimeElapsed(0x0208531F) != 0) {
        y = -420.0f;
        for (i = 0; i < 12; i++) {
            ((struct demo00Cut3Task3Thread8Act1Wait_StructA *)gDemoMeshDobjs)->unk20[i]->unk30->unk4 = 0.0f;
            ((struct demo00Cut3Task3Thread8Act1Wait_StructA *)gDemoMeshDobjs)->unk20[i]->unk30->unk8 = y;
            y += 70.0f;
            ((struct demo00Cut3Task3Thread8Act1Wait_StructA *)gDemoMeshDobjs)->unk20[i]->unk30->unkC = 0.0f;
            ((struct demo00Cut3Task3Thread8Act1Wait_StructA *)gDemoMeshDobjs)->unk20[i]->unk30->unk12 = 0;
        }
        return 2;
    }
    return 1;
}


struct demo00Cut3Task3Thread8Act2Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut3Task3Thread8Act2Wait_StructB {
    u8 pad[0x30];
    struct demo00Cut3Task3Thread8Act2Wait_StructC *unk30;
};
struct demo00Cut3Task3Thread8Act2Wait_StructA {
    u8 pad[0x20];
    struct demo00Cut3Task3Thread8Act2Wait_StructB *unk20[12];
};

#define A ((struct demo00Cut3Task3Thread8Act2Wait_StructA *)gDemoMeshDobjs)

s32 demo00Cut3Task3Thread8Act2Wait(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;
    f32 y;

    for (i = 0; i != 12; i++) {
        if ((s32)A->unk20[i]->unk30->unk8 >= 420) {
            A->unk20[i]->unk30->unk8 = -420.0f;
        }
        A->unk20[i]->unk30->unk8 += 2.0f;
    }
    if (demoTimeElapsed(0x043440D5)) {
        y = -420.0f;
        for (j = 0; j < 12; j++) {
            A->unk20[j]->unk30->unk4 = 0.0f;
            A->unk20[j]->unk30->unk8 = y;
            y += 70.0f;
            A->unk20[j]->unk30->unkC = 0.0f;
            A->unk20[j]->unk30->unk12 = 0;
        }
        return 3;
    }
    return 2;
}


s32 demo00Cut3Task3Thread8Act3Wait(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;
    f32 a;

    if (demoTimeElapsed(0x047149D5) != 0) {
        a = 130.0f;
        for (i = 0; i < 12; i++) {
            A->unk20[i]->unk30->unk4 = 0.0f;
            A->unk20[i]->unk30->unk8 = a;
            a += 70.0f;
            A->unk20[i]->unk30->unkC = 0.0f;
            A->unk20[i]->unk30->unk12 = 0;
        }
        return 4;
    } else {
        for (j = 0; j < 12; j++) {
            if ((s32)A->unk20[j]->unk30->unk8 >= 420) {
                A->unk20[j]->unk30->unk8 = -420.0f;
            }
            A->unk20[j]->unk30->unk8 += 5.0f;
        }
        return 3;
    }
}


s32 demo00Cut3Task3Thread8Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut3Task3Thread8Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo00Cut3Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x11C, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAE70 + 0x5C);
    demoMotionBindBlend(0, func_801DAE70 + 0x60);
    demoLoadKindFiles(0x57, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, func_801DAEE8 + 0x30);
    demoMotionBindBlend(1, func_801DAEE8 + 0x34);
    demoMotionBindSet(2, gDemoActor57BMotionSetReq);
    return 1;
}

#define demoActor11CSetChildVisible demoActor11CSetChildVisible__demo00Cut3Task4Thread0Act1

extern void demoActor11CSetChildVisible(s32 a);

s32 demo00Cut3Task4Thread0Act1(s32 arg0, s32 arg1) {
    demoActor11CSetChild(0);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(func_801DAAF0.unk24, func_801DAE70 + 0x48);
    demoActor57ASetPartSwap(1);
    demoActor57ASetChild(0);
    demoActor57ASetChildVisible(0);
    gobjCreateChild(func_801DAAF0.unk24->unk8, func_801DAEE8 + 0x1C);
    demoActor57BSetPartSwap(1);
    gobjCreateChild(((GObj *)func_801DAAF0.unk24->unk8)->child, gDemoActor57BDesc);
    demoActorsStart();
    return 2;
}
#undef demoActor11CSetChildVisible


s32 demo00Cut3Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -3.5f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 1.79999995f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(0, 0x01B80017, 0, 1, 1.0f);
        return 3;
    }
    return 2;
}

#define demoMotionSet demoMotionSet__demo00Cut3Task4Thread0Act3Wait

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 demo00Cut3Task4Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2F4D60) != 0) {
        demoMotionSet(0, 0x01B80017, 0, 0x100, 6.0f);
        return 4;
    }
    return 3;
}
#undef demoMotionSet


s32 demo00Cut3Task4Thread0Act4(s32 arg0, s32 arg1) {
    if (((s32 *) demoGetTask(0))[3] >= 3) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = -3.5f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 1.79999995f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(0, 0x02A80019, 0, 0, 2.0f);
        return 5;
    }
    return 4;
}


s32 demo00Cut3Task4Thread0Act5Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut3Task4Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


struct demo00Cut3Task4Thread0Act7Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task4Thread0Act7Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread0Act7Wait_Struct3 *unk2C;
};

struct demo00Cut3Task4Thread0Act7Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut3Task4Thread0Act7Wait_Struct2 *unk24;
};

struct demo00Cut3Task4Thread0Act7Wait_Struct0 {
    u8 pad0[0x8];
    struct demo00Cut3Task4Thread0Act7Wait_Struct1 *unk8;
};

s32 demo00Cut3Task4Thread0Act7Wait(s32 arg0, s32 arg1)
{
  u8 *base;
  if (demoTimeElapsed(0x0104ECDF) != 0)
  {
    base = (u8 *) (&func_801DAAF0);
    base += 0x24;
    (*((struct demo00Cut3Task4Thread0Act7Wait_Struct0 **) base))->unk8->unk24->unk2C->unk4 = 6.5f;
    (*((struct demo00Cut3Task4Thread0Act7Wait_Struct0 **) base))->unk8->unk24->unk2C->unk8 = 0.0f;
    (*((struct demo00Cut3Task4Thread0Act7Wait_Struct0 **) base))->unk8->unk24->unk2C->unkC = 1.79999995f;
    (*((struct demo00Cut3Task4Thread0Act7Wait_Struct0 **) base))->unk8->unk24->unk2C->unk12 = 0x1800;
    demoMotionSet(0, 0x01B8000B, 0, 0x1000, 2.0f);
    return 8;
  }
  return 7;
}


s32 demo00Cut3Task4Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0132B39F) != 0) {
        return 9;
    }
    return 8;
}


struct demo00Cut3Task4Thread0Act9Wait_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

s32 demo00Cut3Task4Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01607A5F) != 0) {
        ((struct demo00Cut3Task4Thread0Act9Wait_Struct *) gDemoTask4Obj->unk8->unk24->unk2C)->unk4 = 2.9000001f;
        ((struct demo00Cut3Task4Thread0Act9Wait_Struct *) gDemoTask4Obj->unk8->unk24->unk2C)->unk8 = 0.0f;
        ((struct demo00Cut3Task4Thread0Act9Wait_Struct *) gDemoTask4Obj->unk8->unk24->unk2C)->unkC = 1.79999995f;
        ((struct demo00Cut3Task4Thread0Act9Wait_Struct *) gDemoTask4Obj->unk8->unk24->unk2C)->unk12 = 0x1800;
        demoMotionSet(0, 0x02A8000D, 0, 0, 3.0f);
        return 0xA;
    }
    return 9;
}


#define gDemoTask4Obj gDemoTask4Obj__demo00Cut3Task4Thread0Act10Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct0 demo00Cut2Task4Thread0Act3Wait_Struct0__demo00Cut3Task4Thread0Act10Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct1 demo00Cut2Task4Thread0Act3Wait_Struct1__demo00Cut3Task4Thread0Act10Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct2 demo00Cut2Task4Thread0Act3Wait_Struct2__demo00Cut3Task4Thread0Act10Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct3 demo00Cut2Task4Thread0Act3Wait_Struct3__demo00Cut3Task4Thread0Act10Wait
struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *gDemoTask4Obj;

s32 demo00Cut3Task4Thread0Act10Wait(s32 arg0, s32 arg1)
{
    struct demo00Cut2Task4Thread0Act3Wait_Struct0 **p;

    if (demoTimeElapsed(0x017EFEDF) != 0) {
        p = &gDemoTask4Obj;
        (*p)->unk8->unk24->unk2C->unk4 = -2.0f;
        (*p)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*p)->unk8->unk24->unk2C->unkC = (-1.29999995f);
        (*p)->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(0, 0x01B80022, 0, 0x1100, 3.0f);
        return 0xB;
    }
    return 0xA;
}
#undef gDemoTask4Obj
#undef demo00Cut2Task4Thread0Act3Wait_Struct0
#undef demo00Cut2Task4Thread0Act3Wait_Struct1
#undef demo00Cut2Task4Thread0Act3Wait_Struct2
#undef demo00Cut2Task4Thread0Act3Wait_Struct3


extern s32 D_801FB9C8;

s32 demo00Cut3Task4Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01BC07DF) != 0) {
        D_801FB9C8 = 0;
        return 0xC;
    }
    return 0xB;
}

#define demoMotionSet demoMotionSet__demo00Cut3Task4Thread0Act12Wait

extern s32 D_801CFD40();
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo00Cut3Task4Thread0Act12Wait(s32 arg0, s32 arg1) {
    if (D_801FB9C8 == 0) {
        goto case0;
    }
    if (D_801FB9C8 != 1) {
        goto done;
    }
    goto case1;

case0:
    if (demoTimeElapsed(0x01F16FBF) != 0) {
        demoMotionBlend(0, 0x01B80019, 0, 0, 6.0f);
        D_801FB9C8 = 1;
    }
    goto done;

case1:
    if (D_801CFD40() == 0) {
        demoMotionSet(0, 0x01B80019, 0, 0, 2.5f);
        D_801FB9C8 = 0;
        return 0xD;
    }

done:
    return 0xC;
}
#undef demoMotionSet

struct demo00Cut3Task4Thread0Act13Wait_S3 { u8 pad[4]; f32 u4; f32 u8; f32 uC; u8 pad2[2]; s16 u12; };
struct demo00Cut3Task4Thread0Act13Wait_S2 { u8 pad[0x2C]; struct demo00Cut3Task4Thread0Act13Wait_S3 *u2C; };
struct demo00Cut3Task4Thread0Act13Wait_S1 { u8 pad[0x24]; struct demo00Cut3Task4Thread0Act13Wait_S2 *u24; };
struct demo00Cut3Task4Thread0Act13Wait_S0 { u8 pad[8]; struct demo00Cut3Task4Thread0Act13Wait_S1 *u8; };

#define P (*(struct demo00Cut3Task4Thread0Act13Wait_S0 **)&gDemoTask4Obj)

s32 demo00Cut3Task4Thread0Act13Wait(s32 arg0, s32 arg1) {
    if (D_801FB9C8 == 0) goto c0;
    if (D_801FB9C8 == 1) goto c1;
    if (D_801FB9C8 == 2) goto c2;
    return 0xD;
c0:
    if (demoTimeElapsed(0x0226D79F) != 0) {
        P->u8->u24->u2C->u4 = 3.4525001f;
        P->u8->u24->u2C->u8 = 0.0f;
        P->u8->u24->u2C->uC = 5.62270021f;
        P->u8->u24->u2C->u12 = 0xC71;
        demoMotionSet(0, 0x0190002F, 0, 0, 3.0f);
        D_801FB9C8 = 1;
    }
    goto end;
c1:
    if (demoActor11CMotionDone() != 0) {
        demoMotionSet(0, 0x01900026, 0, 0, 3.0f);
        D_801FB9C8 = 2;
    }
    goto end;
c2:
    if (demoActor11CMotionDone() != 0) {
        demoMotionSet(0, 0x01900026, 0, 1, 1.0f);
        return 0xE;
    }
end:
    return 0xD;
}


s32 demo00Cut3Task4Thread0Act14(s32 arg0, s32 arg1) {
    s32 *temp;

    temp = demoGetTask(0);
    if (temp[3] >= 0xC) {
        return 0xF;
    }
    return 0xE;
}


s32 demo00Cut3Task4Thread0Act15Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x031AFB9F) != 0) {
        return 0x10;
    }
    return 0xF;
}



s32 demo00Cut3Task4Thread0Act16(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(0))[3] >= 0xE) {
        return 17;
    }
    return 16;
}


s32 demo00Cut3Task4Thread0Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


struct demo00Cut3Task4Thread0Act18Wait_S3 { u8 pad[4]; f32 u4; f32 u8_; f32 uC; u8 pad2[2]; s16 u12; };
struct demo00Cut3Task4Thread0Act18Wait_S2 { u8 pad[0x2C]; struct demo00Cut3Task4Thread0Act18Wait_S3 *u2C; };
struct demo00Cut3Task4Thread0Act18Wait_S1 { u8 pad[0x24]; struct demo00Cut3Task4Thread0Act18Wait_S2 *u24; };
struct demo00Cut3Task4Thread0Act18Wait_S0 { u8 pad[8]; struct demo00Cut3Task4Thread0Act18Wait_S1 *u8_; };
extern Vec3f *D_801CFD90();

#define P (*(struct demo00Cut3Task4Thread0Act18Wait_S0 **)&gDemoTask4Obj)
#define Q P->u8_->u24->u2C

s32 demo00Cut3Task4Thread0Act18Wait(s32 arg0, s32 arg1) {
    Vec3f *v;
    f32 a, b;

    if (demoTimeElapsed(0x040F1FA0) != 0) {
        Q->u4 = (-11.3999996f);
        Q->u8_ = 0.0f;
        Q->uC = 8.0f;
        Q->u12 = 0x844;
        demoMotionSet(0, 0x01B8000D, 0, 0, 1.0f);
        return 0x13;
    }
    v = D_801CFD90();
    a = v->x;
    if ((a < 0.0f ? -a : a) < 3.0) {
        Q->u4 += a;
    }
    Q->u8_ += v->y;
    b = v->z;
    if ((b < 0.0f ? -b : b) < 3.0) {
        Q->uC += b;
    }
    return 0x12;
}


s32 demo00Cut3Task4Thread0Act19Goto20(s32 arg0, s32 arg1) {
    return 20;
}

#define NDX (*(u8 **)(*(u8 **)(*(u8 **)((u8 *)*(u8 **)&gDemoTask4Obj + 8) + 0x24) + 0x2C))
#define NFX(o) (*(f32 *)(NDX + (o)))

s32 demo00Cut3Task4Thread0Act20Wait(s32 arg0, s32 arg1) {
    f32 *v;
    f32 f;
    f32 a;
    if (demoTimeElapsed(0x043440D5) != 0) {
        NFX(4) = 0.0f;
        NFX(8) = 0.0f;
        NFX(0xC) = 0.0f;
        *(s16 *)(NDX + 0x12) = 0;
        demoMotionSet(0, 0x02A8000E, 0, 0x1100, 2.0f);
        return 0x15;
    }
    v = (f32 *)D_801CFD90();
    f = v[0];
    if (f < 0.0f) {
        a = -f;
    } else {
        a = f;
    }
    if ((f64)a < 10.0) {
        NFX(4) = NFX(4) + f;
    }
    NFX(8) = v[1] + NFX(8);
    f = v[2];
    if ((f64)f > 0.0) {
        NFX(0xC) = NFX(0xC) + f;
    }
    return 0x14;
}


s32 demo00Cut3Task4Thread0Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x047149D5) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = 5120.0f;
        return 0x16;
    }
    return 0x15;
}


struct demo00Cut3Task4Thread0Act22_Hdr {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo00Cut3Task4Thread0Act22(s32 arg0, s32 arg1) {
    struct demo00Cut3Task4Thread0Act22_Hdr *hdr;

    hdr = (struct demo00Cut3Task4Thread0Act22_Hdr *)demoGetTask(0);
    if (hdr->unkC >= 0x14) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = (-14.3000002f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 19.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 17.7999992f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x02A80012, 0, 0x1000, 6.0f);
        return 0x17;
    }
    return 0x16;
}


extern f32 D_801FB9CC;

s32 demo00Cut3Task4Thread0Act23Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x04ECE275) != 0) {
        demoMotionSet(0, 0x02A80012, 0x17, 0x1000, 1.0f);
        demoMotionBlend(0, 0x02A80014, 0, 0, 150.0f);
        D_801FB9CC = func_801DAAF0.unk24->unk8->unk24->unk2C->unk8;
        return 0x18;
    }
    return 0x17;
}


struct demo00Cut3Task4Thread0Act24Wait_S3 { u8 pad[0x2C]; struct demo00Cut3Task4Thread0Act24Wait_S4 *unk2C; };
struct demo00Cut3Task4Thread0Act24Wait_S4 { u8 pad[8]; f32 unk8; };
struct demo00Cut3Task4Thread0Act24Wait_S2 { u8 pad[0x24]; struct demo00Cut3Task4Thread0Act24Wait_S3 *unk24; };
struct demo00Cut3Task4Thread0Act24Wait_S1 { u8 pad[8]; struct demo00Cut3Task4Thread0Act24Wait_S2 *unk8; };
#define P88C8 (*(struct demo00Cut3Task4Thread0Act24Wait_S1 **)((u8 *)&func_801DAAF0 + 0x24))

#define func_801DAAF0 func_801DAAF0__demo00Cut3Task4Thread0Act24Wait
#define demo00Cut2Task4Thread0Act4_StructA demo00Cut2Task4Thread0Act4_StructA__demo00Cut3Task4Thread0Act24Wait
#define demo00Cut2Task4Thread0Act4_StructB demo00Cut2Task4Thread0Act4_StructB__demo00Cut3Task4Thread0Act24Wait
#define demo00Cut2Task4Thread0Act4_StructC demo00Cut2Task4Thread0Act4_StructC__demo00Cut3Task4Thread0Act24Wait
#define demo00Cut2Task4Thread0Act4_StructD demo00Cut2Task4Thread0Act4_StructD__demo00Cut3Task4Thread0Act24Wait
#define demo00Cut2Task4Thread0Act4_StructE demo00Cut2Task4Thread0Act4_StructE__demo00Cut3Task4Thread0Act24Wait
struct demo00Cut2Task4Thread0Act4_StructE {
    u8 pad0[0x8];
    f32 unk8;
};
struct demo00Cut2Task4Thread0Act4_StructD {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act4_StructE *unk2C;
};
struct demo00Cut2Task4Thread0Act4_StructC {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act4_StructD *unk24;
};
struct demo00Cut2Task4Thread0Act4_StructB {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread0Act4_StructC *unk8;
};
struct demo00Cut2Task4Thread0Act4_StructA {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act4_StructB *unk24;
};
extern struct demo00Cut2Task4Thread0Act4_StructA func_801DAAF0;

s32 demo00Cut3Task4Thread0Act24Wait(s32 arg0, s32 arg1)
{
    u64 t;
    f64 elapsed;
    f64 base;

    if (demoTimeElapsed(0x05392DB5) != 0) {
        func_801DAAF0.unk24->unk8->unk24->unk2C->unk8 = 0.0f;
        if (D_801CFD40() == 1) {
            return 0x18;
        }
        demoMotionSet(0, 0x02A80015, 0, 0, 3.0f);
        return 0x19;
    }
    t = demoTimeGetMicros();
    elapsed = func_80034C24(t);
    base = D_801FB9CC;
    func_801DAAF0.unk24->unk8->unk24->unk2C->unk8 = D_801FB9CC + ((0.0 - base) * (((f64) ((f32) ((elapsed / 1000000.0) - 82.6333331823349))) / 5.0));
    return 0x18;
}
#undef func_801DAAF0
#undef demo00Cut2Task4Thread0Act4_StructA
#undef demo00Cut2Task4Thread0Act4_StructB
#undef demo00Cut2Task4Thread0Act4_StructC
#undef demo00Cut2Task4Thread0Act4_StructD
#undef demo00Cut2Task4Thread0Act4_StructE


extern s32 D_801FB9D0;

s32 demo00Cut3Task4Thread0Act25Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x05A3FD75) != 0) {
        demoMotionSet(0, 0x02A80016, 0, 0, 3.0f);
        D_801FB9D0 = 0;
        return 0x1A;
    }
    return 0x19;
}


s32 demo00Cut3Task4Thread0Act26Goto27(s32 arg0, s32 arg1) {
    return 27;
}


s32 demo00Cut3Task4Thread0Act27Goto28(s32 arg0, s32 arg1) {
    return 28;
}



s32 demo00Cut3Task4Thread0Act28(s32 arg0, s32 arg1) {
    if (D_801FB9D0 >= 0x10) {
        demoSoundPlay(0x81);
        return 0x1D;
    }
    D_801FB9D0 += 1;
    return 0x1C;
}



s32 demo00Cut3Task4Thread0Act29Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x063C93F5) != 0) {
        func_801CC528();
    }
    return 0x1D;
}


s32 demo00Cut3Task4Thread0Act30Hold(s32 arg0, s32 arg1) {
    return 30;
}



s32 demo00Cut3Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo00Cut3Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo00Cut3Task4Thread1Act1_StructE;

typedef struct demo00Cut3Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo00Cut3Task4Thread1Act1_StructE *unk2C;
} demo00Cut3Task4Thread1Act1_StructD;

typedef struct demo00Cut3Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo00Cut3Task4Thread1Act1_StructD *unk24;
} demo00Cut3Task4Thread1Act1_StructC;

typedef struct demo00Cut3Task4Thread1Act1_StructB {
    u8 pad0[0x8];
    demo00Cut3Task4Thread1Act1_StructC *unk8;
} demo00Cut3Task4Thread1Act1_StructB;

typedef struct demo00Cut3Task4Thread1Act1_StructA {
    u8 pad0[0x8];
    demo00Cut3Task4Thread1Act1_StructB *unk8;
} demo00Cut3Task4Thread1Act1_StructA;

s32 demo00Cut3Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo00Cut3Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = ((demo00Cut3Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 11.8999996f;
        ((demo00Cut3Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo00Cut3Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-13.1999998f);
        ((demo00Cut3Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(1, 0x02A80004, 0, 0x1100, 1.0f);
        return 2;
    }
    return 1;
}


struct demo00Cut3Task4Thread1Act2Wait_Tgt {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task4Thread1Act2Wait_S3 {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread1Act2Wait_Tgt *unk2C;
};

struct demo00Cut3Task4Thread1Act2Wait_S2 {
    u8 pad0[0x24];
    struct demo00Cut3Task4Thread1Act2Wait_S3 *unk24;
};

struct demo00Cut3Task4Thread1Act2Wait_S1 {
    u8 pad0[0x8];
    void *unk8;
};

s32 demo00Cut3Task4Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01607A5F) != 0) {
        ((struct demo00Cut3Task4Thread1Act2Wait_S2 *)((struct demo00Cut3Task4Thread1Act2Wait_S1 *)gDemoTask4Obj->unk8)->unk8)->unk24->unk2C->unk4 = 16.5f;
        ((struct demo00Cut3Task4Thread1Act2Wait_S2 *)((struct demo00Cut3Task4Thread1Act2Wait_S1 *)gDemoTask4Obj->unk8)->unk8)->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut3Task4Thread1Act2Wait_S2 *)((struct demo00Cut3Task4Thread1Act2Wait_S1 *)gDemoTask4Obj->unk8)->unk8)->unk24->unk2C->unkC = 1.79999995f;
        ((struct demo00Cut3Task4Thread1Act2Wait_S2 *)((struct demo00Cut3Task4Thread1Act2Wait_S1 *)gDemoTask4Obj->unk8)->unk8)->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(1, 0x02A8000C, 0, 0, 3.0f);
        return 3;
    }
    return 2;
}


struct demo00Cut3Task4Thread1Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo00Cut3Task4Thread1Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread1Act3Wait_Struct3 *unk2C;
};

struct demo00Cut3Task4Thread1Act3Wait_Struct1 {
    u8 pad0[8];
    struct demo00Cut3Task4Thread1Act3Wait_Struct1 *unk8;
    u8 pad1[0x18];
    struct demo00Cut3Task4Thread1Act3Wait_Struct2 *unk24;
};

s32 demo00Cut3Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    struct demo00Cut3Task4Thread1Act3Wait_Struct1 **pp;

    if (demoTimeElapsed(0x017EFEDF) != 0) {
        pp = (struct demo00Cut3Task4Thread1Act3Wait_Struct1 **) &func_801DAAF0.unk24;
        pp += 0;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unkC = (-1.29999995f);
        (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(1, 0x01B80023, 0, 0x1100, 3.0f);
        return 4;
    }
    return 3;
}


extern s32 D_801FBA50;

s32 demo00Cut3Task4Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01BC07DF) != 0) {
        D_801FBA50 = 0;
        return 0x5;
    }
    return 0x4;
}

#define demoMotionSet demoMotionSet__demo00Cut3Task4Thread1Act5Wait
#define demoMotionBlend demoMotionBlend__demo00Cut3Task4Thread1Act5Wait

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor57AIsBlending();

s32 demo00Cut3Task4Thread1Act5Wait(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801FBA50;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 5;

case0:
    if (demoTimeElapsed(0x01F16FBF) != 0) {
        demoMotionBlend(1, 0x01B8001A, 0, 0, 6.0f);
        D_801FBA50 = 1;
    }
    goto ret5;

case1:
    if (demoActor57AIsBlending() == 0) {
        demoMotionSet(1, 0x01B8001A, 0, 0, 2.5f);
        D_801FBA50 = 0;
        return 6;
    }

ret5:
    return 5;
}
#undef demoMotionSet
#undef demoMotionBlend


#define CH(p) (*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(p) + 8) + 8) + 0x24) + 0x2C))

s32 demo00Cut3Task4Thread1Act6Wait(s32 arg0, s32 arg1) {
    u8 **p;
    s32 s = D_801FBA50;
    if (s == 0) goto c0;
    if (s == 1) goto c1;
    if (s == 2) goto c2;
    if (s == 3) goto c3;
    return 6;
c0:
    if (demoTimeElapsed(0x0226D79F) != 0) {
        p = (u8 **)&gDemoTask4Obj;
        *(f32 *)(CH(p) + 4) = 11.7385998f;
        *(f32 *)(CH(p) + 8) = 0.0f;
        *(f32 *)(CH(p) + 0xC) = (-2.56469989f);
        *(s16 *)(CH(p) + 0x12) = 0x1B8E;
        demoMotionSet(1, 0x01900028, 0, 0, 3.0f);
        D_801FBA50 = 1;
    }
    goto end;
c1:
    if (demoActor57AMotionDone() != 0) {
        demoMotionSet(1, 0x01900026, 0, 0, 3.0f);
        D_801FBA50 = 2;
    }
    goto end;
c2:
    if (demoActor57AMotionDone() != 0) {
        demoMotionSet(1, 0x01900026, 0, 0, 3.0f);
        D_801FBA50 = 3;
    }
    goto end;
c3:
    if (demoActor57AMotionDone() != 0) {
        demoMotionSet(1, 0x01900026, 0, 1, 1.0f);
        return 7;
    }
end:
    return 6;
}


s32 demo00Cut3Task4Thread1Act7(s32 arg0, s32 arg1) {
    s32 *temp;

    temp = demoGetTask(0);
    if (temp[3] >= 0xC) {
        return 0x8;
    }
    return 0x7;
}


s32 demo00Cut3Task4Thread1Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x031AFB9F) != 0) {
        return 0x9;
    }
    return 0x8;
}



s32 demo00Cut3Task4Thread1Act9(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(0))[3] >= 0xE) {
        return 10;
    }
    return 9;
}


struct demo00Cut3Task4Thread1Act10Wait_Final {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task4Thread1Act10Wait_Mid {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread1Act10Wait_Final *unk2C;
};

struct demo00Cut3Task4Thread1Act10Wait_Top {
    u8 pad0[0x24];
    struct demo00Cut3Task4Thread1Act10Wait_Mid *unk24;
};

struct demo00Cut3Task4Thread1Act10Wait_L2 {
    u8 pad0[8];
    struct demo00Cut3Task4Thread1Act10Wait_Top *unk8;
};

struct demo00Cut3Task4Thread1Act10Wait_L1 {
    u8 pad0[8];
    struct demo00Cut3Task4Thread1Act10Wait_L2 *unk8;
};

struct demo00Cut3Task4Thread1Act10Wait_Root {
    u8 pad0[0x24];
    struct demo00Cut3Task4Thread1Act10Wait_L1 *unk24;
};

s32 demo00Cut3Task4Thread1Act10Wait(s32 arg0, s32 arg1)
{
  struct demo00Cut3Task4Thread1Act10Wait_L1 **root;
  if (demoTimeElapsed(0x03CA757F) != 0)
  {
    root = (struct demo00Cut3Task4Thread1Act10Wait_L1 **) ((void *) (&func_801DAAF0.unk24));
    root += 0;
    (*root)->unk8->unk8->unk24->unk2C->unk4 = 9.10000038f;
    (*root)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*root)->unk8->unk8->unk24->unk2C->unkC = -8.0f;
    (*root)->unk8->unk8->unk24->unk2C->unk12 = 0x1A22;
    demoMotionSet(1, 0x01900001, 0, 0x1100, 1.0f);
    return 0xB;
  }
  return 0xA;
}


struct demo00Cut3Task4Thread1Act11Wait_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut3Task4Thread1Act11Wait_L4 {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread1Act11Wait_Target *unk2C;
};
struct demo00Cut3Task4Thread1Act11Wait_L3 {
    u8 pad0[0x24];
    struct demo00Cut3Task4Thread1Act11Wait_L4 *unk24;
};
struct demo00Cut3Task4Thread1Act11Wait_L2 {
    u8 pad0[0x8];
    struct demo00Cut3Task4Thread1Act11Wait_L3 *unk8;
};
struct demo00Cut3Task4Thread1Act11Wait_L1 {
    u8 pad0[0x8];
    struct demo00Cut3Task4Thread1Act11Wait_L2 *unk8;
};

s32 demo00Cut3Task4Thread1Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x040F1FA0) != 0) {
        ((struct demo00Cut3Task4Thread1Act11Wait_L1 *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk4 = 9.89999962f;
        ((struct demo00Cut3Task4Thread1Act11Wait_L1 *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut3Task4Thread1Act11Wait_L1 *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-6.69999981f);
        ((struct demo00Cut3Task4Thread1Act11Wait_L1 *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x1B60;
        demoMotionSet(1, 0x01B8000B, 0, 0x1000, 1.0f);
        return 0xC;
    }
    return 0xB;
}

#define demoMotionSet demoMotionSet__demo00Cut3Task4Thread1Act12Wait

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

#define FUNC_801F9354_NDATA (((GObj *)gDemoTask4Obj)->child->child->dobjs->ndata)

s32 demo00Cut3Task4Thread1Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0422738A) != 0) {
        FUNC_801F9354_NDATA->x = 9.89999962f;
        FUNC_801F9354_NDATA->y = 0.0f;
        FUNC_801F9354_NDATA->z = (-6.69999981f);
        FUNC_801F9354_NDATA->rotY = 0x1B60;
        demoMotionSet(1, 0x0348008B, 0, 0, 2.0f);
        return 0xD;
    }
    return 0xC;
}
#undef demoMotionSet


struct demo00Cut3Task4Thread1Act13Wait_Struct_S5 {
    u8 pad0[0x4];
    f32 unk4;
};

struct demo00Cut3Task4Thread1Act13Wait_Struct_S4 {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread1Act13Wait_Struct_S5 *unk2C;
};

struct demo00Cut3Task4Thread1Act13Wait_Struct_S3 {
    u8 pad0[0x24];
    struct demo00Cut3Task4Thread1Act13Wait_Struct_S4 *unk24;
};

struct demo00Cut3Task4Thread1Act13Wait_Struct_S2 {
    u8 pad0[0x8];
    struct demo00Cut3Task4Thread1Act13Wait_Struct_S3 *unk8;
};

s32 demo00Cut3Task4Thread1Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x043440D5) != 0) {
        ((struct demo00Cut3Task4Thread1Act13Wait_Struct_S2 *)func_801DAAF0.unk24->unk8)->unk8->unk24->unk2C->unk4 = 5120.0f;
        return 0xE;
    }
    return 0xD;
}


s32 demo00Cut3Task4Thread1Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo00Cut3Task4Thread1Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo00Cut3Task4Thread1Act16Hold(s32 arg0, s32 arg1) {
    return 16;
}



s32 demo00Cut3Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo00Cut3Task4Thread2Act1_Vals {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task4Thread2Act1_Node {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread2Act1_Vals *unk2C;
};

struct demo00Cut3Task4Thread2Act1_Link {
    u8 pad0[0x8];
    struct demo00Cut3Task4Thread2Act1_Link *unk8;
    u8 pad1[0x18];
    struct demo00Cut3Task4Thread2Act1_Node *unk24;
};

s32 demo00Cut3Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo00Cut3Task4Thread2Act1_Node *temp_v0;

    temp_v0 = ((struct demo00Cut3Task4Thread2Act1_Link *)gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -5.5f;
        ((struct demo00Cut3Task4Thread2Act1_Link *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut3Task4Thread2Act1_Link *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = 1.79999995f;
        ((struct demo00Cut3Task4Thread2Act1_Link *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(2, 0x01B80018, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo00Cut3Task4Thread2Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2F4D60) != 0) {
        demoMotionSet(2, 0x01B80018, 0, 0x100, 6.0f);
        return 3;
    }
    return 2;
}


struct demo00Cut3Task4Thread2Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo00Cut3Task4Thread2Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread2Act3Wait_Struct3 *unk2C;
};

struct demo00Cut3Task4Thread2Act3Wait_Struct1 {
    u8 pad0[8];
    struct demo00Cut3Task4Thread2Act3Wait_Struct1 *unk8;
    u8 pad1[0x18];
    struct demo00Cut3Task4Thread2Act3Wait_Struct2 *unk24;
};

s32 demo00Cut3Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    u8 *root;

    if (demoTimeElapsed(0xC7E3DF) != 0) {
        root = (u8 *)&func_801DAAF0;
        root += 0x24;
        (*(struct demo00Cut3Task4Thread2Act3Wait_Struct1 **)root)->unk8->unk8->unk8->unk24->unk2C->unk4 = -5.5f;
        (*(struct demo00Cut3Task4Thread2Act3Wait_Struct1 **)root)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo00Cut3Task4Thread2Act3Wait_Struct1 **)root)->unk8->unk8->unk8->unk24->unk2C->unkC = 1.79999995f;
        (*(struct demo00Cut3Task4Thread2Act3Wait_Struct1 **)root)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(2, 0x2A8001A, 0, 0, 2.0f);
        return 4;
    }
    return 3;
}


extern s32 demoActor57BMotionDone();
extern void demoActor57BHideSwapParts(s32 a);
extern void demoActor57BDissolve(s32 a);

s32 demo00Cut3Task4Thread2Act4(s32 arg0, s32 arg1) {
    if (demoActor57BMotionDone() != 0) {
        demoActor57BHideSwapParts(1);
        demoActor57BDissolve(1);
        return 5;
    }
    return 4;
}


s32 demoActor57BIsDissolving();

s32 demo00Cut3Task4Thread2Act5(s32 arg0, s32 arg1) {
    if (demoActor57BIsDissolving() == 0) {
        return 0x6;
    }
    return 0x5;
}


s32 demo00Cut3Task4Thread2Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut3Task4Thread2Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut3Task4Thread2Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo00Cut3Task4Thread2Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo00Cut3Task4Thread2Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo00Cut3Task4Thread2Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo00Cut3Task4Thread2Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}

#define D_8038C97C D_8038C97C__demo00Cut3Task6Thread0Act0Wait

extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 demo00Cut3Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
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
#undef D_8038C97C



s32 demo00Cut3Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}

#define D_8038C97C D_8038C97C__demo00Cut3Task6Thread0Act2Wait

extern void D_8038C97C();

s32 demo00Cut3Task6Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x04976F75) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 0xF, 0, 1);
        return 3;
    }
    return 2;
}
#undef D_8038C97C



s32 demo00Cut3Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 3;
    }
    return 4;
}


s32 demo00Cut3Task6Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 4;
    }
    if (demoTimeElapsed(0x049F1095) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 0xF, 0, 2);
        return 5;
    }
    return 4;
}



s32 demo00Cut3Task6Thread0Act5(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 5;
    }
    D_80089354 = 0;
    return 6;
}


s32 demo00Cut3Task6Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 6;
    }
    if (demoTimeElapsed(0x06166E55) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0xF, 0, 1);
        return 7;
    }
    return 6;
}



s32 demo00Cut3Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 7;
    }
    return 8;
}


s32 demo00Cut3Task6Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}

#define demoSoundPlay demoSoundPlay__demo00Cut3Task8Thread0Act0Wait

extern void demoSoundPlay(s32 arg0);
extern s32 D_801FBB08;

s32 demo00Cut3Task8Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x1E1);
        D_801FBB08 = 0;
        return 1;
    }
    return 0;
}
#undef demoSoundPlay


s32 demo00Cut3Task8Thread0Act1Wait(s32 arg0, s32 arg1) {
    if (D_801FBB08 != 0) {
        if (D_801FBB08 == 1) {
            goto l1;
        }
        return 1;
    }
    if (demoTimeElapsed(0xF4240) != 0) {
        demoSoundPlay(0x1E2);
        D_801FBB08 = 1;
    }
    goto done;
l1:
    if (demoTimeElapsed(0x2F4D60) != 0) {
        demoSoundPlay(0x80);
        return 2;
    }
done:
    return 1;
}

#define demoSoundPlay demoSoundPlay__demo00Cut3Task8Thread0Act2Wait

extern void demoSoundPlay(s32 arg0);

s32 demo00Cut3Task8Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8ADAE0) != 0) {
        demoSoundPlay(0x1E4);
        return 3;
    }
    return 2;
}
#undef demoSoundPlay


s32 demo00Cut3Task8Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC7E3DF) != 0) {
        demoSoundPlay(0x3E7);
        return 4;
    }
    return 3;
}


s32 demo00Cut3Task8Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xEE8A68) != 0) {
        demoSoundPlay(0x3E8);
        return 5;
    }
    return 4;
}


s32 demo00Cut3Task8Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF5AA9F) != 0) {
        demoSoundPlay(0x1E5);
        return 6;
    }
    return 5;
}


s32 demo00Cut3Task8Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01650E40) != 0) {
        demoSoundPlay(0x1E6);
        return 7;
    }
    return 6;
}


s32 demo00Cut3Task8Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x017EFEDF) != 0) {
        demoSoundPlay(0x1E8);
        return 8;
    }
    return 7;
}



s32 demo00Cut3Task8Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x0208531F) != 0) {
        demoSoundPlay(0x1F4);
        return 9;
    }
    return 8;
}

#define demoSoundPlay demoSoundPlay__demo00Cut3Task8Thread0Act9Wait

extern void demoSoundPlay(s32 arg0);
extern s32 D_801FBB0C;

s32 demo00Cut3Task8Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0282651F) != 0) {
        demoSoundPlay(0x699);
        D_801FBB08 = 0;
        D_801FBB0C = 0;
        return 0xA;
    }
    return 9;
}
#undef demoSoundPlay


s32 demo00Cut3Task8Thread0Act10Wait(s32 arg0, s32 arg1) {
    s32 temp_v1;

    if (D_801FBB08 != 0) {
        if (D_801FBB08 != 1) {
            if (D_801FBB08 != 2) {
                goto block_10;
            }
            goto case2;
        }
        goto case1;
    }
    goto case0;

case0:
    if (demoTimeElapsed(0x031AFB9F) == 0) {
        goto block_10;
    }
    demoSoundPlay(0x1F0);
    D_801FBB08 = 1;
    goto block_10;

case1:
    if (demoTimeElapsed(0x0339801F) == 0) {
        goto block_10;
    }
    demoSoundPlay(0x1E7);
    D_801FBB08 = 2;
    goto block_10;

case2:
    if (demoTimeElapsed(0x036746DF) == 0) {
        goto block_10;
    }
    demoSoundPlay(0x1F2);
    D_801FBB08 = 0;
    return 0xB;

block_10:
    temp_v1 = D_801FBB0C++;
    if (temp_v1 == 0x0) {
        goto sub0;
    }
    if (temp_v1 == 0x1E) {
        goto sub1;
    }
    if (temp_v1 == 0x36) {
        goto sub2;
    }
    if (temp_v1 == 0x54) {
        goto sub3;
    }
    if (temp_v1 == 0x72) {
        goto sub4;
    }
    if (temp_v1 == 0xAE) {
        goto sub5;
    }
    if (temp_v1 == 0xD5) {
        goto sub6;
    }
    if (temp_v1 == 0x192) {
        goto sub7;
    }
    return 0xA;

sub0:
    demoSoundPlay(0x1E9);
    return 0xA;

sub1:
    demoSoundPlay(0x1EA);
    return 0xA;

sub2:
    demoSoundPlay(0x1EB);
    return 0xA;

sub3:
    demoSoundPlay(0x1EC);
    return 0xA;

sub4:
    demoSoundPlay(0x1ED);
    return 0xA;

sub5:
    demoSoundPlay(0x1EE);
    return 0xA;

sub6:
    demoSoundPlay(0x1EF);
    return 0xA;

sub7:
    demoSoundPlay(0x1F1);
    return 0xA;
}


s32 demo00Cut3Task8Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x040F1FA0) != 0) {
        demoSoundPlay(0x698);
        return 0xC;
    }
    return 0xB;
}


s32 demo00Cut3Task8Thread0Act12Wait(s32 arg0, s32 arg1) {
    if (D_801FBB08 == 0) {
        goto case0;
    }
    if (D_801FBB08 == 1) {
        goto case1;
    }
    return 0xC;
case0:
    if (demoTimeElapsed(0x043440D5) != 0) {
        demoSoundPlay(0x102);
        D_801FBB08 = 1;
    }
    goto tail;
case1:
    if (demoTimeElapsed(0x049F1095) != 0) {
        demoSoundPlay(0x1F5);
        return 0xD;
    }
tail:
    return 0xC;
}


s32 demo00Cut3Task8Thread0Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06166E55) != 0) {
        demoSoundPlay(0xA);
        return 0xE;
    }
    return 0xD;
}


s32 demo00Cut3Task8Thread0Act14Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x062D51B5) != 0) {
        demoSoundPlay(0x1F6);
        return 0xF;
    }
    return 0xE;
}


s32 demo00Cut3Task8Thread0Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo00Cut3Task8Thread0Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo00Cut3Task8Thread0Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo00Cut3Task8Thread0Act18Goto19(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo00Cut3Task8Thread0Act19Goto20(s32 arg0, s32 arg1) {
    return 20;
}


s32 demo00Cut3Task8Thread0Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}


/* C-owned readonly prefix; private load aliases retain IDO scheduling. */

/* C-owned readonly prefix; private load aliases retain IDO scheduling. */

/* C-owned readonly prefix; private load aliases retain IDO scheduling. */

/* hh-owned-pool demo00Cut2Task0Thread0Act26Wait 801FC6A8 801FC700 */
/* hh-owned-pool demo00Cut2Task0Thread0Act27Wait 801FC700 801FC740 */
/* hh-owned-pool demo00Cut2Task0Thread0Act28CameraWait 801FC740 801FC750 */
/* hh-owned-pool demo00Cut2Task0Thread0Act29Wait 801FC750 801FC7A0 */
/* hh-owned-pool demo00Cut2Task0Thread0Act30CameraWait 801FC7A0 801FC7A4 */
/* hh-owned-pool demo00Cut2Task0Thread0Act31Wait 801FC7A8 801FC7E8 */
/* hh-owned-pool demo00Cut2Task1Thread0Act2Wait 801FC7E8 801FC7F4 */
/* hh-owned-pool demo00Cut2Task1Thread0Act3 801FC7F4 801FC7F8 */
/* hh-owned-pool demo00Cut2Task1Thread0Act4Wait 801FC7F8 801FC808 */
/* hh-owned-pool demo00Cut2Task1Thread0Act7Wait 801FC810 801FC81C */
/* hh-owned-pool demo00Cut2Task1Thread0Act8 801FC81C 801FC820 */
/* hh-owned-pool demo00Cut2Task1Thread0Act9 801FC820 801FC830 */
/* hh-owned-pool demo00Cut2Task3Thread0Act2Wait 801FC830 801FC834 */
/* hh-owned-pool demo00Cut2Task3Thread0Act3Wait 801FC834 801FC848 */
/* hh-owned-pool demo00Cut2Task3Thread0Act5Wait 801FC848 801FC85C */
/* hh-owned-pool demo00Cut2Task3Thread1Act1Wait 801FC85C 801FC860 */
/* hh-owned-pool demo00Cut2Task4Thread0Act2Wait 801FC860 801FC868 */
/* hh-owned-pool demo00Cut2Task4Thread0Act3Wait 801FC868 801FC870 */
/* hh-owned-pool demo00Cut2Task4Thread0Act5Wait 801FC870 801FC874 */
/* hh-owned-pool demo00Cut2Task4Thread0Act10Wait 801FC874 801FC878 */
/* hh-owned-pool demo00Cut2Task4Thread0Act11Wait 801FC878 801FC880 */
/* hh-owned-pool demo00Cut2Task4Thread0Act15Wait 801FC880 801FC888 */
/* hh-owned-pool demo00Cut2Task4Thread0Act16Wait 801FC888 801FC890 */
/* hh-owned-pool demo00Cut2Task4Thread1Act3Wait 801FC890 801FC898 */
/* hh-owned-pool demo00Cut2Task4Thread1Act12Wait 801FC898 801FC89C */
/* hh-owned-pool demo00Cut2Task4Thread1Act13Wait 801FC89C 801FC8A0 */
/* hh-owned-pool demo00Cut2Task4Thread1Act18Wait 801FC8A0 801FC8A8 */
/* hh-owned-pool demo00Cut2Task4Thread1Act19Wait 801FC8A8 801FC8B0 */
/* hh-owned-pool demo00Cut2Task4Thread1Act20Wait 801FC8B0 801FC8B8 */
/* hh-owned-pool demo00Cut2Task4Thread1Act21Wait 801FC8B8 801FC8C0 */
/* hh-owned-pool demo00Cut2Task4Thread1Act23Wait 801FC8C0 801FC8C8 */
/* hh-owned-pool demo00Cut2Task4Thread2Act1Wait 801FC8C8 801FC8CC */
/* hh-owned-pool demo00Cut2Task4Thread2Act5Wait 801FC8CC 801FC8D0 */
/* hh-owned-pool demo00Cut2Task4Thread2Act10Wait 801FC8D0 801FC8D4 */
/* hh-owned-pool demo00Cut2Task4Thread2Act17Wait 801FC8D4 801FC8D8 */
/* hh-owned-pool demo00Cut2Task4Thread2Act18Wait 801FC8D8 801FC8E0 */
/* hh-owned-pool demo00Cut2Task4Thread3Act1Wait 801FC8E0 801FC8E8 */
/* hh-owned-pool demo00Cut2Task4Thread3Act3Wait 801FC8E8 801FC8EC */
/* hh-owned-pool demo00Cut2Task4Thread3Act6Wait 801FC8EC 801FC8F0 */
/* hh-owned-pool demo00Cut2Task4Thread3Act7Wait 801FC8F0 801FC8F4 */
/* hh-owned-pool demo00Cut2Task4Thread3Act12Wait 801FC8F4 801FC8F8 */
/* hh-owned-pool demo00Cut2Task4Thread3Act19Wait 801FC8F8 801FC8FC */
/* hh-owned-pool demo00Cut2Task4Thread3Act20Wait 801FC8FC 801FC904 */
/* hh-owned-pool demo00Cut2Task4Thread4Act3Wait 801FC904 801FC908 */
/* hh-owned-pool demo00Cut2Task4Thread4Act7Wait 801FC908 801FC910 */
/* hh-owned-pool demo00Cut2Task4Thread4Act8Wait 801FC910 801FC918 */
/* hh-owned-pool demo00Cut2Task4Thread4Act9Wait 801FC918 801FC920 */
/* hh-owned-pool demo00Cut3Task0Thread0Act0CameraWait 801FC920 801FC9A8 */
/* hh-owned-pool demo00Cut3Task0Thread0Act1Wait 801FC9A8 801FCA08 */
/* hh-owned-pool demo00Cut3Task0Thread0Act2CameraWait 801FCA08 801FCC00 */
/* hh-owned-pool demo00Cut3Task0Thread0Act3CameraWait 801FCC00 801FCD0C */
/* hh-owned-pool demo00Cut3Task0Thread0Act4Wait 801FCD10 801FCD60 */
/* hh-owned-pool demo00Cut3Task0Thread0Act5Wait 801FCD60 801FCDA8 */
/* hh-owned-pool demo00Cut3Task0Thread0Act6Wait 801FCDA8 801FCE00 */
/* hh-owned-pool demo00Cut3Task0Thread0Act7CameraWait 801FCE00 801FCE68 */
/* hh-owned-pool demo00Cut3Task0Thread0Act8CameraWait 801FCE68 801FCE84 */
/* hh-owned-pool demo00Cut3Task0Thread0Act9CameraWait 801FCE84 801FCEAC */
/* hh-owned-pool demo00Cut3Task0Thread0Act10CameraWait 801FCEAC 801FCECC */
/* hh-owned-pool demo00Cut3Task0Thread0Act11CameraWait 801FCECC 801FCEF8 */
/* hh-owned-pool demo00Cut3Task0Thread0Act12Camera 801FCEF8 801FCF58 */
/* hh-owned-pool demo00Cut3Task0Thread0Act14CameraWait 801FD03C 801FD058 */
/* hh-owned-pool demo00Cut3Task0Thread0Act15CameraWait 801FD058 801FD070 */
/* hh-owned-pool demo00Cut3Task0Thread0Act16CameraWait 801FD070 801FD098 */
/* hh-owned-pool demo00Cut3Task0Thread0Act17CameraWait 801FD098 801FD0B0 */
/* hh-owned-pool demo00Cut3Task0Thread0Act18CameraWait 801FD0B0 801FD0E4 */
/* hh-owned-pool demo00Cut3Task0Thread0Act19Wait 801FD0E4 801FD0F0 */
/* hh-owned-pool demo00Cut3Task0Thread0Act20Wait 801FD0F0 801FD140 */
/* hh-owned-pool demo00Cut3Task0Thread0Act21Wait 801FD140 801FD1A0 */
/* hh-owned-pool demo00Cut3Task0Thread0Act22CameraWait 801FD1A0 801FD268 */
/* hh-owned-pool demo00Cut3Task0Thread0Act23Wait 801FD268 801FD2A0 */
/* hh-owned-pool demo00Cut3Task1Thread0Act1 801FD2A0 801FD2A4 */
/* hh-owned-pool demo00Cut3Task1Thread0Act3Wait 801FD2A4 801FD2A8 */
/* hh-owned-pool demo00Cut3Task1Thread0Act4Wait 801FD2A8 801FD2B8 */
/* hh-owned-pool demo00Cut3Task1Thread0Act5Wait 801FD2B8 801FD2C0 */
/* hh-owned-pool demo00Cut3Task1Thread0Act6Wait 801FD2C0 801FD2CC */
/* hh-owned-pool demo00Cut3Task1Thread0Act7Wait 801FD2CC 801FD2DC */
/* hh-owned-pool demo00Cut3Task1Thread0Act8Wait 801FD2DC 801FD2E8 */
/* hh-owned-pool demo00Cut3Task1Thread0Act10Wait 801FD2E8 801FD308 */
/* hh-owned-pool demo00Cut3Task3Thread1Act2Wait 801FD308 801FD30C */
/* hh-owned-pool demo00Cut3Task3Thread1Act3Wait 801FD30C 801FD310 */
/* hh-owned-pool demo00Cut3Task3Thread1Act4Wait 801FD310 801FD314 */
/* hh-owned-pool demo00Cut3Task3Thread3Act1Wait 801FD318 801FD338 */
/* hh-owned-pool demo00Cut3Task3Thread3Act2Wait 801FD338 801FD358 */
/* hh-owned-pool demo00Cut3Task3Thread4Act2Wait 801FD358 801FD368 */
/* hh-owned-pool demo00Cut3Task3Thread4Act3Wait 801FD368 801FD390 */
/* hh-owned-pool demo00Cut3Task3Thread5Act2Wait 801FD390 801FD3A8 */
/* hh-owned-pool demo00Cut3Task4Thread0Act2 801FD3A8 801FD3AC */
/* hh-owned-pool demo00Cut3Task4Thread0Act4 801FD3AC 801FD3B0 */
/* hh-owned-pool demo00Cut3Task4Thread0Act7Wait 801FD3B0 801FD3B4 */
/* hh-owned-pool demo00Cut3Task4Thread0Act9Wait 801FD3B4 801FD3BC */
/* hh-owned-pool demo00Cut3Task4Thread0Act10Wait 801FD3BC 801FD3C0 */
/* hh-owned-pool demo00Cut3Task4Thread0Act13Wait 801FD3C0 801FD3C8 */
/* hh-owned-pool demo00Cut3Task4Thread0Act18Wait 801FD3C8 801FD3CC */
/* hh-owned-pool demo00Cut3Task4Thread0Act22 801FD3CC 801FD3D4 */
/* hh-owned-pool demo00Cut3Task4Thread0Act24Wait 801FD3D8 801FD3E8 */
/* hh-owned-pool demo00Cut3Task4Thread1Act1 801FD3E8 801FD3F0 */
/* hh-owned-pool demo00Cut3Task4Thread1Act2Wait 801FD3F0 801FD3F4 */
/* hh-owned-pool demo00Cut3Task4Thread1Act3Wait 801FD3F4 801FD3F8 */
/* hh-owned-pool demo00Cut3Task4Thread1Act6Wait 801FD3F8 801FD400 */
/* hh-owned-pool demo00Cut3Task4Thread1Act10Wait 801FD400 801FD404 */
/* hh-owned-pool demo00Cut3Task4Thread1Act11Wait 801FD404 801FD40C */
/* hh-owned-pool demo00Cut3Task4Thread1Act12Wait 801FD40C 801FD414 */
/* hh-owned-pool demo00Cut3Task4Thread2Act1 801FD414 801FD418 */
/* hh-owned-pool demo00Cut3Task4Thread2Act3Wait 801FD418 801FD41C */








/* hh-placed-function demo00Cut1Task3Thread0Act1 */
/* hh-placed-function demo00Cut1Task4Thread2Act3Wait */
/* hh-placed-function demo00Cut1Task8Thread0Act15 */
/* hh-placed-function demo00Cut1Task8Thread0Act20 */
/* hh-placed-function demo00Cut2Task0Thread0Act13CameraWait */
/* hh-placed-function demo00Cut2Task0Thread0Act14CameraWait */
/* hh-placed-function demo00Cut2Task0Thread0Act21Wait */
/* hh-placed-function demo00Cut3Task0Thread0Act13CameraWait */
