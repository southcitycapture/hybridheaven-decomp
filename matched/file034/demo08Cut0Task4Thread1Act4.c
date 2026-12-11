#include "context.h"

extern f32 D_801E9670;
extern f32 D_801E9674;
extern f32 D_801E9678;
s32 demoActor30IsMotion(s32 a0, s32 a1);

typedef struct demo08Cut0Task4Thread1Act4_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo08Cut0Task4Thread1Act4_Struct;

s32 demo08Cut0Task4Thread1Act4(s32 arg0, s32 arg1) {
    demo08Cut0Task4Thread1Act4_Struct *temp_v0;
    demo08Cut0Task4Thread1Act4_Struct *temp_v0_2;

    temp_v0 = (demo08Cut0Task4Thread1Act4_Struct *) *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 8) + 8) + 0x24) + 0x2C);
    if ((temp_v0->unk4 < (-85.2f)) || (309.7f < temp_v0->unkC)) {
        demoMotionBlend(1, 0x0410000F, 0, 0x1000, 6.0f);
        return 5;
    }
    if ((demoActor30IsMotion(0x01B8001B, 0xC) != 0) || (demoActor30IsMotion(0x01B8001B, 0x1E) != 0)) {
        temp_v0_2 = (demo08Cut0Task4Thread1Act4_Struct *) *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 8) + 8) + 0x24) + 0x2C);
        demoSoundPlayAt(temp_v0_2->unk4, temp_v0_2->unk8, *(s32 *)&temp_v0_2->unkC, 0x676, 1.2f, 1.0f);
    }
    return 4;
}
