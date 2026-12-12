#include "common.h"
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
extern f64 func_80034C24();
u64 demoTimeGetMicros();
s32 demoTimeElapsed(u64 time);
void demoCamSetFov(f32);


struct demo00Cut3Task0Thread0Act3CameraWait_Struct { u8 pad[0x30]; f32 f[6]; };
#define Q ((struct demo00Cut3Task0Thread0Act3CameraWait_Struct *)gGameWork.unkE8->unk2C)
extern f64 D_801FCC00;
extern f64 D_801FCC08;
extern f64 D_801FCC10;
extern f64 D_801FCC18;
extern f64 D_801FCC20;
extern f64 D_801FCC28;
extern f64 D_801FCC30;
extern f64 D_801FCC38;
extern f64 D_801FCC40;
extern f64 D_801FCC48;
extern f64 D_801FCC50;
extern f64 D_801FCC58;
extern f64 D_801FCC60;
extern f64 D_801FCC68;
extern f64 D_801FCC70;
extern f64 D_801FCC78;
extern f64 D_801FCC80;
extern f64 D_801FCC88;
extern f64 D_801FCC90;
extern f64 D_801FCC98;
extern f64 D_801FCCA0;
extern f64 D_801FCCA8;
extern f64 D_801FCCB0;
extern f64 D_801FCCB8;
extern f64 D_801FCCC0;
extern f64 D_801FCCC8;
extern f64 D_801FCCD0;
extern f64 D_801FCCD8;
extern f64 D_801FCCE0;
extern f64 D_801FCCE8;
extern f64 D_801FCCF0;
extern f64 D_801FCCF8;
extern f64 D_801FCD00;
extern f32 D_801FCD08;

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
