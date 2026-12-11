#include "context.h"

extern f32 D_801FCA08;
extern f32 D_801FCA0C;
extern f32 D_801FCA10;
extern f64 D_801FCA18;
extern f64 D_801FCA20;
extern f64 D_801FCA28;
extern f64 D_801FCA30;
extern f64 D_801FCA38;
extern f64 D_801FCA40;
extern f64 D_801FCA48;
extern f64 D_801FCA50;
extern f32 D_801FCA58;
extern f64 D_801FCA60;
extern f64 D_801FCA68;
extern f64 D_801FCA70;
extern f64 D_801FCA78;
extern f64 D_801FCA80;
extern f64 D_801FCA88;
extern f32 D_801FCA90;
extern f64 D_801FCA98;
extern f64 D_801FCAA0;
extern f64 D_801FCAA8;
extern f64 D_801FCAB0;
extern f64 D_801FCAB8;
extern f64 D_801FCAC0;
extern f64 D_801FCAC8;
extern f64 D_801FCAD0;
extern f64 D_801FCAD8;
extern f64 D_801FCAE0;
extern f64 D_801FCAE8;
extern f64 D_801FCAF0;
extern f64 D_801FCAF8;
extern f64 D_801FCB00;
extern f64 D_801FCB08;
extern f64 D_801FCB10;
extern f64 D_801FCB18;
extern f64 D_801FCB20;
extern f64 D_801FCB28;
extern f64 D_801FCB30;
extern f64 D_801FCB38;
extern f64 D_801FCB40;
extern f64 D_801FCB48;
extern f64 D_801FCB50;
extern f64 D_801FCB58;
extern f64 D_801FCB60;
extern f64 D_801FCB68;
extern f64 D_801FCB70;
extern f64 D_801FCB78;
extern f64 D_801FCB80;
extern f64 D_801FCB88;
extern f64 D_801FCB90;
extern f64 D_801FCB98;
extern f64 D_801FCBA0;
extern f64 D_801FCBA8;
extern f64 D_801FCBB0;
extern f64 D_801FCBB8;
extern f64 D_801FCBC0;
extern f64 D_801FCBC8;
extern f64 D_801FCBD0;
extern f64 D_801FCBD8;
extern f64 D_801FCBE0;
extern f64 D_801FCBE8;
extern f64 D_801FCBF0;
extern f64 D_801FCBF8;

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
#define G ((struct demo00Cut3Task0Thread0Act2CameraWait_S1 *)&D_801BBBF0)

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
