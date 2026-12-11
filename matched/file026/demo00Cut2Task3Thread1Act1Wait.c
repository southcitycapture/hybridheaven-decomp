#include "common.h"
#include "functions.h"

s32 demo00Sprite170Create(f32 a0, f32 a1, f32 a2, s32 a3, s32 t0, s32 t1, s32 t2, void *t3, s32 t4);

extern u8 D_801D8F00[];
extern f32 D_801FC85C;

s32 demo00Cut2Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x050384BA) != 0) {
        demo00Sprite170Create((-185.5f), 15.0f, -6.0f, 0xB0, 0xB0, 0xB0, 0x80, D_801D8F00, 9);
        return 2;
    }
    return 1;
}
