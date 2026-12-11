#include "context.h"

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
extern f32 D_801FC218, D_801FC21C, D_801FC280, D_801FC284;
extern f64 D_801FC220, D_801FC228, D_801FC230, D_801FC238, D_801FC240, D_801FC248, D_801FC250, D_801FC258, D_801FC260, D_801FC268, D_801FC270, D_801FC278;
#define GG ((struct demo00Cut2Task0Thread0Act7CameraWait_Struct1 *)&D_801BBBF0)

extern const f32 D_801FC218__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f32 D_801FC21C__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC220__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC228__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC230__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC238__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC240__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC248__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC250__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC258__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC260__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC268__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC270__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC278__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f32 D_801FC280__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f32 D_801FC284__load_demo00Cut2Task0Thread0Act7CameraWait;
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
