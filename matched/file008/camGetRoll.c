#include "common.h"



extern void camGetViewAngles(s16 *, s16 *);
extern void camRollFromUp(s16, s16, s32, s32, f32, s32);
extern camGetRoll_StructA *D_801BBCD8;

void camGetRoll(s32 arg0) {
    s16 sp26;
    s16 sp24;
    camGetRoll_StructB *temp_v0;

    camGetViewAngles(&sp26, &sp24);
    temp_v0 = D_801BBCD8->unk2C;
    camRollFromUp(sp26, sp24, temp_v0->unk48, temp_v0->unk4C, temp_v0->unk50, arg0);
}
