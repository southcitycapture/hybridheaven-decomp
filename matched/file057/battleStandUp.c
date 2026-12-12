#include "common.h"
typedef struct battleStrikeGuardedHit_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeGuardedHit_StructGlobal;
extern struct battleStrikeGuardedHit_StructGlobal gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
typedef struct battleStrikeHitHeight_Glob {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeHitHeight_Glob;
#define G80364D2C ((battleStrikeHitHeight_Glob *)&gGameWork)
extern void gobjSetMidProc(s32, void *);
extern u8 battleFighterDownWaitEnd[];
extern void battleFighterSetCamFollow(s32, s32);
extern void battleFighterOpenDefenceCommand();


typedef struct battleStandUp_StructA {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    union {
        struct {
            u32 b31 : 1;
            u32 b29 : 2;
            u32 b25 : 4;
            u32 pad21 : 4;
            u32 b19 : 2;
            u32 rest : 19;
        } bf;
        u16 h;
    } u30;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} battleStandUp_StructA;

typedef struct battleStandUp_StructI {
    u8 pad0[0x7C];
    void *unk7C;
    s16 unk80;
} battleStandUp_StructI;

typedef struct battleStandUp_StructO {
    u8 pad0[0x5C];
    battleStandUp_StructI *unk5C;
} battleStandUp_StructO;
extern void humanoidSetNode22To24Motion(s32, s32, s32);
extern void battleStandUpPlay();
extern u8 D_80386450[];
extern u8 D_80386470[];
extern u8 D_80386480[];

#define GB ((u8 *)&gGameWork)

void battleStandUp(battleStandUp_StructO *arg0, s32 arg1) {
    battleStandUp_StructA *a;
    battleStandUp_StructA *b;
    battleStandUp_StructI *o;
    u32 k;

    if ((s32)arg0 == G80364D2C->unkDC) {
        a = (battleStandUp_StructA *)D_801BC03C;
    } else {
        a = (battleStandUp_StructA *)D_801BC3D8;
    }
    if ((s32)arg0 != G80364D2C->unkDC) {
        b = (battleStandUp_StructA *)D_801BC03C;
    } else {
        b = (battleStandUp_StructA *)D_801BC3D8;
    }
    o = arg0->unk5C;
    a->unk392 = 0;
    if (a->unk2 <= 0 || a->u30.bf.b29 != 0) {
        gobjSetMidProc((s32)arg0, battleFighterDownWaitEnd);
        return;
    }
    if (GB[0x1031] == 0xF) {
        return;
    }
    if (b->unk2 > 0 && b->u30.bf.b29 == 0) {
        if (GB[0x1031] != 5) {
            return;
        }
        if ((a->u30.h & 7) == 5U) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        if (a->u30.bf.b31 == 1) {
            return;
        }
        if (a->u30.bf.b25 == 4) {
            return;
        }
        if (a->u30.bf.b25 == 1) {
            return;
        }
    }
    battleFighterSetCamFollow((s32)arg0, 1);
    k = a->u30.bf.b19;
    if (k == 2) {
        o->unk7C = D_80386480;
    } else if (k == 3) {
        o->unk7C = D_80386470;
    } else {
        o->unk7C = D_80386450;
    }
    humanoidSetNode22To24Motion((s32)arg0, arg1, 1);
    o->unk80 = 2;
    gobjSetMidProc((s32)arg0, (void *)battleStandUpPlay);
}
