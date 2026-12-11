#include "context.h"

typedef struct battleStrikeHitCheckEnd_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} battleStrikeHitCheckEnd_Struct;

extern void battleStrikeClearHitNodes(s32 arg0, s32 arg1);

void battleStrikeHitCheckEnd(s32 arg0, s32 arg1, battleStrikeHitCheckEnd_Struct *arg2) {
    arg2->unk2DE = 0;
    arg2->unk2EC = 1.0f;
    battleStrikeClearHitNodes(arg0, arg1);
}
