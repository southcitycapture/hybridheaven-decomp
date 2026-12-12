#include "common.h"
extern void *gDemoTask4Obj;
extern s32 D_801E625C;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();
s32 demoActor29MotionDone(void);
s32 demoActor29IsMotion(s32, s32);
void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);


struct demo03Cut0Task4Thread0Act23_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo03Cut0Task4Thread0Act23_Node {
    u8 pad0[8];
    struct demo03Cut0Task4Thread0Act23_Node *unk8;
    u8 pad1[0x18];
    struct demo03Cut0Task4Thread0Act23_Node *unk24;
    u8 pad2[4];
    struct demo03Cut0Task4Thread0Act23_Vec *unk2C;
};
#define NP0 ((s32)gDemoTask4Obj)
#define NP1 (*(struct demo03Cut0Task4Thread0Act23_Node **)(NP0 + 8))
#define NP2 (*(struct demo03Cut0Task4Thread0Act23_Node **)((s32)NP1 + 0x24))
#define NCH (*(struct demo03Cut0Task4Thread0Act23_Vec **)((s32)NP2 + 0x2C))

s32 demo03Cut0Task4Thread0Act23(s32 arg0, s32 arg1) {
    NCH->unk8 = 0.0f;
    switch (D_801E625C) {
    case 0:
        demoMotionSet(0, 0x0348001F, 0, 0, 6.0f);
        D_801E625C = 1;
        break;
    case 1:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x03480020, 0, 0, 5.0f);
            D_801E625C = 2;
        }
        break;
    case 2:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x03480021, 0, 0, 5.0f);
            D_801E625C = 3;
        }
        break;
    case 3:
        if (demoActor29MotionDone() != 0) {
            demoMotionBlend(0, 0x01B8001B, 0, 0, 5.0f);
            D_801E625C = 4;
        }
        break;
    case 4:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x01B8001B, 0, 0x100, 2.0f);
            D_801E625C = 5;
        }
        break;
    case 5:
        if ((demoActor29IsMotion(0x01B8001B, 0x18) != 0) || (demoActor29IsMotion(0x01B8001B, 0x3C) != 0)) {
            demoSoundPlayAt(NCH->unk4, NCH->unk8, NCH->unkC, 0x676, 1.2f, 1.0f);
        }
        break;
    }
    return 0x17;
}
