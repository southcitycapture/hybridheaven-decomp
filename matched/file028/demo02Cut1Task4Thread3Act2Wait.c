#include "common.h"
typedef struct demo02Cut0Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo02Cut0Task4Thread1Act1_StructE;
typedef struct demo02Cut0Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo02Cut0Task4Thread1Act1_StructE *unk2C;
} demo02Cut0Task4Thread1Act1_StructD;
typedef struct demo02Cut0Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo02Cut0Task4Thread1Act1_StructD *unk24;
} demo02Cut0Task4Thread1Act1_StructC;
typedef struct demo02Cut0Task4Thread1Act1_StructB {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act1_StructC *unk8;
} demo02Cut0Task4Thread1Act1_StructB;
typedef struct demo02Cut0Task4Thread1Act1_StructA {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act1_StructB *unk8;
} demo02Cut0Task4Thread1Act1_StructA;
extern struct demo02Cut0Task4Thread1Act1_StructA *gDemoTask4Obj;
extern s32 demoTimeElapsed(u64);


extern s32 D_80206474;
extern f32 D_802089E4;
extern void demoTimerStart(s32, s32);
extern s32 demoMotionSet(s32, s32, s32, s32, f32);

#define FUNC_801EE778_NDATA ((*(GObj **)&gDemoTask4Obj)->child->child->child->child->dobjs->ndata)

s32 demo02Cut1Task4Thread3Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        FUNC_801EE778_NDATA->x = 0.0f;
        FUNC_801EE778_NDATA->y = 21.0f;
        FUNC_801EE778_NDATA->z = 26.8999996f;
        FUNC_801EE778_NDATA->rotY = 0x1000;
        demoMotionSet(3, 0x03480011, 0, 1, 1.0f);
        demoTimerStart(4, 3);
        D_80206474 = 0;
        return 3;
    }
    return 2;
}
