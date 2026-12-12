#include "context.h"

extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern void obj022CamEaseTo(void *, f32, f32, s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 obj022Kind1CamFront[];

void obj022Kind1PlayMotion(u8 *arg0, s32 arg1) {
    u8 *sp4C;
    f32 sp40[3];

    sp4C = *(u8 **)(arg0 + 0x5C);
    humanoidGetNodePos(sp40, arg1, sp4C, 6);
    obj022SetFlags60B00(arg0);
    obj022CamEaseTo(arg0, 0.01f, 0.1f, *(s32 *)&D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 23.0f, D_801BBCD0->unk2C->unkC, (0.07f), sp40[0], sp40[1], sp40[2], (0.2f), 35.0f);
    if (*(u16 *)(arg0 + 0x70) == 0x22) {
        sndPlay2(0x13C);
    }
    if (motionPlay(arg1, sp4C) != 0) {
        *(s16 *)(sp4C + 0x78) = 1;
        gobjSetMidProc(arg0, (s32)obj022Kind1CamFront);
        (&D_8021B028)[0] = (f32)(randInt(0xA) - 5);
        (&D_8021B028)[1] = (f32)randInt(0x14);
        (&D_8021B028)[2] = (f32)(randInt(0xA) - 5);
    }
}
