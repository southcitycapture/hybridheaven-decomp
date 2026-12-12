#include "common.h"
struct battleFighterStartCommand11_Struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};
extern struct battleFighterStartCommand11_Struct gGameWork;
struct battleFighterQuickStep_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad1[0x30 - 0x4];
    u16 unk30;
    u8 unk32;
    u8 pad2[0x328 - 0x33];
    u8 unk328;
    u8 pad3[0x392 - 0x329];
    u8 unk392;
};
extern struct battleFighterQuickStep_Struct D_801BC03C;
extern struct battleFighterQuickStep_Struct D_801BC3D8;
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern s32 motionClearLoop(s32 *, u16 *);
extern s32 motionClearHold();
struct battleFighterDefenceSettle_StructM {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleFighterDefenceSettle_StructB {
    u8 pad0[0x2C];
    struct battleFighterDefenceSettle_StructM *unk2C;
};

typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x12];
    u16 unk22;      /* motionClearLoop/motionClearHold take its address as their u16 * */
} battleFighterRunCommand_StructData;
typedef struct {
    u8 pad0[0x2];
    u16 unk2;
} battleFighterRunCommand_Struct68;
typedef struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleFighterRunCommand_StructData *unk5C;
    u8 pad60[0x68 - 0x60];
    battleFighterRunCommand_Struct68 *unk68;
} battleFighterRunCommand_Actor;
#define A ((battleFighterRunCommand_Actor *)arg0)
void battleFighterStartCommand11(s32 arg0);
void battleFighterStartCommand12(void);
void battleFighterDefenceSettle(s32 arg0, struct battleFighterDefenceSettle_StructB **arg1);

struct battleFighterRunCommand_StructFighter {
    u8 pad0[6]; s16 hp; u8 pad8[2]; s16 mp;
    u8 padC[0x30-0xC];
    union battleFighterRunCommand_StructFighterFlags {
        u32 w; u16 h; u8 b[4];
        struct { u8 top:1; u8 rest0:7; u8 top1:1; u8 rest1:4; u8 low1:3; u8 byte2; u8 top3:1; u8 rest3a:2; u8 mode3:2; u8 rest3b:3; } bytes;
        struct { u8 top:1; u8 rest:6; u8 active:1; } byte0;
        struct { u32 top:1; u32 pad1:2; u32 mode:4; u32 p:4; u32 action:2; u32 q:14; u32 low:2; u32 r:3; } f;
    } flags;
    union battleFighterRunCommand_StructFighterFlags saved;
    union battleFighterRunCommand_StructFighterFlags flags38;
    union battleFighterRunCommand_StructFighterFlags saved38;
    u8 pad40[2]; s16 cost42; s16 cost44;
    u8 pad46[0x2D8-0x46];
    u8 state; u8 substate; u8 pad2DA; u8 unk2DB;
    u8 pad2DC[2]; u8 unk2DE; u8 pad2DF[0x2EC-0x2DF];
    f32 unk2EC; u8 pad2F0; u8 unk2F1; u8 pad2F2[6];
    u8 unk2F8; u8 pad2F9; u8 unk2FA;
    u8 pad2FB[0x312-0x2FB]; s16 unk312;
    u8 pad314[0x324-0x314]; void *callback; u8 unk328;
    u8 pad329[0x390-0x329]; u8 unk390; u8 pad391[3]; u8 unk394;
};
extern void battleStrikeClearHitNodes(s32, s32);
extern void battleStrikeStart(s32, s32);
extern void battleDownAttackStart(s32, s32);
extern void battleGrappleMoveStart(s32, s32);
extern void battleGroundTechStart(s32, s32);
extern void battleDownEvadeStart(s32, s32);
extern void battleGetUpStart(s32, s32);
extern void battleShotCommandInit(s32, s32);
extern void battleGrabStart(s32, s32);

void battleFighterRunCommand(s32 arg0, s32 arg1) {
    struct battleFighterRunCommand_StructFighter *p;
    struct battleFighterRunCommand_StructFighter *other;
    battleFighterRunCommand_StructData *data;
    void *vec;
    battleFighterRunCommand_Struct68 *stats;

    p =arg0 == gGameWork.unkDC ? (void *)&D_801BC03C : (void *)&D_801BC3D8;
    other = arg0 != gGameWork.unkDC ? (void *)&D_801BC03C : (void *)&D_801BC3D8;
    data = A->unk5C;
    if (gGameWork.unk1031 == 15) return;
    if (gGameWork.unk1031 == 5) {
        p->flags = p->saved;
        p->flags38 = p->saved38;
        p->flags.bytes.low1 = 0;
        p->flags.bytes.top = 0;
        p->flags.bytes.top1 = 0;
        gobjSetMidProc(arg0, p->callback);
        return;
    }
    if ((p->flags.h & 7) != 0) return;
    if (!(p->flags.b[0] & 1)) return;
    p->unk328 = 0;
    p->unk394 = 0;
    p->unk2F1 = 0;
    p->unk2FA = 0;
    p->unk2F8 = 0;
    p->flags.b[2] &= ~3;
    if (p->unk2DE != 0) {
        p->unk2DE = 0;
        p->unk2EC = 1.0f;
        battleStrikeClearHitNodes(arg0, arg1);
    }
    if (p->flags.f.mode == 3) {
        p->unk312 = 0;
        p->flags.f.mode = 0;
    }
    if (p->flags.bytes.top3 == 1U) {
        p->flags.bytes.top3 = 0;
        p->unk312 = 0;
    }
    if (*(u16 *)((u8 *)&gGameWork + 0x2C) == 10) {
      stats = A->unk68;
      if (stats->unk2 & 1) {
        if (p->state == 0 && p->hp >= 150 && p->mp >= 30 &&
            (A->unk36 == 250 || A->unk36 == 86 || A->unk36 == 326 || A->unk36 == 240 || A->unk36 == 251)) {
            p->state = 19;
            p->cost44 += 150;
            p->cost42 += 30;
            if (A->unk36 == 86 || A->unk36 == 326) p->substate = 7;
            else if (A->unk36 == 240 || A->unk36 == 251) p->substate = 6;
            else p->substate = 5;
        } else if (p->state == 1) {
          if (p->hp >= 200 && p->mp >= 10 &&
            (A->unk36 == 84 || A->unk36 == 246 || A->unk36 == 244 || A->unk36 == 245 || A->unk36 == 250 || A->unk36 == 252 || A->unk36 == 327 || A->unk36 == 328 || A->unk36 == 286)) {
            p->state = 19;
            p->cost44 += 200;
            p->cost42 += 10;
            if (A->unk36 == 246 || A->unk36 == 252 || A->unk36 == 327) p->substate = 3;
            else if (A->unk36 == 250 || A->unk36 == 245) p->substate = 0;
            else if (A->unk36 == 84) p->substate = 2;
            else if (A->unk36 == 244) p->substate = 1;
            else if (A->unk36 == 286 && p->substate >= 26) p->substate = p->substate % 2 + 3;
            else p->substate = ((p->substate - 14) % 6) / 2;
          }
        }
      }
    }
    if (data->unkE == 328 && p->unk390 == 5 && p->flags.f.low != 0 &&
        (p->state == 19 || p->state == 11 || p->state == 20)) {
        p->flags.bytes.mode3 = 2;
    } else {
        switch (data->unkE) {
        case 285:
            break;
        default:
            p->unk390 = 0;
            p->flags.bytes.mode3 = 0;
            break;
        }
    }
    switch (p->state) {
    case 0:
    case 1:
    case 3:
    case 9:
    case 10:
        battleStrikeStart(arg0, arg1);
        return;
    case 8:
        battleDownAttackStart(arg0, arg1);
        return;
    case 2:
        if ((p->flags38.w >> 31) && (other->flags38.w >> 31)) {
            battleGrappleMoveStart(arg0, arg1);
            return;
        }
        p->flags.byte0.active = 1;
        battleGrabStart(arg0, arg1);
        return;
    case 4:
    case 5:
    case 6:
    case 7:
        battleGroundTechStart(arg0, arg1);
        return;
    case 14:
        if (p->flags.f.action && (other->state == 12 || other->state == 19)) {
            battleDownEvadeStart(arg0, arg1);
            return;
        }
    case 15:
        if (p->flags.f.action) {
            if (other->state == 12 || other->state == 19) {
                p->unk2DB = 0;
                p->flags.b[0] &= ~1;
                p->flags.b[0] &= 0x7F;
            }
            battleGetUpStart(arg0, arg1);
            return;
        }
    case 13:
    case 17:
        vec = &data->unk22;
        motionClearLoop(arg1, vec);
        motionClearHold(arg1, vec);
        gobjSetMidProc(arg0, battleFighterDefenceSettle);
        return;
    case 19:
        battleShotCommandInit(arg0, arg1);
        return;
    case 12:
        if (p->substate >= 20 && p->substate < 30) {
            gobjSetMidProc(arg0, battleFighterStartCommand12);
            return;
        }
    case 11:
        gobjSetMidProc(arg0, battleFighterStartCommand11);
        return;
    case 16:
    case 18:
    case 20:
    default:
        if (p->flags.f.action) {
            battleGetUpStart(arg0, arg1);
            return;
        }
        vec = &data->unk22;
        motionClearLoop(arg1, vec);
        motionClearHold(arg1, vec);
        gobjSetMidProc(arg0, battleFighterDefenceSettle);
        return;
    }
}
