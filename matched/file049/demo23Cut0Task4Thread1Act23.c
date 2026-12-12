#include "common.h"
extern u8 *gDemoTask4Obj;
extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern s32 demoFrameTimerGet(s32 a0, s32 a1);
extern s32 demoActor2DIsMotion(s32, s32);
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);


extern f32 D_801E7730;
extern f32 D_801E7734;
extern f32 D_801E7738;
extern f32 D_801E773C;

typedef struct demo23Cut0Task4Thread1Act23_StructPos {
    u8 pad[4];
    f32 x;
    f32 y;
    f32 z;
} demo23Cut0Task4Thread1Act23_StructPos;

typedef struct demo23Cut0Task4Thread1Act23_StructNode {
    u8 pad[8];
    struct demo23Cut0Task4Thread1Act23_StructNode *unk8;
    u8 padC[0x18];
    struct demo23Cut0Task4Thread1Act23_StructNode *unk24;
    u8 pad28[4];
    demo23Cut0Task4Thread1Act23_StructPos *unk2C;
} demo23Cut0Task4Thread1Act23_StructNode;

#define NODE (*(demo23Cut0Task4Thread1Act23_StructNode **)&gDemoTask4Obj)

s32 demo23Cut0Task4Thread1Act23(s32 arg0, s32 arg1) {
    f32 t;
    demo23Cut0Task4Thread1Act23_StructPos *pos;

    if (demoFrameTimerElapsed(4, 1, 0x4B) != 0) {
        demoFrameTimerStop(4, 1);
        return 0x18;
    }
    t = (f32)(u32)demoFrameTimerGet(4, 1) / 75.0f;
    NODE->unk8->unk8->unk24->unk2C->x = (-0.699999809f) * t + (-8.69999981f);
    NODE->unk8->unk8->unk24->unk2C->z = 34.0f * t + 174.199997f;
    if (demoActor2DIsMotion(0x01B8001B, 0x18) != 0 || demoActor2DIsMotion(0x01B8001B, 0x3C) != 0) {
        pos = NODE->unk8->unk8->unk24->unk2C;
        demoSoundPlayAt(pos->x, pos->y, *(s32 *)&pos->z, 0x67D, 1.20000005f, 1.0f);
    }
    return 0x17;
}
