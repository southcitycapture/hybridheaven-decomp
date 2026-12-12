#include "common.h"

extern void demoSoundPlay();
extern s32 demoTimeElapsed(u64);
s32 demoTimeElapsed(u64 time);

extern void demoCamSetNear(f32);
extern void D_8038C158(void);

s32 demo11Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x76);
        D_8038C158();
        return 1;
    }
    return 0;
}


extern s32 D_8038C17C(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15);
s32 demo11Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    f32 temp_fv0;
    f32 temp_fv1;

    temp_fv0 = (-4.80000019f);
    temp_fv1 = 28.1000004f;
    if (D_8038C17C(0.0f, 3.5f, -52.1f, 303.2f, 72.5f, 18.7999992f, 226.399994f, 136.899994f, temp_fv0, 42.7999992f, (-49.7000008f), temp_fv0, 11.3000002f, -58.5f, temp_fv1, temp_fv1) != 0) {
        D_8038C158();
        return 2;
    }
    return 1;
}



s32 demo11Cut0Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    f32 a;
    a = 8.9f;
    if (D_8038C17C(0.0f, 2.0f, 14.5f, -7.7f,
        26.2f, 23.7f, -2.0f, 27.3f,
        a, 15.5f, -0.4f, a, 15.5f, -0.4f, 43.6f, 43.6f) != 0) {
        D_8038C158();
        return 3;
    }
    return 2;
}


s32 demo11Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    f32 temp = 45.7999992f;

    if (D_8038C17C(0.0f, 2.0f, 7.2f, 8.2f,
        12.8000002f, 7.69999981f, 7.0f, 12.1000004f,
        8.30000019f, 16.2999992f, (-0.699999988f), 8.80000019f,
        15.1000004f, (-1.39999998f), temp, temp) != 0) {
        D_8038C158();
        return 4;
    }
    return 3;
}


s32 demo11Cut0Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 0.800000191f, 7.1f, 35.7f, -32.0f, 5.5f, 44.2000008f, (-31.3999996f), 19.5f, 41.4000015f, (-16.2999992f), 15.1999998f, 51.2000008f, (-21.2000008f), 71.0f, 71.0f)) {
        D_8038C158();
        return 5;
    }
    return 4;
}


extern u8 gDemoTask4Obj[];
struct demo11Cut0Task0Thread0Act5Camera_StructData {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo11Cut0Task0Thread0Act5Camera_StructObj {
    u8 pad[0x2C];
    struct demo11Cut0Task0Thread0Act5Camera_StructData *unk2C;
};
struct demo11Cut0Task0Thread0Act5Camera_StructMid {
    u8 pad[0x24];
    struct demo11Cut0Task0Thread0Act5Camera_StructObj *unk24;
};
struct demo11Cut0Task0Thread0Act5Camera_StructNode {
    u8 pad[8];
    struct demo11Cut0Task0Thread0Act5Camera_StructMid *unk8;
};
#define ROOT (*(struct demo11Cut0Task0Thread0Act5Camera_StructNode **)gDemoTask4Obj)
s32 demo11Cut0Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    f32 temp = 63.4000015f;
    if (D_8038C17C(0.0f, 0.800000191f, -16.4f, 110.7f,
        4.9000001f, (-1.10000002f), 101.699997f, -9.5f,
        (-33.0999985f), 59.5f, -29.0f, (-14.8999996f),
        59.2000008f, (-37.5999985f), temp, temp) != 0) {
        ROOT->unk8->unk24->unk2C->unk4 = 9.0f;
        ROOT->unk8->unk24->unk2C->unk8 = 0.0f;
        ROOT->unk8->unk24->unk2C->unkC = -2.0f;
        ROOT->unk8->unk24->unk2C->unk12 = 0x13D2;
        D_8038C158();
        return 6;
    }
    return 5;
}


s32 demo11Cut0Task0Thread0Act6Camera(s32 arg0, s32 arg1)
{
  f32 a;
  f32 b;
  f32 c;
  f32 d;
  a = 5.19999981f;
  b = 11.8999996f;
  c = (-1.60000002f);
  
  d = 71.0f;
  if (D_8038C17C(0.0f, 1.5f, 9.1f, 5.4f, (-15.3999996f), 11.1999998f, 6.9000001f, -13.0f, a, b, c, a, b, c, d, d) != 0)
  {
    D_8038C158();
    return 7;
  }
  return 6;
}


s32 demo11Cut0Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.5f, -34.3f, 7.1f, 25.0f, -35.0f, 14.6000004f, 30.7000008f, (-40.4000015f), 21.7999992f, 41.0999985f, (-38.5999985f), 23.5f, 40.2999992f, 48.0999985f, 43.5999985f) != 0) {
        D_8038C158();
        return 8;
    }
    return 7;
}


s32 demo11Cut0Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    f32 a = 3.4000001f;
    f32 b = (-10.8999996f);
    f32 c = 21.2999992f;
    f32 d = 61.4000015f;
    if (D_8038C17C(0.0f, 2.0f, -68.0f, 27.9f, 64.9000015f, (-56.7000008f), 37.2000008f, 56.2999992f, a, b, c, a, b, c, d, d) != 0) {
        D_8038C158();
        return 9;
    }
    return 8;
}


s32 demo11Cut0Task0Thread0Act9Camera(s32 arg0, s32 arg1) {
    f32 v = 61.4000015f;
    if (D_8038C17C(0.0f, 1.20000076f, -10.8f, 96.0f, (-27.7000008f), (-28.1000004f), 86.0999985f, 32.2000008f, 34.9000015f, 113.199997f, (-9.19999981f), 12.1999998f, 117.599998f, 42.7000008f, v, v) != 0) {
        D_8038C158();
        return 0xA;
    }
    return 9;
}


s32 demo11Cut0Task0Thread0Act10Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 1.0f, -32.6f, 16.4f, 41.7000008f, -34.0f, 15.8999996f, 51.5999985f, (-50.0999985f), 22.8999996f, 58.9000015f, (-50.2000008f), 22.3999996f, 61.5f, 32.5f, 29.5f) != 0) {
        D_8038C158();
        return 0xB;
    }
    return 0xA;
}


typedef struct demo11Cut0Task0Thread0Act11Camera_StructC { u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[2]; s16 h12; } demo11Cut0Task0Thread0Act11Camera_StructC;
typedef struct demo11Cut0Task0Thread0Act11Camera_StructB { u8 pad[0x2C]; demo11Cut0Task0Thread0Act11Camera_StructC *p2C; } demo11Cut0Task0Thread0Act11Camera_StructB;
typedef struct demo11Cut0Task0Thread0Act11Camera_StructA { u8 pad[0x24]; demo11Cut0Task0Thread0Act11Camera_StructB *p24; } demo11Cut0Task0Thread0Act11Camera_StructA;
typedef struct demo11Cut0Task0Thread0Act11Camera_StructR { u8 pad[8]; demo11Cut0Task0Thread0Act11Camera_StructA *p8; } demo11Cut0Task0Thread0Act11Camera_StructR;
#define ROOT (*(demo11Cut0Task0Thread0Act11Camera_StructR **)gDemoTask4Obj)
s32 demo11Cut0Task0Thread0Act11Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 1.5f, -73.8f, 34.9f, 56.4000015f, (-67.9000015f), 36.9000015f, 52.5999985f, -58.0f, 20.2999992f, 66.6999969f, (-59.5999985f), 20.0f, 67.1999969f, 41.5f, 35.9000015f) != 0) {
        ROOT->p8->p24->p2C->f4 = -46.0f;
        ROOT->p8->p24->p2C->f8 = 8.0f;
        ROOT->p8->p24->p2C->fC = 58.0f;
        ROOT->p8->p24->p2C->h12 = 0xE0B;
        D_8038C158();
        return 0xC;
    }
    return 0xB;
}


s32 demo11Cut0Task0Thread0Act12Camera(s32 arg0, s32 arg1) {
    f32 v0;
    f32 v1;
    f32 v2;
    f32 v3;

    v0 = (-27.1000004f);
    v1 = 79.5999985f;
    v2 = 17.7000008f;
    v3 = 74.5999985f;
    if (D_8038C17C(0.0f, 1.0f, v0, v1, v2, v0, v1, v2, (-45.7999992f), 17.7999992f,
                   52.9000015f, -53.5f, 20.7999992f, 52.0999985f, v3, v3) != 0) {
        D_8038C158();
        return 0xD;
    }
    return 0xC;
}


s32 demo11Cut0Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 1.0f, -54.9f, 61.5f, 59.5999985f, (-55.5999985f), 81.6999969f, 60.4000015f, -40.0f, 5.4000001f, 35.2999992f, (-35.9000015f), 9.10000038f, 29.2999992f, 50.5f, 50.5f)) {
        D_8038C158();
        return 0xE;
    }
    return 0xD;
}


extern s32 D_801E68E0;
s32 demo11Cut0Task0Thread0Act14Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.0f, -30.3f, 39.9f, 40.0f, (-45.0999985f), 62.3000031f, 32.0999985f, -43.5f, 45.9000015f, 52.0f, -48.0f, 74.1999969f, 52.7000008f, 50.5f, 50.5f) != 0) {
        D_801E68E0 = 0;
        return 0xF;
    }
    return 0xE;
}

#define demo11Cut0Task0Thread0Act11Camera_StructA demo11Cut0Task0Thread0Act11Camera_StructA__demo11Cut0Task0Thread0Act15Camera
#define demo11Cut0Task0Thread0Act11Camera_StructB demo11Cut0Task0Thread0Act11Camera_StructB__demo11Cut0Task0Thread0Act15Camera
#define demo11Cut0Task0Thread0Act11Camera_StructC demo11Cut0Task0Thread0Act11Camera_StructC__demo11Cut0Task0Thread0Act15Camera
#define demo11Cut0Task0Thread0Act11Camera_StructR demo11Cut0Task0Thread0Act11Camera_StructR__demo11Cut0Task0Thread0Act15Camera
extern s32 gDemoMeshObj;
typedef struct demo11Cut0Task0Thread0Act11Camera_StructC { u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[2]; s16 h12; } demo11Cut0Task0Thread0Act11Camera_StructC;
typedef struct demo11Cut0Task0Thread0Act11Camera_StructB { u8 pad[0x2C]; demo11Cut0Task0Thread0Act11Camera_StructC *p2C; } demo11Cut0Task0Thread0Act11Camera_StructB;
typedef struct demo11Cut0Task0Thread0Act11Camera_StructA { u8 pad[0x24]; demo11Cut0Task0Thread0Act11Camera_StructB *p24; } demo11Cut0Task0Thread0Act11Camera_StructA;
typedef struct demo11Cut0Task0Thread0Act11Camera_StructR { u8 pad[8]; demo11Cut0Task0Thread0Act11Camera_StructA *p8; } demo11Cut0Task0Thread0Act11Camera_StructR;
#define ROOT (*(demo11Cut0Task0Thread0Act11Camera_StructR **)gDemoTask4Obj)
struct demo11Cut0Task4Thread0Act10_Struct {
    u8 pad0[0xC];
    s32 unkC;
};
struct demo11Cut0Task4Thread0Act10_Struct *demoGetTask(s32 arg0);


struct demo11Cut0Task0Thread0Act15Camera_StructState {
    u8 pad[0x3C];
    s32 unk3C;
};


extern s32 D_80006214(s32);

s32 demo11Cut0Task0Thread0Act15Camera(s32 arg0, s32 arg1)
{
    static Vec3f D_801E6E50;
    static Vec3f D_801E6E60;
    static Vec3f D_801E6E70;
    static Vec3f D_801E6E80;
    static Vec3f D_801E6E90;
    static Vec3f D_801E6EA0;
    demo11Cut0Task0Thread0Act11Camera_StructC *data;
    f32 x, y, z;

    switch (D_801E68E0) {
    case 0:
        if (((struct demo11Cut0Task0Thread0Act15Camera_StructState *)demoGetTask(3))->unk3C >= 2) {
            x = -42.2f;
            y = 84.1f;
            z = 53.1f;
            D_801E6E50.x = x;
            D_801E6E50.y = y;
            D_801E6E50.z = z;
            D_801E6E60.x = -35.9f - x;
            D_801E6E60.y = 79.8f - y;
            D_801E6E60.z = 47.2f - z;
            D_801E6E70.x = -37.1f - x;
            D_801E6E70.y = 93.3f - y;
            D_801E6E70.z = 45.5f - z;
            D_801E6E80.x = 0.0f;
            D_801E6E80.y = 0.0f;
            D_801E6E80.z = 0.0f;
            D_801E6E90.x = -42.6f - x;
            D_801E6E90.y = 96.7f - y;
            D_801E6E90.z = 52.7f - z;
            D_80006214(gDemoMeshObj);
            data = ROOT->p8->p24->p2C;
            D_801E6EA0.x = data->f4;
            D_801E6EA0.y = data->f8 + 16.5f;
            D_801E6EA0.z = data->fC;
            D_8038C158();
            D_801E68E0 = 1;
        }
        break;
    case 1:
        if (D_8038C17C(0.0f, 1.0f,
            D_801E6E60.x + D_801E6EA0.x,
            D_801E6E60.y + D_801E6EA0.y,
            D_801E6E60.z + D_801E6EA0.z,
            D_801E6E70.x + D_801E6EA0.x,
            D_801E6E70.y + D_801E6EA0.y,
            D_801E6E70.z + D_801E6EA0.z,
            D_801E6E80.x + D_801E6EA0.x,
            D_801E6E80.y + D_801E6EA0.y,
            D_801E6E80.z + D_801E6EA0.z,
            D_801E6E90.x + D_801E6EA0.x,
            D_801E6E90.y + D_801E6EA0.y,
            D_801E6E90.z + D_801E6EA0.z,
            23.1f, 23.1f) != 0) {
            D_8038C158();
            return 0x10;
        }
        break;
    }
    return 0xF;
}
#undef demo11Cut0Task0Thread0Act11Camera_StructA
#undef demo11Cut0Task0Thread0Act11Camera_StructB
#undef demo11Cut0Task0Thread0Act11Camera_StructC
#undef demo11Cut0Task0Thread0Act11Camera_StructR


s32 demo11Cut0Task0Thread0Act16Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 5.0f, -62.9f, 156.9f, 64.0f, (-32.7000008f), 195.0f, 52.0f, (-28.1000004f), (-6.69999981f), 16.2999992f, (-11.1999998f), 3.5999999f, (-6.9000001f), 50.5f, 50.5f) != 0) {
        return 0x11;
    }
    return 0x10;
}


s32 demo11Cut0Task0Thread0Act17Hold(s32 arg0, s32 arg1) {
    return 17;
}


extern void demoRoomLightsClear(void);
extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo11Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}

extern void demoLightSetDir(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_801E6934;

void demo11LightSweep(void)
{
  demoLightSetDir(0, *(((s8 *) (&D_801E6934)) + 3), 0, 0);
  ;
  if ((D_801E6934 += 4) >= 0x70)
  {
    D_801E6934 = 0x10;
  }
}


extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 arg0, s32 arg1, s32 arg2);
extern void demoLightSetColor(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 demo11Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(3);
    demoLightSetColor(0, 0xFF, 0, 0);
    demoLightSetDir(0, 0, 0, -0x64);
    demoLightSetColor(1, 0xF8, 0x1D, 8);
    demoLightSetDir(1, 0x39, -0x21, 0x48);
    demoLightSetColor(2, 0x84, 0x19, 0x40);
    demoLightSetDir(2, -0x80, 0x1C, -0x5F);
    demoLightSetAmbient(0x30, 9, 4);
    D_801E6934 = 0x10;
    return 2;
}

#define demo11LightSweep demo11LightSweep__demo11Cut0Task1Thread0Act2
extern void demo11LightSweep(void);

s32 demo11Cut0Task1Thread0Act2(s32 arg0, s32 arg1) {
    demo11LightSweep();
    return 0x3;
}
#undef demo11LightSweep

#define demo11LightSweep demo11LightSweep__demo11Cut0Task1Thread0Act3
extern void demo11LightSweep(void);

s32 demo11Cut0Task1Thread0Act3(s32 arg0, s32 arg1) {
    demo11LightSweep();
    return 0x4;
}
#undef demo11LightSweep

#define demo11LightSweep demo11LightSweep__demo11Cut0Task1Thread0Act4
extern void demo11LightSweep(void);

s32 demo11Cut0Task1Thread0Act4(s32 arg0, s32 arg1) {
    demo11LightSweep();
    return 0x5;
}
#undef demo11LightSweep

#define demo11LightSweep demo11LightSweep__demo11Cut0Task1Thread0Act5
extern void demo11LightSweep(void);

s32 demo11Cut0Task1Thread0Act5(s32 arg0, s32 arg1) {
    demo11LightSweep();
    return 0x5;
}
#undef demo11LightSweep

extern s32 demoLoadKindFiles(s32, void *);

extern u8 func_8038DD54[];

s32 demo11Cut0Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x443, func_8038DD54 + 0x14);
    return 1;
}


extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32 a0, s32 a1, s32 a2, s32 a3);
extern u8 gModelSetupDlTexEdge[];
extern u8 D_8038D840[];
extern s32 gDemoGroundObj;
extern struct demo11Cut0Task2Thread0Act1_Obj **gDemoGroundDobjs;

struct demo11Cut0Task2Thread0Act1_Obj {
    u8 pad0[0x2C];
    struct demo11Cut0Task2Thread0Act1_Data *unk2C;
};
struct demo11Cut0Task2Thread0Act1_Data {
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
    u8 pad24[0xC];
    u8 *unk30;
};

s32 demo11Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(gDemoGroundObj, D_8038D840);
    gobjCollectDobjs(gDemoGroundObj);
    objSetDobjKindModel(gDemoGroundObj, 0, 0x443, 0);
    (*gDemoGroundDobjs)->unk2C->unk4 = 0.0f;
    (*gDemoGroundDobjs)->unk2C->unk8 = 0.0f;
    (*gDemoGroundDobjs)->unk2C->unkC = 0.0f;
    (*gDemoGroundDobjs)->unk2C->unk18 = 1.0f;
    (*gDemoGroundDobjs)->unk2C->unk1C = 1.0f;
    (*gDemoGroundDobjs)->unk2C->unk20 = 1.0f;
    (*gDemoGroundDobjs)->unk2C->unk12 = 0;
    (*gDemoGroundDobjs)->unk2C->unk30 = gModelSetupDlTexEdge;
    return 2;
}


s32 demo11Cut0Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo11Cut0Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo11Cut0Task2Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo11Cut0Task2Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


struct demo11Cut0Task3Thread0Act0_Struct {
    u8 pad0[4];
    s32 unk4;
    u8 pad8[8];
    s32 unk10;
};

extern void D_8038BA70(void);
extern void demoMeshCountTex(void);
extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 func_8038DDD4[];
extern struct demo11Cut0Task3Thread0Act0_Struct gDemoMeshTexSlots;

s32 demo11Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x444, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x263, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x267, D_8038DDC0);
    D_8038BA70();
    demoLoadKindFiles(0xA7, &func_8038DDD4[4]);
    D_8038BA70();
    gDemoMeshTexSlots.unk4 = 0x3000;
    if (demoAllocKindFile0(0x43C, &gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    gDemoMeshTexSlots.unk10 = 0xE000;
    if (demoAllocKindFile0(0x2DD, (u8 *)&gDemoMeshTexSlots + 0xC) != 0) {
        demoMeshCountTex();
    }
    return 1;
}


typedef struct demo11Cut0Task3Thread0Act1_Struct2 {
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
} demo11Cut0Task3Thread0Act1_Struct2;

typedef struct demo11Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo11Cut0Task3Thread0Act1_Struct2 *unk30;
} demo11Cut0Task3Thread0Act1_Struct1;

extern u8 D_801E6978[];
extern u8 gDemoLitAddPrimDl[];
extern u8 gDemoLitTexPrimDl[];
extern void *gDemoMeshDobjs;

#define OBJ801E30F0 ((demo11Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)

s32 demo11Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i != 7; i++) {
        dobjCreate(gDemoMeshObj, D_801E6978);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x444, 1);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x444, 2);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x263, 0);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x267, 0);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x263, 0);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x267, 0);
    objSetDobjKindModel(gDemoMeshObj, 6, 0x444, 0);
    OBJ801E30F0[0]->unk30->unk4 = -25.0f;
    OBJ801E30F0[0]->unk30->unk8 = 5.0f;
    OBJ801E30F0[0]->unk30->unkC = -77.0f;
    OBJ801E30F0[0]->unk30->unk12 = 0;
    OBJ801E30F0[0]->unk30->unk18 = 1.0f;
    OBJ801E30F0[0]->unk30->unk1C = 1.0f;
    OBJ801E30F0[0]->unk30->unk20 = 1.0f;
    OBJ801E30F0[1]->unk30->unk4 = 40.0f;
    OBJ801E30F0[1]->unk30->unk8 = 5.0f;
    OBJ801E30F0[1]->unk30->unkC = -77.0f;
    OBJ801E30F0[1]->unk30->unk12 = 0;
    OBJ801E30F0[1]->unk30->unk18 = 1.0f;
    OBJ801E30F0[1]->unk30->unk1C = 1.0f;
    OBJ801E30F0[1]->unk30->unk20 = 1.0f;
    OBJ801E30F0[2]->unk30->unk4 = -49.0f;
    OBJ801E30F0[2]->unk30->unk8 = 9.0f;
    OBJ801E30F0[2]->unk30->unkC = 49.0f;
    OBJ801E30F0[2]->unk30->unk12 = 0x1000;
    OBJ801E30F0[2]->unk30->unk18 = 1.0f;
    OBJ801E30F0[2]->unk30->unk1C = 1.0f;
    OBJ801E30F0[2]->unk30->unk20 = 1.0f;
    OBJ801E30F0[3]->unk30->unk4 = -49.0f;
    OBJ801E30F0[3]->unk30->unk8 = 9.0f;
    OBJ801E30F0[3]->unk30->unkC = 49.0f;
    OBJ801E30F0[3]->unk30->unk12 = 0x1000;
    OBJ801E30F0[3]->unk30->unk30 = (s32)gDemoLitAddPrimDl | 0x40000000;
    OBJ801E30F0[3]->unk30->unk24 = 0x100;
    OBJ801E30F0[3]->unk30->unk48 = 0;
    OBJ801E30F0[3]->unk30->unk49 = 0;
    OBJ801E30F0[3]->unk30->unk4A = 0;
    OBJ801E30F0[3]->unk30->unk4B = 0xFF;
    OBJ801E30F0[4]->unk30->unk4 = -49.0f;
    OBJ801E30F0[4]->unk30->unk8 = 97.0f;
    OBJ801E30F0[4]->unk30->unkC = -49.0f;
    OBJ801E30F0[4]->unk30->unk12 = 0x800;
    OBJ801E30F0[4]->unk30->unk18 = 1.0f;
    OBJ801E30F0[4]->unk30->unk1C = 1.0f;
    OBJ801E30F0[4]->unk30->unk20 = 1.0f;
    OBJ801E30F0[5]->unk30->unk4 = -49.0f;
    OBJ801E30F0[5]->unk30->unk8 = 97.0f;
    OBJ801E30F0[5]->unk30->unkC = -49.0f;
    OBJ801E30F0[5]->unk30->unk12 = 0x800;
    OBJ801E30F0[5]->unk30->unk30 = (s32)gDemoLitAddPrimDl | 0x40000000;
    OBJ801E30F0[5]->unk30->unk24 = 0x100;
    OBJ801E30F0[5]->unk30->unk48 = 0;
    OBJ801E30F0[5]->unk30->unk49 = 0;
    OBJ801E30F0[5]->unk30->unk4A = 0;
    OBJ801E30F0[5]->unk30->unk4B = 0xFF;
    OBJ801E30F0[6]->unk30->unk4 = 0.0f;
    OBJ801E30F0[6]->unk30->unk8 = 0.0f;
    OBJ801E30F0[6]->unk30->unkC = 0.0f;
    OBJ801E30F0[6]->unk30->unk12 = 0;
    OBJ801E30F0[6]->unk30->unk30 = (s32)gDemoLitTexPrimDl | 0x40000000;
    OBJ801E30F0[6]->unk30->unk24 = 0x100;
    OBJ801E30F0[6]->unk30->unk48 = 0;
    OBJ801E30F0[6]->unk30->unk49 = 0;
    OBJ801E30F0[6]->unk30->unk4A = 0;
    OBJ801E30F0[6]->unk30->unk4B = 0xFF;
    demoSoundPlay(0x6B6);
    return 2;
}

#define demoSoundPlay demoSoundPlay__demo11Cut0Task3Thread0Act2Wait

extern void demoTimerStart(s32 arg0, s32 arg1);
extern void demoSoundPlay(s32 arg0);

s32 demo11Cut0Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x249);
        demoTimerStart(3, 0);
        return 3;
    }
    return 2;
}
#undef demoSoundPlay


extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2);
extern void demoTimerStop(s32 arg0, s32 arg1);
extern u64 demoTimerGetMicros(s32 arg0, s32 arg1);
struct demo11Cut0Task3Thread0Act3_Struct1 {
    u8 pad0[4];
    f32 unk4;
};
struct demo11Cut0Task3Thread0Act3_Struct2 {
    u8 pad0[0x30];
    struct demo11Cut0Task3Thread0Act3_Struct1 *unk30;
};
s32 demo11Cut0Task3Thread0Act3(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 0, 7.5f) != 0) {
        demoTimerStop(3, 0);
        return 4;
    }
    temp_ret = demoTimerGetMicros(3, 0);
    (*(struct demo11Cut0Task3Thread0Act3_Struct2 **)gDemoMeshDobjs)->unk30->unk4 = (f32) ((((f32) (func_80034C24(temp_ret) / 1000000.0)) / 7.5f) * 20.0f + -25.0f);
    return 3;
}


s32 demo11Cut0Task3Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


extern s32 demoCopyTask(s32, void *);

s32 demo11Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

#define demoTimeElapsed demoTimeElapsed__demo11Cut0Task3Thread1Act1Wait
s32 demoTimeElapsed(u64 time);

s32 demo11Cut0Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoTimerStart(3, 1);
        return 2;
    }
    return 1;
}
#undef demoTimeElapsed


struct demo11Cut0Task3Thread1Act2_Struct3 {
    u8 pad0[4];
    f32 unk4;
};
struct demo11Cut0Task3Thread1Act2_Struct2 {
    u8 pad0[0x30];
    struct demo11Cut0Task3Thread1Act2_Struct3 *unk30;
};
struct demo11Cut0Task3Thread1Act2_Struct1 {
    u8 pad0[4];
    struct demo11Cut0Task3Thread1Act2_Struct2 *unk4;
};
s32 demo11Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 1, 7.5f) != 0) {
        demoTimerStop(3, 1);
        return 4;
    }
    temp_ret = demoTimerGetMicros(3, 1);
    ((struct demo11Cut0Task3Thread1Act2_Struct1 *) gDemoMeshDobjs)->unk4->unk30->unk4 = (f32) (((f32) (func_80034C24(temp_ret) / 1000000.0) / 7.5f) * -20.0f + 40.0f);
    return 2;
}


s32 demo11Cut0Task3Thread1Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo11Cut0Task3Thread1Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo11Cut0Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

#define demoTimerStart demoTimerStart__demo11Cut0Task3Thread2Act1Wait
#define demoSoundPlay demoSoundPlay__demo11Cut0Task3Thread2Act1Wait

void demoTimerStart(s32 a, s32 b);
void demoSoundPlay(s32 a);
extern f32 D_801E69B0;

s32 demo11Cut0Task3Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x11EDD81) != 0) {
        demoSoundPlay(0x24B);
        demoTimerStart(3, 2);
        D_801E69B0 = ((DObj **)gDemoMeshDobjs)[2]->sdata->y;
        return 2;
    }
    return 1;
}
#undef demoTimerStart
#undef demoSoundPlay


struct demo11Cut0Task3Thread2Act2_Struct1 {
    u8 pad0[0x8];
    f32 unk8;
};
struct demo11Cut0Task3Thread2Act2_Struct2 {
    u8 pad0[0x30];
    struct demo11Cut0Task3Thread2Act2_Struct1 *unk30;
};
struct demo11Cut0Task3Thread2Act2_Struct3 {
    u8 pad0[0x8];
    struct demo11Cut0Task3Thread2Act2_Struct2 *unk8;
};
s32 demo11Cut0Task3Thread2Act2(s32 arg0, s32 arg1) {
    f64 temp_f0;

    if (demoTimerElapsed(3, 2, 10.0f) != 0) {
        demoTimerStop(3, 2);
        return 3;
    }
    temp_f0 = func_80034C24(demoTimerGetMicros(3, 2));
    ((struct demo11Cut0Task3Thread2Act2_Struct3 *) gDemoMeshDobjs)->unk8->unk30->unk8 = (f32) ((((D_801E69B0 + 121.0f) - D_801E69B0) * ((f32) (temp_f0 / 1000000.0) / 10.0f)) + D_801E69B0);
    return 2;
}


s32 demo11Cut0Task3Thread2Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo11Cut0Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo11Cut0Task3Thread3Act1Wait_Struct1 {
    u8 pad0[0x8];
    f32 unk8;
};

struct demo11Cut0Task3Thread3Act1Wait_Struct2 {
    u8 pad0[0x30];
    struct demo11Cut0Task3Thread3Act1Wait_Struct1 *unk30;
};

struct demo11Cut0Task3Thread3Act1Wait_Struct3 {
    u8 pad0[0xC];
    struct demo11Cut0Task3Thread3Act1Wait_Struct2 *unkC;
};

extern f32 D_801E69C4;

s32 demo11Cut0Task3Thread3Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x11EDD81) != 0) {
        demoTimerStart(3, 3);
        D_801E69C4 = ((struct demo11Cut0Task3Thread3Act1Wait_Struct3 *) gDemoMeshDobjs)->unkC->unk30->unk8;
        return 2;
    }
    return 1;
}


struct demo11Cut0Task3Thread3Act2_Struct1 {
    u8 pad0[0x8];
    f32 unk8;
};
struct demo11Cut0Task3Thread3Act2_Struct2 {
    u8 pad0[0x30];
    struct demo11Cut0Task3Thread3Act2_Struct1 *unk30;
};
struct demo11Cut0Task3Thread3Act2_Struct3 {
    u8 pad0[0xC];
    struct demo11Cut0Task3Thread3Act2_Struct2 *unkC;
};
s32 demo11Cut0Task3Thread3Act2(s32 arg0, s32 arg1) {
    f64 temp_f0;

    if (demoTimerElapsed(3, 3, 10.0f) != 0) {
        demoTimerStop(3, 3);
        return 3;
    }
    temp_f0 = func_80034C24(demoTimerGetMicros(3, 3));
    ((struct demo11Cut0Task3Thread3Act2_Struct3 *) gDemoMeshDobjs)->unkC->unk30->unk8 = (f32) ((((D_801E69C4 + 121.0f) - D_801E69C4) * ((f32) (temp_f0 / 1000000.0) / 10.0f)) + D_801E69C4);
    return 2;
}


s32 demo11Cut0Task3Thread3Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo11Cut0Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo11Cut0Task3Thread4Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo11Cut0Task3Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo11Cut0Task3Thread4Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo11Cut0Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo11Cut0Task3Thread5Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo11Cut0Task3Thread5Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo11Cut0Task3Thread5Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo11Cut0Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern s32 D_801E69F8;
extern s32 D_801E69FC;

void demo11MeshPart6PulseReset(void) {
    D_801E69F8 = 0;
    D_801E69FC = 0;
}


s32 demo11MeshPart6PulseStep() {
    f32 t;
    u8 v;

    t = (f32)(u32)D_801E69F8 / 30.0f;
    if (D_801E69FC != 0) {
        if (D_801E69FC == 1) goto l1;
        goto done;
    }
    v = (u32)(128.0f * t + 127.0f);
    goto done;
l1:
    v = (u32)(-128.0f * t + 255.0f);
done:
    ((DObj **)gDemoMeshDobjs)[6]->sdata->r = v;
    ((DObj **)gDemoMeshDobjs)[6]->sdata->g = v;
    ((DObj **)gDemoMeshDobjs)[6]->sdata->b = v;
    D_801E69F8 = D_801E69F8 + 1;
    if ((u32)D_801E69F8 >= 0x1F) {
        D_801E69F8 = 0;
        D_801E69FC = D_801E69FC + 1;
        D_801E69FC = D_801E69FC & 1;
    }
}

#define demo11MeshPart6PulseReset demo11MeshPart6PulseReset__demo11Cut0Task3Thread6Act1
extern void demo11MeshPart6PulseReset(void);

s32 demo11Cut0Task3Thread6Act1(s32 arg0, s32 arg1) {
    demo11MeshPart6PulseReset();
    return 0x2;
}
#undef demo11MeshPart6PulseReset

#define demo11MeshPart6PulseStep demo11MeshPart6PulseStep__demo11Cut0Task3Thread6Act2
extern s32 demo11MeshPart6PulseStep();

s32 demo11Cut0Task3Thread6Act2(s32 arg0, s32 arg1) {
    demo11MeshPart6PulseStep();
    return 0x2;
}
#undef demo11MeshPart6PulseStep


s32 demo11Cut0Task3Thread6Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo11Cut0Task3Thread7Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern void demoScriptSpriteReset(void);

s32 demo11Cut0Task3Thread7Act1(s32 arg0, s32 arg1) {
    demoScriptSpriteReset();
    demoSoundPlay(0x248);
    return 2;
}


extern s32 demoScriptSpriteCreate(s32 *, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern u8 D_801E6E10[];
extern u8 D_801E6E14[];
extern u8 D_801E6E18[];
extern u8 D_801E6E1C[];
extern u8 D_801E6E20[];
extern u8 D_801E6E24[];
extern u8 D_801E6E28[];
extern u8 D_801E6E38[];
extern u8 D_801E6E3C[];
extern u8 D_801E6E40[];
extern u8 D_801E6E44[];
extern u8 D_801E6E48[];
extern u8 D_801E6E4C[];

s32 demo11Cut0Task3Thread7Act2(s32 arg0, s32 arg1) {
    demoScriptSpriteCreate(D_801E6E10, -62.0000001, 72.0f, -45.0f, 90.0f, 26.0f, 90.0f, 4.0f, 2.0f, 0, 0);
    goto next1;
next1:
    demoScriptSpriteCreate(D_801E6E14, -37.0f, 50.0f, -62.0000002, 0.0f, 0.0f, 63.0, 2.0f, 2.0f, 0, 0);
    goto next2;
next2:
    demoScriptSpriteCreate(D_801E6E18, 55.0f, 50.0, -62.0000003, 0.0f, 0.0f, 90.0, 4.0, 2.0f, 0, 0);
    goto next3;
next3:
    demoScriptSpriteCreate(D_801E6E1C, 64.0f, 112.0f, -20.0f, 283.0f, 37.0f, 270.0f, 4, 2.0f, 0, 0);
    goto next4;
next4:
    demoScriptSpriteCreate(D_801E6E20, 64.0, 25.0f, -27.0f, 270.0, 39.0, 270.0, 4.0f, 2.0f, 0, 0);
    goto next5;
next5:
    demoScriptSpriteCreate(D_801E6E24, 62.0f, 112.0, 43.0f, 283.0, 37.0, 270, 4.0, 2.0f, 0, 0);
    goto next6;
next6:
    demoScriptSpriteCreate(D_801E6E28, -62.0000004, 72.0, -45.0, 90, 26.0, 90, 4, 2.0f, 0, 0);
    goto next7;
next7:
    demoScriptSpriteCreate(D_801E6E38, -33.0f, 99.0f, -61.9999999, 0.0f, 34.0f, 0.0f, 2.0f, 2.0f, 0, 1);
    goto next8;
next8:
    demoScriptSpriteCreate(D_801E6E3C, 23.0f, 107.0f, -61.9999998, 0.0f, 0.0f, 0.0f, 2.0f, 4.0f, 0, 1);
    goto next9;
next9:
    demoScriptSpriteCreate(D_801E6E40, 23.0, 70.0f, -61.9999997, 0.0f, 0.0f, 34.0, 2.0f, 2.0f, 0, 1);
    goto next10;
next10:
    demoScriptSpriteCreate(D_801E6E44, 69.0f, 28.0f, 9.0f, 0.0f, 270U, 0.0f, 2.0f, 4.0, 0, 1);
    goto next11;
next11:
    demoScriptSpriteCreate(D_801E6E48, 62.0, 205.0f, 44.0f, 90U, 90L, 270L, 4.0f, 4.0, 0, 1);
    goto next12;
next12:
    demoScriptSpriteCreate(D_801E6E4C, 29.0f, 45.0f, 67.0f, 0.0f, 0.0f, 153.0, 2.0f, 4, 0, 1);
    return 3;
}


s32 demo11Cut0Task3Thread7Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo11Cut0Task3Thread8Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

#define demoSoundPlay demoSoundPlay__demo11Cut0Task3Thread8Act1Wait

extern s32 demoSprite733Create(s32, f32, f32, f32, u16, u16, u16, f32, f32, u8, u8, u8, u8, u8, u8, u16);
extern void demoCamShakeStart(s32 a0, s32 a1);
extern void demoSoundPlay(s32 a0);

s32 demo11Cut0Task3Thread8Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xEF9020) != 0) {
        demoSoundPlay(0x24A);
        demoSprite733Create(1, 41.0f, 167.0f, 32.0f, 0, 0xF5, 0x23, 8.0f, 8.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x20);
        demoCamShakeStart(2, 0);
        return 2;
    }
    return 1;
}
#undef demoSoundPlay


s32 demo11Cut0Task3Thread8Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x011EDD81) != 0) {
        demoSoundPlay(0x24A);
        demoSprite733Create(1, -3.0f, 64.0f, 45.0f, 0x100, 0, 0, 4.0f, 4.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 3;
    }
    return 2;
}


s32 demo11Cut0Task3Thread8Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 gDemoActor2DMotionSetReq[];
extern u8 gDemoActor2DMotionBlendReq[];
extern u8 gDemoTask4KindFiles[];
extern u8 func_801DAC30[];

s32 demo11Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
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

extern u8 func_801DAAF0[];

extern void *gobjCreateChild(void *, s32 *);
extern void demoActor2DSetChild(s32 a0);
extern void demoActor2DSetChildVisible(s32 a0);
extern void demoActorsStart(void);
extern u8 gDemoActor2DDesc[];

s32 demo11Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 8), gDemoActor2DDesc);
    demoActorsStart();
    return 2;
}

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

struct demo11Cut0Task4Thread0Act2_Node {
    u8 pad0[0x8];
    struct demo11Cut0Task4Thread0Act2_Mid *unk8;
};

struct demo11Cut0Task4Thread0Act2_Mid {
    u8 pad0[0x24];
    struct demo11Cut0Task4Thread0Act2_Obj *unk24;
};

struct demo11Cut0Task4Thread0Act2_Obj {
    u8 pad0[0x2C];
    struct demo11Cut0Task4Thread0Act2_Data *unk2C;
};

struct demo11Cut0Task4Thread0Act2_Data {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
};

s32 demo11Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo11Cut0Task4Thread0Act2_Obj *temp_v0;

    temp_v0 = (*(struct demo11Cut0Task4Thread0Act2_Node **)gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 9.0f;
        (*(struct demo11Cut0Task4Thread0Act2_Node **)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo11Cut0Task4Thread0Act2_Node **)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = -60.0f;
        (*(struct demo11Cut0Task4Thread0Act2_Node **)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x01680040, 0, 0x1100, 1.0f);
        demoTimerStart(4, 0);
        return 3;
    }
    return 2;
}


extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29IsMotion(s32 arg0, s32 arg1);
struct demo11Cut0Task4Thread0Act3_E {
    u8 pad0[0xC];
    f32 unkC;
};
struct demo11Cut0Task4Thread0Act3_D {
    u8 pad0[0x2C];
    struct demo11Cut0Task4Thread0Act3_E *unk2C;
};
struct demo11Cut0Task4Thread0Act3_C {
    u8 pad0[0x24];
    struct demo11Cut0Task4Thread0Act3_D *unk24;
};
struct demo11Cut0Task4Thread0Act3_B {
    u8 pad0[0x8];
    struct demo11Cut0Task4Thread0Act3_C *unk8;
};
struct demo11Cut0Task4Thread0Act3_A {
    u8 pad0[0x24];
    struct demo11Cut0Task4Thread0Act3_B *unk24;
};
s32 demo11Cut0Task4Thread0Act3(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(4, 0, 2.0f) != 0) {
        demoTimerStop(4, 0);
        demoMotionBlend(0, 0x0348005E, 0, 0, 8.0f);
        return 4;
    }
    temp_ret = demoTimerGetMicros(4, 0);
    ((struct demo11Cut0Task4Thread0Act3_A *)func_801DAAF0)->unk24->unk8->unk24->unk2C->unkC =
        (f32) (((f32) (func_80034C24(temp_ret) / 1000000.0) * 0.5f * 58.0f) + -60.0f);
    if ((demoActor29IsMotion(0x01680040, 9) != 0) || (demoActor29IsMotion(0x01680040, 0x12) != 0)) {
        demoSoundPlay(0x677);
    }
    return 3;
}

#define demoSoundPlay demoSoundPlay__demo11Cut0Task4Thread0Act4
s32 demoActor29IsBlending();
extern void demoSoundPlay(s32 arg0);

s32 demo11Cut0Task4Thread0Act4(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoSoundPlay(0x677);
        demoMotionSet(0, 0x0348005E, 0, 0, 6.0f);
        return 5;
    }
    return 4;
}
#undef demoSoundPlay


extern s32 demoActor29MotionDone();
extern s32 D_801E6A58;

s32 demo11Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        D_801E6A58 = 0;
        return 6;
    }
    return 5;
}


s32 demo11Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    s32 v = D_801E6A58;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 6;
c0:
    demoMotionBlend(0, 0x0410002B, 0, 0, 8.0f);
    D_801E6A58 = 1;
    goto end;
c1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0410002B, 0, 0, 5.0f);
        D_801E6A58 = 2;
    }
    goto end;
c2:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0410002E, 0, 0, 8.0f);
        D_801E6A58 = 3;
    }
    goto end;
c3:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0410002E, 0, 0, 4.0f);
        return 7;
    }
end:
    return 6;
}

#define demoActor29MotionDone demoActor29MotionDone__demo11Cut0Task4Thread0Act7

extern s32 demoActor29MotionDone(void);

s32 demo11Cut0Task4Thread0Act7(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348005E, 0, 0, 8.0f);
        return 8;
    }
    return 7;
}
#undef demoActor29MotionDone



s32 demo11Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348005E, 0, 0x100, 1.0f);
        return 9;
    }
    return 8;
}


s32 demo11Cut0Task4Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}

#define demoGetTask demoGetTask__demo11Cut0Task4Thread0Act10
#define demoMotionBlend demoMotionBlend__demo11Cut0Task4Thread0Act10
#define demo11Cut0Task4Thread0Act10_Struct demo11Cut0Task4Thread0Act10_Struct__demo11Cut0Task4Thread0Act10

struct demo11Cut0Task4Thread0Act10_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

struct demo11Cut0Task4Thread0Act10_Struct *demoGetTask(s32 arg0);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo11Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 6) {
        demoMotionBlend(0, 0x04100029, 0, 0, 5.0f);
        return 0xB;
    }
    return 0xA;
}
#undef demoGetTask
#undef demoMotionBlend
#undef demo11Cut0Task4Thread0Act10_Struct


s32 demo11Cut0Task4Thread0Act11(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x04100029, 0, 0, 1.0f);
        return 0xC;
    }
    return 0xB;
}


s32 demo11Cut0Task4Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}

#define demoMotionSet demoMotionSet__demo11Cut0Task4Thread0Act13Wait

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo11Cut0Task4Thread0Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB4D110) != 0) {
        demoMotionSet(0, 0x01680040, 0, 1, 1.0f);
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x1BD2;
        return 0xE;
    }
    return 0xD;
}
#undef demoMotionSet



s32 demo11Cut0Task4Thread0Act14Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC7E3E0) != 0) {
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x24) + 0x2C) + 0x4) = 9.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x24) + 0x2C) + 0xC) = -2.0f;
        demoMotionSet(0, 0x01680040, 0, 0x1100, 1.0f);
        demoTimerStart(4, 0);
        return 0xF;
    }
    return 0xE;
}


struct demo11Cut0Task4Thread0Act15_StructData {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct demo11Cut0Task4Thread0Act15_StructObj {
    u8 pad[0x2C];
    struct demo11Cut0Task4Thread0Act15_StructData *data;
};
struct demo11Cut0Task4Thread0Act15_StructMid {
    u8 pad[0x24];
    struct demo11Cut0Task4Thread0Act15_StructObj *obj;
};
struct demo11Cut0Task4Thread0Act15_StructNode {
    u8 pad[8];
    struct demo11Cut0Task4Thread0Act15_StructMid *mid;
};
#define NODE (*(struct demo11Cut0Task4Thread0Act15_StructNode **)gDemoTask4Obj)
extern void demoSoundPlayAt(f32, f32, f32, s32, f32, f32);
s32 demo11Cut0Task4Thread0Act15(s32 arg0, s32 arg1) {
    f32 t;
    struct demo11Cut0Task4Thread0Act15_StructData *data;

    if (demoTimerElapsed(4, 0, 2.3000002f)) {
        demoTimerStop(4, 0);
        NODE->mid->obj->data->x = -46.0f;
        NODE->mid->obj->data->y = 8.0f;
        NODE->mid->obj->data->z = 58.0f;
        NODE->mid->obj->data->angle = 0x1BD2;
        demoMotionSet(0, 0x0348005F, 0, 1, 1.0f);
        return 0x10;
    }
    t = (f32)(func_80034C24(demoTimerGetMicros(4, 0)) / 1000000.0) / 2.30000019f;
    NODE->mid->obj->data->x = t * (-41.2999992f) + 9.0f;
    NODE->mid->obj->data->z = t * 35.2000008f + -2.0f;
    if (demoActor29IsMotion(0x01680040, 9) || demoActor29IsMotion(0x01680040, 0x12)) {
        data = NODE->mid->obj->data;
        demoSoundPlayAt(data->x, data->y, data->z, 0x677, 1.20000005f, 1.0f);
    }
    return 0xF;
}


extern s32 D_801E6A5C;

s32 demo11Cut0Task4Thread0Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF8B7E1) != 0) {
        demoMotionSet(0, 0x0348005F, 0, 0, 3.0f);
        D_801E6A5C = 0;
        return 0x11;
    }
    return 0x10;
}


struct demo11Cut0Task4Thread0Act17_Struct_Node {
    u8 pad0[0x8];
    struct demo11Cut0Task4Thread0Act17_Struct_Mid *unk8;
};
struct demo11Cut0Task4Thread0Act17_Struct_Mid {
    u8 pad0[0x24];
    struct demo11Cut0Task4Thread0Act17_Struct_Obj *unk24;
};
struct demo11Cut0Task4Thread0Act17_Struct_Obj {
    u8 pad0[0x2C];
    struct demo11Cut0Task4Thread0Act17_Struct_Data *unk2C;
};
struct demo11Cut0Task4Thread0Act17_Struct_Data {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
};

extern f32 D_801E6A60;

s32 demo11Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 0xC) {
        D_801E6A58 = 0;
        D_801E6A60 = (*(struct demo11Cut0Task4Thread0Act17_Struct_Node **)gDemoTask4Obj)->unk8->unk24->unk2C->unk8;
        demoTimerStart(4, 0);
        return 0x12;
    }
    if (D_801E6A5C == 0x12) {
        demoSoundPlay(0x677);
    }
    D_801E6A5C = D_801E6A5C + 1;
    return 0x11;
}


s32 demo11Cut0Task4Thread0Act18Wait(s32 arg0, s32 arg1)
{
  u64 r;
  s32 v;
  f32 base;
  v = D_801E6A58;
  if (D_801E6A58 == 0) goto l0;
  if (v == 1) goto l1;
  if (v != 2) goto def;
  goto l2;
  l0:
  if (demoActor29MotionDone() != 0) {
    demoMotionBlend(0, 0x0348005E, 0, 0, 5.0);
    D_801E6A58 = 1;
  }
  if (D_801E6A5C == 0x12) demoSoundPlay(0x677);
  D_801E6A5C = D_801E6A5C + 1;
  goto join;
  l1:
  if (demoActor29IsBlending() == 0) {
    demoMotionSet(0, 0x0348005E, 0, 0x100, 6.0f);
    D_801E6A58 = 2;
  }
  goto join;
  l2:
  if (demoTimeElapsed(0x01B77401)) {
    demoTimerStop(4, 0);
    return 0x13;
  }
  join:
  def:
  r = demoTimerGetMicros(4, 0);
  *((f32 *) ((*((s32 *) ((*((s32 *) ((*((s32 *) ((*((s32 *) (func_801DAAF0 + 0x24))) + 8))) + 0x24))) + 0x2C))) + 8)) = ((((f32) (func_80034C24(r) / 1000000.0)) / 10.0f) * ((D_801E6A60 + 121.0f) - (base = D_801E6A60))) + base;
  return 0x12;
}


s32 demo11Cut0Task4Thread0Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo11Cut0Task4Thread0Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}



s32 demo11Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo11Cut0Task4Thread1Act1_Struct_F {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};
struct demo11Cut0Task4Thread1Act1_Struct_E {
    u8 pad[0x2C];
    struct demo11Cut0Task4Thread1Act1_Struct_F *unk2C;
};
struct demo11Cut0Task4Thread1Act1_Struct_D {
    u8 pad[0x24];
    struct demo11Cut0Task4Thread1Act1_Struct_E *unk24;
};
struct demo11Cut0Task4Thread1Act1_Struct_C {
    u8 pad[0x8];
    struct demo11Cut0Task4Thread1Act1_Struct_D *unk8;
};
struct demo11Cut0Task4Thread1Act1_Struct_B {
    u8 pad[0x8];
    struct demo11Cut0Task4Thread1Act1_Struct_C *unk8;
};
struct demo11Cut0Task4Thread1Act1_Struct_A {
    struct demo11Cut0Task4Thread1Act1_Struct_B *unk0;
};

s32 demo11Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo11Cut0Task4Thread1Act1_Struct_E *temp_v0;

    temp_v0 = ((struct demo11Cut0Task4Thread1Act1_Struct_A *)gDemoTask4Obj)->unk0->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -8.0f;
        ((struct demo11Cut0Task4Thread1Act1_Struct_A *)gDemoTask4Obj)->unk0->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo11Cut0Task4Thread1Act1_Struct_A *)gDemoTask4Obj)->unk0->unk8->unk8->unk24->unk2C->unkC = -49.0f;
        ((struct demo11Cut0Task4Thread1Act1_Struct_A *)gDemoTask4Obj)->unk0->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(1, 0x04100000, 0, 0x1100, 3.0f);
        demoTimerStart(4, 1);
        return 2;
    }
    return 1;
}


extern s32 demoActor2DIsMotion(s32 arg0, s32 arg1);
struct demo11Cut0Task4Thread1Act2_E {
    u8 pad0[0xC];
    f32 unkC;
};
struct demo11Cut0Task4Thread1Act2_D {
    u8 pad0[0x2C];
    struct demo11Cut0Task4Thread1Act2_E *unk2C;
};
struct demo11Cut0Task4Thread1Act2_C {
    u8 pad0[0x24];
    struct demo11Cut0Task4Thread1Act2_D *unk24;
};
struct demo11Cut0Task4Thread1Act2_B {
    u8 pad0[0x8];
    struct demo11Cut0Task4Thread1Act2_C *unk8;
};
struct demo11Cut0Task4Thread1Act2_A {
    u8 pad0[0x8];
    struct demo11Cut0Task4Thread1Act2_B *unk8;
};
s32 demo11Cut0Task4Thread1Act2(s32 arg0, s32 arg1) {
    u64 temp;

    if (demoTimerElapsed(4, 1, 2.0f) != 0) {
        demoTimerStop(4, 1);
        return 3;
    }
    temp = demoTimerGetMicros(4, 1);
    (*(struct demo11Cut0Task4Thread1Act2_A **)(func_801DAAF0 + 0x24))->unk8->unk8->unk24->unk2C->unkC =
        (f32)(func_80034C24(temp) / 1000000.0) * 0.5f * 79.0f + -49.0f;
    if (demoActor2DIsMotion(0x4100000, 0x1B) != 0 || demoActor2DIsMotion(0x4100000, 0x36) != 0) {
        demoSoundPlay(0x677);
    }
    return 2;
}

#define demoMotionBlend demoMotionBlend__demo11Cut0Task4Thread1Act3Wait

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo11Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8ADAE0) != 0) {
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4) = -42.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8) = 9.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = 42.0f;
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0xB3E;
        demoMotionBlend(1, 0x02A80032, 0, 0, 5.0f);
        return 4;
    }
    return 3;
}
#undef demoMotionBlend


s32 demoActor2DIsBlending(void);

s32 demo11Cut0Task4Thread1Act4(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80032, 0, 0x100, 3.0f);
        return 5;
    }
    return 4;
}


s32 demo11Cut0Task4Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo11Cut0Task4Thread1Act6Wait(s32 arg0, s32 arg1) {
    u8 *v0;

    if (demoTimeElapsed(0xEAFC40) != 0) {
        v0 = gDemoTask4Obj;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)v0 + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4) = -62.5f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)v0 + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8) = 9.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)v0 + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = 64.0f;
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)v0 + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x1800;
        demoMotionSet(1, 0x0348008E, 0, 1, 1.0f);
        return 7;
    }
    return 6;
}


extern s32 D_801E6AB8;

s32 demo11Cut0Task4Thread1Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF8B7E1) != 0) {
        demoMotionSet(1, 0x0348008E, 0, 0, 2.0f);
        D_801E6AB8 = 0;
        return 8;
    }
    return 7;
}


extern s32 demoActor2DMotionDone(void);
extern f32 D_801E6ABC;
struct demo11Cut0Task4Thread1Act8Wait_StructE { u8 pad0[8]; f32 unk8; };
struct demo11Cut0Task4Thread1Act8Wait_StructD { u8 pad0[0x2C]; struct demo11Cut0Task4Thread1Act8Wait_StructE *unk2C; };
struct demo11Cut0Task4Thread1Act8Wait_StructC { u8 pad0[0x24]; struct demo11Cut0Task4Thread1Act8Wait_StructD *unk24; };
struct demo11Cut0Task4Thread1Act8Wait_StructB { u8 pad0[8]; struct demo11Cut0Task4Thread1Act8Wait_StructC *unk8; };
struct demo11Cut0Task4Thread1Act8Wait_StructA { u8 pad0[8]; struct demo11Cut0Task4Thread1Act8Wait_StructB *unk8; };
#define CHAIN565C (*(struct demo11Cut0Task4Thread1Act8Wait_StructA **)gDemoTask4Obj)

s32 demo11Cut0Task4Thread1Act8Wait(s32 arg0, s32 arg1) {
    f32 t;
    f32 f;

    switch (D_801E6AB8) {
    case 0:
        if (demoActor2DMotionDone() != 0) {
            demoMotionBlend(1, 0x02A80004, 0, 0, 10.0f);
            D_801E6AB8 = 1;
        }
        break;
    case 1:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x02A80004, 0, 0x100, 1.5f);
            demoSoundPlay(0x5E4);
            D_801E6AB8 = 2;
        }
        break;
    case 2:
        D_801E6AB8 = 3;
        break;
    case 3:
        if (demoTimeElapsed(0x011EDD81) != 0) {
            demoMotionBlend(1, 0x0348008C, 0, 0, 3.0f);
            t = CHAIN565C->unk8->unk8->unk24->unk2C->unk8;
            D_801E6ABC = t;
            demoTimerStart(4, 1);
            D_801E6AB8 = 4;
        }
        break;
    case 4:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x0348008C, 0, 0, 5.0f);
            D_801E6AB8 = 5;
        }
        break;
    case 5:
        if (demoActor2DMotionDone() != 0) {
            demoMotionBlend(1, 0x0348008D, 0, 0, 3.0f);
            D_801E6AB8 = 6;
        }
        break;
    case 6:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x0348008D, 0, 0, 5.0f);
            D_801E6AB8 = 7;
        }
        break;
    case 7:
        if (demoActor2DMotionDone() != 0) {
            demoMotionBlend(1, 0x02A80005, 0, 0, 3.0f);
            D_801E6AB8 = 8;
        }
        break;
    case 8:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x02A80005, 0, 0x100, 1.5f);
            D_801E6AB8 = 9;
        }
        break;
    case 9:
        D_801E6AB8 = 0xA;
        break;
    case 10:
        if (demoTimeElapsed(0x013D6201) != 0) {
            demoMotionBlend(1, 0x02A80059, 0, 0, 15.0f);
            D_801E6AB8 = 0xB;
        }
        break;
    case 12:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x02A80059, 0, 0x100, 1.0f);
            D_801E6AB8 = 0xD;
        }
        break;
    case 13:
        D_801E6AB8 = 0xE;
        break;
    case 14:
        if (demoTimeElapsed(0x01B77401) != 0) {
            demoTimerStop(4, 1);
            return 9;
        }
        break;
    }
    if (D_801E6AB8 >= 4) {
        f = (f32) (func_80034C24(demoTimerGetMicros(4, 1)) / 1000000.0) / 10.0f;
        t = D_801E6ABC;
        CHAIN565C->unk8->unk8->unk24->unk2C->unk8 = (((t + 121.0f) - t) * f) + t;
    }
    return 8;
}


s32 demo11Cut0Task4Thread1Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo11Cut0Task4Thread1Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}

#define demoTimeElapsed demoTimeElapsed__demo11Cut0Task6Thread0Act0Wait
s32 demoTimeElapsed(u64 time);

extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 gDemoObj;

s32 demo11Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (demoTimeElapsed(0x7A120) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 2);
        return 1;
    }
    return 0;
}
#undef demoTimeElapsed



s32 demo11Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo11Cut0Task6Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x198EF81) != 0) {
        return 3;
    }
    return 2;
}

#define demoSoundPlay demoSoundPlay__demo11Cut0Task6Thread0Act3
extern void demoSoundPlay(s32 arg0);

s32 demo11Cut0Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0x3;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x3C, 0, 1);
    demoSoundPlay(8);
    return 0x4;
}
#undef demoSoundPlay



s32 demo11Cut0Task6Thread0Act4(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 4;
    }
    return 5;
}


s32 demo11Cut0Task6Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}

