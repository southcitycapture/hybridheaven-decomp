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
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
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
extern f64 func_80034C24();
u64 demoTimeGetMicros();
s32 demoTimeElapsed(u64 time);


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
extern f64 D_801FC668__load_demo00Cut2Task0Thread0Act25Wait;
extern f64 D_801FC670__load_demo00Cut2Task0Thread0Act25Wait;
extern f64 D_801FC678__load_demo00Cut2Task0Thread0Act25Wait;
extern f64 D_801FC680__load_demo00Cut2Task0Thread0Act25Wait;
extern f64 D_801FC688__load_demo00Cut2Task0Thread0Act25Wait;
extern f64 D_801FC690__load_demo00Cut2Task0Thread0Act25Wait;
extern f64 D_801FC698__load_demo00Cut2Task0Thread0Act25Wait;
extern f64 D_801FC6A0__load_demo00Cut2Task0Thread0Act25Wait;
#define G ((struct demo00Cut2Task0Thread0Act25Wait_S1 *)&D_801BBBF0)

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
