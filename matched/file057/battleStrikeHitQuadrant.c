#include "context.h"

typedef struct battleStrikeHitQuadrant_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeHitQuadrant_Struct;

extern void battleGetStrikeLimbPos(battleStrikeHitQuadrant_Struct *arg0, s32 arg1, s32 arg2);
extern s32 battleHitQuadrant();

s32 battleStrikeHitQuadrant(s32 arg0, s32 arg1) {
    battleStrikeHitQuadrant_Struct sp24;

    battleGetStrikeLimbPos(&sp24, arg0, arg1);
    return battleHitQuadrant(arg0, arg1, sp24);
}
