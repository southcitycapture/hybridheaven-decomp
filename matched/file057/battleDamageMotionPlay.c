#include "common.h"
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
typedef struct battleStrikeGuardedHit_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeGuardedHit_StructGlobal;
extern struct battleStrikeGuardedHit_StructGlobal gGameWork;
typedef struct battleDamageMotionPlay_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleDamageMotionPlay_G;
#define GG ((battleDamageMotionPlay_G *)&gGameWork)
extern void gobjSetMidProc(s32, void *);
extern s32 func_801DB6B8(s32 arg0, s32 arg1, s32 arg2);
extern u8 battleFighterDownWaitEnd[];
extern s32 battleFighterStartKnockOut();
extern void battleFighterRotateHitBox(s32, s16);
extern void battleFighterRumbleStop(s32 arg0);
extern void battleStrikeClearHitNodes();
extern void battleStrikeReturn();
typedef struct battleDamageMotionCue_Struct2 {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} battleDamageMotionCue_Struct2;
u8 battleDamageMotionCue(battleDamageMotionCue_Struct2 *arg0);
typedef struct battleDamageMotionPlay_Inner {
    u8 pad0[0x1C];
    battleDamageMotionCue_Struct2 unk1C;
    u8 pad[0x80 - 0x1C - sizeof(battleDamageMotionCue_Struct2)];
    u16 unk80;
} battleDamageMotionPlay_Inner;
typedef struct battleDamageMotionPlay_Arg0 {
    u8 pad0[0x5C];
    battleDamageMotionPlay_Inner *unk5C;
} battleDamageMotionPlay_Arg0;
void battleGetUpStart(u8 *arg0, s32 arg1);
typedef struct battleDizzyStart_StructArg {
    u8 pad[0x5C];
    void *unk5C;
} battleDizzyStart_StructArg;
void battleDizzyStart(battleDizzyStart_StructArg *arg0, s32 arg1);
typedef struct battleIceFreezeStart_StructArg {
    u8 pad[0x5C];
    void *unk5C;
} battleIceFreezeStart_StructArg;
void battleIceFreezeStart(battleIceFreezeStart_StructArg *arg0, s32 arg1);
void battleKnockbackSlide(s32 arg0, void **arg1);
extern void battleLandingThud(s32, s32, u8);


typedef struct battleDamageMotionPlay_S {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 a : 1;
    u32 b : 2;
    u32 c : 4;
    u32 d : 1;
    u32 e : 1;
    u32 f : 2;
    u32 g : 2;
    u32 rest : 19;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x2F8 - 0x2DA];
    u8 unk2F8;
    u8 pad2F9[0x320 - 0x2F9];
    u8 unk320;
    u8 unk321;
    u8 pad322[0x392 - 0x322];
    u8 unk392;
    u8 pad393[3];
    u8 unk396;
} battleDamageMotionPlay_S;

typedef struct battleDamageMotionPlay_Obj2 {
    u8 pad0[0x12];
    s16 unk12;
} battleDamageMotionPlay_Obj2;

typedef struct battleDamageMotionPlay_Obj {
    u8 pad0[0x2C];
    battleDamageMotionPlay_Obj2 *unk2C;
} battleDamageMotionPlay_Obj;
extern s32 battleDamageWallHit(s32, s32);

void battleDamageMotionPlay(battleDamageMotionPlay_Arg0 *arg0, s32 arg1) {
    battleDamageMotionPlay_Inner *sp24;
    u8 v;
    battleDamageMotionPlay_S *self;
    battleDamageMotionPlay_S *other;
    s16 var_a1;
    u8 r;

    sp24 = arg0->unk5C;
    self = (battleDamageMotionPlay_S *)((s32)arg0 == GG->unkDC ? D_801BC03C : D_801BC3D8);
    other = (battleDamageMotionPlay_S *)((s32)arg0 != GG->unkDC ? D_801BC03C : D_801BC3D8);
    if (GG->unk1031 == 0xF) {
        return;
    }
    battleStrikeClearHitNodes(arg0, arg1);
    self->d = 1;
    r = battleDamageMotionCue(&sp24->unk1C);
    if (r != 0) {
        battleLandingThud((s32)arg0, arg1, r);
    }
    if ((other->unk2D8 == 0x13 && other->unk2D9 < 5) || other->unk2D8 == 0xC || other->unk2D8 == 0 || other->unk2D8 == 1) {
        v = self->unk2F8;
        if (v < 3 || v == 6) {
            battleKnockbackSlide((s32)arg0, (void **)arg1);
        }
    }
    if (sp24->unk80 == 2) {
        v = self->unk320;
        if (v == 1 || v == 3) {
            var_a1 = -0x800;
            if (self->unk321 == 3) {
                var_a1 = 0x800;
            }
            if (self->f == 3) {
                var_a1 = -var_a1;
            }
            (*(battleDamageMotionPlay_Obj **)arg1)->unk2C->unk12 += var_a1;
            (*(battleDamageMotionPlay_Obj **)arg1)->unk2C->unk12 &= 0x1FFF;
            battleFighterRotateHitBox((s32)arg0, var_a1);
        }
    }
    if (func_801DB6B8((s32)arg0, arg1, 0) != 0) {
        v = other->unk2D8;
        if (v != 0xC && v != 0x13) {
            battleFighterRumbleStop((s32)arg0);
        }
        if (self->unk2 <= 0 && self->b == 0) {
            self->b = 1;
        }
        if (self->g == 0) {
            if (self->b != 0 || self->unk2 <= 0) {
                battleFighterStartKnockOut(arg0, arg1);
            } else if (self->c == 1) {
                battleDizzyStart((void *)arg0, arg1);
            } else if (self->c == 4 || self->unk396 != 0) {
                battleIceFreezeStart((void *)arg0, arg1);
            } else {
                gobjSetMidProc((s32)arg0, battleStrikeReturn);
            }
        } else if (self->b != 0 || self->unk2 <= 0) {
            gobjSetMidProc((s32)arg0, battleFighterDownWaitEnd);
        } else {
            battleGetUpStart((u8 *)arg0, arg1);
        }
    } else {
        v = self->unk2F8;
        if (v >= 3 && v < 6 && battleDamageWallHit((s32)arg0, arg1) != 0) {
            return;
        }
    }
    self->unk392 = 0;
}
