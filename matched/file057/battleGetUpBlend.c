#include "context.h"

typedef struct battleGetUpBlend_Struct { s32 a; s32 b; s32 c; } battleGetUpBlend_Struct;
typedef struct battleGetUpBlend_S2 { u8 p0[2]; s16 s2; u8 p4[0x2C]; u32 u30; } battleGetUpBlend_S2;
extern s32 motionBlendToAll(s32, s32, battleGetUpBlend_Struct, s32);
extern void humanoidSetBodyMotion(s32, battleGetUpBlend_Struct);
extern u16 motionPlay(u32 **, void *);
extern void battleFighterOpenDefenceCommand();
extern struct battleStrikeGuardedHit_StructGlobal gGameWork;
extern void gobjSetMidProc(s32, void *);
extern battleGetUpBlend_Struct D_80386A00;
extern u8 battleFighterDownWaitEnd[];
extern u8 battleDownWait[];
extern u8 battleStandUp[];

void battleGetUpBlend(u8 *arg0, s32 arg1) {
    battleGetUpBlend_S2 *v1;
    battleGetUpBlend_S2 *v0;
    s32 a1;
    battleGetUpBlend_Struct sp28;
    u32 w;

    if (arg0 == *(u8 **)((u8 *)&gGameWork + 0xDC)) {
        v1 = (battleGetUpBlend_S2 *)((u8 *)&gGameWork + 0x44C);
    } else {
        v1 = (battleGetUpBlend_S2 *)((u8 *)&gGameWork + 0x7E8);
    }
    if (arg0 != *(u8 **)((u8 *)&gGameWork + 0xDC)) {
        v0 = (battleGetUpBlend_S2 *)((u8 *)&gGameWork + 0x44C);
    } else {
        v0 = (battleGetUpBlend_S2 *)((u8 *)&gGameWork + 0x7E8);
    }
    a1 = *(s32 *)(arg0 + 0x5C);
    sp28 = D_80386A00;
    if (v1->s2 <= 0 || (w = v1->u30, ((w << 1) >> 30) != 0)) {
        gobjSetMidProc((s32)arg0, battleFighterDownWaitEnd);
        return;
    }
    if (v0->s2 <= 0 || ((v0->u30 << 1) >> 30) != 0) {
        gobjSetMidProc((s32)arg0, battleStandUp);
        return;
    }
    if (*((u8 *)&gGameWork + 0x1031) != 0xF) {
        if ((*(u16 *)&v1->u30 & 7) == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        if (((w << 11) >> 30) == 2) {
            sp28.a = 0x0190001C;
        } else if (((w << 11) >> 30) == 3) {
            sp28.a = 0x0190001D;
        } else {
            sp28.a = 0x0190001B;
        }
        if (motionBlendToAll(arg1, a1, sp28, 3) != 0) {
            humanoidSetBodyMotion(arg1, sp28);
            motionPlay(arg1, a1);
            gobjSetMidProc((s32)arg0, battleDownWait);
        }
    }
}
