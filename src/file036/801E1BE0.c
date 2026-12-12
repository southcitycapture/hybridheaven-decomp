#include "common.h"

typedef struct demo10Cut0Task0Thread0Act19CameraWait_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[4];
    f32 unk14;
    f32 unk18;
} demo10Cut0Task0Thread0Act19CameraWait_Struct;
extern demo10Cut0Task0Thread0Act19CameraWait_Struct D_801E5200;
extern s32 demoCopyTask(s32, void *);
s32 demoTimeElapsed(u64 time);
s32 demoTimeElapsed(u64 time);
extern void demoCamSetFov(f32);
extern void demo10FallSpritesSetParams(void *arg0);
extern void demoCamMoveStart(void);
typedef struct demo10Cut0Task0Thread0Act0CameraWait_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
} demo10Cut0Task0Thread0Act0CameraWait_Struct;
extern void demo10FallSpritesRandReset(void);
extern void demo10FallSpritesSpawn(f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo10Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    s32 sp28[0x1F8 / 4];

    demoCopyTask(3, sp28);
    if (sp28[3] < 2) {
        return 0;
    }
    demo10FallSpritesRandReset();
    demo10FallSpritesSpawn(10.0f, 50.0f, 80.0f, 70.0f, 1.0f, 2.0999999f, 0.100000001f, 0.200000003f);
    ((demo10Cut0Task0Thread0Act0CameraWait_Struct *)&D_801E5200)->unk0 = 10.0f;
    ((demo10Cut0Task0Thread0Act0CameraWait_Struct *)&D_801E5200)->unk4 = 50.0f;
    ((demo10Cut0Task0Thread0Act0CameraWait_Struct *)&D_801E5200)->unk8 = 80.0f;
    ((demo10Cut0Task0Thread0Act0CameraWait_Struct *)&D_801E5200)->unkC = 1.0f;
    ((demo10Cut0Task0Thread0Act0CameraWait_Struct *)&D_801E5200)->unk10 = 2.0999999f;
    ((demo10Cut0Task0Thread0Act0CameraWait_Struct *)&D_801E5200)->unk14 = 0.100000001f;
    ((demo10Cut0Task0Thread0Act0CameraWait_Struct *)&D_801E5200)->unk18 = 0.200000003f;
    demo10FallSpritesSetParams(&D_801E5200);
    if (demoTimeElapsed(0) != 0) {
        demoCamSetFov(20.0f);
        demoCamMoveStart();
        return 1;
    }
    return 0;
}


extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo10Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 5.5f, 3.4f, 65.3f, 257.899994f, 3.5999999f, 56.0f, 258.0f, 8.60000038f, 62.5f, 82.6999969f, 8.80000019f, 53.2000008f, 82.9000015f) != 0) {
        D_801E5200.unk0 = 100.0f;
        D_801E5200.unk4 = 50.0f;
        D_801E5200.unk8 = 10.0f;
        D_801E5200.unkC = 1.0f;
        D_801E5200.unk14 = 0.100000001f;
        D_801E5200.unk18 = 0.200000003f;
        demo10FallSpritesSetParams(&D_801E5200);
        demoCamSetFov(24.2999992f);
        demoCamMoveStart();
        return 2;
    }
    return 1;
}



s32 demo10Cut0Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 4.0f, 205.7f, 9.8f, (-82.5999985f), 213.199997f, 9.5f, (-74.1999969f), 23.7999992f, 43.0f, 83.5f, 18.6000004f, 42.7999992f, 76.8000031f) != 0) {
        demoCamSetFov(13.5f);
        demoCamMoveStart();
        D_801E5200.unk4 = 50.0f;
        D_801E5200.unk8 = 50.0f;
        D_801E5200.unk0 = 40.0f;
        D_801E5200.unkC = 0.5f;
        D_801E5200.unk14 = 0.0399999991f;
        D_801E5200.unk18 = 0.200000003f;
        demo10FallSpritesSetParams(&D_801E5200);
        return 4;
    }
    return 2;
}


s32 demo10Cut0Task0Thread0Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


extern void D_8038C158(void);

s32 demo10Cut0Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 4.0f, 59.0f, 13.2f, 10.0f, 57.7999992f, 13.3000002f, 9.60000038f, 47.0999985f, 15.5f, 46.5999985f, 45.9000015f, 15.6000004f, 46.2000008f) != 0) {
        D_8038C158();
        return 5;
    }
    return 4;
}

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo10Cut0Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    f32 a = 9.60000038f, b = 13.8000002f, c = 16.1000004f;
    if (D_8038C17C(0.0f, 4.5f, 58.6f, b, 9.80000019f, 57.7000008f, b, a, 46.7000008f, c, 46.4000015f, 45.7999992f, c, 46.2000008f, a, a) != 0) {
        D_801E5200.unk0 = 40.0f;
        D_801E5200.unk4 = 50.0f;
        D_801E5200.unk8 = -100.0f;
        D_801E5200.unkC = 1.0f;
        D_801E5200.unk14 = 0.100000001f;
        D_801E5200.unk18 = 0.200000003f;
        demo10FallSpritesSetParams(&D_801E5200);
        D_8038C158();
        return 6;
    }
    return 5;
}


s32 demo10Cut0Task0Thread0Act6Camera(s32 arg0, s32 arg1) {
    f32 k = 24.2999992f;
    if (D_8038C17C(0.0f, 2.0f, 42.8f, 24.4f, 23.8999996f, 42.7000008f, 13.3999996f, 23.7999992f, 38.0999985f, 25.5f, (-103.699997f), 38.0f, 14.6000004f, (-103.800003f), k, k) != 0) {
        ((f32 *)&D_801E5200)[1] = 50.0f;
        ((f32 *)&D_801E5200)[2] = 50.0f;
        ((f32 *)&D_801E5200)[0] = 40.0f;
        ((f32 *)&D_801E5200)[3] = 0.5f;
        ((f32 *)&D_801E5200)[5] = 0.0399999991f;
        ((f32 *)&D_801E5200)[6] = 0.200000003f;
        demo10FallSpritesSetParams(&D_801E5200);
        D_8038C158();
        return 7;
    }
    return 6;
}



s32 demo10Cut0Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    f32 a = 13.6000004f;
    f32 b = 46.2999992f;
    f32 c = 15.8999996f;
    f32 d = 10.1000004f;
    if (D_8038C17C(0.0f, 4.5f, 58.2f, a, 9.69999981f, 57.7000008f, a, 9.60000038f, b, c, b, 45.7999992f, c, 46.2000008f, d, d) != 0) {
        D_801E5200.unk0 = 40.0f;
        D_801E5200.unk4 = 50.0f;
        D_801E5200.unk8 = 70.0f;
        D_801E5200.unkC = 1.5f;
        D_801E5200.unk14 = 0.100000001f;
        D_801E5200.unk18 = 0.200000003f;
        demo10FallSpritesSetParams(&D_801E5200);
        D_8038C158();
        return 8;
    }
    return 7;
}



s32 demo10Cut0Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    f32 v = 37.7000008f;
    if (D_8038C17C(0.0f, 4.0f, 50.9f, -0.9f, 20.1000004f, 40.2999992f, (-1.70000005f), 20.2000008f, 45.0999985f, 18.8999996f, 46.0f, 41.9000015f, 17.7999992f, 46.9000015f, v, v) != 0) {
        D_8038C158();
        return 9;
    }
    return 8;
}


s32 demo10Cut0Task0Thread0Act9Camera(s32 arg0, s32 arg1) {
    f32 a = 46.0999985f;
    f32 b = 18.2999992f;
    f32 c = 15.6999998f;
    if (D_8038C17C(0.0f, 3.0f, 60.0f, -1.9f, 25.7999992f, 45.7999992f, 0.800000012f, 20.0f, a, b, 48.0f, a, b, 48.2999992f, c, c) != 0) {
        f32 *p = (f32 *)&D_801E5200;
        p[1] = 50.0f;
        p[2] = 50.0f;
        p[0] = 40.0f;
        p[3] = 0.5f;
        p[5] = 0.0399999991f;
        p[6] = 0.200000003f;
        demo10FallSpritesSetParams(p);
        D_8038C158();
        return 0xA;
    }
    return 9;
}


s32 demo10Cut0Task0Thread0Act10Camera(s32 arg0, s32 arg1) {
    f32 k = 10.1000004f;
    if (D_8038C17C(0.0f, 2.5f, 67.9f, 12.1f, -12.0f, 69.1999969f, 12.3000002f, (-13.1999998f), 48.7000008f, 15.8000002f, 47.0999985f, 45.0f, 16.0f, 45.9000015f, k, k) != 0) {
        return 0xB;
    }
    return 0xA;
}

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);


s32 demo10Cut0Task0Thread0Act11CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x021DAFE0) != 0) {
        D_8038C158();
        return 0xC;
    }
    demoCamSetFov(7.9000001f);
    demoCamSetEye(57.4000015f, 14.1000004f, 9.5f);
    D_8038BD88(45.5f, 16.3999996f, 46.0f);
    return 0xB;
}

s32 demo10Cut0Task0Thread0Act12Camera(s32 arg0, s32 arg1) {
    f32 b;
    f32 a;
    b = 21.1f;
    a = 46.5f;
    if (D_8038C17C(0.0f, (1.6666679f), 54.6f, 12.1f, (12.3f), (51.1f), 14.5f, 25.5f, (45.3f), 13.0f, a, (45.4f), (15.1f), a, b, b) != 0) {
        D_8038C158();
        return 0xD;
    }
    return 0xC;
}

#define D_801E5200 D_801E5200__demo10Cut0Task0Thread0Act13Camera
#define demo10Cut0Task0Thread0Act19CameraWait_Struct demo10Cut0Task0Thread0Act19CameraWait_Struct__demo10Cut0Task0Thread0Act13Camera
typedef struct demo10Cut0Task0Thread0Act19CameraWait_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[4];
    f32 unk14;
    f32 unk18;
} demo10Cut0Task0Thread0Act19CameraWait_Struct;
extern demo10Cut0Task0Thread0Act19CameraWait_Struct D_801E5200;


s32 demo10Cut0Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.666668f, 50.8f, 16.0f, 24.9f, 50.5f, 16.2f, 26.8f, 46.5f, 15.5f, 45.1f, 46.5f, 15.9f, 45.1f, 14.2f, 14.2f) != 0) {
        D_801E5200.unk0 = 40.0f;
        D_801E5200.unk4 = 50.0f;
        D_801E5200.unk8 = -100.0f;
        D_801E5200.unkC = 1.0f;
        D_801E5200.unk14 = 0.1f;
        D_801E5200.unk18 = 0.2f;
        demo10FallSpritesSetParams(&D_801E5200);
        D_8038C158();
        return 0xE;
    }
    return 0xD;
}
#undef D_801E5200
#undef demo10Cut0Task0Thread0Act19CameraWait_Struct

typedef struct demo10Cut0Task0Thread0Act14Camera_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[4];
    f32 unk14;
    f32 unk18;
} demo10Cut0Task0Thread0Act14Camera_Struct;

s32 demo10Cut0Task0Thread0Act14Camera(s32 arg0, s32 arg1) {
    f32 a = 23.7000008f;
    f32 b = (-103.900002f);
    f32 c = 24.2999992f;
    if (D_8038C17C(0.0f, 3.0f, 44.9f, 12.5f, a, 44.7000008f, 14.5f, a, 40.2000008f, 13.6999998f, b, 40.0f, 15.6999998f, b, c, c) != 0) {
        ((demo10Cut0Task0Thread0Act14Camera_Struct *)&D_801E5200)->unk0 = 30.0f;
        ((demo10Cut0Task0Thread0Act14Camera_Struct *)&D_801E5200)->unk4 = 50.0f;
        ((demo10Cut0Task0Thread0Act14Camera_Struct *)&D_801E5200)->unk8 = -40.0f;
        ((demo10Cut0Task0Thread0Act14Camera_Struct *)&D_801E5200)->unkC = 2.0f;
        ((demo10Cut0Task0Thread0Act14Camera_Struct *)&D_801E5200)->unk14 = 0.100000001f;
        ((demo10Cut0Task0Thread0Act14Camera_Struct *)&D_801E5200)->unk18 = 0.200000003f;
        demo10FallSpritesSetParams(&D_801E5200);
        D_8038C158();
        return 0xF;
    }
    return 0xE;
}


s32 demo10Cut0Task0Thread0Act15Camera(s32 arg0, s32 arg1) {
    f32 k = 24.2999992f;
    if (D_8038C17C(0.0f, 5.0f, 62.0f, -0.3f, (-147.300003f), 62.5999985f, 9.89999962f, (-148.300003f), 53.7999992f, 12.3000002f, (-95.0999985f), 53.7000008f, 13.3999996f, (-94.8000031f), k, k) != 0) {
        D_801E5200.unk0 = 30.0f;
        D_801E5200.unk4 = 50.0f;
        D_801E5200.unk8 = -130.0f;
        D_801E5200.unkC = 1.20000005f;
        D_801E5200.unk14 = 0.100000001f;
        D_801E5200.unk18 = 0.200000003f;
        demo10FallSpritesSetParams(&D_801E5200);
        D_8038C158();
        return 0x10;
    }
    return 0xF;
}

s32 demo10Cut0Task0Thread0Act16Camera(s32 arg0, s32 arg1) {
    f32 a, b, c, d;
    a = 44.2f;
    b = -39.4f;
    c = 44.4f;
    d = -97.6f;
    if (D_8038C17C(0.0f, 2.0f, a, 17.3f, b, a, 16.5f, b, c, 15.5f, d, c, 14.7f, d, 13.5f, 13.5f) != 0) {
        D_8038C158();
        return 0x11;
    }
    return 0x10;
}

#define demo10Cut0Task0Thread0Act19CameraWait_Struct demo10Cut0Task0Thread0Act19CameraWait_Struct__demo10Cut0Task0Thread0Act17Camera
typedef struct demo10Cut0Task0Thread0Act19CameraWait_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[4];
    f32 unk14;
    f32 unk18;
} demo10Cut0Task0Thread0Act19CameraWait_Struct;

s32 demo10Cut0Task0Thread0Act17Camera(s32 arg0, s32 arg1)
{
  f32 a = 46.4f;
  f32 b = 16.7f;
  f32 c = -59.6f;
  if (D_8038C17C(0.0f, 3.0f, a, b, c, a, 16.5f, c, a, 16.8999996f, -97.5f, a, b, -97.5f, 9.19999981f, 9.19999981f) != 0)
  {
    D_801E5200.unk4 = 50.0f;
    D_801E5200.unk8 = 50.0f;
    D_801E5200.unk0 = 40.0f;
    D_801E5200.unkC = 0.5f;
    D_801E5200.unk14 = 0.0399999991f;
    D_801E5200.unk18 = 0.200000003f;
    demo10FallSpritesSetParams(&D_801E5200);
    D_8038C158();
    return 0x12;
  }
  return 0x11;
}
#undef demo10Cut0Task0Thread0Act19CameraWait_Struct

#define D_801E5200 D_801E5200__demo10Cut0Task0Thread0Act18Camera
#define demo10Cut0Task0Thread0Act19CameraWait_Struct demo10Cut0Task0Thread0Act19CameraWait_Struct__demo10Cut0Task0Thread0Act18Camera
typedef struct demo10Cut0Task0Thread0Act19CameraWait_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[4];
    f32 unk14;
    f32 unk18;
} demo10Cut0Task0Thread0Act19CameraWait_Struct;
extern demo10Cut0Task0Thread0Act19CameraWait_Struct D_801E5200;
s32 demo10Cut0Task0Thread0Act18Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 4.0f, 64.2f, 12.3f, -13.2f, 64.9f,
                   12.3f, -13.0f, 45.0f, 16.0f, 45.9f, 45.6f,
                   16.0f, 46.1f, 10.1f, 10.1f) != 0) {
        D_801E5200.unk0 = 30.0f;
        D_801E5200.unk4 = 50.0f;
        D_801E5200.unk8 = -130.0f;
        D_801E5200.unkC = 1.2f;
        D_801E5200.unk14 = 0.04f;
        D_801E5200.unk18 = 0.2f;
        demo10FallSpritesSetParams(&D_801E5200);
        return 0x13;
    }
    return 0x12;
}
#undef D_801E5200
#undef demo10Cut0Task0Thread0Act19CameraWait_Struct





s32 demo10Cut0Task0Thread0Act19CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3CE04F7) != 0) {
        D_801E5200.unk4 = 50.0f;
        D_801E5200.unk8 = 50.0f;
        D_801E5200.unk0 = 40.0f;
        D_801E5200.unkC = 0.5f;
        D_801E5200.unk14 = 0.0399999991f;
        D_801E5200.unk18 = 0.200000003f;
        demo10FallSpritesSetParams(&D_801E5200);
        return 0x14;
    }
    demoCamSetFov(9.19999981f);
    demoCamSetEye(46.4000015f, 16.7000008f, -59.6f);
    D_8038BD88(46.4000015f, 16.8999996f, -97.5f);
    return 0x13;
}



s32 demo10Cut0Task0Thread0Act20Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(14.1999998f);
    demoCamSetEye(52.0999985f, 15.6000004f, 25.3f);
    D_8038BD88(44.5f, 16.1000004f, 44.6f);
    return 0x15;
}


s32 demo10Cut0Task0Thread0Act21Hold(s32 arg0, s32 arg1) {
    return 21;
}


s32 demo10Cut0Task0Thread0Act22Hold(s32 arg0, s32 arg1) {
    return 22;
}


s32 demo10Cut0Task0Thread0Act23Hold(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo10Cut0Task0Thread0Act24Hold(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo10Cut0Task0Thread0Act25Hold(s32 arg0, s32 arg1) {
    return 25;
}


s32 demo10Cut0Task0Thread0Act26Hold(s32 arg0, s32 arg1) {
    return 26;
}


s32 demo10Cut0Task0Thread0Act27Hold(s32 arg0, s32 arg1) {
    return 27;
}


s32 demo10Cut0Task0Thread0Act28Hold(s32 arg0, s32 arg1) {
    return 28;
}


s32 demo10Cut0Task0Thread0Act29Hold(s32 arg0, s32 arg1) {
    return 29;
}


s32 demo10Cut0Task0Thread0Act30Hold(s32 arg0, s32 arg1) {
    return 30;
}


extern void demoRoomLightsClear(void);
extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo10Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 arg0, s32 arg1, s32 arg2);
extern void demoLightSetColor(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void demoLightSetDir(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 demo10Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetColor(0, 0, 0xFF, 0);
    demoLightSetDir(0, 0x64, 0, 0);
    demoLightSetAmbient(0x66, 0x66, 0x66);
    return 2;
}


extern s32 D_801E4CC4;
extern s32 D_801E4CC8;




s32 demo10Cut0Task1Thread0Act2(s32 arg0, s32 arg1)
{
    s32 temp_t9;
    s32 temp_v1;
    temp_v1 = D_801E4CC4;
    if (temp_v1 >= 0x15) {
        D_801E4CC4 = 0;
        if ((D_801E4CC8 = D_801E4CC8 ^ 1) != 0) {
            demoLightSetColor(0, 0xFF, 0, 0);
            return 2;
        }
        demoLightSetColor(0, 0, 0xFF, 0);
        return 2;
    }
    temp_t9 = temp_v1 + 1;
    D_801E4CC4 = temp_t9;
    return 2;
}


s32 demo10Cut0Task1Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo10Cut0Task1Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo10Cut0Task1Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}

extern s32 demoLoadKindFiles(s32, void *);

extern u8 func_8038DD54[];

s32 demo10Cut0Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0xA1, func_8038DD54 + 0x14);
    return 1;
}


typedef struct demo10Cut0Task2Thread0Act1_Struct30 {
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
} demo10Cut0Task2Thread0Act1_Struct30;

typedef struct demo10Cut0Task2Thread0Act1_StructQ {
    u8 pad0[0x30];
    demo10Cut0Task2Thread0Act1_Struct30 *unk30;
} demo10Cut0Task2Thread0Act1_StructQ;

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);

extern s32 gDemoGroundObj;
extern s32 gDemoGroundDobjs;
extern u8 D_8038D88C[];

s32 demo10Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
    demo10Cut0Task2Thread0Act1_StructQ ***pp;

    dobjCreate(gDemoGroundObj, D_8038D88C);
    gobjCollectDobjs(gDemoGroundObj);
    objSetDobjKindModel(gDemoGroundObj, 0, 0xA1, 0);
    pp = (demo10Cut0Task2Thread0Act1_StructQ ***)&gDemoGroundDobjs;
    (**pp)->unk30->unk4 = 0.0f;
    (**pp)->unk30->unk8 = (-53.2999992f);
    (**pp)->unk30->unkC = (-1191.30005f);
    (**pp)->unk30->unk18 = 1.0f;
    (**pp)->unk30->unk1C = 1.0f;
    (**pp)->unk30->unk20 = 1.0f;
    (**pp)->unk30->unk12 = 0;
    return 2;
}


s32 demo10Cut0Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo10Cut0Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo10Cut0Task2Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo10Cut0Task2Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


extern void D_8038BA70(void);
extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern void demoMeshCountTex(void);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern s32 gDemoMeshTexSlots[];

s32 demo10Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0xA2, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DDA8);
    D_8038BA70();
    gDemoMeshTexSlots[1] = 0x1000;
    if (demoAllocKindFile0(0x442, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    gDemoMeshTexSlots[4] = 0x4000;
    if (demoAllocKindFile0(0xA8, &gDemoMeshTexSlots[3]) != 0) {
        demoMeshCountTex();
    }
    gDemoMeshTexSlots[7] = 0x6000;
    if (demoAllocKindFile0(0x472, &gDemoMeshTexSlots[6]) != 0) {
        demoMeshCountTex();
    }
    return 1;
}


typedef struct demo10Cut0Task3Thread0Act1_Struct2 {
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
} demo10Cut0Task3Thread0Act1_Struct2;

typedef struct demo10Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo10Cut0Task3Thread0Act1_Struct2 *unk30;
} demo10Cut0Task3Thread0Act1_Struct1;

extern void kindGetSegAddr(s32, void *, s32, s32);
extern u8 D_8038D830[];
extern u8 D_8038D8B8[];
extern demo10Cut0Task3Thread0Act1_Struct1 **gDemoMeshDobjs;

s32 demo10Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(*(s32 *)(D_8038D8B8 + 0x14), D_8038D830 + 0x5C);
    gobjCollectDobjs(*(s32 *)(D_8038D8B8 + 0x14));
    objSetDobjKindModel(*(s32 *)(D_8038D8B8 + 0x14), 0, 0xA2, 0);
    (*gDemoMeshDobjs)->unk30->unk4 = 0.0f;
    (*gDemoMeshDobjs)->unk30->unk8 = 0.0f;
    (*gDemoMeshDobjs)->unk30->unkC = 0.0f;
    (*gDemoMeshDobjs)->unk30->unk12 = 0;
    (*gDemoMeshDobjs)->unk30->unk18 = 1.0f;
    (*gDemoMeshDobjs)->unk30->unk1C = 1.0f;
    (*gDemoMeshDobjs)->unk30->unk20 = 1.0f;
    kindGetSegAddr(*(s32 *)(D_8038D8B8 + 0x14), (u8 *)(*gDemoMeshDobjs)->unk30 + 0x40, 0x442, 0);
    return 2;
}


extern s32 D_801E4D0C;
extern s32 D_801E4D10;

void demo10Part0TexBlinkReset(void) {
    D_801E4D0C = 0;
    D_801E4D10 = 0;
}



void demo10Part0TexBlinkStep(void) {
    if (D_801E4D0C >= 0x15) {
        D_801E4D0C = 0;
        D_801E4D10 ^= 1;
        if (D_801E4D10 != 0) {
            kindGetSegAddr(*(s32 *)(D_8038D8B8 + 0x14), (u8 *)(*gDemoMeshDobjs)->unk30 + 0x40, 0x442, 1);
            return;
        }
        kindGetSegAddr(*(s32 *)(D_8038D8B8 + 0x14), (u8 *)(*gDemoMeshDobjs)->unk30 + 0x40, 0x442, 0);
        return;
    }
    D_801E4D0C += 1;
}


extern s32 D_801E4D14;
extern s32 D_801E4D18;
extern f32 D_801E5220[];
extern f32 D_801E5230[];

void demo10EmitterASetParams(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    D_801E5220[0] = arg0;
    D_801E5220[1] = arg1;
    D_801E5220[2] = arg2;
    D_801E5230[0] = arg3;
    D_801E5230[1] = arg4;
    D_801E5230[2] = arg5;
    D_801E4D14 = 0;
    D_801E4D18 = 1;
}


extern s32 demo10Sprite1138Create(f32, f32, s32, f32, f32, s32);

void demo10EmitterAStep(void)
{
  s32 temp_t0;
  if (D_801E4D18 != 0)
  {
    if (D_801E4D14 == 0)
    {
      demo10Sprite1138Create(D_801E5220[0], D_801E5220[1], ((s32 *) D_801E5220)[2], 0.200000003f, 0.200000003f, 0x24);
    }
  }
  temp_t0 = (D_801E4D14 = D_801E4D14 + 1);
  if (((u32) temp_t0) >= 0x97U)
  {
    D_801E4D14 = 0;
  }
}



void demo10EmitterASetOn(s32 arg0) {
    D_801E4D18 = arg0;
}

#define demo10Part0TexBlinkReset demo10Part0TexBlinkReset__demo10Cut0Task3Thread0Act2
#define demo10EmitterASetParams demo10EmitterASetParams__demo10Cut0Task3Thread0Act2
#define demo10EmitterASetOn demo10EmitterASetOn__demo10Cut0Task3Thread0Act2

extern void demo10Part0TexBlinkReset();
extern void demo10EmitterASetParams(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5);
extern void demo10EmitterASetOn(s32 arg0);

s32 demo10Cut0Task3Thread0Act2(s32 arg0, s32 arg1) {
    demo10Part0TexBlinkReset();
    demo10EmitterASetParams(45.5f, 16.5f, -94.5f, 45.0f, 17.0f, -94.5f);
    demo10EmitterASetOn(0);
    return 3;
}
#undef demo10Part0TexBlinkReset
#undef demo10EmitterASetParams
#undef demo10EmitterASetOn

#define demo10Part0TexBlinkStep demo10Part0TexBlinkStep__demo10Cut0Task3Thread0Act3Wait
#define demo10EmitterAStep demo10EmitterAStep__demo10Cut0Task3Thread0Act3Wait

extern void demo10Part0TexBlinkStep();
extern void demo10EmitterAStep();

s32 demo10Cut0Task3Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2D9E0F7) != 0) {
        demo10EmitterASetOn(1);
    }
    demo10Part0TexBlinkStep();
    demo10EmitterAStep();
    return 3;
}
#undef demo10Part0TexBlinkStep
#undef demo10EmitterAStep


s32 demo10Cut0Task3Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo10Cut0Task3Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo10Cut0Task3Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo10Cut0Task3Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo10Cut0Task3Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo10Cut0Task3Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo10Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern s32 D_801E4D44;
extern s32 D_801E4D48;
extern f32 D_801E5240[];
extern f32 D_801E5250[];

void demo10EmitterBSetParams(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    D_801E5240[0] = arg0;
    D_801E5240[1] = arg1;
    D_801E5240[2] = arg2;
    D_801E5250[0] = arg3;
    D_801E5250[1] = arg4;
    D_801E5250[2] = arg5;
    D_801E4D44 = 0;
    D_801E4D48 = 1;
}



void demo10EmitterBStep(void)
{
  s32 temp_t0;
  if (D_801E4D48 != 0)
  {
    if (D_801E4D44 == 0)
    {
      demo10Sprite1138Create(D_801E5240[0], D_801E5240[1], ((s32 *) D_801E5240)[2], 0.200000003f, 0.200000003f, 0x24);
    }
  }
  temp_t0 = (D_801E4D44 = D_801E4D44 + 1);
  if (((u32) temp_t0) >= 0x97U)
  {
    D_801E4D44 = 0;
  }
}



void demo10EmitterBSetOn(s32 arg0) {
    D_801E4D48 = arg0;
}

#define demo10EmitterBSetParams demo10EmitterBSetParams__demo10Cut0Task3Thread1Act1
#define demo10EmitterBSetOn demo10EmitterBSetOn__demo10Cut0Task3Thread1Act1
extern void demo10EmitterBSetParams(f32, f32, f32, f32, f32, f32);
extern void demo10EmitterBSetOn(s32);

s32 demo10Cut0Task3Thread1Act1(s32 arg0, s32 arg1) {
    demo10EmitterBSetParams(47.5f, 16.0f, 44.0f, 48.5f, 16.5f, 44.0f);
    demo10EmitterBSetOn(1);
    return 2;
}
#undef demo10EmitterBSetParams
#undef demo10EmitterBSetOn

#define demo10EmitterBStep demo10EmitterBStep__demo10Cut0Task3Thread1Act2
extern void demo10EmitterBStep(void);

s32 demo10Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {
    demo10EmitterBStep();
    return 0x3;
}
#undef demo10EmitterBStep


s32 demo10Cut0Task3Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03262C37) != 0) {
        demo10EmitterBSetOn(0);
        return 4;
    }
    demo10EmitterBStep();
    return 3;
}

#define demo10EmitterBSetParams demo10EmitterBSetParams__demo10Cut0Task3Thread1Act4Wait
#define demo10EmitterBStep demo10EmitterBStep__demo10Cut0Task3Thread1Act4Wait
#define demo10EmitterBSetOn demo10EmitterBSetOn__demo10Cut0Task3Thread1Act4Wait

extern void demo10EmitterBSetParams(f32, f32, f32, f32, f32, f32);
extern void demo10EmitterBStep(void);
extern void demo10EmitterBSetOn(s32);

s32 demo10Cut0Task3Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03CE04F7) != 0) {
        demo10EmitterBSetParams(45.5f, 16.0f, 42.0f, 46.5f, 16.5f, 42.0f);
        demo10EmitterBSetOn(1);
        return 5;
    }
    demo10EmitterBStep();
    return 4;
}
#undef demo10EmitterBSetParams
#undef demo10EmitterBStep
#undef demo10EmitterBSetOn

#define demo10EmitterBStep demo10EmitterBStep__demo10Cut0Task3Thread1Act5
extern void demo10EmitterBStep(void);

s32 demo10Cut0Task3Thread1Act5(s32 arg0, s32 arg1) {
    demo10EmitterBStep();
    return 0x5;
}
#undef demo10EmitterBStep


extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 gDemo10Actor142MotionSetReq[];
extern u8 gDemo10Actor142MotionBlendReq[];
extern u8 gDemoTask4KindFiles[];
extern u8 func_801DB868[];

s32 demo10Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2C, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DB868 + 0x100);
    demoMotionBindBlend(0, func_801DB868 + 0x104);
    demoLoadKindFiles(0x142, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemo10Actor142MotionSetReq);
    demoMotionBindBlend(1, gDemo10Actor142MotionBlendReq);
    return 1;
}


extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern u8 D_801DBA10[];
extern u8 func_801DAAF0[];

s32 demo10Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DB868 + 0xEC);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), D_801DBA10);
    demoActorsStart();
    return 2;
}


struct demo10Cut0Task4Thread1Act1_Sub;
extern struct demo10Cut0Task4Thread1Act1_Sub gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

typedef struct demo10Cut0Task4Thread0Act2_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo10Cut0Task4Thread0Act2_Inner;

typedef struct demo10Cut0Task4Thread0Act2_Node2 {
    u8 pad0[0x2C];
    demo10Cut0Task4Thread0Act2_Inner *unk2C;
} demo10Cut0Task4Thread0Act2_Node2;

typedef struct demo10Cut0Task4Thread0Act2_Node {
    u8 pad0[8];
    struct demo10Cut0Task4Thread0Act2_Node *unk8;
    u8 pad1[0x18];
    demo10Cut0Task4Thread0Act2_Node2 *unk24;
} demo10Cut0Task4Thread0Act2_Node;

typedef struct demo10Cut0Task4Thread0Act2_Sub {
    demo10Cut0Task4Thread0Act2_Node *unk0;
} demo10Cut0Task4Thread0Act2_Sub;

s32 demo10Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo10Cut0Task4Thread0Act2_Node2 *temp_v0;

    temp_v0 = ((demo10Cut0Task4Thread0Act2_Sub *)&gDemoTask4Obj)->unk0->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((demo10Cut0Task4Thread0Act2_Sub *)&gDemoTask4Obj)->unk0->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo10Cut0Task4Thread0Act2_Sub *)&gDemoTask4Obj)->unk0->unk8->unk24->unk2C->unkC = -96.0f;
        ((demo10Cut0Task4Thread0Act2_Sub *)&gDemoTask4Obj)->unk0->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 3;
    }
    return 2;
}


s32 demo10Cut0Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo10Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2371E4B) != 0) {
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)&gDemoTask4Obj + 8) + 0x24) + 0x2C) + 4) = 47.0999985f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)&gDemoTask4Obj + 8) + 0x24) + 0x2C) + 8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)&gDemoTask4Obj + 8) + 0x24) + 0x2C) + 12) = -96.0f;
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)&gDemoTask4Obj + 8) + 0x24) + 0x2C) + 18) = 0;
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 5;
    }
    return 4;
}


s32 demo10Cut0Task4Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


extern s32 demoMotionBlend(s32, s32, s32, s32, f32);

s32 demo10Cut0Task4Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02D9E0F7) != 0) {
        demoMotionBlend(0, 0x03480076, 0, 0, 35.0f);
        return 7;
    }
    return 6;
}

extern s32 demo10Actor2CIsBlending();

s32 demo10Cut0Task4Thread0Act7(s32 arg0, s32 arg1) {
    if (demo10Actor2CIsBlending() == 0) {
        demoMotionSet(0, 0x03480076, 0, 0, 5.0f);
        return 8;
    }
    return 7;
}


s32 demo10Actor2CIsMotionEnded(void);

s32 demo10Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    if (demo10Actor2CIsMotionEnded() != 0) {
        return 0x9;
    }
    return 0x8;
}


s32 demo10Cut0Task4Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03633537) != 0) {
        demoMotionBlend(0, 0x03480077, 0, 0, 5.0f);
        return 0xA;
    }
    return 9;
}


extern s32 D_801E4D70;

s32 demo10Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    if (demo10Actor2CIsBlending() == 0) {
        demoMotionSet(0, 0x03480077, 0, 0, 5.0f);
        D_801E4D70 = 0;
        return 0xB;
    }
    return 0xA;
}


extern void demo10Actor2CSetFaceAnim(s32);
extern void demoSoundPlay(s32);
extern s32 D_801E4D74;

s32 demo10Cut0Task4Thread0Act11(s32 arg0, s32 arg1) {
    if (D_801E4D70++ >= 0x35) {
        D_801E4D74 = 0;
        demo10Actor2CSetFaceAnim(1);
        demoSoundPlay(0x632);
        return 0xC;
    }
    return 0xB;
}



s32 demo10Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    if (D_801E4D70++ >= 0x4B) {
        demo10Actor2CSetFaceAnim(0);
        return 0xD;
    }
    return 0xC;
}


s32 demo10Cut0Task4Thread0Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo10Cut0Task4Thread0Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo10Cut0Task4Thread0Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}



s32 demo10Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

#define demoMotionSet demoMotionSet__demo10Cut0Task4Thread1Act1

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

struct demo10Cut0Task4Thread1Act1_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo10Cut0Task4Thread1Act1_Node2 {
    u8 pad0[0x2C];
    struct demo10Cut0Task4Thread1Act1_Inner *unk2C;
};

struct demo10Cut0Task4Thread1Act1_Node {
    u8 pad0[8];
    struct demo10Cut0Task4Thread1Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo10Cut0Task4Thread1Act1_Node2 *unk24;
};

struct demo10Cut0Task4Thread1Act1_Sub {
    struct demo10Cut0Task4Thread1Act1_Node *unk0;
};


s32 demo10Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo10Cut0Task4Thread1Act1_Node2 *temp_v0;

    temp_v0 = gDemoTask4Obj.unk0->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 46.0f;
        gDemoTask4Obj.unk0->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj.unk0->unk8->unk8->unk24->unk2C->unkC = 43.7000008f;
        gDemoTask4Obj.unk0->unk8->unk8->unk24->unk2C->unk12 = 0x5BE;
        demoMotionSet(1, 0x01B8003D, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}
#undef demoMotionSet


s32 demo10Cut0Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}



s32 demo10Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x90F560) != 0) {
        demoMotionBlend(1, 0x01B8003E, 0, 0, 5.0f);
        return 4;
    }
    return 3;
}


extern s32 demo10Actor142IsBlending(void);
s32 demo10Cut0Task4Thread1Act4(s32 arg0, s32 arg1) {
    if (demo10Actor142IsBlending() == 0) {
        demoMotionSet(1, 0x01B8003E, 0, 0, 5.0f);
        return 5;
    }
    return 4;
}


s32 demo10Actor142IsMotionEnded(void);

s32 demo10Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (demo10Actor142IsMotionEnded() != 0) {
        demoMotionBlend(1, 0x01B8003D, 0, 0, 5.0f);
        return 6;
    }
    return 5;
}


extern s32 demo10Actor142IsBlending(void);
s32 demo10Cut0Task4Thread1Act6(s32 arg0, s32 arg1) {
    if (demo10Actor142IsBlending() == 0) {
        demoMotionSet(1, 0x01B8003D, 0, 0x100, 10.0f);
        return 7;
    }
    return 6;
}


s32 demo10Cut0Task4Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo10Cut0Task4Thread1Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo10Cut0Task4Thread1Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo10Cut0Task4Thread1Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF42400) != 0) {
        demoMotionBlend(1, 0x01B8003F, 0, 0, 20.0f);
        return 0xB;
    }
    return 0xA;
}


extern s32 demo10Actor142IsBlending(void);
s32 demo10Cut0Task4Thread1Act11(s32 arg0, s32 arg1) {
    if (demo10Actor142IsBlending() == 0) {
        demoMotionSet(1, 0x01B8003F, 0, 0, 4.0f);
        return 0xC;
    }
    return 0xB;
}



s32 demo10Cut0Task4Thread1Act12(s32 arg0, s32 arg1) {
    if (demo10Actor142IsMotionEnded() != 0) {
        return 0xD;
    }
    return 0xC;
}



s32 demo10Cut0Task4Thread1Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x013D6200) != 0) {
        demoMotionBlend(1, 0x01B80040, 0, 0, 5.0f);
        return 0xE;
    }
    return 0xD;
}


extern s32 demo10Actor142IsBlending(void);
s32 demo10Cut0Task4Thread1Act14(s32 arg0, s32 arg1) {
    if (demo10Actor142IsBlending() == 0) {
        demoMotionSet(1, 0x01B80040, 0, 0, 6.0f);
        return 0xF;
    }
    return 0xE;
}



s32 demo10Cut0Task4Thread1Act15(s32 arg0, s32 arg1) {
    if (demo10Actor142IsMotionEnded() != 0) {
        return 0x10;
    }
    return 0xF;
}


s32 demo10Cut0Task4Thread1Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0175D720) != 0) {
        demoMotionBlend(1, 0x01B80041, 0, 0, 20.0f);
        return 0x11;
    }
    return 0x10;
}

#define demoMotionSet demoMotionSet__demo10Cut0Task4Thread1Act17

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demo10Actor142IsBlending(void);

s32 demo10Cut0Task4Thread1Act17(s32 arg0, s32 arg1) {
    if (demo10Actor142IsBlending() == 0) {
        demoMotionSet(1, 0x01B80041, 0, 0, 6.0f);
        return 0x12;
    }
    return 0x11;
}
#undef demoMotionSet


s32 demo10Cut0Task4Thread1Act18Goto19(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo10Cut0Task4Thread1Act19Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1B2E020) != 0) {
        return 0x14;
    }
    return 0x13;
}


s32 demo10Cut0Task4Thread1Act20Goto21(s32 arg0, s32 arg1) {
    return 21;
}


s32 demo10Cut0Task4Thread1Act21Goto22(s32 arg0, s32 arg1) {
    return 22;
}


s32 demo10Cut0Task4Thread1Act22Goto23(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo10Cut0Task4Thread1Act23Goto24(s32 arg0, s32 arg1) {
    return 24;
}

#define demoMotionBlend demoMotionBlend__demo10Cut0Task4Thread1Act24

extern s32 *demoGetTask(s32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo10Cut0Task4Thread1Act24(s32 arg0, s32 arg1) {
    if (demoGetTask(0)[3] >= 0xA) {
        demoMotionBlend(1, 0x01B80042, 0, 0, 15.0f);
        return 0x19;
    }
    return 0x18;
}
#undef demoMotionBlend


extern void demo10Actor142SetAltFace(s32 arg0);

s32 demo10Cut0Task4Thread1Act25(s32 arg0, s32 arg1) {
    if (demo10Actor142IsBlending() == 0) {
        demo10Actor142SetAltFace(1);
        demoMotionSet(1, 0x01B80042, 0, 0, 5.0f);
        return 0x1A;
    }
    return 0x19;
}



s32 demo10Cut0Task4Thread1Act26(s32 arg0, s32 arg1) {
    if (demo10Actor142IsMotionEnded() != 0) {
        return 0x1B;
    }
    return 0x1A;
}


s32 demo10Cut0Task4Thread1Act27Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x021DAFE0) != 0) {
        return 0x1C;
    }
    return 0x1B;
}


s32 demo10Cut0Task4Thread1Act28Goto29(s32 arg0, s32 arg1) {
    return 29;
}


s32 demo10Cut0Task4Thread1Act29Goto30(s32 arg0, s32 arg1) {
    return 30;
}


s32 demo10Cut0Task4Thread1Act30Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02371E4B) != 0) {
        return 0x1F;
    }
    return 0x1E;
}


s32 demo10Cut0Task4Thread1Act31Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x028D95B7) != 0) {
        demoMotionBlend(1, 0x01B80043, 0, 0, 5.0f);
        return 0x20;
    }
    return 0x1F;
}


s32 demo10Cut0Task4Thread1Act32(s32 arg0, s32 arg1) {
    if (demo10Actor142IsBlending() == 0) {
        demoMotionSet(1, 0x01B80043, 0, 0, 10.0f);
        return 0x21;
    }
    return 0x20;
}


s32 demo10Cut0Task4Thread1Act33Goto34(s32 arg0, s32 arg1) {
    return 34;
}


s32 demo10Cut0Task4Thread1Act34Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03262C37) != 0) {
        demoMotionBlend(1, 0x01B80044, 0, 0, 5.0f);
        return 0x23;
    }
    return 0x22;
}


s32 demo10Cut0Task4Thread1Act35(s32 arg0, s32 arg1) {
    if (demo10Actor142IsBlending() == 0) {
        demoMotionSet(1, 0x01B80044, 0, 0, 6.0f);
        return 0x24;
    }
    return 0x23;
}


s32 demo10Cut0Task4Thread1Act36Goto37(s32 arg0, s32 arg1) {
    return 37;
}


s32 demo10Cut0Task4Thread1Act37Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03CE04F7) != 0) {
        demoMotionBlend(1, 0x01B80045, 0, 0, 5.0f);
        return 0x26;
    }
    return 0x25;
}

extern s32 D_801E4DB8;

s32 demo10Cut0Task4Thread1Act38(s32 arg0, s32 arg1) {
    if (demo10Actor142IsBlending() == 0) {
        demoMotionSet(1, 0x01B80045, 0, 0, 6.0f);
        D_801E4DB8 = 0;
        return 0x27;
    }
    return 0x26;
}

#define demoSoundPlay demoSoundPlay__demo10Cut0Task4Thread1Act39

extern void demo10Actor142SetFaceAnim(s32 arg0);
extern void demoSoundPlay(s32 arg0);

s32 demo10Cut0Task4Thread1Act39(s32 arg0, s32 arg1) {
    if (D_801E4DB8++ >= 0x55) {
        demo10Actor142SetFaceAnim(1);
        demoSoundPlay(0x633);
        return 0x28;
    }
    return 0x27;
}
#undef demoSoundPlay


s32 demo10Cut0Task4Thread1Act40(s32 arg0, s32 arg1) {
    if (D_801E4DB8++ >= 0x78) {
        demo10Actor142SetFaceAnim(0);
        return 0x29;
    }
    return 0x28;
}


s32 demo10Cut0Task4Thread1Act41Hold(s32 arg0, s32 arg1) {
    return 41;
}


extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 gDemoObj;

s32 demo10Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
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



s32 demo10Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo10Cut0Task6Thread0Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo10Cut0Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo10Cut0Task7Thread0Act1Hold(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo10Cut0Task7Thread0Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo10Cut0Task7Thread0Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo10Cut0Task7Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo10Cut0Task7Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}

