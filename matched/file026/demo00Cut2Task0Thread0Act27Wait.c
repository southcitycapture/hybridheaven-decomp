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
extern f64 func_80034C24();
u64 demoTimeGetMicros();
s32 demoTimeElapsed(u64 time);


struct demo00Cut2Task0Thread0Act27Wait_StructB { u8 pad[0x30]; f32 f[6]; };
struct demo00Cut2Task0Thread0Act27Wait_StructA { u8 pad[0x2C]; struct demo00Cut2Task0Thread0Act27Wait_StructB *p; };
struct demo00Cut2Task0Thread0Act27Wait_StructG { u8 pad[0xE8]; struct demo00Cut2Task0Thread0Act27Wait_StructA *a; };
#define G ((struct demo00Cut2Task0Thread0Act27Wait_StructG *)&D_801BBBF0)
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
