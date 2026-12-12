#include "common.h"


extern void demoCamSetNear(f32);
extern void D_8038C158(void);
extern void demoSoundPlay(s32);

s32 demo13Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0) != 0) {
        D_8038C158();
        demoSoundPlay(0x6B);
        demoSoundPlay(0x255);
        return 1;
    }
    return 0;
}


extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void demoCamShakeStart(s32, s32);

s32 demo13Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0, 0.900000036f, -31.1f, 14.8f, (-6.30000019f), (-35.4000015f), -44.0f, 2.5999999f, -50.5f, 24.3999996f, 48.0999985f, (-54.7999992f), (-34.4000015f), 57.0f, 22.0f, 22.0f) != 0) {
        demoCamShakeStart(2, 0);
        return 2;
    }
    return 1;
}

#define D_8038C158 D_8038C158__demo13Cut0Task0Thread0Act2CameraWait
extern s32 demoTimeElapsed(u64);

void D_8038C158();

s32 demo13Cut0Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x124F80) != 0) {
        D_8038C158();
        return 3;
    }
    return 2;
}
#undef D_8038C158


s32 demo13Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 3.99999976f, -35.4f, -44.0f, 2.5999999f, (-37.5999985f), (-71.6999969f), 17.3999996f, (-54.7999992f), (-34.4000015f), 57.0f, (-32.0999985f), 9.19999981f, 45.5f, 22.0f, 29.5f) != 0) {
        return 4;
    }
    return 3;
}


extern void demoCamSetFov(f32);
extern void demoCamSetEye(f32, f32, f32);
extern void D_8038BD88(f32, f32, f32);

s32 demo13Cut0Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4F587F) != 0) {
        demoCamSetFov(53.7999992f);
        demoCamSetEye((-45.0999985f), 8.10000038f, 32.8f);
        D_8038BD88((-40.0999985f), 2.79999995f, 33.9f);
        return 5;
    }
    return 4;
}


s32 demo13Cut0Task0Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo13Cut0Task0Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo13Cut0Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    D_8038C158();
    return 0x8;
}


s32 demo13Cut0Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    f32 x = (-40.0999985f);
    f32 y = 2.79999995f;
    f32 z = 33.9000015f;
    f32 w = 53.7999992f;
    if (D_8038C17C(0.0f, 4.0f, -45.1f, 8.1f,
        32.7999992f, -51.0f, 15.1000004f, 29.6000004f,
        x, y, z, x, y, z, w, w) != 0) {
        return 9;
    }
    return 8;
}


extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone(void);

typedef struct demo13Cut0Task0Thread0Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act9_Struct;

s32 demo13Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act9_Struct *) demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}


s32 demo13Cut0Task0Thread0Act10(s32 arg0, s32 arg1) {
    if ((*(s32 *) ((u8 *) demoGetTask(7) + 0xC) < 0x7) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}


s32 demo13Cut0Task0Thread0Act11Camera(s32 arg0, s32 arg1) {
    D_8038C158();
    return 0xC;
}


s32 demo13Cut0Task0Thread0Act12Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 1.5f, -23.7f, -24.1f, 28.1000004f, (-16.2000008f), (-13.3999996f), 24.5f, (-39.7999992f), (-3.29999995f), 39.7999992f, (-33.7999992f), 3.70000005f, 36.4000015f, 36.5f, 19.2999992f) != 0) {
        return 0xD;
    }
    return 0xC;
}

#define demoGetTask demoGetTask__demo13Cut0Task0Thread0Act13

extern void *demoGetTask(s32);

typedef struct demo13Cut0Task0Thread0Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act13_Struct;

s32 demo13Cut0Task0Thread0Act13(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act13_Struct *)demoGetTask(7))->unkC < 0xA) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}
#undef demoGetTask


typedef struct demo13Cut0Task0Thread0Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act14_Struct;

s32 demo13Cut0Task0Thread0Act14(s32 arg0, s32 arg1) {
    demo13Cut0Task0Thread0Act14_Struct *obj;

    obj = demoGetTask(7);
    if ((obj->unkC < 0xD) || (demoSyncDone() == 0)) {
        return 0xE;
    }
    return 0xF;
}


s32 demo13Cut0Task0Thread0Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo13Cut0Task0Thread0Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}

/* starting point: func_801E22B0 (file030), whose assembly is 95% the same as this function's */

typedef struct demo13Cut0Task0Thread0Act17_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act17_Struct;


s32 demo13Cut0Task0Thread0Act17(s32 arg0, s32 arg1) {
    demo13Cut0Task0Thread0Act17_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x12 || demoSyncDone() == 0) {
        return 0x11;
    }
    return 0x12;
}

#define demoGetTask demoGetTask__demo13Cut0Task0Thread0Act18
#define demoSyncDone demoSyncDone__demo13Cut0Task0Thread0Act18
void *demoGetTask();
s32 demoSyncDone();

struct demo13Cut0Task0Thread0Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo13Cut0Task0Thread0Act18(s32 arg0, s32 arg1) {
    if ((((struct demo13Cut0Task0Thread0Act18_Struct *) demoGetTask(7))->unkC < 0x15) || (demoSyncDone() == 0)) {
        return 0x12;
    }
    return 0x13;
}
#undef demoGetTask
#undef demoSyncDone



s32 demo13Cut0Task0Thread0Act19Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(59.4000015f);
    demoCamSetEye((-33.5999985f), 36.5f, 17.5f);
    D_8038BD88((-39.2999992f), 7.9000001f, 37.4f);
    return 0x14;
}

#define demoGetTask demoGetTask__demo13Cut0Task0Thread0Act20
#define demoSyncDone demoSyncDone__demo13Cut0Task0Thread0Act20

typedef struct demo13Cut0Task0Thread0Act20_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act20_Struct;

void *demoGetTask();
s32 demoSyncDone();

s32 demo13Cut0Task0Thread0Act20(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act20_Struct *)demoGetTask(7))->unkC < 0x1A) || (demoSyncDone() == 0)) {
        return 0x14;
    }
    return 0x15;
}
#undef demoGetTask
#undef demoSyncDone


typedef struct demo13Cut0Task0Thread0Act21_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act21_Struct;


s32 demo13Cut0Task0Thread0Act21(s32 arg0, s32 arg1) {
    demo13Cut0Task0Thread0Act21_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x1D || demoSyncDone() == 0) {
        return 0x15;
    }
    return 0x16;
}


s32 demo13Cut0Task0Thread0Act22Camera(s32 arg0, s32 arg1) {
    D_8038C158();
    return 0x17;
}


s32 demo13Cut0Task0Thread0Act23Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 4.0f, -48.3f, 6.0f, 27.7999992f, (-41.0999985f), 16.0f, 26.0f, (-41.9000015f), 15.3999996f, 45.7000008f, (-42.9000015f), 15.1999998f, 47.0999985f, 46.5f, 31.5f) != 0) {
        return 0x18;
    }
    return 0x17;
}

/* starting point: func_801E6A9C (file033), whose assembly is 100% the same as this function's */

typedef struct demo13Cut0Task0Thread0Act24_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act24_Struct;

s32 demo13Cut0Task0Thread0Act24(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act24_Struct *) demoGetTask(7))->unkC < 0x20) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}



typedef struct demo13Cut0Task0Thread0Act25_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act25_Struct;

s32 demo13Cut0Task0Thread0Act25(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act25_Struct *)demoGetTask(7))->unkC < 0x23) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}


s32 demo13Cut0Task0Thread0Act26Goto27(s32 arg0, s32 arg1) {
    return 27;
}


s32 demo13Cut0Task0Thread0Act27Goto28(s32 arg0, s32 arg1) {
    return 28;
}


typedef struct demo13Cut0Task0Thread0Act28_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act28_Struct;

s32 demo13Cut0Task0Thread0Act28(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act28_Struct *)demoGetTask(7))->unkC < 0x28) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}


s32 demo13Cut0Task0Thread0Act29Goto30(s32 arg0, s32 arg1) {
    return 30;
}


s32 demo13Cut0Task0Thread0Act30Goto31(s32 arg0, s32 arg1) {
    return 31;
}

#define D_8038C158 D_8038C158__demo13Cut0Task0Thread0Act31CameraWait
#define demoTimeElapsed demoTimeElapsed__demo13Cut0Task0Thread0Act31CameraWait
extern s32 demoTimeElapsed(u64);
s32 demoTimeElapsed(u64 time);

extern void D_8038C158();

s32 demo13Cut0Task0Thread0Act31CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        D_8038C158();
        return 0x20;
    }
    return 0x1F;
}
#undef D_8038C158
#undef demoTimeElapsed


s32 demo13Cut0Task0Thread0Act32Camera(s32 arg0, s32 arg1)
{
  f32 v = 4.9000001f;
  f32 w = 41.5f;
  if (1)
  {
    if (D_8038C17C(0.0f, 4.0f, -64.6f, 19.5f, 35.2999992f, -63.0f, 21.6000004f, 39.2999992f, (-44.0999985f), v, 36.9000015f, -44.0f, v, 38.5f, w, w) != 0)
    {
      D_8038C158();
      return 0x21;
    }
    return 0x20;
  }
}


extern s32 B_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo13Cut0Task0Thread0Act33Camera(s32 arg0, s32 arg1) {
    f32 a = (-64.3000031f);
    f32 b = 36.2000008f;
    f32 c = (-40.5999985f);
    f32 d = 36.7000008f;

    if (B_8038C17C(0.0f, 2.0f, a, 17.5f, b, a, 17.0f, b, c, 2.79999995f, d, c, 2.4000001f, d, 15.6999998f, 15.6999998f) != 0) {
        D_8038C158();
        return 0x22;
    }
    return 0x21;
}


s32 demo13Cut0Task0Thread0Act34Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.0f, -29.7f, -7.9f,
                   18.6000004f, -29.5f, (-7.30000019f), 18.2999992f,
                   (-39.4000015f), 5.30000019f, 41.0999985f, (-39.2999992f),
                   5.9000001f, 40.7999992f, 31.0f, 31.0f) != 0) {
        D_8038C158();
        return 0x23;
    }
    return 0x22;
}

#define D_8038C17C D_8038C17C__demo13Cut0Task0Thread0Act35Camera

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo13Cut0Task0Thread0Act35Camera(s32 arg0, s32 arg1) {
    f32 v168;
    f32 v16c;
    f32 v170;
    f32 v174;

    v168 = (-64.3000031f);
    v16c = 36.2000008f;
    v170 = (-40.5999985f);
    v174 = 36.7000008f;
    if (D_8038C17C(0.0f, 2.0f, v168, 17.0f, v16c, v168, 18.8999996f, v16c, v170, 2.4000001f, v174, v170, 3.0999999f, v174, 15.6999998f, 15.6999998f) != 0) {
        D_8038C158();
        return 0x24;
    }
    return 0x23;
}
#undef D_8038C17C



s32 demo13Cut0Task0Thread0Act36Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 1.69999981f, -30.7f, 6.5f, 17.7999992f, (-33.2999992f), 10.5f, 19.5f, -49.0f, 11.3000002f, 47.7999992f, (-50.7000008f), 11.1999998f, 46.7999992f, 21.0f, 17.2999992f) != 0) {
        D_8038C158();
        return 0x25;
    }
    return 0x24;
}


s32 demo13Cut0Task0Thread0Act37Camera(s32 arg0, s32 arg1) {
    f32 a = (-64.8000031f);
    f32 b = 10.8000002f;
    f32 c = 63.7999992f;
    f32 d = 35.9000015f;

    if (D_8038C17C(0.0f, 0.199999809f, -47.1f, 1.6f,
                   56.5f, -52.5f, 3.0999999f, 57.5999985f,
                   a, b, c, a, b, c, d, d) != 0) {
        demoCamShakeStart(2, 1);
        return 0x26;
    }
    return 0x25;
}


s32 demo13Cut0Task0Thread0Act38Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB5945F) != 0) {
        return 0x27;
    }
    return 0x26;
}


s32 demo13Cut0Task0Thread0Act39CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB8A19F) == 0) {
        goto ret27;
    }
    demoSoundPlay(0x258);
    D_8038C158();
    return 0x28;
ret27:
    return 0x27;
}



s32 demo13Cut0Task0Thread0Act40Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 1.0f, -7.1f, -38.0f, 67.4000015f, 25.1000004f, (-105.599998f), 42.4000015f, (-33.5999985f), (-4.19999981f), 31.1000004f, (-30.8999996f), -12.0f, 7.30000019f, 41.5f, 41.5f) != 0) {
        D_8038C158();
        demoSoundPlay(8);
        return 0x29;
    }
    return 0x28;
}


s32 demo13Cut0Task0Thread0Act41Camera(s32 arg0, s32 arg1) {
    f32 b;
    f32 a;
    f32 k;
    a = (-31.6000004f);

    k = 1.5f;
    b = 67.9000015f;

    if (D_8038C17C(0.0f, 1.60000038f, 6.0f, -814.9f, 30.2999992f, 12.3999996f, (-1121.09998f), -13.0f, a, (-772.099976f), k, a, (-1077.09998f), k, b, b) != 0) {
        return 0x2A;
    }
    return 0x29;
}



s32 demo13Cut0Task0Thread0Act42Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xE04DDF) != 0) {
        demoCamShakeStart(2, 1);
        demoSoundPlay(0x259);
        return 0x2B;
    }
    return 0x2A;
}



s32 demo13Cut0Task0Thread0Act43CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xEF901F) != 0) {
        demoSoundPlay(0x6A);
        D_8038C158();
        return 0x2C;
    }
    return 0x2B;
}



s32 demo13Cut0Task0Thread0Act44Camera(s32 arg0, s32 arg1)
{
  f32 temp = 1.39999998f;

  if (D_8038C17C(0.0f, 2.00000095f, 0.3f, 5.2f, (-382.399994f), (-3.79999995f), 5.30000019f, (-384.299988f), 9.5f, temp, (-404.200012f), 7.9000001f, temp, (-404.899994f), 41.5f, 41.5f) != 0)
  {
    D_8038C158();
    return 0x2D;
  }
  return 0x2C;
}


s32 demo13Cut0Task0Thread0Act45Camera(s32 arg0, s32 arg1)
{
  f32 a = (-427.299988f);
  f32 b = (-404.200012f);
  if (1)
  {
    if (D_8038C17C(0.0f, 2.0f, -1.4f, 3.3f, a, (-1.20000005f), 4.5999999f, a, 9.5f, 1.39999998f, b, 9.69999981f, 2.70000005f, b, 29.5f, 29.5f) != 0)
    {
      return 0x2E;
    }
    return 0x2D;
  }
}


s32 demo13Cut0Task0Thread0Act46Goto47(s32 arg0, s32 arg1) {
    return 47;
}


s32 demo13Cut0Task0Thread0Act47Goto48(s32 arg0, s32 arg1) {
    return 48;
}


s32 demo13Cut0Task0Thread0Act48(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x2F) || (demoSyncDone() == 0)) {
        return 0x30;
    }
    return 0x31;
}


s32 demo13Cut0Task0Thread0Act49Camera(s32 arg0, s32 arg1) {
    D_8038C158();
    return 0x32;
}


s32 demo13Cut0Task0Thread0Act50Camera(s32 arg0, s32 arg1)
{
  f32 temp = 35.9000015f;
  if (1)
  {
    if (D_8038C17C(0.0f, 4.0f, -3.0f, 2.4f, (-397.299988f), (-3.29999995f), 4.0f, (-396.899994f), 4.19999981f, 5.80000019f, (-407.200012f), 3.9000001f, 7.5f, (-406.899994f), temp, temp) != 0)
    {
      return 0x33;
    }
  }
  return 0x32;
}


typedef struct demo13Cut0Task0Thread0Act51_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act51_Struct;

s32 demo13Cut0Task0Thread0Act51(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act51_Struct *)demoGetTask(7))->unkC < 0x34) || (demoSyncDone() == 0)) {
        return 0x33;
    }
    return 0x34;
}


typedef struct demo13Cut0Task0Thread0Act52_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act52_Struct;

s32 demo13Cut0Task0Thread0Act52(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act52_Struct *)demoGetTask(7))->unkC < 0x37) || (demoSyncDone() == 0)) {
        return 0x34;
    }
    return 0x35;
}


s32 demo13Cut0Task0Thread0Act53Camera(s32 arg0, s32 arg1) {
    D_8038C158();
    return 0x36;
}


s32 demo13Cut0Task0Thread0Act54Camera(s32 arg0, s32 arg1) {
    f32 v = 28.1000004f;
    if (D_8038C17C(0.0f, 4.0f, 6.7f, 11.6f,
                   (-411.399994f), 6.5999999f, 12.3999996f, (-411.200012f),
                   14.3000002f, 16.1000004f, (-423.799988f), 14.1000004f,
                   16.7999992f, (-423.600006f), v, v)) {
        return 0x37;
    }
    return 0x36;
}


struct demo13Cut0Task0Thread0Act55_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo13Cut0Task0Thread0Act55(s32 arg0, s32 arg1) {
    if ((((struct demo13Cut0Task0Thread0Act55_Struct *)demoGetTask(7))->unkC < 0x3C) || (demoSyncDone() == 0)) {
        return 0x37;
    }
    return 0x38;
}


typedef struct demo13Cut0Task0Thread0Act56_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act56_Struct;

s32 demo13Cut0Task0Thread0Act56(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act56_Struct *)demoGetTask(7))->unkC < 0x3F) || (demoSyncDone() == 0)) {
        return 0x38;
    }
    return 0x39;
}


s32 demo13Cut0Task0Thread0Act57Camera(s32 arg0, s32 arg1) {
    D_8038C158();
    return 0x3A;
}


s32 demo13Cut0Task0Thread0Act58Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;

    a = 13.1999998f;
    b = 28.1000004f;
    if (D_8038C17C(0.0f, 2.0f, 13.4f, 18.1f, (-438.799988f), 14.6000004f,
                   17.7999992f, (-438.700012f), a, 16.6000004f, (-423.600006f), a,
                   16.2000008f, (-423.700012f), b, b) != 0) {
        D_8038C158();
        return 0x3B;
    }
    return 0x3A;
}



s32 demo13Cut0Task0Thread0Act59Camera(s32 arg0, s32 arg1) {
    f32 x = 16.3999996f;
    if (D_8038C17C(0.0f, 2.0f, 10.7f, 18.6f, (-427.700012f), 10.8000002f, 19.5f, (-427.600006f), 10.3000002f, 18.1000004f, (-423.700012f), 10.3999996f, 19.1000004f, (-423.600006f), x, x) != 0) {
        return 0x3C;
    }
    return 0x3B;
}


typedef struct demo13Cut0Task0Thread0Act60_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act60_Struct;

s32 demo13Cut0Task0Thread0Act60(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act60_Struct *) demoGetTask(7))->unkC < 0x42) || (demoSyncDone() == 0)) {
        return 0x3C;
    }
    return 0x3D;
}

/* starting point: func_801ED034 (file033), whose assembly is 95% the same as this function's */

typedef struct demo13Cut0Task0Thread0Act61_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act61_Struct;

s32 demo13Cut0Task0Thread0Act61(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act61_Struct *)demoGetTask(7))->unkC < 0x45) || (demoSyncDone() == 0)) {
        return 0x3D;
    }
    return 0x3E;
}


s32 demo13Cut0Task0Thread0Act62Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(64.4000015f);
    demoCamSetEye(0.400000006f, 2.0f, -436.6f);
    D_8038BD88(11.1000004f, 13.0f, -420.1f);
    return 0x3F;
}


s32 demo13Cut0Task0Thread0Act63Goto64(s32 arg0, s32 arg1) {
    return 64;
}


struct demo13Cut0Task0Thread0Act64_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo13Cut0Task0Thread0Act64(s32 arg0, s32 arg1) {
    if ((((struct demo13Cut0Task0Thread0Act64_Struct *)demoGetTask(7))->unkC < 0x4A) || (demoSyncDone() == 0)) {
        return 0x40;
    }
    return 0x41;
}


struct demo13Cut0Task0Thread0Act65_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo13Cut0Task0Thread0Act65(s32 arg0, s32 arg1) {
    struct demo13Cut0Task0Thread0Act65_Struct *obj;

    obj = (struct demo13Cut0Task0Thread0Act65_Struct *) demoGetTask(7);
    if ((obj->unkC < 0x4D) || (demoSyncDone() == 0)) {
        return 0x41;
    }
    return 0x42;
}



s32 demo13Cut0Task0Thread0Act66Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(45.7999992f);
    demoCamSetEye(21.2000008f, 2.5f, -409.4f);
    D_8038BD88(11.8999996f, 14.1999998f, -424.1f);
    return 0x43;
}


s32 demo13Cut0Task0Thread0Act67Goto68(s32 arg0, s32 arg1) {
    return 68;
}


typedef struct demo13Cut0Task0Thread0Act68_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act68_Struct;

s32 demo13Cut0Task0Thread0Act68(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act68_Struct *)demoGetTask(7))->unkC < 0x52) || (demoSyncDone() == 0)) {
        return 0x44;
    }
    return 0x45;
}



s32 demo13Cut0Task0Thread0Act69(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x55) || (demoSyncDone() == 0)) {
        return 0x45;
    }
    return 0x46;
}


s32 demo13Cut0Task0Thread0Act70Camera(s32 arg0, s32 arg1) {
    D_8038C158();
    return 0x47;
}


s32 demo13Cut0Task0Thread0Act71Camera(s32 arg0, s32 arg1)
{
  f32 t;
  if (1)
  {
    t = 9.80000019f;
  }
  if (D_8038C17C(0.0f, 4.0f, 51.0f, 65.3f, (-386.899994f), 64.5f, 55.9000015f, (-453.700012f), t, t, (-422.700012f), 10.1999998f, 11.3000002f, -420.0f, 50.5f, 50.5f))
  {
    return 0x48;
  }
  return 0x47;
}


typedef struct demo13Cut0Task0Thread0Act72_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act72_Struct;

s32 demo13Cut0Task0Thread0Act72(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act72_Struct *)demoGetTask(7))->unkC < 0x5A) || (demoSyncDone() == 0)) {
        return 0x48;
    }
    return 0x49;
}


s32 demo13Cut0Task0Thread0Act73Goto74(s32 arg0, s32 arg1) {
    return 74;
}


s32 demo13Cut0Task0Thread0Act74Goto75(s32 arg0, s32 arg1) {
    return 75;
}

#define D_8038C158 D_8038C158__demo13Cut0Task0Thread0Act75CameraWait
#define demoTimeElapsed demoTimeElapsed__demo13Cut0Task0Thread0Act75CameraWait
extern s32 demoTimeElapsed(u64);
s32 demoTimeElapsed(u64 time);

extern void D_8038C158();

s32 demo13Cut0Task0Thread0Act75CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        D_8038C158();
        return 0x4C;
    }
    return 0x4B;
}
#undef D_8038C158
#undef demoTimeElapsed


s32 demo13Cut0Task0Thread0Act76Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.0f, 14.5f, 13.4f,
        (-402.5f), 13.6999998f, 16.8999996f, (-407.700012f),
        12.1000004f, 14.6000004f, (-424.299988f), 13.1999998f,
        16.6000004f, (-424.200012f), 69.0999985f, 16.3999996f) != 0) {
        return 0x4D;
    }
    return 0x4C;
}


s32 demo13Cut0Task0Thread0Act77Hold(s32 arg0, s32 arg1) {
    return 77;
}


s32 demo13Cut0Task0Thread0Act78Hold(s32 arg0, s32 arg1) {
    return 78;
}


s32 demo13Cut0Task0Thread0Act79Hold(s32 arg0, s32 arg1) {
    return 79;
}


s32 demo13Cut0Task0Thread0Act80Hold(s32 arg0, s32 arg1) {
    return 80;
}


extern void demoRoomLightsClear(void);
extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo13Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}

extern void demoLightSetDir(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_801EA4BC;


void demo13LightSweep(void)
{
  demoLightSetDir(0, *(((s8 *) (&D_801EA4BC)) + 3), 0, 0);
  ;
  if ((D_801EA4BC += 4) >= 0x70)
  {
    D_801EA4BC = 0x10;
  }
}

#define demoLightSetDir demoLightSetDir__demo13Cut0Task1Thread0Act1

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 a0, s32 a1, s32 a2);
extern void demoLightSetColor(s32 a0, s32 a1, s32 a2, s32 a3);
extern void demoLightSetDir(s32 a0, s32 a1, s32 a2, s32 a3);

s32 demo13Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(3);
    demoLightSetColor(0, 0xFF, 0, 0);
    demoLightSetDir(0, 0, 0, 0);
    demoLightSetColor(1, 0xF8, 0x1D, 8);
    demoLightSetDir(1, 0x39, -0x21, 0x48);
    demoLightSetColor(2, 0x84, 0x18, 0x76);
    demoLightSetDir(2, -0x80, 0x1C, -0x5F);
    demoLightSetAmbient(0x30, 9, 4);
    D_801EA4BC = 0x10;
    return 2;
}
#undef demoLightSetDir

#define demo13LightSweep demo13LightSweep__demo13Cut0Task1Thread0Act2
extern void demo13LightSweep(void);

s32 demo13Cut0Task1Thread0Act2(s32 arg0, s32 arg1) {
    demo13LightSweep();
    return 0x3;
}
#undef demo13LightSweep

#define demo13LightSweep demo13LightSweep__demo13Cut0Task1Thread0Act3
extern void demo13LightSweep(void);

s32 demo13Cut0Task1Thread0Act3(s32 arg0, s32 arg1) {
    demo13LightSweep();
    return 0x4;
}
#undef demo13LightSweep

#define demo13LightSweep demo13LightSweep__demo13Cut0Task1Thread0Act4
extern void demo13LightSweep(void);

s32 demo13Cut0Task1Thread0Act4(s32 arg0, s32 arg1) {
    demo13LightSweep();
    return 0x5;
}
#undef demo13LightSweep

#define demo13LightSweep demo13LightSweep__demo13Cut0Task1Thread0Act5
extern void demo13LightSweep(void);

s32 demo13Cut0Task1Thread0Act5(s32 arg0, s32 arg1) {
    demo13LightSweep();
    return 0x6;
}
#undef demo13LightSweep

#define demo13LightSweep demo13LightSweep__demo13Cut0Task1Thread0Act6
extern void demo13LightSweep(void);

s32 demo13Cut0Task1Thread0Act6(s32 arg0, s32 arg1) {
    demo13LightSweep();
    return 0x7;
}
#undef demo13LightSweep

#define demo13LightSweep demo13LightSweep__demo13Cut0Task1Thread0Act7
extern void demo13LightSweep(void);

s32 demo13Cut0Task1Thread0Act7(s32 arg0, s32 arg1) {
    demo13LightSweep();
    return 0x8;
}
#undef demo13LightSweep

#define demo13LightSweep demo13LightSweep__demo13Cut0Task1Thread0Act8
extern void demo13LightSweep(void);

s32 demo13Cut0Task1Thread0Act8(s32 arg0, s32 arg1) {
    demo13LightSweep();
    return 0x9;
}
#undef demo13LightSweep

#define demo13LightSweep demo13LightSweep__demo13Cut0Task1Thread0Act9
extern void demo13LightSweep(void);

s32 demo13Cut0Task1Thread0Act9(s32 arg0, s32 arg1) {
    demo13LightSweep();
    return 0x9;
}
#undef demo13LightSweep


extern void D_8038BA70(void);
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0(s32, void *);
extern void demoMeshCountTex(void);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 func_8038DDD4[];
extern u8 D_8038DE08[];
extern u8 gDemoMeshTexSlots[];

s32 demo13Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x263, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x267, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x443, D_8038DDC0);
    D_8038BA70();
    demoLoadKindFiles(0x444, func_8038DDD4 + 4);
    D_8038BA70();
    demoLoadKindFiles(0x445, func_8038DDD4 + 0x1C);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DE08);
    D_8038BA70();
    ((s32 *)gDemoMeshTexSlots)[1] = 0x3000;
    if (demoAllocKindFile0(0x43C, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    ((s32 *)gDemoMeshTexSlots)[4] = 0xE000;
    if (demoAllocKindFile0(0x2DD, gDemoMeshTexSlots + 0xC) != 0) {
        demoMeshCountTex();
    }
    return 1;
}

#define gDemoLitAddPrimDl gDemoLitAddPrimDl__demo13Cut0Task3Thread0Act1
#define gDemoLitTexPrimDl gDemoLitTexPrimDl__demo13Cut0Task3Thread0Act1
#define D_801EA4F0 D_801EA4F0__demo13Cut0Task3Thread0Act1
#define gDemoMeshObj gDemoMeshObj__demo13Cut0Task3Thread0Act1
#define gDemoMeshDobjs gDemoMeshDobjs__demo13Cut0Task3Thread0Act1
#define dobjCreate dobjCreate__demo13Cut0Task3Thread0Act1
#define gobjCollectDobjs gobjCollectDobjs__demo13Cut0Task3Thread0Act1
#define objSetDobjKindModel objSetDobjKindModel__demo13Cut0Task3Thread0Act1
extern u8 *gDemoMeshDobjs;


typedef struct demo13Cut0Task3Thread0Act1_StructB {
    /* 0x00 */ u8 pad0[4];
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ s16 h;
    /* 0x14 */ u8 pad14[4];
    /* 0x18 */ f32 sx;
    /* 0x1C */ f32 sy;
    /* 0x20 */ f32 sz;
    /* 0x24 */ s32 w24;
    /* 0x28 */ u8 pad28[8];
    /* 0x30 */ u32 w30;
    /* 0x34 */ u8 pad34[0x14];
    /* 0x48 */ u8 c[4];
} demo13Cut0Task3Thread0Act1_StructB;

typedef struct demo13Cut0Task3Thread0Act1_StructA {
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ demo13Cut0Task3Thread0Act1_StructB *b;
} demo13Cut0Task3Thread0Act1_StructA;

typedef struct demo13Cut0Task3Thread0Act1_StructT {
    /* 0x00 */ demo13Cut0Task3Thread0Act1_StructA *a[20];
} demo13Cut0Task3Thread0Act1_StructT;

extern s32 gDemoMeshObj;
extern u8 D_801EA4F0[];
extern u8 gDemoLitAddPrimDl[];
extern u8 gDemoLitTexPrimDl[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);

#define T (*(demo13Cut0Task3Thread0Act1_StructT **)&gDemoMeshDobjs)

s32 demo13Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;
    f32 k;

    for (i = 0; i < 8; i++) {
        dobjCreate(gDemoMeshObj, D_801EA4F0);
    }
    for (i = 0; i < 12; i++) {
        dobjCreate(gDemoMeshObj, D_801EA4F0);
    }
    gobjCollectDobjs(gDemoMeshObj);
    objSetDobjKindModel(gDemoMeshObj, 0, 0x263, 0);
    objSetDobjKindModel(gDemoMeshObj, 1, 0x267, 0);
    objSetDobjKindModel(gDemoMeshObj, 2, 0x443, 0);
    objSetDobjKindModel(gDemoMeshObj, 3, 0x444, 0);
    objSetDobjKindModel(gDemoMeshObj, 4, 0x263, 0);
    objSetDobjKindModel(gDemoMeshObj, 5, 0x267, 0);
    objSetDobjKindModel(gDemoMeshObj, 6, 0x444, 1);
    objSetDobjKindModel(gDemoMeshObj, 7, 0x444, 2);
    for (i = 0; i < 12; i++) {
        objSetDobjKindModel(gDemoMeshObj, i + 8, 0x445, 0);
    }

    k = -423.0f;
    T->a[0]->b->x = -49.0f;
    T->a[0]->b->y = 0.0f;
    T->a[0]->b->z = 49.0f;
    T->a[0]->b->h = 0x1000;
    T->a[0]->b->sx = 1.0f;
    T->a[0]->b->sy = 1.0f;
    T->a[0]->b->sz = 1.0f;

    T->a[1]->b->x = -49.0f;
    T->a[1]->b->y = 0.0f;
    T->a[1]->b->z = 49.0f;
    T->a[1]->b->h = 0x1000;
    T->a[1]->b->w30 = (u32)gDemoLitAddPrimDl | 0x40000000;
    T->a[1]->b->w24 = 0x100;
    T->a[1]->b->c[0] = 0;
    T->a[1]->b->c[1] = 0;
    T->a[1]->b->c[2] = 0;
    T->a[1]->b->c[3] = 0xFF;

    T->a[2]->b->x = 0.0f;
    T->a[2]->b->y = 0.0f;
    T->a[2]->b->z = k;
    T->a[2]->b->h = 0;
    T->a[2]->b->sx = 1.0f;
    T->a[2]->b->sy = 1.0f;
    T->a[2]->b->sz = 1.0f;

    T->a[3]->b->x = 0.0f;
    T->a[3]->b->y = 0.0f;
    T->a[3]->b->z = k;
    T->a[3]->b->h = 0;
    T->a[3]->b->w30 = (u32)gDemoLitTexPrimDl | 0x40000000;
    T->a[3]->b->w24 = 0x100;
    T->a[3]->b->c[0] = 0;
    T->a[3]->b->c[1] = 0;
    T->a[3]->b->c[2] = 0;
    T->a[3]->b->c[3] = 0xFF;

    T->a[4]->b->x = -49.0f;
    T->a[4]->b->y = 97.0f;
    T->a[4]->b->z = -472.0f;
    T->a[4]->b->h = 0x800;
    T->a[4]->b->sx = 1.0f;
    T->a[4]->b->sy = 1.0f;
    T->a[4]->b->sz = 1.0f;

    T->a[5]->b->x = -49.0f;
    T->a[5]->b->y = 97.0f;
    T->a[5]->b->z = -472.0f;
    T->a[5]->b->h = 0x800;
    T->a[5]->b->w30 = (u32)gDemoLitAddPrimDl | 0x40000000;
    T->a[5]->b->w24 = 0x100;
    T->a[5]->b->c[0] = 0;
    T->a[5]->b->c[1] = 0;
    T->a[5]->b->c[2] = 0;
    T->a[5]->b->c[3] = 0xFF;

    T->a[6]->b->x = -5.0f;
    T->a[6]->b->y = 5.0f;
    T->a[6]->b->z = -500.0f;
    T->a[6]->b->h = 0;
    T->a[6]->b->sx = 1.0f;
    T->a[6]->b->sy = 1.0f;
    T->a[6]->b->sz = 1.0f;

    T->a[7]->b->x = 20.0f;
    T->a[7]->b->y = 5.0f;
    T->a[7]->b->z = -500.0f;
    T->a[7]->b->h = 0;
    T->a[7]->b->sx = 1.0f;
    T->a[7]->b->sy = 1.0f;
    T->a[7]->b->sz = 1.0f;

    for (i = 0; i < 12; i++) {
        T->a[i + 8]->b->x = 0.0f;
        T->a[i + 8]->b->y = 0.0f;
        T->a[i + 8]->b->z = 0.0f;
        T->a[i + 8]->b->h = 0;
    }
    return 2;
}
#undef T
#undef gDemoLitAddPrimDl
#undef gDemoLitTexPrimDl
#undef D_801EA4F0
#undef gDemoMeshObj
#undef gDemoMeshDobjs
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjKindModel


s32 demo13Cut0Task3Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo13Cut0Task3Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo13Cut0Task3Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo13Cut0Task3Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo13Cut0Task3Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo13Cut0Task3Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo13Cut0Task3Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo13Cut0Task3Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


extern s32 demoCopyTask(s32, void *);

s32 demo13Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo13Cut0Task3Thread1Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo13Cut0Task3Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo13Cut0Task3Thread1Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo13Cut0Task3Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo13Cut0Task3Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo13Cut0Task3Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo13Cut0Task3Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo13Cut0Task3Thread1Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo13Cut0Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo13Cut0Task3Thread2Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo13Cut0Task3Thread2Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo13Cut0Task3Thread2Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo13Cut0Task3Thread2Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo13Cut0Task3Thread2Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo13Cut0Task3Thread2Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo13Cut0Task3Thread2Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo13Cut0Task3Thread2Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo13Cut0Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo13Cut0Task3Thread3Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo13Cut0Task3Thread3Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo13Cut0Task3Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo13Cut0Task3Thread3Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


extern s32 D_801EA570;
extern s32 D_801EA574;

void demo13MeshPart3PulseReset(void) {
    D_801EA570 = 0;
    D_801EA574 = 0;
}


extern u8 *gDemoMeshDobjs;

s32 demo13MeshPart3PulseStep() {
    f32 t;
    u8 v;

    t = (f32)(u32)D_801EA570 / 30.0f;
    if (D_801EA574 != 0) {
        if (D_801EA574 == 1) goto l1;
        goto done;
    }
    v = (u32)(128.0f * t + 127.0f);
    goto done;
l1:
    v = (u32)(-128.0f * t + 255.0f);
done:
    *(u8 *)(*(u8 **)(*(u8 **)(gDemoMeshDobjs + 0xC) + 0x30) + 0x48) = v;
    *(u8 *)(*(u8 **)(*(u8 **)(gDemoMeshDobjs + 0xC) + 0x30) + 0x49) = v;
    *(u8 *)(*(u8 **)(*(u8 **)(gDemoMeshDobjs + 0xC) + 0x30) + 0x4A) = v;
    D_801EA570 = D_801EA570 + 1;
    if ((u32)D_801EA570 >= 0x1F) {
        D_801EA570 = 0;
        D_801EA574 = D_801EA574 + 1;
        D_801EA574 = D_801EA574 & 1;
    }
}


s32 demo13Cut0Task3Thread3Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD7261F) != 0) {
        demo13MeshPart3PulseReset();
        return 6;
    }
    return 5;
}

#define demo13MeshPart3PulseStep demo13MeshPart3PulseStep__demo13Cut0Task3Thread3Act6
extern s32 demo13MeshPart3PulseStep();

s32 demo13Cut0Task3Thread3Act6(s32 arg0, s32 arg1) {
    demo13MeshPart3PulseStep();
    return 0x7;
}
#undef demo13MeshPart3PulseStep

#define demo13MeshPart3PulseStep demo13MeshPart3PulseStep__demo13Cut0Task3Thread3Act7
extern s32 demo13MeshPart3PulseStep();

s32 demo13Cut0Task3Thread3Act7(s32 arg0, s32 arg1) {
    demo13MeshPart3PulseStep();
    return 0x8;
}
#undef demo13MeshPart3PulseStep

#define demo13MeshPart3PulseStep demo13MeshPart3PulseStep__demo13Cut0Task3Thread3Act8
extern s32 demo13MeshPart3PulseStep();

s32 demo13Cut0Task3Thread3Act8(s32 arg0, s32 arg1) {
    demo13MeshPart3PulseStep();
    return 0x9;
}
#undef demo13MeshPart3PulseStep

#define demo13MeshPart3PulseStep demo13MeshPart3PulseStep__demo13Cut0Task3Thread3Act9
extern s32 demo13MeshPart3PulseStep();

s32 demo13Cut0Task3Thread3Act9(s32 arg0, s32 arg1) {
    demo13MeshPart3PulseStep();
    return 0x9;
}
#undef demo13MeshPart3PulseStep



s32 demo13Cut0Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo13Cut0Task3Thread4Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo13Cut0Task3Thread4Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo13Cut0Task3Thread4Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo13Cut0Task3Thread4Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo13Cut0Task3Thread4Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo13Cut0Task3Thread4Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo13Cut0Task3Thread4Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo13Cut0Task3Thread4Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo13Cut0Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo13Cut0Task3Thread5Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo13Cut0Task3Thread5Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo13Cut0Task3Thread5Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo13Cut0Task3Thread5Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo13Cut0Task3Thread5Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo13Cut0Task3Thread5Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo13Cut0Task3Thread5Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo13Cut0Task3Thread5Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo13Cut0Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo13Cut0Task3Thread6Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo13Cut0Task3Thread6Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo13Cut0Task3Thread6Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo13Cut0Task3Thread6Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo13Cut0Task3Thread6Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo13Cut0Task3Thread6Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo13Cut0Task3Thread6Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo13Cut0Task3Thread6Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo13Cut0Task3Thread7Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo13Cut0Task3Thread7Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo13Cut0Task3Thread7Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo13Cut0Task3Thread7Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo13Cut0Task3Thread7Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo13Cut0Task3Thread7Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo13Cut0Task3Thread7Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo13Cut0Task3Thread7Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo13Cut0Task3Thread7Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo13Cut0Task3Thread8Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo13Cut0Task3Thread8Act1_StructValue {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo13Cut0Task3Thread8Act1_StructValue;

typedef struct demo13Cut0Task3Thread8Act1_StructNode {
    u8 pad[0x30];
    demo13Cut0Task3Thread8Act1_StructValue *unk30;
} demo13Cut0Task3Thread8Act1_StructNode;

typedef struct demo13Cut0Task3Thread8Act1_StructRoot {
    u8 pad[0x20];
    demo13Cut0Task3Thread8Act1_StructNode *unk20;
    demo13Cut0Task3Thread8Act1_StructNode *unk24;
    demo13Cut0Task3Thread8Act1_StructNode *unk28;
    demo13Cut0Task3Thread8Act1_StructNode *unk2C;
} demo13Cut0Task3Thread8Act1_StructRoot;


#define ROOT ((demo13Cut0Task3Thread8Act1_StructRoot *)(gDemoMeshDobjs + offset * 4))

s32 demo13Cut0Task3Thread8Act1(s32 arg0, s32 arg1) {
    f32 value;
    s32 offset;

    value = (-1170.0f);
    for (offset = 0; offset < 12; offset++) {
        ROOT->unk20->unk30->unk4 = 0.0f;
        ROOT->unk20->unk30->unk8 = value;
        value += 195.0f;
        ROOT->unk20->unk30->unkC = 0.0f;
        ROOT->unk20->unk30->unk12 = 0;
    }
    return 2;
}



typedef struct demo13MeshPartsScrollUp_StructValue {
    u8 pad[8];
    f32 unk8;
} demo13MeshPartsScrollUp_StructValue;

typedef struct demo13MeshPartsScrollUp_StructNode {
    u8 pad[0x30];
    demo13MeshPartsScrollUp_StructValue *unk30;
} demo13MeshPartsScrollUp_StructNode;

typedef struct demo13MeshPartsScrollUp_StructRoot {
    u8 pad[0x20];
    demo13MeshPartsScrollUp_StructNode *unk20[12];
} demo13MeshPartsScrollUp_StructRoot;

void demo13MeshPartsScrollUp(void) {
    s32 i;

    for (i = 0; i < 12; i++) {
        if ((s32)((demo13MeshPartsScrollUp_StructRoot *)gDemoMeshDobjs)->unk20[i]->unk30->unk8 >= 0x492) {
            ((demo13MeshPartsScrollUp_StructRoot *)gDemoMeshDobjs)->unk20[i]->unk30->unk8 = (-1170.0f);
        }
        ((demo13MeshPartsScrollUp_StructRoot *)gDemoMeshDobjs)->unk20[i]->unk30->unk8 += 1.0f;
    }
}

#define demo13MeshPartsScrollUp demo13MeshPartsScrollUp__decl1707
extern void demo13MeshPartsScrollUp(void);

s32 demo13Cut0Task3Thread8Act2(s32 arg0, s32 arg1) {
    demo13MeshPartsScrollUp();
    return 0x3;
}
#undef demo13MeshPartsScrollUp


s32 demo13Cut0Task3Thread8Act3(s32 arg0, s32 arg1) {
    demo13MeshPartsScrollUp();
    return 0x4;
}


s32 demo13Cut0Task3Thread8Act4(s32 arg0, s32 arg1) {
    demo13MeshPartsScrollUp();
    return 0x5;
}


s32 demo13Cut0Task3Thread8Act5(s32 arg0, s32 arg1) {
    demo13MeshPartsScrollUp();
    return 0x6;
}


typedef struct demo13Cut0Task3Thread8Act6Wait_Struct {
    u8 pad[0x20];
    demo13Cut0Task3Thread8Act1_StructNode *unk20[12];
} demo13Cut0Task3Thread8Act6Wait_Struct;

s32 demo13Cut0Task3Thread8Act6Wait(s32 arg0, s32 arg1) {
    s32 i;
    f32 f;

    if (demoTimeElapsed(0xB8A19F) != 0) {
        f = (-1170.0f);
        for (i = 0; i < 12; i++) {
            ((demo13Cut0Task3Thread8Act6Wait_Struct *)gDemoMeshDobjs)->unk20[i]->unk30->unk4 = 0.0f;
            ((demo13Cut0Task3Thread8Act6Wait_Struct *)gDemoMeshDobjs)->unk20[i]->unk30->unk8 = f;
            f += 195.0f;
            ((demo13Cut0Task3Thread8Act6Wait_Struct *)gDemoMeshDobjs)->unk20[i]->unk30->unkC = 0.0f;
            ((demo13Cut0Task3Thread8Act6Wait_Struct *)gDemoMeshDobjs)->unk20[i]->unk30->unk12 = 0;
        }
        return 7;
    }
    demo13MeshPartsScrollUp();
    return 6;
}


s32 demo13Cut0Task3Thread8Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo13Cut0Task3Thread8Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo13Cut0Task3Thread8Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo13Cut0Task3Thread8Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo13Cut0Task3Thread9Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo13Cut0Task3Thread9Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo13Cut0Task3Thread9Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo13Cut0Task3Thread9Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


extern void demoScriptSpriteReset(void);
extern s32 D_801EA65C;

s32 demo13Cut0Task3Thread9Act4(s32 arg0, s32 arg1) {
    D_801EA65C = 0;
    demoScriptSpriteReset();
    return 5;
}


extern void demoScriptSpriteCreate(void *, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

extern u8 D_801EB3D0[];
extern u8 D_801EB3D4[];
extern u8 D_801EB3D8[];

s32 demo13Cut0Task3Thread9Act5Wait(s32 arg0, s32 arg1) {
    f32 k;
    if (D_801EA65C == 0) goto c0;
    if (D_801EA65C == 1) goto c1;
    if (D_801EA65C == 2) goto c2;
    if (D_801EA65C == 3) goto c3;
    return 5;
c0:
    if (demoTimeElapsed(0x9A1D20) != 0) {
        demoSoundPlay(0x256);
        k = 0.400000006f;
        demoScriptSpriteCreate(D_801EB3D0, -64.0f, 12.0f, 62.0f, 0.0f, 163.0f, 323.0f, k, k, 2, 0);
        D_801EA65C = 1;
    }
    goto done;
c1:
    if (demoTimeElapsed(0xA037A0) != 0) {
        k = 0.400000006f;
        demoScriptSpriteCreate(D_801EB3D4, -64.0f, 13.0f, 64.0f, 6.0f, 171.0f, 274.0f, k, k, 2, 0);
        D_801EA65C = 2;
    }
    goto done;
c2:
    if (demoTimeElapsed(0xA7D8C0) != 0) {
        k = 0.400000006f;
        demoScriptSpriteCreate(D_801EB3D8, -65.0f, 14.0f, 65.0f, 0.0f, 175.0f, 267.0f, k, k, 2, 1);
        D_801EA65C = 3;
    }
    goto done;
c3:
    if (demoTimeElapsed(0xAF79E0) != 0) {
        k = 0.400000006f;
        demoScriptSpriteCreate(D_801EB3D0, -64.0f, 12.0f, 62.0f, 0.0f, 163.0f, 323.0f, k, k, 2, 0);
        return 6;
    }
done:
    return 5;
}


extern void demoScriptSpriteStopAll();

s32 demo13Cut0Task3Thread9Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xEF901F) != 0) {
        demoScriptSpriteStopAll();
        demoScriptSpriteReset();
        demoSoundPlay(0x25A);
        return 7;
    }
    return 6;
}

#define demoScriptSpriteCreate demoScriptSpriteCreate__demo13Cut0Task3Thread9Act7

extern s32 demoScriptSpriteCreate(s32 *, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

extern u8 D_801EB3DC[];
extern u8 D_801EB3E0[];
extern u8 D_801EB3E4[];
extern u8 D_801EB3E8[];
extern u8 D_801EB3EC[];
extern u8 D_801EB3F0[];
extern u8 D_801EB3F4[];
extern u8 D_801EB3F8[];
extern u8 D_801EB3FC[];
extern u8 D_801EB400[];
extern u8 D_801EB404[];
extern u8 D_801EB408[];
extern u8 D_801EB40C[];

#undef demoScriptSpriteCreate


#define demo13Cut0Task3Thread9Act7_CALL(a, b, c, d, e, f, g, h, i, j, k) \
    do { \
        demoScriptSpriteCreate(a, b, c, d, e, f, g, h, i, j, k); \
    } while (0)

/* Each call but the two at the group starts (D_801EB3D0, D_801EB3E8) is its own do/while(0) block: this sets which
   float constants IDO keeps in saved registers. The same shape as file040 func_801E56D0. */
s32 demo13Cut0Task3Thread9Act7(s32 arg0, s32 arg1)
{
    demoScriptSpriteCreate(D_801EB3D0, -62.0f, 72.0f, -468.0f, 90.0f, 26.0f, 90.0f, 4.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3D4, -37.0f, 50.0f, -485.0f, 0.0f, 0.0f, 63.0f, 2.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3D8, 55.0f, 50.0f, -485.0f, 0.0f, 0.0f, 90.0f, 4.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3DC, 64.0f, 112.0f, -443.0f, 283.0f, 37.0f, 270.0f, 4.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3E0, 64.0f, 25.0f, -450.0f, 270.0f, 39.0f, 270.0f, 4.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3E4, 62.0f, 112.0f, -380.0f, 283.0f, 37.0f, 270.0f, 4.0f, 2.0f, 0, 0);
    demoScriptSpriteCreate(D_801EB3E8, -62.0f, 72.0f, -468.0f, 90.0f, 26.0f, 90.0f, 4.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3EC, 16.0f, 135.0f, -357.0f, 0.0f, 0.0f, 26.0f, 4.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3F0, -67.0f, 72.0f, -378.0f, 90.0f, 27.0f, 90.0f, 4.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3F4, -67.0f, 17.0f, -415.0f, 90.0f, 27.0f, 90.0f, 4.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3F8, -33.0f, 99.0f, -485.0f, 0.0f, 34.0f, 0.0f, 2.0f, 2.0f, 0, 1);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3FC, 23.0f, 107.0f, -485.0f, 0.0f, 0.0f, 0.0f, 2.0f, 4.0f, 0, 1);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB400, 23.0f, 70.0f, -485.0f, 0.0f, 0.0f, 34.0f, 2.0f, 2.0f, 0, 1);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB404, 69.0f, 28.0f, -414.0f, 0.0f, 270.0f, 0.0f, 2.0f, 4.0f, 0, 1);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB408, 62.0f, 205.0f, -379.0f, 90.0f, 90.0f, 270.0f, 4.0f, 4.0f, 0, 1);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB40C, 29.0f, 45.0f, -356.0f, 0.0f, 0.0f, 153.0f, 2.0f, 4.0f, 0, 1);
    return 8;
}
#undef demo13Cut0Task3Thread9Act7_CALL
#define demoScriptSpriteCreate demoScriptSpriteCreate__demo13Cut0Task3Thread9Act7
#undef demoScriptSpriteCreate


s32 demo13Cut0Task3Thread9Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo13Cut0Task3Thread9Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo13Cut0Task3Thread9Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo13Cut0Task3Thread9Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo13Cut0Task3Thread9Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}



s32 demo13Cut0Task3Thread10Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo13Cut0Task3Thread10Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo13Cut0Task3Thread10Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


extern s32 D_801EA694;

s32 demo13Cut0Task3Thread10Act3(s32 arg0, s32 arg1) {
    D_801EA694 = 0;
    return 0x4;
}


extern s32 demoSprite733Create(s32, f32, f32, f32, s32, s32, s32, f32, f32, s32, s32, s32, s32, s32, s32, s32);

s32 demo13Cut0Task3Thread10Act4Wait(s32 arg0, s32 arg1) {
    f32 k;
    if (D_801EA694 != 0) {
        if (D_801EA694 == 1) {
            goto case1;
        }
        return 4;
    }
    if (demoTimeElapsed(0xB5122A) != 0) {
        demoSoundPlay(0x257);
        demoSprite733Create(1, -61.0f, 9.0f, 62.0f, 0, 0x69, 0, 0.5f, 0.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        D_801EA694 = 1;
    }
    goto end;
case1:
    if (demoTimeElapsed(0xB71B00) != 0) {
        k = 0.400000006f;
        demoSprite733Create(1, -60.0f, 9.0f, 62.0f, 0, 0x69, 0, k, k, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 5;
    }
end:
    return 4;
}


s32 demo13Cut0Task3Thread10Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo13Cut0Task3Thread10Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo13Cut0Task3Thread10Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo13Cut0Task3Thread10Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 gDemo02Actor11BMotionSetReq[];
extern u8 gDemo02Actor11BMotionBlendReq[];
extern u8 gDemoTask4KindFiles[];
extern u8 func_801DAC30[];

s32 demo13Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x11B, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemo02Actor11BMotionSetReq);
    demoMotionBindBlend(1, gDemo02Actor11BMotionBlendReq);
    return 1;
}

extern struct demo13Cut0Task4Thread1Act30Wait_A func_801DAAF0;
struct demo13Cut0Task4Thread1Act30Wait_A { u8 pad0[0x24]; struct demo13Cut0Task4Thread1Act30Wait_B *unk24; };
struct demo13Cut0Task4Thread1Act30Wait_B { u8 pad0[0x8]; struct demo13Cut0Task4Thread1Act30Wait_C *unk8; };
struct demo13Cut0Task4Thread1Act30Wait_C { u8 pad0[0x8]; struct demo13Cut0Task4Thread1Act30Wait_D *unk8; };
struct demo13Cut0Task4Thread1Act30Wait_D { u8 pad0[0x24]; struct demo13Cut0Task4Thread1Act30Wait_E *unk24; };
struct demo13Cut0Task4Thread1Act30Wait_E { u8 pad0[0x2C]; struct demo13Cut0Task4Thread1Act30Wait_F *unk2C; };
struct demo13Cut0Task4Thread1Act30Wait_F { u8 pad0[0x4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; };

extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern void demo02Actor11BSetPropEnabled(s32 a0);
extern void demo02Actor11BSetPropVisible(s32 a0);
extern u8 gDemo02Actor11BDesc[];

s32 demo13Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(func_801DAAF0.unk24, func_801DAC30 + 0x2C);
    demo02Actor11BSetPropEnabled(0);
    demo02Actor11BSetPropVisible(0);
    gobjCreateChild(func_801DAAF0.unk24->unk8, gDemo02Actor11BDesc);
    demoActorsStart();
    return 2;
}

extern s32 demoMotionSet(s32, s32, s32, s32, f32);

struct demo13Cut0Task4Thread0Act2_Struct_F {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};

struct demo13Cut0Task4Thread0Act2_Struct_D {
    u8 pad[0x2C];
    struct demo13Cut0Task4Thread0Act2_Struct_F *unk2C;
};

struct demo13Cut0Task4Thread0Act2_Struct_C {
    u8 pad[0x24];
    struct demo13Cut0Task4Thread0Act2_Struct_D *unk24;
};

struct demo13Cut0Task4Thread0Act2_Struct_B {
    u8 pad[0x8];
    struct demo13Cut0Task4Thread0Act2_Struct_C *unk8;
};

extern struct demo13Cut0Task4Thread0Act2_Struct_B *gDemoTask4Obj;

s32 demo13Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo13Cut0Task4Thread0Act2_Struct_D *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x0348006B, 0, 0x100, 5.0f);
        return 3;
    }
    return 2;
}


s32 demo13Cut0Task4Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo13Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xDBBA0) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = (-36.7000008f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = (-16.2000008f);
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 36.5f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1C00;
        return 5;
    }
    return 4;
}


extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern s32 D_801EA6EC;

s32 demo13Cut0Task4Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4F587F) != 0) {
        demoMotionBlend(0, 0x0348006D, 0, 0, 3.0f);
        D_801EA6EC = 0;
        return 6;
    }
    return 5;
}


extern s32 demoActor29IsBlending(void);
extern s32 demoActor29MotionDone(void);
s32 demo13Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    if (D_801EA6EC == 0) {
        goto case0;
    }
    if (D_801EA6EC == 1) {
        goto case1;
    }
    if (D_801EA6EC == 2) {
        goto case2;
    }
    return 6;
case0:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348006D, 0, 0, 3.0f);
        D_801EA6EC = 1;
    }
    goto ret6;
case1:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348006B, 0, 0, 3.0f);
        D_801EA6EC = 2;
    }
    goto ret6;
case2:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348006B, 0, 0x100, 5.0f);
        return 7;
    }
ret6:
    return 6;
}


s32 demo13Cut0Task4Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo13Cut0Task4Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo13Cut0Task4Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo13Cut0Task4Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo13Cut0Task4Thread0Act11Goto12(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo13Cut0Task4Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}

#define demoGetTask demoGetTask__demo13Cut0Task4Thread0Act13

extern void *demoGetTask(s32);

typedef struct demo13Cut0Task4Thread0Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread0Act13_Struct;

s32 demo13Cut0Task4Thread0Act13(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread0Act13_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}
#undef demoGetTask


s32 demo13Cut0Task4Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo13Cut0Task4Thread0Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo13Cut0Task4Thread0Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        demoMotionBlend(0, 0x0348006D, 0, 0, 3.0f);
        return 0x11;
    }
    return 0x10;
}

extern s32 demoActor29IsBlending();

s32 demo13Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348006D, 0, 0, 3.0f);
        return 0x12;
    }
    return 0x11;
}


s32 demoActor29MotionDone(void);

s32 demo13Cut0Task4Thread0Act18(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x13;
    }
    return 0x12;
}


s32 demo13Cut0Task4Thread0Act19Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        demoMotionBlend(0, 0x0348006C, 0, 0, 10.0f);
        return 0x14;
    }
    return 0x13;
}


s32 demo13Cut0Task4Thread0Act20(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348006C, 0, 0, 8.0f);
        return 0x15;
    }
    return 0x14;
}


s32 demo13Cut0Task4Thread0Act21Goto22(s32 arg0, s32 arg1) {
    return 22;
}


s32 demo13Cut0Task4Thread0Act22Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB8A19F) != 0) {
        demoMotionBlend(0, 0x0348006E, 0, 0, 3.0f);
        return 0x17;
    }
    return 0x16;
}



s32 demo13Cut0Task4Thread0Act23(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348006E, 0, 0, 5.0f);
        return 0x18;
    }
    return 0x17;
}


s32 demo13Cut0Task4Thread0Act24Goto25(s32 arg0, s32 arg1) {
    return 25;
}



s32 demo13Cut0Task4Thread0Act25Wait(s32 arg0, s32 arg1) {
    u8 *p;

    if (demoTimeElapsed(0xD7261F) != 0) {
        p = (u8 *) &func_801DAAF0;
        p += 0x24;
        *(f32 *) (*(u8 **) (*(u8 **) (*(u8 **) (*(u8 **) p + 8) + 0x24) + 0x2C) + 4) = 8.19999981f;
        *(f32 *) (*(u8 **) (*(u8 **) (*(u8 **) (*(u8 **) p + 8) + 0x24) + 0x2C) + 8) = 0.0f;
        *(f32 *) (*(u8 **) (*(u8 **) (*(u8 **) (*(u8 **) p + 8) + 0x24) + 0x2C) + 0xC) = (-404.399994f);
        *(s16 *) (*(u8 **) (*(u8 **) (*(u8 **) (*(u8 **) p + 8) + 0x24) + 0x2C) + 0x12) = 0x1000;
        demoMotionSet(0, 0x03480070, 0, 1, 1.0f);
        return 0x1A;
    }
    return 0x19;
}

#define demoMotionSet demoMotionSet__demo13Cut0Task4Thread0Act26Wait

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo13Cut0Task4Thread0Act26Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xEF901F) != 0) {
        demoMotionSet(0, 0x03480070, 0, 0, 10.0f);
        demoSoundPlay(0x23B);
        return 0x1B;
    }
    return 0x1A;
}
#undef demoMotionSet


s32 demo13Cut0Task4Thread0Act27Goto28(s32 arg0, s32 arg1) {
    return 28;
}


s32 demo13Cut0Task4Thread0Act28Goto29(s32 arg0, s32 arg1) {
    return 29;
}


s32 demo13Cut0Task4Thread0Act29Goto30(s32 arg0, s32 arg1) {
    return 30;
}


typedef struct demo13Cut0Task4Thread0Act30_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread0Act30_Struct;

s32 demo13Cut0Task4Thread0Act30(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread0Act30_Struct *) demoGetTask(7))->unkC < 0x2F) || (demoSyncDone() == 0)) {
        return 0x1E;
    }
    return 0x1F;
}


s32 demo13Cut0Task4Thread0Act31Goto32(s32 arg0, s32 arg1) {
    return 32;
}


s32 demo13Cut0Task4Thread0Act32Goto33(s32 arg0, s32 arg1) {
    return 33;
}


s32 demo13Cut0Task4Thread0Act33Goto34(s32 arg0, s32 arg1) {
    return 34;
}


typedef struct demo13Cut0Task4Thread0Act34_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread0Act34_Struct;

s32 demo13Cut0Task4Thread0Act34(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread0Act34_Struct *)demoGetTask(7))->unkC < 0x34) || (demoSyncDone() == 0)) {
        return 0x22;
    }
    return 0x23;
}


typedef struct demo13Cut0Task4Thread0Act35_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread0Act35_Struct;

s32 demo13Cut0Task4Thread0Act35(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread0Act35_Struct *) demoGetTask(7))->unkC < 0x3F) || (demoSyncDone() == 0)) {
        return 0x23;
    }
    return 0x24;
}


s32 demo13Cut0Task4Thread0Act36(s32 arg0, s32 arg1) {
    demoMotionBlend(0, 0x03480066, 0, 0, 3.0f);
    D_801EA6EC = 0;
    return 0x25;
}


s32 demo13Cut0Task4Thread0Act37(s32 arg0, s32 arg1) {
    if (D_801EA6EC == 0) {
        goto case0;
    }
    if (D_801EA6EC == 1) {
        goto case1;
    }
    if (D_801EA6EC != 2) {
        goto block_10;
    }
    goto case2;
case0:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480066, 0, 0, 4.0f);
        D_801EA6EC = 1;
    }
    goto block_10;
case1:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x03480028, 0, 0, 20.0f);
        D_801EA6EC = 2;
    }
    goto block_10;
case2:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480028, 0, 0x100, 10.0f);
        return 0x26;
    }
block_10:
    return 0x25;
}


s32 demo13Cut0Task4Thread0Act38Goto39(s32 arg0, s32 arg1) {
    return 39;
}


typedef struct demo13Cut0Task4Thread0Act39_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread0Act39_Struct;

s32 demo13Cut0Task4Thread0Act39(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread0Act39_Struct *) demoGetTask(7))->unkC < 0x42) || (demoSyncDone() == 0)) {
        return 0x27;
    }
    return 0x28;
}


typedef struct demo13Cut0Task4Thread0Act40_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread0Act40_Struct;

s32 demo13Cut0Task4Thread0Act40(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread0Act40_Struct *) demoGetTask(7))->unkC < 0x45) || (demoSyncDone() == 0)) {
        return 0x28;
    }
    return 0x29;
}


s32 demo13Cut0Task4Thread0Act41Goto42(s32 arg0, s32 arg1) {
    return 42;
}


s32 demo13Cut0Task4Thread0Act42Goto43(s32 arg0, s32 arg1) {
    return 43;
}


s32 demo13Cut0Task4Thread0Act43Goto44(s32 arg0, s32 arg1) {
    return 44;
}


struct demo13Cut0Task4Thread0Act44_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo13Cut0Task4Thread0Act44(s32 arg0, s32 arg1) {
    if ((((struct demo13Cut0Task4Thread0Act44_Struct *)demoGetTask(7))->unkC < 0x4A) || (demoSyncDone() == 0)) {
        return 0x2C;
    }
    return 0x2D;
}


s32 demo13Cut0Task4Thread0Act45Goto46(s32 arg0, s32 arg1) {
    return 46;
}


s32 demo13Cut0Task4Thread0Act46Hold(s32 arg0, s32 arg1) {
    return 46;
}



s32 demo13Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo13Cut0Task4Thread1Act1_Struct_F {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};
struct demo13Cut0Task4Thread1Act1_Struct_E {
    u8 pad[0x2C];
    struct demo13Cut0Task4Thread1Act1_Struct_F *unk2C;
};
struct demo13Cut0Task4Thread1Act1_Struct_D {
    u8 pad[0x24];
    struct demo13Cut0Task4Thread1Act1_Struct_E *unk24;
};
struct demo13Cut0Task4Thread1Act1_Struct_C {
    u8 pad[0x8];
    struct demo13Cut0Task4Thread1Act1_Struct_D *unk8;
};
struct demo13Cut0Task4Thread1Act1_Struct_B {
    u8 pad[0x8];
    struct demo13Cut0Task4Thread1Act1_Struct_C *unk8;
};

s32 demo13Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo13Cut0Task4Thread1Act1_Struct_E *temp_v0;

    temp_v0 = ((struct demo13Cut0Task4Thread1Act1_Struct_B *)gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct demo13Cut0Task4Thread1Act1_Struct_B *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo13Cut0Task4Thread1Act1_Struct_B *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = 0.0f;
        ((struct demo13Cut0Task4Thread1Act1_Struct_B *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(1, 0x0348007D, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}


s32 demo13Cut0Task4Thread1Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


struct demo13Cut0Task4Thread1Act3Wait_Struct_F {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};

struct demo13Cut0Task4Thread1Act3Wait_Struct_E {
    u8 pad[0x2C];
    struct demo13Cut0Task4Thread1Act3Wait_Struct_F *unk2C;
};

struct demo13Cut0Task4Thread1Act3Wait_Struct_D {
    u8 pad[0x24];
    struct demo13Cut0Task4Thread1Act3Wait_Struct_E *unk24;
};

struct demo13Cut0Task4Thread1Act3Wait_Struct_C {
    u8 pad[0x8];
    struct demo13Cut0Task4Thread1Act3Wait_Struct_D *unk8;
};

struct demo13Cut0Task4Thread1Act3Wait_Struct_B {
    u8 pad[0x8];
    struct demo13Cut0Task4Thread1Act3Wait_Struct_C *unk8;
};

s32 demo13Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    struct demo13Cut0Task4Thread1Act3Wait_Struct_B **pp;

    if (demoTimeElapsed(0xDBBA0) != 0) {
        pp = (struct demo13Cut0Task4Thread1Act3Wait_Struct_B **)&gDemoTask4Obj;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = -42.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unkC = 43.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0x6AA;
        return 4;
    }
    return 3;
}


s32 demo13Cut0Task4Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo13Cut0Task4Thread1Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo13Cut0Task4Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


typedef struct demo13Cut0Task4Thread1Act7_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread1Act7_Struct;

s32 demo13Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread1Act7_Struct *)demoGetTask(7))->unkC < 0xD) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 8;
}

extern s32 D_801EA7AC;
extern void demo02Actor11BSetFaceAnim(s32);

s32 demo13Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x0348001D, 0, 0, 3.0f);
    D_801EA7AC = 0;
    demo02Actor11BSetFaceAnim(1);
    return 9;
}


extern s32 demo02Actor11BIsBlending(void);
extern s32 demo02Actor11BIsMotionEnded(void);
s32 demo13Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    if (D_801EA7AC == 0) {
        goto case0;
    }
    if (D_801EA7AC == 1) {
        goto case1;
    }
    if (D_801EA7AC == 2) {
        goto case2;
    }
    return 9;
case0:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x0348001D, 0, 0, 4.0f);
        D_801EA7AC = 1;
    }
    goto block_10;
case1:
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        demoMotionBlend(1, 0x0348007D, 0, 0, 3.0f);
        D_801EA7AC = 2;
    }
    goto block_10;
case2:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x0348007D, 0, 0x100, 10.0f);
        return 0xA;
    }
block_10:
    return 9;
}


s32 demo13Cut0Task4Thread1Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}

/* starting point: func_801E22B0 (file030), whose assembly is 95% the same as this function's */

typedef struct demo13Cut0Task4Thread1Act11_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread1Act11_Struct;


s32 demo13Cut0Task4Thread1Act11(s32 arg0, s32 arg1) {
    demo13Cut0Task4Thread1Act11_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x12 || demoSyncDone() == 0) {
        return 0xB;
    }
    return 0xC;
}

#define demoGetTask demoGetTask__demo13Cut0Task4Thread1Act12
#define demoSyncDone demoSyncDone__demo13Cut0Task4Thread1Act12
void *demoGetTask();
s32 demoSyncDone();

struct demo13Cut0Task4Thread1Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo13Cut0Task4Thread1Act12(s32 arg0, s32 arg1) {
    if ((((struct demo13Cut0Task4Thread1Act12_Struct *) demoGetTask(7))->unkC < 0x15) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}
#undef demoGetTask
#undef demoSyncDone

#define demoMotionBlend demoMotionBlend__demo13Cut0Task4Thread1Act13

extern s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 time);

s32 demo13Cut0Task4Thread1Act13(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x03480069, 0, 0, 3.0f);
    D_801EA7AC = 0;
    demo02Actor11BSetFaceAnim(1);
    return 0xE;
}
#undef demoMotionBlend

#define demo02Actor11BIsBlending demo02Actor11BIsBlending__demo13Cut0Task4Thread1Act14
#define demo02Actor11BIsMotionEnded demo02Actor11BIsMotionEnded__demo13Cut0Task4Thread1Act14
#define demo02Actor11BSetFaceAnim demo02Actor11BSetFaceAnim__demo13Cut0Task4Thread1Act14
extern s32 demo02Actor11BIsBlending();
extern s32 demo02Actor11BIsMotionEnded(void);
extern void demo02Actor11BSetFaceAnim(s32);

s32 demo13Cut0Task4Thread1Act14(s32 arg0, s32 arg1) {
    switch (D_801EA7AC) {
    case 0:
        if (demo02Actor11BIsBlending() == 0) {
            demoMotionSet(1, 0x03480069, 0, 0, 4.0f);
            D_801EA7AC = 1;
        }
        break;
    case 1:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demoMotionBlend(1, 0x03480069, 0, 0, 10.0f);
            D_801EA7AC = 2;
        }
        break;
    case 2:
        if (demo02Actor11BIsBlending() == 0) {
            demoMotionSet(1, 0x03480069, 0, 0, 4.0f);
            D_801EA7AC = 3;
        }
        break;
    case 3:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demo02Actor11BSetFaceAnim(0);
            demoMotionBlend(1, 0x0348007D, 0, 0, 2.0f);
            D_801EA7AC = 6;
        }
        break;
    case 4:
        if (demo02Actor11BIsBlending() == 0) {
            demoMotionSet(1, 0x03480069, 0, 0, 4.0f);
            D_801EA7AC = 5;
        }
        break;
    case 5:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demo02Actor11BSetFaceAnim(0);
            demoMotionBlend(1, 0x0348007D, 0, 0, 3.0f);
            D_801EA7AC = 6;
        }
        break;
    case 6:
        if (demo02Actor11BIsBlending() == 0) {
            demoMotionSet(1, 0x0348007D, 0, 0x100, 10.0f);
            return 15;
        }
        break;
    }
    return 14;
}
#undef demo02Actor11BIsBlending
#undef demo02Actor11BIsMotionEnded
#undef demo02Actor11BSetFaceAnim


s32 demo13Cut0Task4Thread1Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}

#define demoGetTask demoGetTask__demo13Cut0Task4Thread1Act16
#define demoSyncDone demoSyncDone__demo13Cut0Task4Thread1Act16

typedef struct demo13Cut0Task4Thread1Act16_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread1Act16_Struct;

void *demoGetTask();
s32 demoSyncDone();

s32 demo13Cut0Task4Thread1Act16(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread1Act16_Struct *)demoGetTask(7))->unkC < 0x1A) || (demoSyncDone() == 0)) {
        return 0x10;
    }
    return 0x11;
}
#undef demoGetTask
#undef demoSyncDone


s32 demo13Cut0Task4Thread1Act17(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread1Act16_Struct *) demoGetTask(7))->unkC < 0x23) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}


s32 demo13Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x03480069, 0, 0, 3.0f);
    demo02Actor11BSetFaceAnim(1);
    return 0x13;
}


extern s32 demo02Actor11BIsBlending();

s32 demo13Cut0Task4Thread1Act19(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x03480069, 0, 0, 4.0f);
        return 0x14;
    }
    return 0x13;
}

#define demo02Actor11BSetFaceAnim demo02Actor11BSetFaceAnim__demo13Cut0Task4Thread1Act20

extern void demo02Actor11BSetFaceAnim(s32);
s32 demo02Actor11BIsMotionEnded(void);

s32 demo13Cut0Task4Thread1Act20(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        return 21;
    }
    return 20;
}
#undef demo02Actor11BSetFaceAnim


typedef struct demo13Cut0Task4Thread1Act21_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread1Act21_Struct;


s32 demo13Cut0Task4Thread1Act21(s32 arg0, s32 arg1) {
    demo13Cut0Task4Thread1Act21_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x28 || demoSyncDone() == 0) {
        return 0x15;
    }
    return 0x16;
}


s32 demo13Cut0Task4Thread1Act22Goto23(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo13Cut0Task4Thread1Act23Goto24(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo13Cut0Task4Thread1Act24Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(1, 0x0348006A, 0, 0, 3.0f);
        D_801EA7AC = 0;
        return 0x19;
    }
    return 0x18;
}


extern s32 D_801EA7B0;

s32 demo13Cut0Task4Thread1Act25(s32 arg0, s32 arg1) {
    s32 v = D_801EA7AC;

    if (v == 0) {
        goto case0;
    }
    if (v == 1) {
        goto case1;
    }
    if (v == 2) {
        goto case2;
    }
    return 0x19;
case0:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x0348006A, 0, 0, 4.0f);
        D_801EA7B0 = 0;
        D_801EA7AC = 1;
    }
    goto block_end;
case1:
    if (demo02Actor11BIsMotionEnded() != 0) {
        demoMotionBlend(1, 0x0348007E, 0, 0, 3.0f);
        D_801EA7AC = 2;
    }
    goto block_end;
case2:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x0348007E, 0, 0x100, 10.0f);
        return 0x1A;
    }
block_end:
    return 0x19;
}


s32 demo13Cut0Task4Thread1Act26Goto27(s32 arg0, s32 arg1) {
    return 27;
}

#define demoMotionBlend demoMotionBlend__demo13Cut0Task4Thread1Act27Wait

extern s32 demoMotionBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo13Cut0Task4Thread1Act27Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB8A19F) != 0) {
        demoMotionBlend(1, 0x0348006F, 0, 0, 3.0f);
        return 0x1C;
    }
    return 0x1B;
}
#undef demoMotionBlend


s32 demo13Cut0Task4Thread1Act28(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x0348006F, 0, 0, 5.0f);
        return 0x1D;
    }
    return 0x1C;
}


s32 demo13Cut0Task4Thread1Act29Goto30(s32 arg0, s32 arg1) {
    return 30;
}

#define demoMotionSet demoMotionSet__demo13Cut0Task4Thread1Act30Wait



s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo13Cut0Task4Thread1Act30Wait(s32 arg0, s32 arg1)
{
  struct demo13Cut0Task4Thread1Act30Wait_B **pp;
  if (demoTimeElapsed(0xD7261F) != 0)
  {
    pp = &func_801DAAF0.unk24;
    pp += 0;
    (*pp)->unk8->unk8->unk24->unk2C->unk4 = 11.0f;
    (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*pp)->unk8->unk8->unk24->unk2C->unkC = -424.0f;
    (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0xF1C;
    demoMotionSet(1, 0x03480016, 0, 1, 1.0f);
    return 0x1F;
  }
  return 0x1E;
}
#undef demoMotionSet



s32 demo13Cut0Task4Thread1Act31Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0xEF901F) != 0) {
        demoMotionSet(1, 0x03480016, 0, 0, 4.0f);
        return 0x20;
    }
    return 0x1F;
}


s32 demo13Cut0Task4Thread1Act32Goto33(s32 arg0, s32 arg1) {
    return 33;
}


s32 demo13Cut0Task4Thread1Act33Wait(s32 arg0, s32 arg1) {
    struct demo13Cut0Task4Thread1Act30Wait_B **pp;

    if (demoTimeElapsed(0x11D56E0) != 0) {
        pp = (struct demo13Cut0Task4Thread1Act30Wait_B **)&gDemoTask4Obj;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = 14.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unkC = -424.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0;
        return 0x22;
    }
    return 0x21;
}


s32 demo13Cut0Task4Thread1Act34Goto35(s32 arg0, s32 arg1) {
    return 35;
}


s32 demo13Cut0Task4Thread1Act35Goto36(s32 arg0, s32 arg1) {
    return 36;
}


typedef struct demo13Cut0Task4Thread1Act36_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo13Cut0Task4Thread1Act36_Struct;

s32 demo13Cut0Task4Thread1Act36(s32 arg0, s32 arg1) {
    if (((demo13Cut0Task4Thread1Act36_Struct *)demoGetTask(7))->unkC < 0x2F || demoSyncDone() == 0) {
        return 0x24;
    }
    return 0x25;
}



s32 demo13Cut0Task4Thread1Act37(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x0348007F, 0, 0, 3.0f);
    D_801EA7AC = 0;
    demo02Actor11BSetFaceAnim(1);
    return 0x26;
}

#define demo02Actor11BSetFaceAnim demo02Actor11BSetFaceAnim__demo13Cut0Task4Thread1Act38
extern void demo02Actor11BSetFaceAnim(s32);

s32 demo13Cut0Task4Thread1Act38(s32 arg0, s32 arg1) {
    switch (D_801EA7AC) {
    case 0:
        if (demo02Actor11BIsBlending() == 0) {
            demoMotionSet(1, 0x348007F, 0, 0, 10.0f);
            D_801EA7AC = 1;
        }
        break;
    case 1:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demoMotionBlend(1, 0x3480071, 0, 0, 3.0f);
            D_801EA7AC = 2;
        }
        break;
    case 2:
        if (demo02Actor11BIsBlending() == 0) {
            demoMotionSet(1, 0x3480071, 0, 0, 6.0f);
            D_801EA7AC = 3;
        }
        break;
    case 3:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demo02Actor11BSetFaceAnim(0);
            demoMotionBlend(1, 0x348007F, 0, 0, 3.0f);
            D_801EA7AC = 4;
        }
        break;
    case 4:
        if (demo02Actor11BIsBlending() == 0) {
            demoMotionSet(1, 0x348007F, 0, 0x100, 10.0f);
            return 0x27;
        }
        break;
    }
    return 0x26;
}
#undef demo02Actor11BSetFaceAnim


s32 demo13Cut0Task4Thread1Act39Goto40(s32 arg0, s32 arg1) {
    return 40;
}


struct demo13Cut0Task4Thread1Act40_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo13Cut0Task4Thread1Act40(s32 arg0, s32 arg1) {
    if ((((struct demo13Cut0Task4Thread1Act40_Struct *)demoGetTask(7))->unkC < 0x34) || (demoSyncDone() == 0)) {
        return 0x28;
    }
    return 0x29;
}


typedef struct demo13Cut0Task4Thread1Act41_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread1Act41_Struct;

s32 demo13Cut0Task4Thread1Act41(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread1Act41_Struct *)demoGetTask(7))->unkC < 0x37) || (demoSyncDone() == 0)) {
        return 0x29;
    }
    return 0x2A;
}


s32 demo13Cut0Task4Thread1Act42(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x03480071, 0, 0, 3.0f);
    D_801EA7AC = 0;
    demo02Actor11BSetFaceAnim(1);
    return 0x2B;
}


s32 demo13Cut0Task4Thread1Act43(s32 arg0, s32 arg1) {
    if (D_801EA7AC == 0) {
        goto case0;
    }
    if (D_801EA7AC == 1) {
        goto case1;
    }
    if (D_801EA7AC == 2) {
        goto case2;
    }
    return 0x2B;
case0:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x03480071, 0, 0, 6.0f);
        D_801EA7AC = 1;
    }
    goto ret2b;
case1:
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        demoMotionBlend(1, 0x0348007C, 0, 0, 20.0f);
        D_801EA7AC = 2;
    }
    goto ret2b;
case2:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x0348007C, 0, 0x100, 10.0f);
        return 0x2C;
    }
ret2b:
    return 0x2B;
}


s32 demo13Cut0Task4Thread1Act44Goto45(s32 arg0, s32 arg1) {
    return 45;
}


typedef struct demo13Cut0Task4Thread1Act45_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread1Act45_Struct;

s32 demo13Cut0Task4Thread1Act45(s32 arg0, s32 arg1) {
    if (((demo13Cut0Task4Thread1Act45_Struct *)demoGetTask(7))->unkC < 0x3C || demoSyncDone() == 0) {
        return 0x2D;
    }
    return 0x2E;
}


s32 demo13Cut0Task4Thread1Act46(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(7))[3] < 0x45 || demoSyncDone() == 0) {
        return 0x2E;
    }
    return 0x2F;
}

#define demo02Actor11BSetFaceAnim demo02Actor11BSetFaceAnim__demo13Cut0Task4Thread1Act47

extern void demo02Actor11BSetFaceAnim(s32);

s32 demo13Cut0Task4Thread1Act47(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x03480068, 0, 0, 3.0f);
    D_801EA7AC = 0;
    demo02Actor11BSetFaceAnim(1);
    return 0x30;
}
#undef demo02Actor11BSetFaceAnim


s32 demo13Cut0Task4Thread1Act48(s32 arg0, s32 arg1) {
    if (D_801EA7AC == 0) {
        goto case0;
    }
    if (D_801EA7AC == 1) {
        goto case1;
    }
    if (D_801EA7AC == 2) {
        goto case2;
    }
    return 0x30;
case0:
    if (demo02Actor11BIsBlending() != 0) {
        goto ret30;
    }
    demoMotionSet(1, 0x03480068, 0, 0, 4.0f);
    D_801EA7AC = 1;
    goto ret30;
case1:
    if (demo02Actor11BIsMotionEnded() == 0) {
        goto ret30;
    }
    demo02Actor11BSetFaceAnim(0);
    demoMotionBlend(1, 0x0348007C, 0, 0, 3.0f);
    D_801EA7AC = 2;
    goto ret30;
case2:
    if (demo02Actor11BIsBlending() != 0) {
        goto ret30;
    }
    demoMotionSet(1, 0x0348007C, 0, 0x100, 10.0f);
    return 0x31;
ret30:
    return 0x30;
}


s32 demo13Cut0Task4Thread1Act49Goto50(s32 arg0, s32 arg1) {
    return 50;
}

#define demoGetTask demoGetTask__demo13Cut0Task4Thread1Act50
/* starting point: func_801ECC30 (file033), whose assembly is 95% the same as this function's */

extern void *demoGetTask(s32);

s32 demo13Cut0Task4Thread1Act50(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(7))[3] < 0x4A || demoSyncDone() == 0) {
        return 0x32;
    }
    return 0x33;
}
#undef demoGetTask


typedef struct demo13Cut0Task4Thread1Act51_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread1Act51_Struct;

s32 demo13Cut0Task4Thread1Act51(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread1Act51_Struct *)demoGetTask(7))->unkC < 0x4D) || (demoSyncDone() == 0)) {
        return 0x33;
    }
    return 0x34;
}


s32 demo13Cut0Task4Thread1Act52(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x03480067, 0, 0, 3.0f);
    D_801EA7AC = 0;
    demo02Actor11BSetFaceAnim(1);
    return 0x35;
}


s32 demo13Cut0Task4Thread1Act53(s32 arg0, s32 arg1) {
    if (D_801EA7AC == 0) {
        goto case0;
    }
    if (D_801EA7AC == 1) {
        goto case1;
    }
    if (D_801EA7AC == 2) {
        goto case2;
    }
    return 0x35;
case0:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x03480067, 0, 0, 4.0f);
        D_801EA7AC = 1;
    }
    goto ret35;
case1:
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        demoMotionBlend(1, 0x03480079, 0, 0, 2.0f);
        D_801EA7AC = 2;
    }
    goto ret35;
case2:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x03480079, 0, 0x100, 10.0f);
        return 0x36;
    }
ret35:
    return 0x35;
}


s32 demo13Cut0Task4Thread1Act54Goto55(s32 arg0, s32 arg1) {
    return 55;
}


struct demo13Cut0Task4Thread1Act55_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo13Cut0Task4Thread1Act55(s32 arg0, s32 arg1) {
    if ((((struct demo13Cut0Task4Thread1Act55_Struct *)demoGetTask(7))->unkC < 0x52) || (demoSyncDone() == 0)) {
        return 0x37;
    }
    return 0x38;
}



s32 demo13Cut0Task4Thread1Act56(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x55) || (demoSyncDone() == 0)) {
        return 0x38;
    }
    return 0x39;
}



s32 demo13Cut0Task4Thread1Act57(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x03480072, 0, 0, 30.0f);
    D_801EA7AC = 0;
    demo02Actor11BSetFaceAnim(1);
    return 0x3A;
}


s32 demo13Cut0Task4Thread1Act58(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801EA7AC;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x3A;
case0:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x03480072, 0, 0, 6.0f);
        D_801EA7AC = 1;
    }
    goto ret3A;
case1:
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        demoMotionSet(1, 0x03480072, 0, 0, 6.0f);
        D_801EA7AC = 2;
    }
    goto ret3A;
case2:
    if (demo02Actor11BIsMotionEnded() != 0) {
        demoMotionSet(1, 0x03480072, 0, 0, 6.0f);
        return 0x3B;
    }
ret3A:
    return 0x3A;
}



s32 demo13Cut0Task4Thread1Act59(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        return 0x3C;
    }
    return 0x3B;
}


typedef struct demo13Cut0Task4Thread1Act60_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread1Act60_Struct;

s32 demo13Cut0Task4Thread1Act60(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread1Act60_Struct *) demoGetTask(7))->unkC < 0x5A) || (demoSyncDone() == 0)) {
        return 0x3C;
    }
    return 0x3D;
}


s32 demo13Cut0Task4Thread1Act61Goto62(s32 arg0, s32 arg1) {
    return 62;
}


s32 demo13Cut0Task4Thread1Act62Goto63(s32 arg0, s32 arg1) {
    return 63;
}


s32 demo13Cut0Task4Thread1Act63Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        demoMotionBlend(1, 0x03480073, 0, 0, 3.0f);
        return 0x40;
    }
    return 0x3F;
}



s32 demo13Cut0Task4Thread1Act64(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x03480073, 0, 0, 4.0f);
        demo02Actor11BSetFaceAnim(1);
        return 0x41;
    }
    return 0x40;
}

#define demo02Actor11BSetFaceAnim demo02Actor11BSetFaceAnim__demo13Cut0Task4Thread1Act65

extern void demo02Actor11BSetFaceAnim(s32);

s32 demo13Cut0Task4Thread1Act65(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        return 66;
    }
    return 65;
}
#undef demo02Actor11BSetFaceAnim


s32 demo13Cut0Task4Thread1Act66Hold(s32 arg0, s32 arg1) {
    return 66;
}

extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 gDemoObj;
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 demo13Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (demoTimeElapsed(0x493E0) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 9, 0, 2);
        return 1;
    }
    return 0;
}



s32 demo13Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo13Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo13Cut0Task6Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo13Cut0Task6Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo13Cut0Task6Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo13Cut0Task6Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo13Cut0Task6Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo13Cut0Task6Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo13Cut0Task6Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo13Cut0Task6Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0xA;
    }
    if (demoTimeElapsed(0x3D0900) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
        demoSoundPlay(0xA);
        return 0xB;
    }
    return 0xA;
}



s32 demo13Cut0Task6Thread0Act11(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 11;
    }
    return 12;
}


s32 demo13Cut0Task6Thread0Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo13Cut0Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


void demoTalkStart(f32 arg0, void *arg1);
extern u8 D_801E9DF0[];

s32 demo13Cut0Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9DF0);
    return 2;
}


s32 demoTalkUpdate(void);

s32 demo13Cut0Task7Thread0Act2Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3;
    }
    return 0x2;
}

/* starting point: func_801E704C (file032), whose assembly is 100% the same as this function's */

typedef struct demo13Cut0Task7Thread0Act3_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo13Cut0Task7Thread0Act3_Struct;

extern demo13Cut0Task7Thread0Act3_Struct D_801EA908;

extern s32 demoSyncSet();
s32 demo13Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act3_Struct sp18;

    sp18 = D_801EA908;
    demoSyncSet(2, (void *) &sp18);
    return 4;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act4

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act4(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4;
    }
    return 0x5;
}
#undef demoSyncDone

extern s32 demoSyncClear();

s32 demo13Cut0Task7Thread0Act5(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x6;
}


typedef struct demo13Cut0Task7Thread0Act6_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo13Cut0Task7Thread0Act6_Struct;

extern demo13Cut0Task7Thread0Act6_Struct D_801EA920;

extern s32 demoSyncSet();
s32 demo13Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act6_Struct sp1C;

    sp1C = D_801EA920;
    demoSyncSet(1, &sp1C);
    return 0x7;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act7

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7;
    }
    return 0x8;
}
#undef demoSyncDone


s32 demo13Cut0Task7Thread0Act8(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x9;
}


typedef struct demo13Cut0Task7Thread0Act9_Struct {
    s32 w[3];
} demo13Cut0Task7Thread0Act9_Struct;

extern demo13Cut0Task7Thread0Act9_Struct D_801EA92C;

extern s32 demoSyncSet();
s32 demo13Cut0Task7Thread0Act9(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act9_Struct sp1C;

    sp1C = D_801EA92C;
    demoSyncSet(1, &sp1C);
    return 0xA;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act10

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act10(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xA;
    }
    return 0xB;
}
#undef demoSyncDone


s32 demo13Cut0Task7Thread0Act11(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0xC;
}


typedef struct demo13Cut0Task7Thread0Act12_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo13Cut0Task7Thread0Act12_Struct;

extern demo13Cut0Task7Thread0Act12_Struct D_801EA938;

extern s32 demoSyncSet();
s32 demo13Cut0Task7Thread0Act12(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act12_Struct sp18;

    sp18 = D_801EA938;
    demoSyncSet(2, &sp18);
    return 0xD;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act13

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act13(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xD;
    }
    return 0xE;
}
#undef demoSyncDone


extern u8 D_801E9E6C[];

s32 demo13Cut0Task7Thread0Act14Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9E6C);
    return 15;
}



s32 demo13Cut0Task7Thread0Act15Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x10;
    }
    return 0xF;
}


s32 demo13Cut0Task7Thread0Act16(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x11;
}


typedef struct demo13Cut0Task7Thread0Act17_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo13Cut0Task7Thread0Act17_Struct;

extern demo13Cut0Task7Thread0Act17_Struct D_801EA950;

extern s32 demoSyncSet();
s32 demo13Cut0Task7Thread0Act17(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act17_Struct sp18;

    sp18 = D_801EA950;
    demoSyncSet(2, (void *) &sp18);
    return 0x12;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act18

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act18(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}
#undef demoSyncDone


s32 demo13Cut0Task7Thread0Act19(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x14;
}


typedef struct demo13Cut0Task7Thread0Act20_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo13Cut0Task7Thread0Act20_Struct;

extern demo13Cut0Task7Thread0Act20_Struct D_801EA968;

extern s32 demoSyncSet();
s32 demo13Cut0Task7Thread0Act20(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act20_Struct sp18;

    sp18 = D_801EA968;
    demoSyncSet(2, &sp18);
    return 0x15;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act21

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act21(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x15;
    }
    return 0x16;
}
#undef demoSyncDone


extern u8 D_801E9EF4[];

s32 demo13Cut0Task7Thread0Act22Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801E9EF4);
    return 23;
}



s32 demo13Cut0Task7Thread0Act23Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x18;
    }
    return 0x17;
}


s32 demo13Cut0Task7Thread0Act24(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x19;
}


typedef struct demo13Cut0Task7Thread0Act25_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo13Cut0Task7Thread0Act25_Struct;

extern demo13Cut0Task7Thread0Act25_Struct D_801EA980;

extern s32 demoSyncSet();
s32 demo13Cut0Task7Thread0Act25(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act25_Struct sp18;

    sp18 = D_801EA980;
    demoSyncSet(2, (void *) &sp18);
    return 0x1A;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act26

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act26(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1A;
    }
    return 0x1B;
}
#undef demoSyncDone


s32 demo13Cut0Task7Thread0Act27(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1C;
}


typedef struct demo13Cut0Task7Thread0Act28_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo13Cut0Task7Thread0Act28_Struct;

extern demo13Cut0Task7Thread0Act28_Struct D_801EA998;

extern s32 demoSyncSet();
s32 demo13Cut0Task7Thread0Act28(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act28_Struct sp1C;

    sp1C = D_801EA998;
    demoSyncSet(1, &sp1C);
    return 0x1D;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act29

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act29(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1D;
    }
    return 0x1E;
}
#undef demoSyncDone


s32 demo13Cut0Task7Thread0Act30(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x1F;
}


typedef struct demo13Cut0Task7Thread0Act31_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo13Cut0Task7Thread0Act31_Struct;

extern demo13Cut0Task7Thread0Act31_Struct D_801EA9A4;

extern s32 demoSyncSet();
s32 demo13Cut0Task7Thread0Act31(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act31_Struct sp1C;

    sp1C = D_801EA9A4;
    demoSyncSet(1, &sp1C);
    return 0x20;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act32

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act32(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x20;
    }
    return 0x21;
}
#undef demoSyncDone


s32 demo13Cut0Task7Thread0Act33(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x22;
}


typedef struct demo13Cut0Task7Thread0Act34_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo13Cut0Task7Thread0Act34_Struct;

extern demo13Cut0Task7Thread0Act34_Struct D_801EA9B0;

extern s32 demoSyncSet();
s32 demo13Cut0Task7Thread0Act34(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act34_Struct sp18;

    sp18 = D_801EA9B0;
    demoSyncSet(2, &sp18);
    return 0x23;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act35

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act35(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x23;
    }
    return 0x24;
}
#undef demoSyncDone


extern u8 gDemo13Cut0Task7Thread0Act36Text[];

s32 demo13Cut0Task7Thread0Act36Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, gDemo13Cut0Task7Thread0Act36Text);
    return 37;
}



s32 demo13Cut0Task7Thread0Act37Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x26;
    }
    return 0x25;
}


s32 demo13Cut0Task7Thread0Act38(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x27;
}


typedef struct demo13Cut0Task7Thread0Act39_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo13Cut0Task7Thread0Act39_Struct;

extern demo13Cut0Task7Thread0Act39_Struct D_801EA9C8;

extern s32 demoSyncSet();
s32 demo13Cut0Task7Thread0Act39(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act39_Struct sp18;

    sp18 = D_801EA9C8;
    demoSyncSet(2, &sp18);
    return 0x28;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act40

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act40(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x28;
    }
    return 0x29;
}
#undef demoSyncDone


s32 demo13Cut0Task7Thread0Act41(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x2A;
}


s32 demo13Cut0Task7Thread0Act42Goto43(s32 arg0, s32 arg1) {
    return 43;
}


s32 demo13Cut0Task7Thread0Act43Goto44(s32 arg0, s32 arg1) {
    return 44;
}


s32 demo13Cut0Task7Thread0Act44Goto45(s32 arg0, s32 arg1) {
    return 45;
}


s32 demo13Cut0Task7Thread0Act45Goto46(s32 arg0, s32 arg1) {
    return 46;
}


typedef struct demo13Cut0Task7Thread0Act46_Struct {
    s32 w[9];
} demo13Cut0Task7Thread0Act46_Struct;

s32 demoSyncSet(s32 arg0, demo13Cut0Task7Thread0Act46_Struct *arg1);
extern demo13Cut0Task7Thread0Act46_Struct D_801EA9E0;

s32 demo13Cut0Task7Thread0Act46(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act46_Struct sp1C;

    sp1C = D_801EA9E0;
    demoSyncSet(3, &sp1C);
    return 47;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act47

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act47(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2F;
    }
    return 0x30;
}
#undef demoSyncDone


extern u8 gDemo13Cut0Task7Thread0Act48Text[];

s32 demo13Cut0Task7Thread0Act48Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, gDemo13Cut0Task7Thread0Act48Text);
    return 49;
}



s32 demo13Cut0Task7Thread0Act49Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x32;
    }
    return 0x31;
}


s32 demo13Cut0Task7Thread0Act50(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x33;
}

#define demoSyncSet demoSyncSet__demo13Cut0Task7Thread0Act51

typedef struct demo13Cut0Task7Thread0Act51_Struct {
    s32 w[9];
} demo13Cut0Task7Thread0Act51_Struct;

s32 demoSyncSet(s32 arg0, demo13Cut0Task7Thread0Act51_Struct *arg1);
extern demo13Cut0Task7Thread0Act51_Struct D_801EAA04;

s32 demo13Cut0Task7Thread0Act51(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act51_Struct sp1C;

    sp1C = D_801EAA04;
    demoSyncSet(3, &sp1C);
    return 52;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act52

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act52(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x34;
    }
    return 0x35;
}
#undef demoSyncDone


s32 demo13Cut0Task7Thread0Act53(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x36;
}


typedef struct demo13Cut0Task7Thread0Act54_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo13Cut0Task7Thread0Act54_Struct;

extern demo13Cut0Task7Thread0Act54_Struct D_801EAA28;

s32 demo13Cut0Task7Thread0Act54(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act54_Struct sp18;

    sp18 = D_801EAA28;
    demoSyncSet(2, &sp18);
    return 0x37;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act55

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act55(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x37;
    }
    return 0x38;
}
#undef demoSyncDone


extern u8 gDemo13Cut0Task7Thread0Act56Text[];

s32 demo13Cut0Task7Thread0Act56Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, gDemo13Cut0Task7Thread0Act56Text);
    return 57;
}



s32 demo13Cut0Task7Thread0Act57Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3A;
    }
    return 0x39;
}


s32 demo13Cut0Task7Thread0Act58(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3B;
}


typedef struct demo13Cut0Task7Thread0Act59_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo13Cut0Task7Thread0Act59_Struct;

extern demo13Cut0Task7Thread0Act59_Struct D_801EAA40;

s32 demo13Cut0Task7Thread0Act59(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act59_Struct sp18;

    sp18 = D_801EAA40;
    demoSyncSet(2, &sp18);
    return 0x3C;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act60

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act60(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3C;
    }
    return 0x3D;
}
#undef demoSyncDone


s32 demo13Cut0Task7Thread0Act61(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x3E;
}


typedef struct demo13Cut0Task7Thread0Act62_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo13Cut0Task7Thread0Act62_Struct;

extern demo13Cut0Task7Thread0Act62_Struct D_801EAA58;

s32 demo13Cut0Task7Thread0Act62(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act62_Struct sp18;

    sp18 = D_801EAA58;
    demoSyncSet(2, &sp18);
    return 0x3F;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act63

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act63(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3F;
    }
    return 0x40;
}
#undef demoSyncDone


s32 demo13Cut0Task7Thread0Act64(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x41;
}


typedef struct demo13Cut0Task7Thread0Act65_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo13Cut0Task7Thread0Act65_Struct;

extern demo13Cut0Task7Thread0Act65_Struct D_801EAA70;

s32 demo13Cut0Task7Thread0Act65(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act65_Struct sp18;

    sp18 = D_801EAA70;
    demoSyncSet(2, &sp18);
    return 0x42;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act66

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act66(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x42;
    }
    return 0x43;
}
#undef demoSyncDone


s32 demo13Cut0Task7Thread0Act67(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x44;
}

#define demoSyncSet demoSyncSet__demo13Cut0Task7Thread0Act68

typedef struct demo13Cut0Task7Thread0Act68_Struct {
    s32 w[9];
} demo13Cut0Task7Thread0Act68_Struct;

s32 demoSyncSet(s32 arg0, demo13Cut0Task7Thread0Act68_Struct *arg1);
extern demo13Cut0Task7Thread0Act68_Struct D_801EAA88;

s32 demo13Cut0Task7Thread0Act68(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act68_Struct sp1C;

    sp1C = D_801EAA88;
    demoSyncSet(3, &sp1C);
    return 69;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act69

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act69(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x45;
    }
    return 0x46;
}
#undef demoSyncDone


extern u8 gDemo13Cut0Task7Thread0Act70Text[];

s32 demo13Cut0Task7Thread0Act70Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, gDemo13Cut0Task7Thread0Act70Text);
    return 71;
}



s32 demo13Cut0Task7Thread0Act71Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x48;
    }
    return 0x47;
}


s32 demo13Cut0Task7Thread0Act72(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x49;
}

#define demoSyncSet demoSyncSet__demo13Cut0Task7Thread0Act73

typedef struct demo13Cut0Task7Thread0Act73_Struct {
    s32 w[9];
} demo13Cut0Task7Thread0Act73_Struct;

s32 demoSyncSet(s32 arg0, demo13Cut0Task7Thread0Act73_Struct *arg1);
extern demo13Cut0Task7Thread0Act73_Struct D_801EAAAC;

s32 demo13Cut0Task7Thread0Act73(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act73_Struct sp1C;

    sp1C = D_801EAAAC;
    demoSyncSet(3, &sp1C);
    return 74;
}
#undef demoSyncSet

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act74

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act74(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4A;
    }
    return 0x4B;
}
#undef demoSyncDone


s32 demo13Cut0Task7Thread0Act75(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x4C;
}


typedef struct demo13Cut0Task7Thread0Act76_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo13Cut0Task7Thread0Act76_Struct;

extern demo13Cut0Task7Thread0Act76_Struct D_801EAAD0;

s32 demo13Cut0Task7Thread0Act76(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act76_Struct sp18;

    sp18 = D_801EAAD0;
    demoSyncSet(2, &sp18);
    return 0x4D;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act77

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act77(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4D;
    }
    return 0x4E;
}
#undef demoSyncDone


extern u8 D_801EA1EC[];

s32 demo13Cut0Task7Thread0Act78Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801EA1EC);
    return 79;
}



s32 demo13Cut0Task7Thread0Act79Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x50;
    }
    return 0x4F;
}


s32 demo13Cut0Task7Thread0Act80(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x51;
}


typedef struct demo13Cut0Task7Thread0Act81_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo13Cut0Task7Thread0Act81_Struct;

extern demo13Cut0Task7Thread0Act81_Struct D_801EAAE8;

s32 demo13Cut0Task7Thread0Act81(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act81_Struct sp18;

    sp18 = D_801EAAE8;
    demoSyncSet(2, &sp18);
    return 0x52;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act82

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act82(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x52;
    }
    return 0x53;
}
#undef demoSyncDone


s32 demo13Cut0Task7Thread0Act83(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x54;
}


typedef struct demo13Cut0Task7Thread0Act84_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo13Cut0Task7Thread0Act84_Struct;

extern demo13Cut0Task7Thread0Act84_Struct D_801EAB00;

s32 demo13Cut0Task7Thread0Act84(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act84_Struct sp18;

    sp18 = D_801EAB00;
    demoSyncSet(2, &sp18);
    return 0x55;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act85

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act85(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x55;
    }
    return 0x56;
}
#undef demoSyncDone


extern u8 D_801EA230[];

s32 demo13Cut0Task7Thread0Act86Talk(s32 arg0, s32 arg1) {
    demoTalkStart(0.0f, D_801EA230);
    return 87;
}



s32 demo13Cut0Task7Thread0Act87Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x58;
    }
    return 0x57;
}


s32 demo13Cut0Task7Thread0Act88(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x59;
}


typedef struct demo13Cut0Task7Thread0Act89_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo13Cut0Task7Thread0Act89_Struct;

extern demo13Cut0Task7Thread0Act89_Struct D_801EAB18;

s32 demo13Cut0Task7Thread0Act89(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act89_Struct sp18;

    sp18 = D_801EAB18;
    demoSyncSet(2, &sp18);
    return 0x5A;
}

#define demoSyncDone demoSyncDone__demo13Cut0Task7Thread0Act90

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act90(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x5A;
    }
    return 0x5B;
}
#undef demoSyncDone


s32 demo13Cut0Task7Thread0Act91(s32 arg0, s32 arg1) {
    demoSyncClear();
    return 0x5C;
}


s32 demo13Cut0Task7Thread0Act92Goto93(s32 arg0, s32 arg1) {
    return 93;
}


s32 demo13Cut0Task7Thread0Act93Goto94(s32 arg0, s32 arg1) {
    return 94;
}


extern void demoTalkStartScriptChoice0(void *);
extern u8 D_801EA254[];

s32 demo13Cut0Task7Thread0Act94(s32 arg0, s32 arg1) {
    demoTalkStartScriptChoice0(D_801EA254);
    return 0x5F;
}


extern void demoTalkChoiceHoldStart(s32, s32);

s32 demo13Cut0Task7Thread0Act95Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2932E0) != 0) {
        demoTalkChoiceHoldStart(1, 0x2D);
        return 0x60;
    }
    return 0x5F;
}


s32 demoTalkChoiceHoldStep(void);

s32 demo13Cut0Task7Thread0Act96(s32 arg0, s32 arg1) {
    if (demoTalkChoiceHoldStep() != 0) {
        return 0x61;
    }
    return 0x60;
}


s32 demo13Cut0Task7Thread0Act97Hold(s32 arg0, s32 arg1) {
    return 97;
}


s32 demo13Cut0Task7Thread0Act98Hold(s32 arg0, s32 arg1) {
    return 98;
}


s32 demo13Cut0Task7Thread0Act99Hold(s32 arg0, s32 arg1) {
    return 99;
}
