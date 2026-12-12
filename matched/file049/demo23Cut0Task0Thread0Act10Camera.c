#include "context.h"

typedef struct demo23Cut0Task0Thread0Act10Camera_StructB { u8 pad[4]; f32 f4; f32 f8; f32 fC; u8 p[2]; s16 s12; } demo23Cut0Task0Thread0Act10Camera_StructB;
typedef struct demo23Cut0Task0Thread0Act10Camera_StructA { u8 pad[8]; struct demo23Cut0Task0Thread0Act10Camera_StructA *n8; u8 pad2[0x18]; struct demo23Cut0Task0Thread0Act10Camera_StructA *n24; u8 p3[4]; demo23Cut0Task0Thread0Act10Camera_StructB *n2C; } demo23Cut0Task0Thread0Act10Camera_StructA;
typedef struct demo23Cut0Task0Thread0Act10Camera_StructE { u8 pad[0x30]; f32 f[6]; } demo23Cut0Task0Thread0Act10Camera_StructE;
typedef struct demo23Cut0Task0Thread0Act10Camera_StructD { u8 pad[0x2C]; demo23Cut0Task0Thread0Act10Camera_StructE *e; } demo23Cut0Task0Thread0Act10Camera_StructD;
extern demo23Cut0Task0Thread0Act10Camera_StructD *D_801BBCD8;
extern f32 D_801E7688, D_801E768C, D_801E7690, D_801E7694, D_801E7698, D_801E769C;
extern f32 D_801E76A0, D_801E76A4, D_801E76A8, D_801E76AC, D_801E76B0, D_801E76B4, D_801E76B8;

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
#define R (*(demo23Cut0Task0Thread0Act10Camera_StructA **)&gDemoTask4Obj)
#define L0 R->n8->n24->n2C
#define L1 R->n8->n8->n24->n2C
#define L2 R->n8->n8->n8->n24->n2C
#define L3 R->n8->n8->n8->n8->n24->n2C
#define L4 R->n8->n8->n8->n8->n8->n24->n2C

s32 demo23Cut0Task0Thread0Act10Camera(s32 arg0, s32 arg1) {
    if (((demo23Cut0Task0Thread0Act7_Struct *)demoGetTask(4))->unkC >= 0xF) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye((-24.1000004f), 13.8999996f, 100.0f);
        D_8038BD88((-3.4000001f), 14.8999996f, 100.6f);
        L0->f4 = (-1.89999998f);
        L0->f8 = 0.0f;
        L0->fC = 97.0f;
        L0->s12 = 0;
        D_801E7770[0] = D_801BBCD8->e->f[0] - L0->f4;
        D_801E7770[1] = D_801BBCD8->e->f[1] - L0->f8;
        D_801E7770[2] = D_801BBCD8->e->f[2] - L0->fC;
        D_801E7780[0] = D_801BBCD8->e->f[3] - L0->f4;
        D_801E7780[1] = D_801BBCD8->e->f[4] - L0->f8;
        D_801E7780[2] = D_801BBCD8->e->f[5] - L0->fC;
        L1->f4 = (-8.69999981f);
        L1->f8 = 0.0f;
        L1->fC = 105.5f;
        L1->s12 = 0;
        demoMotionSet(1, 0x01B8001B, 0, 0x1100, 2.0f);
        L2->f4 = 14.8000002f;
        L2->f8 = 0.0f;
        L2->fC = 120.099998f;
        L2->s12 = 0x16AF;
        L3->f4 = 13.3000002f;
        L3->f8 = 0.0f;
        L3->fC = 104.800003f;
        L3->s12 = 0x18D1;
        L4->f4 = 15.3000002f;
        L4->f8 = 0.0f;
        L4->fC = 128.300003f;
        L4->s12 = 0x12DA;
        demo23CamTrackTask4Model();
        return 0xB;
    }
    return 0xA;
}
