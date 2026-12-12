#include "context.h"

typedef struct demo23Cut0Task0Thread0Act6Camera_C { u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[2]; s16 s12; } demo23Cut0Task0Thread0Act6Camera_C;
typedef struct demo23Cut0Task0Thread0Act6Camera_N { u8 pad0[8]; struct demo23Cut0Task0Thread0Act6Camera_N *n8; u8 padC[0x18]; struct demo23Cut0Task0Thread0Act6Camera_N *n24; u8 pad28[4]; demo23Cut0Task0Thread0Act6Camera_C *c; } demo23Cut0Task0Thread0Act6Camera_N;

extern f32 D_801E7650, D_801E7654, D_801E7658, D_801E765C, D_801E7660, D_801E7664, D_801E7668, D_801E766C, D_801E7670;

#define R (*(demo23Cut0Task0Thread0Act6Camera_N **)&gDemoTask4Obj)

s32 demo23Cut0Task0Thread0Act6Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye(22.5f, 11.6999998f, 94.7f);
    D_8038BD88(6.9000001f, 12.8999996f, 106.4f);
    R->n8->n24->c->f4 = -2.5f;
    R->n8->n24->c->f8 = 0.0f;
    R->n8->n24->c->fC = 92.8000031f;
    R->n8->n24->c->s12 = 0;
    R->n8->n8->n24->c->f4 = (-8.69999981f);
    R->n8->n8->n24->c->f8 = 0.0f;
    R->n8->n8->n24->c->fC = 101.300003f;
    R->n8->n8->n24->c->s12 = 0x582;
    R->n8->n8->n8->n8->n24->c->f4 = 13.3000002f;
    R->n8->n8->n8->n8->n24->c->f8 = 0.0f;
    R->n8->n8->n8->n8->n24->c->fC = 104.800003f;
    R->n8->n8->n8->n8->n24->c->s12 = 0x109A;
    return 7;
}
