#include "context.h"

typedef struct playerMoveTurnAround_StructGlobal {
    u8 pad[0xE0];
    playerMoveJog_Outer *unkE0;
} playerMoveTurnAround_StructGlobal;

typedef struct playerMoveTurnAround_Sub {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveTurnAround_Sub;

typedef struct playerMoveTurnAround_Arg2 {
    u8 pad[0x1C];
    playerMoveTurnAround_Sub unk1C;
} playerMoveTurnAround_Arg2;

extern void humanoidSetBodyMotion();
void playerMoveTurnAround(playerMoveJog_Arg0 *arg0, s32 arg1, playerMoveTurnAround_Arg2 *arg2, u16 arg3)
{
    playerMoveTurnAround_Sub *temp;
    playerMoveJog_Inner *inner;

    temp = &arg2->unk1C;
    if (arg2->unk1C.unk0 == 0x01680022) {
        if (arg3 == 0) {
            return;
        }
        {
            temp->unk0 = 0x0168003E;
            temp->unk4 = 0;
            temp->unk6 = 0;
            humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)temp);
            inner = ((playerMoveTurnAround_StructGlobal *)&gGameWork)->unkE0->unk2C;
            inner->unk12 = inner->unk12 + 0x1000;
            inner = ((playerMoveTurnAround_StructGlobal *)&gGameWork)->unkE0->unk2C;
            inner->unk12 = inner->unk12 & 0x1FFF;
            motionPlay(arg1, arg2);
        }
    } else {
        temp->unk0 = 0x01680022;
        temp->unk4 = 0;
        temp->unk6 = 0;
        humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)temp);
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        arg0->unk2C |= 0x80;
    }
}
