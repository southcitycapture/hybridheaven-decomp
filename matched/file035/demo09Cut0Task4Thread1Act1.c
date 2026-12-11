#include "common.h"






extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern f32 D_801E8D38;
extern f32 D_801E8D3C;
extern demo09Cut0Task4Thread1Act1_Struct1 *D_801DAB14;

s32 demo09Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo09Cut0Task4Thread1Act1_Struct4 *temp_v0;

    temp_v0 = D_801DAB14->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (4.099999904632568f);
        D_801DAB14->unk8->unk8->unk24->unk2C->unk8 = -1.0f;
        D_801DAB14->unk8->unk8->unk24->unk2C->unkC = (3.5999999046325684f);
        D_801DAB14->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(1, 0x03480080, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}
