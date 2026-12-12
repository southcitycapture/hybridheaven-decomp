#include "context.h"
typedef struct demo09Cut0Task4Thread2Act3Wait_Struct {
    u8 pad0[8];
    struct demo09Cut0Task4Thread2Act3Wait_Struct *unk8;
    u8 pad1[0x18];
    struct demo09Cut0Task4Thread2Act3Wait_Struct *unk24;
    u8 pad2[4];
    demo09Cut0Task4Thread1Act1_Struct5 *unk2C;
} demo09Cut0Task4Thread2Act3Wait_Struct;
extern f32 D_801E8D40;
extern f32 D_801E8D44;
#define P (*(demo09Cut0Task4Thread2Act3Wait_Struct **)&gDemoTask4Obj)
s32 demo09Cut0Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    if (D_801E8718 == 0) goto c0;
    if (D_801E8718 != 1) return 3;
    goto c1;
c0:
    if (demoTimeElapsed(0x025C3F7E) != 0) {
        P->unk8->unk8->unk8->unk24->unk2C->unk4 = (24.299999237060547f);
        P->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        P->unk8->unk8->unk8->unk24->unk2C->unkC = (981.0f);
        P->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionBlend(2, 0x03480042, 0, 0, 5.0f);
        D_801E8718 = 1;
    }
    goto r3;
c1:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(2, 0x02A80060, 0, 0, 1.5f);
        return 4;
    }
r3:
    return 3;
}
