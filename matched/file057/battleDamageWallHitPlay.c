#include "common.h"

struct battleStrikeGuardedHit_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
};
extern struct battleStrikeGuardedHit_StructGlobal gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_803864A0[];
extern u8 D_80386510[];
extern u8 D_80386530[];
typedef struct battleDamageMotionPlay_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleDamageMotionPlay_G;
#define GG ((battleDamageMotionPlay_G *)&gGameWork)
extern void gobjSetMidProc(s32, void *);
extern u16 motionScaleFrames(s32);
extern s32 func_801DB6B8(s32 arg0, s32 arg1, s32 arg2);
extern u16 func_801DFE28(s32);
extern u8 battleFighterDownWaitEnd[];
extern void battleFighterRotateHitBox(s32, s16);
extern void battleFighterRumbleStop(s32 arg0);
extern void battlePlaySoundAtObj(void *, s32, f32);
extern void battleStrikeReturn();
typedef struct battleDamageWallHitPlay_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 4;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 b9 : 2;
    u32 b11 : 2;
    u32 rest : 19;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} battleDamageWallHitPlay_Struct;
typedef struct battleDamageWallHitPlay_StructSub {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} battleDamageWallHitPlay_StructSub;
typedef struct battleDamageWallHitPlay_StructObj {
    u8 pad0[0x1C];
    battleDamageWallHitPlay_StructSub unk1C;
    u8 pad28[0x7C - 0x28];
    void *unk7C;
    u16 unk80;
} battleDamageWallHitPlay_StructObj;
typedef struct battleDamageWallHitPlay_StructArg0 {
    u8 pad0[0x5C];
    battleDamageWallHitPlay_StructObj *unk5C;
} battleDamageWallHitPlay_StructArg0;
typedef struct battleDamageWallHitPlay_StructInner {
    u8 pad0[0x12];
    s16 unk12;
} battleDamageWallHitPlay_StructInner;
typedef struct battleDamageWallHitPlay_StructOuter {
    u8 pad0[0x2C];
    battleDamageWallHitPlay_StructInner *unk2C;
} battleDamageWallHitPlay_StructOuter;
typedef struct battleDamageWallHitPlay_StructWord {
    u8 pad0[0x30];
    u32 word;
} battleDamageWallHitPlay_StructWord;
extern void battleGetUpStart(u8 *arg0, s32 arg1);
extern void battleLandingThud(s32, s32, u8);
void battleDamageWallHitPlay(s32 arg0, void **arg1)
{
    battleDamageWallHitPlay_Struct *s;
    battleDamageWallHitPlay_StructObj *obj;
    battleDamageWallHitPlay_StructInner *inner;
    s32 soundFrame;
    s32 effectFrame7;
    s32 effectFrame21;
    s32 effectFrame30;
    s32 animationId;
    s16 a1;
    battleDamageWallHitPlay_StructSub *p;
    battleDamageWallHitPlay_StructObj **po = &obj;

    if (arg0 == gGameWork.unkDC) {
        s = (battleDamageWallHitPlay_Struct *) (&D_801BC03C);
    } else {
        s = (battleDamageWallHitPlay_Struct *) (&D_801BC3D8);
    }
    *po = ((battleDamageWallHitPlay_StructArg0 *) arg0)->unk5C;
    inner = ((battleDamageWallHitPlay_StructOuter *) (*arg1))->unk2C;
    s->b7 = 1;
    if (GG->unk1031 == 0xF) {
        return;
    }
    if (((void *) D_80386510) == (*po)->unk7C) {
        if (((s->unk2 <= 0) || (s->b3 == 1)) || (s->b3 == 4)) {
            (*po)->unk7C = D_80386530;
            s->b11 = 1;
        }
    }
    p = &(*po)->unk1C;
    animationId = p->unk0;
    if ((animationId == 0x0190006B) || (animationId == 0x0190006C)) {
        soundFrame = (u16) (p->unk8 * 9.0f);
        if (motionScaleFrames(soundFrame) == p->unk4) {
            battlePlaySoundAtObj(arg0, (u16) ((func_801DFE28(arg0) == 1) ? (0x30D) : (0x30C)), 1.0f);
        }
    }
    if ((p->unk0 == 0x0190006E &&
         ((effectFrame7 = (u16) (p->unk8 * 7.0f), motionScaleFrames(effectFrame7) == p->unk4) ||
          (effectFrame21 = (u16) (p->unk8 * 21.0f), motionScaleFrames(effectFrame21) == p->unk4))) ||
        (p->unk0 == 0x0190006C &&
         (effectFrame30 = (u16) (p->unk8 * 30.0f), motionScaleFrames(effectFrame30) == p->unk4))) {
        battleLandingThud(arg0, (s32) arg1, 0);
    }
    if (((*po)->unk80 == 2) && (((void *) D_803864A0) == (*po)->unk7C)) {
        a1 = (s->b9 == 3) ? (0x800) : (0x1800);
        inner->unk12 += a1;
        battleFighterRotateHitBox(arg0, a1);
    }
    if (func_801DB6B8(arg0, (s32) arg1, 0) != 0) {
        battleFighterRumbleStop(arg0);
        p = (battleDamageWallHitPlay_StructSub *) ((battleDamageWallHitPlay_StructWord *) s)->word;
        if ((((u32) p << 1) >> 30) || (s->unk2 <= 0)) {
            gobjSetMidProc(arg0, battleFighterDownWaitEnd);
        } else if (!(((u32) p << 11) >> 30)) {
            gobjSetMidProc(arg0, battleStrikeReturn);
        } else {
            battleGetUpStart(arg0, (s32) arg1);
        }
    }
    s->unk392 = 1;
}
