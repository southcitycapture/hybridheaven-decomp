#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
typedef struct battleGrappleBreakRecover_Copy { s32 unk0; s32 unk4; s32 unk8; } battleGrappleBreakRecover_Copy;
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);
extern s32 battleFighterRotateToOpponent();
extern s32 battleFighterFaceOpponentStep(s32, s32);
typedef struct battleStrikeMotion1DTurn_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeMotion1DTurn_Struct;
extern void *battleFighterMotionRequestIdx(s32, s32, s32);
void *battleStrikeEntryByTech(u8 arg0);
extern void *battleGetStrikeEntry(void *arg0);
typedef struct battleStrikeHitQuadrant_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeHitQuadrant_Struct;
void battleGetStrikeLimbPos(struct battleStrikeHitQuadrant_Struct *arg0, s32 arg1, s32 arg2);
typedef struct battleStrikePrepare_Node {
    u8 pad0[6];
    s16 unk6;
    struct battleStrikePrepare_Node *unk8;
} battleStrikePrepare_Node;
typedef struct battleStrikePrepare_Sub {
    u8 pad0[0x7C];
    battleStrikePrepare_Node *unk7C;
    s16 unk80;
    u16 unk82;
} battleStrikePrepare_Sub;
typedef struct battleStrikePrepare_Arg {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x5C - 0x38];
    battleStrikePrepare_Sub *unk5C;
} battleStrikePrepare_Arg;



typedef struct battleStrikePrepare_Tbl {
    battleStrikePrepare_Node *e[5][3];
} battleStrikePrepare_Tbl;



typedef struct battleStrikePrepare_Info {
    u8 pad0;
    u8 unk1;
    u8 pad2[6];
    u16 unk8;
    u8 padA[6];
    battleStrikePrepare_Node *unk10;
} battleStrikePrepare_Info;

typedef struct battleStrikePrepare_Data {
    u8 pad0[0x12];
    u16 unk12;
} battleStrikePrepare_Data;

typedef struct battleStrikePrepare_State {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x10];
    u32 pad30 : 9;
    u32 f : 2;
    u32 pad31 : 21;
    u8 pad34[0x2D4 - 0x34];
    battleStrikePrepare_Data *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[2];
    u8 unk2DC;
    u8 pad2DD;
    u8 unk2DE;
    u8 pad2DF[0x2EC - 0x2DF];
    f32 unk2EC;
    u8 pad2F0[0x2F9 - 0x2F0];
    u8 unk2F9;
    u8 pad2FA[0x314 - 0x2FA];
    battleStrikeHitQuadrant_Struct unk314;
    u8 pad320[0x392 - 0x320];
    u8 unk392;
} battleStrikePrepare_State;

extern battleStrikePrepare_Tbl D_803863FC;
extern s32 battleStrikeRangeLevel(void *, u8);
extern void battleStrikeSetHitNodes(s32, void *, u8);
extern void battleStrikeMain();
extern void battleComboStrikeMain();

extern void *battleFighterMotionRequestIdx(s32, s32, s32);
void battleStrikePrepare(battleStrikePrepare_Arg *arg0, s32 arg1) {
    battleStrikePrepare_Sub *sub;
    battleStrikePrepare_State *s;
    battleStrikePrepare_Info *info;
    u16 ok;
    s32 ret;
    battleStrikePrepare_Tbl tbl;
    battleStrikePrepare_Node *old;
    u16 n;
    u8 res;
    battleGrappleBreakRecover_Copy pos;
    extern void humanoidSetHandModels();

    sub = arg0->unk5C;
    if (arg0 == (battleStrikePrepare_Arg *)D_801BBCCC) {
        s = (battleStrikePrepare_State *)D_801BC03C;
    } else {
        s = (battleStrikePrepare_State *)D_801BC3D8;
    }
    if (s->f == 0) {
        battleFighterMotionRequestIdx((battleStrikeMotion1DTurn_Struct *)&pos, (s32)arg0, 0);
        ret = motionBlendToAll(arg1, (s32)sub, pos, 0xA);
        ok = ret;
        if (ret != 0) {
            if (s->f == 0) {
                s->f = s->unk2F9 + 2;
            }
        } else if (arg0->unk36 == 0x11D) {
        } else {
            battleFighterRotateToOpponent(arg0, 0);
        }
    } else {
        ok = 1;
    }
    if (ok != 0) {
        if (arg0->unk36 == 0x11D) {
            res = 0;
        } else {
            res = battleFighterFaceOpponentStep((s32)arg0, arg1);
        }
        if (res == 0) {
            if (s->f == 0) {
                s->f = s->unk2F9 + 2;
            }
            info = battleGetStrikeEntry(s);
            battleStrikeSetHitNodes(arg1, s, info->unk1);
            sub->unk7C = info->unk10;
            sub->unk80 = info->unk8 != 0 ? 3 : 2;
            sub->unk82 = info->unk8;
            battleGetStrikeLimbPos(&s->unk314, (s32)arg0, arg1);
            humanoidSetHandModels(arg0, arg1, 0);
            s->unk2DE = 0;
            s->unk2EC = (f32)s->unk2D4->unk12 / 100.0;
            if (s->unk2D9 != 0x24) {
                tbl = D_803863FC;
                ret = battleStrikeRangeLevel(arg0, s->unk2D9);
                if (ret == 3) {
                    s->unk2DC = 0;
                    n = 5;
                } else if ((u8)ret == 2) {
                    s->unk2DC = 1;
                    n = 3;
                    if (((u8 *)battleStrikeEntryByTech(s->unk2D9))[1] == 0) {
                        n = 4;
                    }
                } else {
                    s->unk2DC = 2;
                    n = 5;
                }
                old = sub->unk7C;
                sub->unk7C = tbl.e[info->unk1 % 5][s->unk2DC];
                sub->unk7C->unk8 = old;
                sub->unk7C->unk6 = 0;
                sub->unk80 = 3;
                if (info->unk1 == 1 || info->unk1 == 0) {
                    sub->unk82 = n * s->unk18;
                } else {
                    sub->unk82 = n * s->unk1C;
                }
            }
            if (s->unk2D8 == 0xA || s->unk2D8 == 9) {
                gobjSetMidProc(arg0, battleComboStrikeMain);
            } else {
                gobjSetMidProc(arg0, battleStrikeMain);
            }
        }
    }
    s->unk392 = 0;
}
