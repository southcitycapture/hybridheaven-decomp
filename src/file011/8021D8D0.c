#include "common.h"

extern s32 D_801BBCCC;
extern s32 D_8023C2BC[];
extern s32 motionPlay(s32, s32);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 fxCreatureDissolve();
extern s32 randInt(s32);
extern s32 func_801DB6B8(s32, s32, s32);
extern s32 func_801DFE00();
extern s32 battleOpponentAttackingNear();
extern s32 battleFighterStartKnockOut();
extern void battleFighterOpenDefenceCommand();
extern s32 battleFighterFacingOpponent();
extern s32 battleFighterRotateToOpponent(s32, s32);
extern s32 battleFighterFaceOpponentStep();
extern s32 battleFighterMotionIndex();
extern void battleCounterStart(void *, s32);
extern void battleDizzyStart(void *, s32);
extern void battleIceFreezeStart(void *, s32);
extern s32 battleRobotExplodeStep();
extern u16 D_801BBC1C;
extern u16 motionScaleFrames(s32);
extern u8 D_801BCC21;
extern u8 D_8022560C(void *);
extern u8 objCommonHumanDestruct[];
extern u8 fxPoolType20Step[];
extern void gobjDestroy();
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void motionResetBlend(s32 arg0, void *arg1);
extern s32 motionClearLoop(s32 *, u16 *);
extern void motionSetReverse();
extern s32 motionClearHold();
extern void humanoidSetBodyMotion();
extern void modelPlayVoiceResetExtra();
extern void humanoidSetNode22To24Motion(s32, s32, s32);
extern void humanoidSetNode19Motion(s32, s32, s32);
extern void battleFighterLookAround();
extern void battleFighterTurnToOpponent(s32 arg0, s32 arg1);
extern void battleFighterControl();
extern void battleFighterControlMove(s32, s32);
extern void battleFighterControlIdle(void *, s32);
extern void battleFighterControlWalk(void *, s32, s16, f32);
extern void battleFighterStartQuickStep(s32, s32);
extern void battleFighterZMove(s32, s32);
extern void battleFighterZMoveIdle(s32, s32);
extern void battleFighterZMoveSteer(s32, s32, s16);
extern void battleFighterWaitResume();
extern void battleFighterStartEvade();
extern void battleFighterStartGuard();
extern void battleFighterGuardHold(s32 arg0, s32 arg1);
extern void battleFighterFinishMotion(s32 arg0, s32 arg1);
extern void battleFighterEndAction();
extern void battleFighterWaitControlPhase();
extern void battleFighterStartDown();
extern void battleFighterDownSecondMotion();
extern void battleFighterDownWaitEnd();
extern void battleFighterStartBattleEnd(s32 arg0, s32 arg1);
extern void battleFighterBattleEndWait(s32 arg0, s32 arg1);
extern void battleFighterBattleEndPose();
extern void battleFighterBattleEndIdle(s32 arg0, s32 arg1);
extern void battleFighterKnockOutBlend(s32 arg0, s32 arg1);
extern void battleFighterKnockOutFall();
extern void battleFighterSetCamFollow(s32, s32);
extern void battleFighterOpenAttackCommand();
extern s32 battleFighterStartTurnMotion(void *, void *);
extern void battleFighterRotateHitBox(s32, s16);
extern void battleFighterDetectQuickStep();
extern void *battleFighterMotionRequest(void *, s32, s32);
extern void battlePlaySoundAtObj(s32, u16, f32, u8);
extern void func_802408F0();
extern void battleItemUseStart(s32);
extern void battleShotItemStart();
extern void battleGrabStart(s32, s32);
extern void battleLCActionStart(s32, s32);
extern void battleDownWait();
extern void battleLandingThud(s32, s32, s32);
extern void battlePullUpCheck(s32, s32);
extern void battleSpecialModeDispatch(s32, s32);
extern void battleNoticeFlash();

/* Readonly diagnostics, formerly D_8023E950.s. */
const u8 D_8023E950[0xBC] =
    "pl_kind \244\254\311\324\300\265\244\307\244\271 %d\n\000\000"
    "gw.back_attack %d\n\000\000"
    "pl_em %f\n\000\000\000"
    "\270\275\272\337\245\255\245\347\245\355\245\255\245\347\245\355\303\346 time = %d\n\000\000\000"
    "\245\336\245\271\245\277\241\274\300\357\306\256\311\342\315\267\n\000\000\000"
    "\305\250\300\354\315\321:\310\334\266\261\305\352\244\262(\301\310\244\363\244\307\244\244\244\312\244\244\244\316\244\313\305\352\244\262\244\353)\n\000\000\000\000"
    "\262\363\310\362\312\375\270\376\245\250\245\351\241\274 bwp->select_no = %d\n";

#define D_80089474 D_80089474__battleFighterInit
#define gGameWork gGameWork__battleFighterInit
#define D_801BBC8C D_801BBC8C__battleFighterInit
#define D_801BBCAC D_801BBCAC__battleFighterInit
#define D_801BC03C D_801BC03C__battleFighterInit
#define D_801BC3D8 D_801BC3D8__battleFighterInit
#define D_80226710 D_80226710__battleFighterInit
#define humanoidSetHandModels humanoidSetHandModels__battleFighterInit
#define func_801C4A5C func_801C4A5C__battleFighterInit
#define battleFighterStartLookAround battleFighterStartLookAround__battleFighterInit
#define battleFighterEnterReady battleFighterEnterReady__battleFighterInit
#define battleFighterControl_Struct3C battleFighterControl_Struct3C__battleFighterInit
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterInit
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterInit
#define battleFighterRumbleReset battleFighterRumbleReset__battleFighterInit
#define battleCreatureSoundCreate battleCreatureSoundCreate__battleFighterInit
#define battleEspSoundCreate battleEspSoundCreate__battleFighterInit
#define battleMotionCamClear battleMotionCamClear__battleFighterInit
#define battleStatusLightCreate battleStatusLightCreate__battleFighterInit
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
extern void D_80226710(s32, u16, f32);
void battleFighterEnterReady(s32 arg0, s32 arg1);
typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x12];
    u16 unk22;
    u8 pad24[0x50];
    u8 unk74;
    u8 pad75[0x9C - 0x75];
    u8 unk9C;
} battleFighterControl_Struct3C;


typedef struct battleFighterInit_StructActor {
    u8 pad0[0x2C];
    s32 flags;
    u8 pad30[6];
    u16 id;
    u8 pad38[0x54-0x38];
    s32 state;
    u8 pad58[4];
    battleFighterControl_Struct3C *data;
    u8 pad60[8];
    void *table;
} battleFighterInit_StructActor;
typedef struct battleFighterInit_StructDev {
    u8 pad0[4]; u16 id;
    u8 pad6[0x2C-6]; u16 mode;
    u8 pad2E[0xDC-0x2E];
    battleFighterInit_StructActor *actor;
    u8 padE0[0xEC-0xE0];
    battleFighterInit_StructActor *other;
    u8 padF0[0x444-0xF0];
    void *data; void *otherData;
    u8 pad44C[0x1031-0x44C];
    u8 phase; u8 pad1032[2]; u8 selected;
} battleFighterInit_StructDev;
typedef struct battleFighterInit_StructArg {
    u8 *data;
} battleFighterInit_StructArg;
typedef struct battleFighterInit_StructFlags {
    u8 pad[0x30];
    u8 top : 3;
    u8 mode : 4;
    u8 bottom : 1;
    u8 pad31[2];
    u8 flag33 : 1;
    u8 rest33 : 7;
} battleFighterInit_StructFlags;
enum battleFighterInit_EnumFlag { battleFighterInit_Zero = 0, battleFighterInit_One = 1, battleFighterInit_High = 0x80000000U };
typedef struct battleFighterInit_StructWordFlags {
    u8 pad[0x30];
    u32 unused : 24;
    u16 flag33 : 1;
    u32 rest33 : 7;
} battleFighterInit_StructWordFlags;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern u8 D_80089474[];
extern void battleMotionCamClear(void);
extern void func_801C4A5C(void *, s32);
extern s32 battleFighterRumbleReset(s32);
extern void humanoidSetHandModels(void *, void *, s32);
extern void battleCreatureSoundCreate(void *);
extern void battleEspSoundCreate(void *);
extern void battleStatusLightCreate(void *, void *);
extern void battleFighterStartLookAround(s32, s32);
#define G ((battleFighterInit_StructDev *)&gGameWork)
#define B(o) (*(u8 *)(p+(o)))
#define H(o) (*(u16 *)(p+(o)))
void battleFighterInit(battleFighterInit_StructActor *arg0, battleFighterInit_StructArg *arg1)
{
    battleFighterControl_Struct3C *data;
    u8 *p;
    data = arg0->data;
    if (arg0 == G->actor) p = (u8 *)&D_801BC03C;
    else p = (u8 *)&D_801BC3D8;
    arg1->data[0x22] = 1;
    switch ((u32)data->unk74) {
      case 0:
      case 2:
        G->actor = arg0;
        G->data = data;
        arg0->table = D_801BBC8C;
        break;
      case 1:
      case 3:
        G->other = arg0;
        G->otherData = data;
        arg0->table = D_801BBCAC;
        break;
      default:
        goto common_default;
      case 4:
      common_default:
        G->other = arg0;
        G->otherData = data;
        arg0->table = D_80089474;
        break;
    }
    arg0->flags |= 0x60;
    arg0->flags &= ~0x80;
    if (G->phase >= 3) {
        if (data->unk74 == 0) {
            battleMotionCamClear();
            arg0->state = 0x1F;
            func_801C4A5C(arg0, 0);
            battleFighterRumbleReset(arg0);
        } else {
            arg0->state = 0x1E1;
            if (data->unk74 == 1) battleFighterRumbleReset(arg0);
        }
        humanoidSetHandModels(arg0, arg1, 0);
        H(0x32E) = 0;
        B(0x30) &= ~0x60;
        B(0x30) &= 0xFE;
        B(0x31) &= ~0x80;
        B(0x31) &= 0xE7;
        B(0x31) &= 0xF8;
        B(0x32) &= ~0x10;
        B(0x32) &= 0xF3;
        B(0x32) &= 0xFC;
        B(0x33) &= ~0x18;
        B(0x33) &= 0xBF;
        B(0x33) &= 0xDF;
        B(0x38) &= ~0x80;
        B(0x38) &= 0x9F;
        B(0x38) &= 0xEF;
        B(0x38) &= 0xF3;
        H(0x38) &= ~0x380;
        H(0x330) = 0;
        H(0x312) = 0;
        B(0x328) = 0;
        B(0x329) = 0;
        B(0x2FA) = 0;
        B(0x374) = 0;
        B(0x390) = 0;
        *(f32 *)(p+0x2EC) = 1.0;
        data->unk9C = 0;
        B(0x393) = 0;
        B(0x396) = 0;
        H(0xA0) = 0;
        if (G->mode != 10 && data->unk74 == 3) {
            if (arg0->id == 0x11B) {
                D_80226710((s32)arg0, 0x506, 1.0);
                battleCreatureSoundCreate(arg0);
            } else if (arg0->id == 0x148) {
                battleEspSoundCreate(arg0);
            }
        }
        battleStatusLightCreate(arg0, arg1);
        if (G->id == 0x8D) G->selected = 2;
        motionResetBlend((s32)arg1, data);
        if ((G->selected == 1 && arg0 == G->actor) ||
            (G->selected == 2 && arg0 == G->other)) {
            B(0x30) = (B(0x30) & ~0x1E) | 6;
            ((battleFighterInit_StructWordFlags *)p)->flag33 = -1;
            G->selected = 0;
            gobjSetMidProc((s32)arg0, battleFighterStartLookAround);
        } else {
            H(0x312) = 0;
            B(0x30) &= ~0x1E;
            B(0x33) &= ~0x80;
            gobjSetMidProc((s32)arg0, battleFighterEnterReady);
        }
    }
}
#undef G
#undef B
#undef H
#undef D_80089474
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef D_80226710
#undef humanoidSetHandModels
#undef func_801C4A5C
#undef battleFighterStartLookAround
#undef battleFighterEnterReady
#undef battleFighterControl_Struct3C
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#undef battleFighterRumbleReset
#undef battleCreatureSoundCreate
#undef battleEspSoundCreate
#undef battleMotionCamClear
#undef battleStatusLightCreate

#define battleFighterLookAround battleFighterLookAround__battleFighterStartLookAround
#define battleFighterStartBattleEnd battleFighterStartBattleEnd__battleFighterStartLookAround
#define battleFighterStartKnockOut battleFighterStartKnockOut__battleFighterStartLookAround

struct battleFighterStartLookAround_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x2];
    s16 unk6;
    u8 pad8[0x28];
    union {
        u32 w;
        u16 h;
        u8 b[4];
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 rest : 29;
        } f;
        struct {
            u8 b0;
            u8 x1 : 1;
            u8 c : 2;
            u8 r1 : 5;
            u8 d : 3;
            u8 r2 : 5;
        } g;
    } unk30;
    u8 pad34[0x38 - 0x34];
    union {
        u8 v;
        struct {
            u8 top : 1;
            u8 r : 7;
        } g;
    } unk38;
    u8 pad39[0x312 - 0x39];
    s16 unk312;
    u8 pad314[0x392 - 0x314];
    u8 unk392;
};
struct battleFighterStartLookAround_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[0x68 - 0x60];
    struct battleFighterStartLookAround_Dummy *unk68;
};
struct battleFighterStartLookAround_Dummy {
    u8 pad0[4];
    u16 unk4;
};
struct battleFighterStartLookAround_Vec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct battleFighterStartLookAround_Dev {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
};
#define DEV_8021DC6C (*(struct battleFighterStartLookAround_Dev *)&gGameWork)
extern s32 D_802256E4(struct battleFighterStartLookAround_Vec *, s32, s32);
extern s32 D_80011140(s32, s32, struct battleFighterStartLookAround_Vec, s32);
struct battleFighterQuickStep_Struct;
struct battleFighterStartCommand11_Struct;
extern struct battleFighterQuickStep_Struct D_801BC03C;
extern struct battleFighterQuickStep_Struct D_801BC3D8;
extern struct battleFighterStartCommand11_Struct gGameWork;
extern void battleFighterLookAround();
void battleFighterStartBattleEnd(s32 arg0, s32 arg1);
s32 battleFighterStartKnockOut(s32 arg0, s32 arg1);

void battleFighterStartLookAround(s32 arg0, s32 arg1) {
    struct battleFighterStartLookAround_Dummy *d;
    s32 sp40;
    struct battleFighterStartLookAround_Struct *p;
    struct battleFighterStartLookAround_Struct *q;
    struct battleFighterStartLookAround_Vec sp;
    d = ((struct battleFighterStartLookAround_Actor *)arg0)->unk68;
    sp40 = ((struct battleFighterStartLookAround_Actor *)arg0)->unk5C;
    if (DEV_8021DC6C.unkDC == arg0) {
        p = (struct battleFighterStartLookAround_Struct *)&D_801BC03C;
    } else {
        p = (struct battleFighterStartLookAround_Struct *)&D_801BC3D8;
    }
    if (DEV_8021DC6C.unkDC != arg0) {
        q = (struct battleFighterStartLookAround_Struct *)&D_801BC03C;
    } else {
        q = (struct battleFighterStartLookAround_Struct *)&D_801BC3D8;
    }
    p->unk392 = 0;
    if (DEV_8021DC6C.unk1031 >= 0xA && DEV_8021DC6C.unk1031 != 0xF) {
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (DEV_8021DC6C.unk1031 != 0xF) {
        D_802256E4(&sp, arg0, 0x21);
        *(u16 *)((u8 *)&sp + 6) |= 0x100;
        if (sp.unk0 == 0x03480010) {
            *(f32 *)&sp.unk8 = 4.0f;
        }
        if (sp.unk0 == 0x0410002B) {
            *(f32 *)&sp.unk8 = 5.0f;
        }
        p->unk30.g.d = 0;
        p->unk30.g.c = 0;
        p->unk38.g.top = 0;
        p->unk38.v &= 0xEF;
        p->unk38.v &= 0x9F;
        if (p->unk2 <= 0 || p->unk30.f.b != 0) {
            battleFighterStartKnockOut(arg0, arg1);
            return;
        }
        if ((p->unk30.h & 7) == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        if ((d->unk4 & 0x8000) && !(q->unk30.b[0] & 1) && p->unk6 >= 0x1F && q->unk2 != 0) {
            battleFighterOpenAttackCommand(arg0);
            return;
        }
        if (D_80011140(arg1, sp40, sp, 3) != 0) {
            p->unk312 = 0x5A;
            gobjSetMidProc(arg0, battleFighterLookAround);
        }
    }
}
#undef battleFighterLookAround
#undef battleFighterStartBattleEnd
#undef battleFighterStartKnockOut

struct battleOpponentAttackingNear_Actor {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x20 - 0x10];
    u16 unk20;
    u8 pad22[0x5C - 0x22];
    struct battleOpponentAttackingNear_Actor *unk5C;
};
struct battleOpponentAttackingNear_Dev {
    u8 pad0[0xDC];
    struct battleOpponentAttackingNear_Actor *unkDC;
    u8 padE0[0xEC - 0xE0];
    struct battleOpponentAttackingNear_Actor *unkEC;
    u8 padF0[0xB90 - 0xF0];
    f32 unkB90;
};
#define D ((struct battleOpponentAttackingNear_Dev *)&gGameWork)
#define gGameWork gGameWork__battleOpponentAttackingNear
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleOpponentAttackingNear
struct battleFighterStartCommand11_Struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};
extern struct battleFighterStartCommand11_Struct gGameWork;


typedef struct battleOpponentAttackingNear_StructData {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x10];
    u16 unk20;
} battleOpponentAttackingNear_StructData;

typedef struct battleOpponentAttackingNear_StructActor {
    u8 pad0[0x5C];
    battleOpponentAttackingNear_StructData *data;
} battleOpponentAttackingNear_StructActor;

typedef struct battleOpponentAttackingNear_StructDev {
    u8 pad0[0xDC];
    battleOpponentAttackingNear_StructActor *actor;
    u8 padE0[0xC];
    battleOpponentAttackingNear_StructActor *other;
    u8 padF0[0xB90 - 0xF0];
    f32 distance;
} battleOpponentAttackingNear_StructDev;

#define DEVICE ((battleOpponentAttackingNear_StructDev *)&gGameWork)

s32 battleOpponentAttackingNear(battleOpponentAttackingNear_StructActor *actor)
{
    battleOpponentAttackingNear_StructActor *other;
    battleOpponentAttackingNear_StructData *data;
    u8 state;

    if (actor != DEVICE->actor) {
        other = DEVICE->actor;
    } else {
        other = DEVICE->other;
    }
    data = other->data;
    if ((((state = D_8022560C(data)) == 1 && data->unkE != 0x148) ||
         state == 0x15 || state == 0x16 || state == 0x17 ||
         state == 0x18 || state == 0x19 || state == 0x1A ||
         state == 0x1B || state == 0x1C || state == 0x1D ||
         state == 0x1E || state == 0x20 || state == 0x1F) &&
        data->unk20 >= 4 && DEVICE->distance < 50.0f) {
        return 1;
    }
    return 0;
}
#undef DEVICE
#undef gGameWork
#undef battleFighterStartCommand11_Struct

#define battleOpponentAttackingNear battleOpponentAttackingNear__battleFighterLookAround
#define battleFighterControl battleFighterControl__battleFighterLookAround

#ifdef DEV
typedef struct battleFighterTurnToOpponent_Struct battleFighterLookAround_S3;
#else
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleFighterLookAround_S3;
#endif
extern void battleFighterControl();

struct battleFighterLookAround_Sub {
    u8 pad0[0x1C];
    union {
        battleFighterLookAround_S3 s;
        struct {
            s32 unk1C;
            s32 unk20;
            f32 unk24;
        } f;
    } u;
};
struct battleFighterLookAround_P68 {
    u8 pad0[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
};
struct battleFighterLookAround_Actor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    struct battleFighterLookAround_Sub *unk5C;
    u8 pad60[0x68 - 0x60];
    struct battleFighterLookAround_P68 *unk68;
};
struct battleFighterLookAround_Player {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[2];
    s16 unk6;
    u8 pad8[0x30 - 8];
    union {
        u32 w;
        u16 h;
        u8 b[4];
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 rest : 29;
        } f;
        struct {
            u16 pad : 13;
            u16 st : 3;
        } g;
    } unk30;
    u8 pad34[0x312 - 0x34];
    s16 unk312;
    u8 pad314[0x392 - 0x314];
    u8 unk392;
};
struct battleFighterLookAround_Pair {
    union {
        u16 h[4];
        u16 h2[2][2];
        s32 w[2];
    } u;
};
extern struct battleFighterLookAround_Pair D_8023C290;
extern s32 battleOpponentAttackingNear();

#define ACT ((struct battleFighterLookAround_Actor *)arg0)

void battleFighterLookAround(s32 arg0, s32 arg1) {
    struct battleFighterLookAround_Sub *sp44 = ACT->unk5C;
    struct battleFighterLookAround_Player *v1;
    struct battleFighterLookAround_Player *a0;
    struct battleFighterLookAround_P68 *t0;
    f32 sp34;
    f32 sp30;
    s32 w;
    u8 sp2B;
    struct battleFighterLookAround_Pair sp20;
    u8 a3;

    if (ACT == (struct battleFighterLookAround_Actor *)D_801BBCCC) {
        v1 = (struct battleFighterLookAround_Player *)&D_801BC03C;
    } else {
        v1 = (struct battleFighterLookAround_Player *)&D_801BC3D8;
    }
    a0 = (struct battleFighterLookAround_Player *)((D_801BBCCC != arg0) ? &D_801BC03C : &D_801BC3D8);
    t0 = ACT->unk68;
    sp2B = 0;
    v1->unk392 = 0;
    v1->unk30.b[2] &= ~0xE0;
    if (D_801BCC21 != 5) {
        return;
    }
    if (v1->unk30.f.a != 0) {
        return;
    }
    {
        if (v1->unk2 <= 0 || v1->unk30.f.b != 0) {
            battleFighterStartKnockOut(arg0, arg1);
            return;
        }
        if (v1->unk30.g.st == 5U) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        if ((t0->unk4 & 0x8000) && !(a0->unk30.b[0] & 1) && v1->unk6 >= 0x1F && a0->unk2 != 0) {
            battleFighterOpenAttackCommand(arg0);
            return;
        }
        if (sp44->u.f.unk1C == 0x03480010 && sp44->u.f.unk24 != 4.0) {
            sp44->u.f.unk24 = 4.0f;
            humanoidSetBodyMotion(arg1, sp44->u.s);
        } else if (sp44->u.f.unk1C == 0x0410002B && sp44->u.f.unk24 != 5.0) {
            sp44->u.f.unk24 = 5.0f;
            humanoidSetBodyMotion(arg1, sp44->u.s);
        }
        motionPlay(arg1, (s32)sp44);
        sp34 = -t0->unk6 / 20.0;
        sp30 = t0->unk8 / 20.0;
        if (battleFighterFacingOpponent(arg0) != 0 || battleOpponentAttackingNear((struct battleOpponentAttackingNear_Actor *)arg0) != 0) {
            if (ACT->unk36 == 0x29 || ACT->unk36 == 0x2B || ACT->unk36 == 0x2C || ACT->unk36 == 0x11B || ACT->unk36 == 0x11C) {
                sp20 = D_8023C290;
                a3 = 0;
                if (func_801DFE00(arg0) != 0) {
                    w = 1;
                } else {
                    w = 0;
                }
                if (ACT->unk36 == 0x11B || ACT->unk36 == 0x11C) {
                    a3 = 1;
                }
                battlePlaySoundAtObj(arg0, sp20.u.h2[a3][w], 1.0f, a3);
            } else {
                modelPlayVoiceResetExtra(arg0, arg1, 1);
            }
            battleNoticeFlash(arg0, arg1, 1);
            sp2B = 1;
        }
        if (((v1->unk30.w << 3) >> 28) != 3 && D_801BBCCC == arg0 && sp34 * sp34 + sp30 * sp30 > 1.0) {
            sp2B = 1;
        }
        v1->unk312 = v1->unk312 - 1;
        if (v1->unk312 <= 0) {
            sp2B = 1;
        }
        if (sp2B != 0) {
            v1->unk312 = 0;
            v1->unk30.b[0] &= ~0x1E;
            v1->unk30.b[3] &= ~0x80;
            gobjSetMidProc(arg0, (void *)battleFighterControl);
        }
    }
}
#undef battleOpponentAttackingNear
#undef battleFighterControl

#define battleFighterTurnToOpponent battleFighterTurnToOpponent__battleFighterEnterReady
#define battleFighterControl battleFighterControl__battleFighterEnterReady
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern void *battleFighterMotionRequestIdx(s32, s32, s32);
extern void battleFighterControl();
void battleFighterTurnToOpponent(s32 arg0, s32 arg1);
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
extern s32 motionBlendToAll(s32, s32, struct battleFighterTurnToOpponent_Struct, s32);
struct battleFighterDefenceFace_Struct {
    u8 pad0[0x30];
    union {
        u32 w;
        struct {
            u8 b0;
            u8 b1x : 1;
            u8 f : 2;
            u8 b1y : 5;
        } b;
    } u30;
    u8 pad1[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2[0x2F9 - 0x2D9];
    u8 unk2F9;
    u8 pad3[0x392 - 0x2FA];
    u8 unk392;
};

struct battleFighterEnterReady_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};

void battleFighterEnterReady(s32 arg0, s32 arg1) {
    s32 sp3C;
    struct battleFighterDefenceFace_Struct *sp38;
    u16 sp36;
    struct battleFighterTurnToOpponent_Struct sp28;

    sp3C = ((struct battleFighterEnterReady_Actor *) arg0)->unk5C;
    if (arg0 == D_801BBCCC) {
        sp38 = (struct battleFighterDefenceFace_Struct *) &D_801BC03C;
    } else {
        sp38 = (struct battleFighterDefenceFace_Struct *) &D_801BC3D8;
    }
    sp36 = battleFighterRotateToOpponent(arg0, 0);
    if (sp38->u30.b.f == 0) {
        sp38->u30.b.f = sp38->unk2F9 + 2;
    }
    sp38->unk392 = 0;
    battleFighterMotionRequestIdx(&sp28, arg0, 0);
    if (motionBlendToAll(arg1, sp3C, sp28, 0xA) != 0) {
        if (sp36 == 0) {
            gobjSetMidProc(arg0, (void *) battleFighterControl);
            return;
        }
        gobjSetMidProc(arg0, (void *) battleFighterTurnToOpponent);
    }
}
#undef battleFighterTurnToOpponent
#undef battleFighterControl

#define humanoidSetBodyMotion humanoidSetBodyMotion__battleFighterTurnToOpponent
#define battleFighterControl battleFighterControl__battleFighterTurnToOpponent


extern void humanoidSetBodyMotion(s32 arg0, struct battleFighterTurnToOpponent_Struct arg1);
extern void battleFighterControl();

void battleFighterTurnToOpponent(s32 arg0, s32 arg1) {
    struct battleFighterTurnToOpponent_Struct sp1C;

    if (battleFighterFaceOpponentStep() == 0) {
        battleFighterMotionRequestIdx(&sp1C, arg0, 0);
        humanoidSetBodyMotion(arg1, sp1C);
        gobjSetMidProc(arg0, battleFighterControl);
    }
}
#undef humanoidSetBodyMotion
#undef battleFighterControl

#define battleFighterLookAround battleFighterLookAround__battleFighterControl
#define battleFighterControlMove battleFighterControlMove__battleFighterControl
#define battleFighterZMove battleFighterZMove__battleFighterControl
#define battleFighterStartBattleEnd battleFighterStartBattleEnd__battleFighterControl
#define battleFighterStartKnockOut battleFighterStartKnockOut__battleFighterControl

typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x12];
    u16 unk22;
    u8 pad24[0x50];
    u8 unk74;
    u8 pad75[0x9C - 0x75];
    u8 unk9C;
} battleFighterControl_Struct3C;

typedef struct {
    u8 pad0[0x2];
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} battleFighterControl_Struct68;

typedef struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleFighterControl_Struct3C *unk5C;
    u8 pad60[0x68 - 0x60];
    battleFighterControl_Struct68 *unk68;
} battleFighterControl_Actor;

typedef struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x6 - 0x4];
    s16 unk6;
    u8 pad8[0xA - 0x8];
    s16 unkA;
    u8 padC[0x30 - 0xC];
    union {
        u32 w;
        u16 h;
        u8 b[4];
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 pad3 : 6;
            u32 c : 2;
            u32 d : 2;
            u32 pad13 : 19;
        } f;
        struct {
            u16 pad0 : 13;
            u16 e : 3;
            u8 b2;
            u8 top : 1;
            u8 pad1 : 7;
        } g;
    } unk30;
    u8 pad34[0x42 - 0x34];
    s16 unk42;
    s16 unk44;
    u8 pad46[0x328 - 0x46];
    u8 unk328;
    u8 pad329[0x390 - 0x329];
    u8 unk390;
    u8 pad391[0x3A8 - 0x391];
    f32 unk3A8;
} battleFighterControl_Player;

typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleFighterControl_Dev;

extern s32 battleFighterStartKnockOut();
void battleFighterStartBattleEnd(s32 arg0, s32 arg1);
extern void battleFighterLookAround();
extern void battleFighterZMove(s32, s32);
extern void battleFighterControlMove(s32, s32);

#define A ((battleFighterControl_Actor *)arg0)
#define DEV ((battleFighterControl_Dev *)&gGameWork)

#undef A
#undef DEV
#undef battleFighterLookAround
#undef battleFighterControlMove
#undef battleFighterZMove
#undef battleFighterStartBattleEnd
#undef battleFighterStartKnockOut
#define gGameWork gGameWork__battleFighterControl_d35bf000
#define D_801BC03C D_801BC03C__battleFighterControl_d35bf000
#define D_801BC3D8 D_801BC3D8__battleFighterControl_d35bf000
#define battleFighterLookAround battleFighterLookAround__battleFighterControl_d35bf000
#define battleFighterControl_Actor battleFighterControl_Actor__battleFighterControl_d35bf000
#define battleFighterControl_Dev battleFighterControl_Dev__battleFighterControl_d35bf000
#define battleFighterControl_Player battleFighterControl_Player__battleFighterControl_d35bf000
#define battleFighterControl_Struct3C battleFighterControl_Struct3C__battleFighterControl_d35bf000
#define battleFighterControl_Struct68 battleFighterControl_Struct68__battleFighterControl_d35bf000
#define battleFighterControlMove battleFighterControlMove__battleFighterControl_d35bf000
#define battleFighterStartQuickStep battleFighterStartQuickStep__battleFighterControl_d35bf000
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterControl_d35bf000
#define battleFighterZMove battleFighterZMove__battleFighterControl_d35bf000
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterControl_d35bf000
#define battleFighterStartKnockOut battleFighterStartKnockOut__battleFighterControl_d35bf000
#define A ((battleFighterControl_Actor *)arg0)
#define DEV ((battleFighterControl_Dev *)&gGameWork)
typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x12];
    u16 unk22;
    u8 pad24[0x50];
    u8 unk74;
    u8 pad75[0x9C - 0x75];
    u8 unk9C;
} battleFighterControl_Struct3C;
typedef struct {
    u8 pad0[0x2];
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} battleFighterControl_Struct68;
typedef struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleFighterControl_Struct3C *unk5C;
    u8 pad60[0x68 - 0x60];
    battleFighterControl_Struct68 *unk68;
} battleFighterControl_Actor;
#define A ((battleFighterControl_Actor *)arg0)
typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleFighterControl_Dev;
#define DEV ((battleFighterControl_Dev *)&gGameWork)
typedef struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x6 - 0x4];
    s16 unk6;
    u8 pad8[0xA - 0x8];
    s16 unkA;
    u8 padC[0x30 - 0xC];
    union {
        u32 w;
        u16 h;
        u8 b[4];
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 pad3 : 6;
            u32 c : 2;
            u32 d : 2;
            u32 pad13 : 19;
        } f;
        struct {
            u16 pad0 : 13;
            u16 e : 3;
            u8 b2;
            u8 top : 1;
            u8 pad1 : 7;
        } g;
    } unk30;
    u8 pad34[0x42 - 0x34];
    s16 unk42;
    s16 unk44;
    u8 pad46[0x328 - 0x46];
    u8 unk328;
    u8 pad329[0x390 - 0x329];
    u8 unk390;
    u8 pad391[0x3A8 - 0x391];
    f32 unk3A8;
} battleFighterControl_Player;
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
struct battleFighterStartCommand11_Struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};


extern struct battleFighterStartCommand11_Struct gGameWork;
extern struct battleFighterQuickStep_Struct D_801BC03C;
extern struct battleFighterQuickStep_Struct D_801BC3D8;
extern s32 battleFighterStartKnockOut();
extern void battleFighterLookAround();
extern void battleFighterStartQuickStep(s32, s32);
extern void battleFighterZMove(s32, s32);
extern void battleFighterControlMove(s32, s32);

void battleFighterControl(s32 arg0, s32 arg1) {
    battleFighterControl_Struct3C *sp3C;
    battleFighterControl_Struct68 *t0;
    battleFighterControl_Player *a2;
    battleFighterControl_Player *a1;
    f32 x;
    f32 z;
    u32 ret;
    s32 state;
    u8 ok;
    u16 flags;

    sp3C = (battleFighterControl_Struct3C *)((battleFighterControl_Actor *)arg0)->unk5C;
    t0 = ((battleFighterControl_Actor *)arg0)->unk68;
    if (arg0 == DEV->unkDC) {
        a2 = (battleFighterControl_Player *)&D_801BC03C;
    } else {
        a2 = (battleFighterControl_Player *)&D_801BC3D8;
    }
    if (arg0 == DEV->unkDC) {
        a1 = (battleFighterControl_Player *)&D_801BC3D8;
    } else {
        a1 = (battleFighterControl_Player *)&D_801BC03C;
    }
    if (a2->unk2 <= 0 || a2->unk30.f.b != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    state = DEV->unk1031;
    if (state >= 10 && state != 15) {
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (state != 5 || a2->unk30.f.a != 0) {
        return;
    }
    x = -t0->unk6 / 20.0;
    z = t0->unk8 / 20.0;
    battleFighterDetectQuickStep(arg0, a1, a2);
    if (sp3C->unkE == 0x11D) {
        if (t0->unk2 & 0x2000) {
            a2->unk390 = 2;
        } else {
            a2->unk390 = 0;
            a2->unk30.b[3] &= 0xFFE7;
        }
    } else if (sp3C->unkE == 0x148) {
        if (t0->unk2 & 0x2000) {
            if (a2->unk390 == 0) {
                a2->unk390 = 4;
            }
        } else if (a2->unk390 == 4) {
            a2->unk390 = 0;
            a2->unk30.b[3] &= 0xFFE7;
        }
    }
    if ((t0->unk4 & 4) && D_801BBC1C == 10) {
        if (A->unk36 == 0x148 || A->unk36 == 0xF9 || A->unk36 == 0xFC) {
            if (a2->unk6 >= 0x46 && a2->unkA >= 0x14) {
                a2->unk390 = 1;
                a2->unk44 += 0x46;
                a2->unk42 += 0x14;
                goto done;
            }
        }
        if (A->unk36 == 0xFD || A->unk36 == 0xF1) {
            if (sp3C->unk9C == 0 || sp3C->unk9C == 3) {
                if (a2->unk6 >= 100 && a2->unkA >= 100) {
                    sp3C->unk9C = 1;
                    a2->unk44 += 100;
                    a2->unk42 += 100;
                }
            } else {
                sp3C->unk9C = 3;
            }
        }
    }
done:
    ret = battleFighterMotionIndex(sp3C, a1, a2);
    if (a2->unk30.g.e == 5) {
        battleFighterOpenDefenceCommand(arg0, a1, a2);
        return;
    }
    if (a2->unk30.g.top == 1) {
        a2->unk328 = 0;
        gobjSetMidProc(arg0, battleFighterLookAround);
        return;
    }
    flags = t0->unk4;
    if ((flags & 0x8000) && !(a1->unk30.b[0] & 1) && a2->unk6 >= 0x1F && ret != 6 && ret != 5 &&
        ret != 4 && ret != 9 && ret != 8 && ret != 7 && a1->unk2 != 0) {
        battleFighterOpenAttackCommand(arg0, a1, a2);
        return;
    }
    if ((flags & 0x10) && !(a1->unk30.b[0] & 1)) {
        if (battleFighterFacingOpponent(arg0, a1, a2) != 0) {
            a2->unk328 = 0;
            if (a1->unk30.f.d != 0) {
                if (((battleFighterControl_Player *)&D_801BC3D8)->unk3A8 <= 20.0) {
                    ok = 1;
                    if (sp3C->unk74 == 3 || sp3C->unk74 == 2) {
                        if (randInt(10) >= 7) {
                            ok = 0;
                        }
                    }
                    if (ok) {
                        battlePullUpCheck(arg0, arg1);
                    }
                }
            } else {
                battleGrabStart(arg0, arg1);
                return;
            }
        }
    }
    if (sp3C->unk74 == 2 || sp3C->unk74 == 3) {
        if ((t0->unk2 & 0x20) && (t0->unk2 & 0xF) && a2->unk30.f.c != 0) {
            battleLCActionStart(arg0, arg1);
            return;
        }
    }
    if (a2->unk390 != 0) {
        a2->unk328 = 0;
        battleSpecialModeDispatch(arg0, arg1);
        return;
    }
    if (a2->unk328 == 3) {
        battleFighterStartQuickStep(arg0, arg1);
        return;
    }
    if ((t0->unk2 & 0x2000) && (a2->unk390 == 4 || x * x + z * z > 1.0)) {
        battleFighterZMove(arg0, arg1);
        return;
    }
    battleFighterControlMove(arg0, arg1);
}
#undef A
#undef DEV
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef battleFighterLookAround
#undef battleFighterControl_Actor
#undef battleFighterControl_Dev
#undef battleFighterControl_Player
#undef battleFighterControl_Struct3C
#undef battleFighterControl_Struct68
#undef battleFighterControlMove
#undef battleFighterStartQuickStep
#undef battleFighterQuickStep_Struct
#undef battleFighterZMove
#undef battleFighterStartCommand11_Struct
#undef battleFighterStartKnockOut
#define A ((battleFighterControl_Actor *)arg0)
#define DEV ((battleFighterControl_Dev *)&gGameWork)
#define battleFighterLookAround battleFighterLookAround__battleFighterControl
#define battleFighterControlMove battleFighterControlMove__battleFighterControl
#define battleFighterZMove battleFighterZMove__battleFighterControl
#define battleFighterStartBattleEnd battleFighterStartBattleEnd__battleFighterControl
#define battleFighterStartKnockOut battleFighterStartKnockOut__battleFighterControl
#undef battleFighterLookAround
#undef battleFighterControlMove
#undef battleFighterZMove
#undef battleFighterStartBattleEnd
#undef battleFighterStartKnockOut



void battleFighterControlMove(s32 arg0, s32 arg1) {
    battleFighterControl_Struct68 *t = ((battleFighterControl_Actor *)arg0)->unk68;
    struct battleFighterQuickStep_Struct *sp38;
    f32 a;
    f32 b;
    s32 pad;
    s16 sp2A;

    if (arg0 == ((battleFighterControl_Dev *)&gGameWork)->unkDC) {
        sp38 = &D_801BC03C;
    } else {
        sp38 = &D_801BC3D8;
    }
    sp2A = (s16)(0x2800 - *(s16 *)((u8 *)&gGameWork + 0x232)) & 0x1FFF;
    a = -t->unk6 / 20.0;
    b = t->unk8 / 20.0;
    if (a * a + b * b > 1.0) {
        battleFighterSetCamFollow(arg0, 1);
        pad = mathAtan2Tbl13(a, b) + sp2A;
        battleFighterControlWalk((void *)arg0, arg1, pad, a * a + b * b);
        battleFighterRotateToOpponent(arg0, 0);
    } else {
        battleFighterSetCamFollow(arg0, 0);
        battleFighterControlIdle((void *)arg0, arg1);
    }
    sp38->unk392 = 0;
}

#define D_801BC03C D_801BC03C__battleFighterControlIdle
#define D_801BC3D8 D_801BC3D8__battleFighterControlIdle
#define motionBlendToAll motionBlendToAll__battleFighterControlIdle
#define motionSetLoop motionSetLoop__battleFighterControlIdle
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterControlIdle
#define battleFighterControl_Actor battleFighterControl_Actor__battleFighterControlIdle
#define battleFighterControl_Struct3C battleFighterControl_Struct3C__battleFighterControlIdle
#define battleFighterControl_Struct68 battleFighterControl_Struct68__battleFighterControlIdle
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterControlIdle
#define battleFighterStartStanceSwitch battleFighterStartStanceSwitch__battleFighterControlIdle
#define battleFighterStartStanceSwitch_Struct0 battleFighterStartStanceSwitch_Struct0__battleFighterControlIdle
#define battleFighterStartStanceSwitch_Struct2C battleFighterStartStanceSwitch_Struct2C__battleFighterControlIdle
#define battleFighterOpponentTurnClass battleFighterOpponentTurnClass__battleFighterControlIdle
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleFighterControlIdle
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
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 motionBlendToAll(s32, s32, struct battleFighterTurnToOpponent_Struct, s32);
typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x12];
    u16 unk22;
    u8 pad24[0x50];
    u8 unk74;
    u8 pad75[0x9C - 0x75];
    u8 unk9C;
} battleFighterControl_Struct3C;
typedef struct {
    u8 pad0[0x2];
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} battleFighterControl_Struct68;
typedef struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleFighterControl_Struct3C *unk5C;
    u8 pad60[0x68 - 0x60];
    battleFighterControl_Struct68 *unk68;
} battleFighterControl_Actor;
struct battleFighterStartStanceSwitch_Struct2C {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleFighterStartStanceSwitch_Struct0 {
    u8 pad0[0x2C];
    struct battleFighterStartStanceSwitch_Struct2C *unk2C;
};
void battleFighterStartStanceSwitch(battleFighterControl_Actor *arg0, struct battleFighterStartStanceSwitch_Struct0 **arg1);
extern void *battleFighterMotionRequestIdx(void *, s32, u8);


struct battleFighterControlIdle_StructActor {
    u8 pad[0x5C];
    s32 data;
    u8 pad60[8];
    s32 flags;
};
struct battleFighterControlIdle_StructState {
    u8 pad[0x30];
    u32 top : 9;
    u32 mode : 2;
    u32 rest : 21;
    u8 pad34[0x2F9-0x34];
    u8 initial;
};
struct battleFighterControlIdle_StructAngle {
    u8 pad[0x12];
    s16 angle;
};
struct battleFighterControlIdle_StructNode {
    u8 pad[0x2C];
    struct battleFighterControlIdle_StructAngle *transform;
};
extern void motionSetLoop(s32, void *);
extern s32 battleFighterOpponentTurnClass(s32);

#undef D_801BC03C
#undef D_801BC3D8
#undef battleFighterControl_Actor
#undef battleFighterControl_Struct3C
#undef battleFighterControl_Struct68
#undef battleFighterQuickStep_Struct
#undef battleFighterStartStanceSwitch
#undef battleFighterStartStanceSwitch_Struct0
#undef battleFighterStartStanceSwitch_Struct2C
#undef battleFighterTurnToOpponent_Struct
#undef motionBlendToAll
#undef motionSetLoop
#undef battleFighterOpponentTurnClass
#undef battleFighterMotionRequestIdx
#define D_801BC03C D_801BC03C__battleFighterControlIdle_814627ed
#define D_801BC3D8 D_801BC3D8__battleFighterControlIdle_814627ed
#define battleFighterControl_Actor battleFighterControl_Actor__battleFighterControlIdle_814627ed
#define battleFighterControl_Struct3C battleFighterControl_Struct3C__battleFighterControlIdle_814627ed
#define battleFighterControl_Struct68 battleFighterControl_Struct68__battleFighterControlIdle_814627ed
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterControlIdle_814627ed
#define battleFighterStartStanceSwitch battleFighterStartStanceSwitch__battleFighterControlIdle_814627ed
#define battleFighterStartStanceSwitch_Struct0 battleFighterStartStanceSwitch_Struct0__battleFighterControlIdle_814627ed
#define battleFighterStartStanceSwitch_Struct2C battleFighterStartStanceSwitch_Struct2C__battleFighterControlIdle_814627ed
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterControlIdle_814627ed
#define motionBlendToAll motionBlendToAll__battleFighterControlIdle_814627ed
#define motionSetLoop motionSetLoop__battleFighterControlIdle_814627ed
#define battleFighterControlIdle_StructActor battleFighterControlIdle_StructActor__battleFighterControlIdle_814627ed
#define battleFighterControlIdle_StructAngle battleFighterControlIdle_StructAngle__battleFighterControlIdle_814627ed
#define battleFighterControlIdle_StructNode battleFighterControlIdle_StructNode__battleFighterControlIdle_814627ed
#define battleFighterControlIdle_StructState battleFighterControlIdle_StructState__battleFighterControlIdle_814627ed
#define battleFighterOpponentTurnClass battleFighterOpponentTurnClass__battleFighterControlIdle_814627ed
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleFighterControlIdle_814627ed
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
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 motionBlendToAll(s32, s32, struct battleFighterTurnToOpponent_Struct, s32);
typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x12];
    u16 unk22;
    u8 pad24[0x50];
    u8 unk74;
    u8 pad75[0x9C - 0x75];
    u8 unk9C;
} battleFighterControl_Struct3C;
typedef struct {
    u8 pad0[0x2];
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} battleFighterControl_Struct68;
typedef struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleFighterControl_Struct3C *unk5C;
    u8 pad60[0x68 - 0x60];
    battleFighterControl_Struct68 *unk68;
} battleFighterControl_Actor;
struct battleFighterStartStanceSwitch_Struct2C {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleFighterStartStanceSwitch_Struct0 {
    u8 pad0[0x2C];
    struct battleFighterStartStanceSwitch_Struct2C *unk2C;
};
void battleFighterStartStanceSwitch(battleFighterControl_Actor *arg0, struct battleFighterStartStanceSwitch_Struct0 **arg1);
extern void *battleFighterMotionRequestIdx(void *, s32, u8);


struct battleFighterControlIdle_StructActor {
    u8 pad[0x5C];
    s32 data;
    u8 pad60[8];
    s32 flags;
};
struct battleFighterControlIdle_StructState {
    u8 pad[0x30];
    union {
        struct {
            u32 top : 9;
            u32 mode : 2;
            u32 rest : 21;
        } f;
        u8 b[4];        /* byte 2's top three bits are cleared with a byte store */
    } u30;
    u8 pad34[0x2F9-0x34];
    u8 initial;
};
struct battleFighterControlIdle_StructAngle {
    u8 pad[0x12];
    s16 angle;
};
struct battleFighterControlIdle_StructNode {
    u8 pad[0x2C];
    struct battleFighterControlIdle_StructAngle *transform;
};
extern void motionSetLoop(s32, void *);
extern s32 battleFighterOpponentTurnClass(s32);

void battleFighterControlIdle(void *arg0, s32 arg1) {
    s32 flags;
    s32 data;
    struct battleFighterControlIdle_StructAngle *xform;
    struct battleFighterControlIdle_StructState *state;
    struct battleFighterTurnToOpponent_Struct value;
    u8 action;
    s16 angle;

    flags = ((struct battleFighterControlIdle_StructActor *)arg0)->flags;
    data = ((struct battleFighterControlIdle_StructActor *)arg0)->data;
    if ((s32)arg0 == D_801BBCCC) {
        state = (struct battleFighterControlIdle_StructState *)&D_801BC03C;
    } else {
        state = (struct battleFighterControlIdle_StructState *)&D_801BC3D8;
    }
    if (state->u30.f.mode == 0) {
        state->u30.f.mode = state->initial + 2;
    }
    battleFighterMotionRequestIdx(&value, (s32)arg0, 0);
    ((u16 *)&value)[3] |= 0x100;
    action = D_8022560C((void *)data);
    switch (action) {
    case 0xFF:
        goto fallback;
    case 7:
    case 8:
    case 9:
        {
extern void motionSetReverse();
            motionSetReverse(arg1, (void *)(data + 0x22));
        }
    case 4:
    case 5:
    case 6:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
        battleFighterSetCamFollow((s32)arg0, 1);
        if (motionPlay(arg1, data)) {
            angle = 0;
            if (action == 6) {
                state->u30.f.mode ^= 1;
                angle = 0x1000;
                battleFighterMotionRequestIdx(&value, (s32)arg0, 0);
            } else if (action == 4) {
                if (state->u30.f.mode == 3) angle = 0x800;
                else angle = 0x1800;
            } else if (action == 5) {
                if (state->u30.f.mode == 3) angle = 0x1800;
                else angle = 0x800;
            } else if (action == 9 || action == 8 || action == 7) {
                if (*(u16 *)(data + 0x22) & 0x10) state->u30.f.mode = 3;
                else state->u30.f.mode = 2;
                battleFighterMotionRequestIdx(&value, (s32)arg0, 0);
            }
            xform = (*(struct battleFighterControlIdle_StructNode **)arg1)->transform;
            xform->angle += angle;
            xform = (*(struct battleFighterControlIdle_StructNode **)arg1)->transform;
            xform->angle &= 0x1FFF;
            battleFighterRotateHitBox((s32)arg0, angle);
            humanoidSetBodyMotion(arg1, value);
            motionPlay(arg1, data);
            state->u30.b[2] &= ~0xE0;
            if (*(u16 *)(flags + 4) & 0x4000) battleFighterStartStanceSwitch((battleFighterControl_Actor *)arg0, (struct battleFighterStartStanceSwitch_Struct0 **)arg1);
        }
        break;
    case 2:
    case 3:
        battleFighterRotateToOpponent((s32)arg0, 0);
        battleFighterSetCamFollow((s32)arg0, 1);
        if (motionPlay(arg1, data)) {
            humanoidSetBodyMotion(arg1, value);
            motionPlay(arg1, data);
            state->u30.b[2] &= ~0xE0;
        }
        if (*(u16 *)(flags + 4) & 0x4000) battleFighterStartStanceSwitch((battleFighterControl_Actor *)arg0, (struct battleFighterStartStanceSwitch_Struct0 **)arg1);
        break;
    case 0:
        battleFighterSetCamFollow((s32)arg0, 0);
        motionPlay(arg1, data);
        motionSetLoop(arg1, (void *)(data + 0x22));
        state->u30.b[2] &= ~0xE0;
        if (*(u16 *)(flags + 4) & 0x4000) {
            battleFighterStartStanceSwitch((battleFighterControl_Actor *)arg0, (struct battleFighterStartStanceSwitch_Struct0 **)arg1);
        } else if (battleFighterOpponentTurnClass((s32)arg0)) {
            battleFighterStartTurnMotion((s32)arg0, arg1);
        } else if (value.unk0 != *(s32 *)(data + 0x1C)) {
            humanoidSetBodyMotion(arg1, value);
        }
        break;
    default:
        goto fallback;
    }
    return;
fallback:
    motionBlendToAll(arg1, data, value, 10);
}
#undef D_801BC03C
#undef D_801BC3D8
#undef battleFighterControl_Actor
#undef battleFighterControl_Struct3C
#undef battleFighterControl_Struct68
#undef battleFighterQuickStep_Struct
#undef battleFighterStartStanceSwitch
#undef battleFighterStartStanceSwitch_Struct0
#undef battleFighterStartStanceSwitch_Struct2C
#undef battleFighterTurnToOpponent_Struct
#undef motionBlendToAll
#undef motionSetLoop
#undef battleFighterControlIdle_StructActor
#undef battleFighterControlIdle_StructAngle
#undef battleFighterControlIdle_StructNode
#undef battleFighterControlIdle_StructState
#undef battleFighterOpponentTurnClass
#undef battleFighterMotionRequestIdx
#define D_801BC03C D_801BC03C__battleFighterControlIdle
#define D_801BC3D8 D_801BC3D8__battleFighterControlIdle
#define battleFighterControl_Actor battleFighterControl_Actor__battleFighterControlIdle
#define battleFighterControl_Struct3C battleFighterControl_Struct3C__battleFighterControlIdle
#define battleFighterControl_Struct68 battleFighterControl_Struct68__battleFighterControlIdle
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterControlIdle
#define battleFighterStartStanceSwitch battleFighterStartStanceSwitch__battleFighterControlIdle
#define battleFighterStartStanceSwitch_Struct0 battleFighterStartStanceSwitch_Struct0__battleFighterControlIdle
#define battleFighterStartStanceSwitch_Struct2C battleFighterStartStanceSwitch_Struct2C__battleFighterControlIdle
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterControlIdle
#define motionBlendToAll motionBlendToAll__battleFighterControlIdle
#define motionSetLoop motionSetLoop__battleFighterControlIdle
#define battleFighterOpponentTurnClass battleFighterOpponentTurnClass__battleFighterControlIdle
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleFighterControlIdle
#undef D_801BC03C
#undef D_801BC3D8
#undef motionBlendToAll
#undef motionSetLoop
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterControl_Actor
#undef battleFighterControl_Struct3C
#undef battleFighterControl_Struct68
#undef battleFighterQuickStep_Struct
#undef battleFighterStartStanceSwitch
#undef battleFighterStartStanceSwitch_Struct0
#undef battleFighterStartStanceSwitch_Struct2C
#undef battleFighterOpponentTurnClass
#undef battleFighterMotionRequestIdx

#define D_801BC03C D_801BC03C__battleFighterControlWalk
#define D_801BC3D8 D_801BC3D8__battleFighterControlWalk
#define gBattleWalkDirMotionIdx gBattleWalkDirMotionIdx__battleFighterControlWalk
#define motionBlendToAll motionBlendToAll__battleFighterControlWalk
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterControlWalk
#define battleFighterControl_Actor battleFighterControl_Actor__battleFighterControlWalk
#define battleFighterControl_Struct3C battleFighterControl_Struct3C__battleFighterControlWalk
#define battleFighterControl_Struct68 battleFighterControl_Struct68__battleFighterControlWalk
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterControlWalk
#define battleFighterStartStanceSwitch battleFighterStartStanceSwitch__battleFighterControlWalk
#define battleFighterStartStanceSwitch_Struct0 battleFighterStartStanceSwitch_Struct0__battleFighterControlWalk
#define battleFighterStartStanceSwitch_Struct2C battleFighterStartStanceSwitch_Struct2C__battleFighterControlWalk
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleFighterControlWalk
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
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 motionBlendToAll(s32, s32, struct battleFighterTurnToOpponent_Struct, s32);
typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x12];
    u16 unk22;
    u8 pad24[0x50];
    u8 unk74;
    u8 pad75[0x9C - 0x75];
    u8 unk9C;
} battleFighterControl_Struct3C;
typedef struct {
    u8 pad0[0x2];
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} battleFighterControl_Struct68;
typedef struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleFighterControl_Struct3C *unk5C;
    u8 pad60[0x68 - 0x60];
    battleFighterControl_Struct68 *unk68;
} battleFighterControl_Actor;
struct battleFighterStartStanceSwitch_Struct2C {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleFighterStartStanceSwitch_Struct0 {
    u8 pad0[0x2C];
    struct battleFighterStartStanceSwitch_Struct2C *unk2C;
};
void battleFighterStartStanceSwitch(battleFighterControl_Actor *arg0, struct battleFighterStartStanceSwitch_Struct0 **arg1);
extern struct battleFighterTurnToOpponent_Struct battleFighterMotionRequestIdx(s32 arg0, s32 arg1);

struct battleFighterControlWalk_StructActor {
    u8 pad[0x5C];
    struct battleFighterControlWalk_StructData *data;
    u8 pad60[8];
    battleFighterControl_Struct68 *flags;
};
struct battleFighterControlWalk_StructRot {
    u8 pad[0x12];
    s16 angle;
};
struct battleFighterControlWalk_StructObj {
    u8 pad[0x2C];
    struct battleFighterControlWalk_StructRot *rot;
};
struct battleFighterControlWalk_StructPosition {
    u8 pad[6];
    u16 flags;
};
struct battleFighterControlWalk_StructData {
    u8 pad[0x1C];
    struct battleFighterControlWalk_StructPosition pos;
};
struct battleFighterControlWalk_StructMode {
    u8 pad[0x30];
    struct {
        u32 pad : 9;
        u32 mode : 2;
        u32 rest : 5;
        u32 action : 3;
        u32 end : 13;
    } bits;
    u8 pad34[0x2F9 - 0x34];
    u8 oldmode;
};
extern u8 gBattleWalkDirMotionIdx[];

void battleFighterControlWalk(void *arg0, s32 arg1, s16 arg2, f32 arg3)
{
    battleFighterControl_Struct68 *flags;
    struct battleFighterControlWalk_StructData *data;
    s16 turn;
    struct battleFighterControlWalk_StructMode *mode;
    struct battleFighterControlWalk_StructPosition *pos;
    u8 direction;
    u8 state;
    s16 angle;
    s16 facing;

    flags = ((struct battleFighterControlWalk_StructActor *)arg0)->flags;
    data = ((struct battleFighterControlWalk_StructActor *)arg0)->data;
    pos = &data->pos;
    if ((s32)arg0 == D_801BBCCC) {
        mode = (struct battleFighterControlWalk_StructMode *)&D_801BC03C;
    } else {
        mode = (struct battleFighterControlWalk_StructMode *)&D_801BC3D8;
    }
    facing = (*(struct battleFighterControlWalk_StructObj **)arg1)->rot->angle;
    angle = (s16)(arg2 - facing);
    direction = ((s16)(((angle << 16) >> 16) + 0x200) & 0x1FFF) / 0x400;
    if (mode->bits.mode == 3) {
        direction = (8 - direction) % 8;
    }
    if (arg3 >= 10.0) {
        direction += 8;
    }
    state = D_8022560C(data);
    switch (state) {
        case 7:
        case 8:
        case 9:
            {
extern void motionSetReverse();
                motionSetReverse(arg1, &pos->flags);
            }
        case 4:
        case 5:
        case 6:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
            battleFighterSetCamFollow((s32)arg0, 1);
            if (motionPlay(arg1, (s32)data)) {
                turn = 0;
                if (state == 6) {
                    turn = 0x1000;
                    mode->bits.mode ^= 1;
                } else if (state == 4) {
                    if (mode->bits.mode == 3) {
                        turn = 0x800;
                    } else {
                        turn = 0x1800;
                    }
                } else if (state == 5) {
                    if (mode->bits.mode == 3) {
                        turn = 0x1800;
                    } else {
                        turn = 0x800;
                    }
                } else if (state == 9 || state == 8 || state == 7) {
                    if (pos->flags & 0x10) {
                        mode->bits.mode = 3;
                    } else {
                        mode->bits.mode = 2;
                    }
                }
                (*(struct battleFighterControlWalk_StructObj **)arg1)->rot->angle += turn;
                (*(struct battleFighterControlWalk_StructObj **)arg1)->rot->angle &= 0x1FFF;
                battleFighterRotateHitBox((s32)arg0, turn);
                if (mode->bits.mode == 0) {
                    mode->bits.mode = mode->oldmode + 2;
                }
                *(struct battleFighterTurnToOpponent_Struct *)pos = battleFighterMotionRequestIdx((s32)arg0, gBattleWalkDirMotionIdx[direction]);
                humanoidSetBodyMotion(arg1, *(struct battleFighterTurnToOpponent_Struct *)pos);
                motionPlay(arg1, (s32)data);
                if (flags->unk4 & 0x4000) {
                    battleFighterStartStanceSwitch((battleFighterControl_Actor *)arg0, (struct battleFighterStartStanceSwitch_Struct0 **)arg1);
                } else if (arg3 < 10.0) {
                    mode->bits.action = 1;
                } else {
                    mode->bits.action = 2;
                }
            } else if (flags->unk4 & 0x4000) {
                if (((state == 13 || state == 21) && ((u8)(direction & 7) == 0 || (u8)(direction & 7) == 1 || (u8)(direction & 7) == 7)) ||
                    ((state == 14 || state == 22) && ((u8)(direction & 7) == 4 || (u8)(direction & 7) == 5 || (u8)(direction & 7) == 3))) {
                    battleFighterStartStanceSwitch((battleFighterControl_Actor *)arg0, (struct battleFighterStartStanceSwitch_Struct0 **)arg1);
                }
            }
            break;
        case 2:
        case 3:
            motionClearLoop(arg1, &pos->flags);
        case 0:
            if (flags->unk4 & 0x4000) {
                battleFighterStartStanceSwitch((battleFighterControl_Actor *)arg0, (struct battleFighterStartStanceSwitch_Struct0 **)arg1);
            } else {
                if (mode->bits.mode == 0) {
                    mode->bits.mode = mode->oldmode + 2;
                }
                *(struct battleFighterTurnToOpponent_Struct *)pos = battleFighterMotionRequestIdx((s32)arg0, gBattleWalkDirMotionIdx[direction]);
                humanoidSetBodyMotion(arg1, *(struct battleFighterTurnToOpponent_Struct *)pos);
                if (arg3 < 10.0) {
                    mode->bits.action = 1;
                } else {
                    mode->bits.action = 2;
                }
            }
            break;
        case 255:
        default:
        {
            if (motionBlendToAll(arg1, (s32)data, battleFighterMotionRequestIdx((s32)arg0, 0), 10)) {
                if (mode->bits.mode == 0) {
                    mode->bits.mode = mode->oldmode + 2;
                }
                mode->bits.action = 0;
            }
            break;
        }
    }
}
#undef D_801BC03C
#undef D_801BC3D8
#undef gBattleWalkDirMotionIdx
#undef motionBlendToAll
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterControl_Actor
#undef battleFighterControl_Struct3C
#undef battleFighterControl_Struct68
#undef battleFighterQuickStep_Struct
#undef battleFighterStartStanceSwitch
#undef battleFighterStartStanceSwitch_Struct0
#undef battleFighterStartStanceSwitch_Struct2C
#undef battleFighterMotionRequestIdx

#define gGameWork gGameWork__battleFighterStartQuickStep
#define D_801BC03C D_801BC03C__battleFighterStartQuickStep
#define D_801BC3D8 D_801BC3D8__battleFighterStartQuickStep
#define D_8023C298 D_8023C298__battleFighterStartQuickStep
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterStartQuickStep
#define battleFighterQuickStep battleFighterQuickStep__battleFighterStartQuickStep
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterStartQuickStep
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterStartQuickStep
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleFighterStartQuickStep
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
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void battleFighterQuickStep(s32 arg0, s32 arg1);
extern void *battleFighterMotionRequestIdx(s32, s32, s32);


struct battleFighterStartQuickStep_StructP {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleFighterStartQuickStep_StructQ {
    u8 pad0[0x2C];
    struct battleFighterStartQuickStep_StructP *unk2C;
};
struct battleFighterStartQuickStep_StructA {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    s32 unk5C;
};
struct battleFighterStartQuickStep_StructS {
    u8 pad0[0x30];
    union {
        u32 w;
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 pad : 6;
            u32 c : 2;
            u32 rest : 21;
        } f;
        struct {
            u16 pad : 13;
            u16 e : 3;
            u8 d : 3;
            u8 rest : 5;
            u8 last;
        } g;
    } unk30;
    u8 unk34[0x44 - 0x34];
    s16 unk44;
    u8 pad46[0x328 - 0x46];
    u8 unk328;
    u8 pad329[0x32A - 0x329];
    s16 unk32A;
    u8 pad32C[0x392 - 0x32C];
    u8 unk392;
};
struct battleFighterStartQuickStep_StructD {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
};
typedef struct {
    u8 b[4];
} battleFighterStartQuickStep_Tbl;
extern battleFighterStartQuickStep_Tbl D_8023C298;

#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef D_8023C298
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterQuickStep
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#undef battleFighterMotionRequestIdx
#define gGameWork gGameWork__battleFighterStartQuickStep_bc7d4713
#define D_801BC03C D_801BC03C__battleFighterStartQuickStep_bc7d4713
#define D_801BC3D8 D_801BC3D8__battleFighterStartQuickStep_bc7d4713
#define D_8023C298 D_8023C298__battleFighterStartQuickStep_bc7d4713
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterStartQuickStep_bc7d4713
#define battleFighterStartQuickStep_StructA battleFighterStartQuickStep_StructA__battleFighterStartQuickStep_bc7d4713
#define battleFighterStartQuickStep_StructD battleFighterStartQuickStep_StructD__battleFighterStartQuickStep_bc7d4713
#define battleFighterStartQuickStep_StructP battleFighterStartQuickStep_StructP__battleFighterStartQuickStep_bc7d4713
#define battleFighterStartQuickStep_StructQ battleFighterStartQuickStep_StructQ__battleFighterStartQuickStep_bc7d4713
#define battleFighterStartQuickStep_StructS battleFighterStartQuickStep_StructS__battleFighterStartQuickStep_bc7d4713
#define battleFighterStartQuickStep_Tbl battleFighterStartQuickStep_Tbl__battleFighterStartQuickStep_bc7d4713
#define battleFighterQuickStep battleFighterQuickStep__battleFighterStartQuickStep_bc7d4713
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterStartQuickStep_bc7d4713
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterStartQuickStep_bc7d4713
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleFighterStartQuickStep_bc7d4713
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
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void battleFighterQuickStep(s32 arg0, s32 arg1);
extern void *battleFighterMotionRequestIdx(s32, s32, s32);


struct battleFighterStartQuickStep_StructP {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleFighterStartQuickStep_StructQ {
    u8 pad0[0x2C];
    struct battleFighterStartQuickStep_StructP *unk2C;
};
struct battleFighterStartQuickStep_StructA {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    s32 unk5C;
};
struct battleFighterStartQuickStep_StructS {
    u8 pad0[0x30];
    union {
        u32 w;
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 pad : 6;
            u32 c : 2;
            u32 rest : 21;
        } f;
        struct {
            u16 pad : 13;
            u16 e : 3;
            u8 d : 3;
            u8 rest : 5;
            u8 last;
        } g;
    } unk30;
    u8 unk34[0x44 - 0x34];
    s16 unk44;
    u8 pad46[0x328 - 0x46];
    u8 unk328;
    u8 pad329[0x32A - 0x329];
    s16 unk32A;
    u8 pad32C[0x392 - 0x32C];
    u8 unk392;
};
struct battleFighterStartQuickStep_StructD {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
};
typedef struct {
    u8 b[4];
} battleFighterStartQuickStep_Tbl;
extern battleFighterStartQuickStep_Tbl D_8023C298;

void battleFighterStartQuickStep(s32 arg0, s32 arg1) {
    struct battleFighterStartQuickStep_StructS *s1;
    s32 t0;
    struct battleFighterTurnToOpponent_Struct *s0;
    s16 w;
    s16 a3;
    s16 v1;
    s32 v;
    battleFighterStartQuickStep_Tbl sp2C;

    t0 = ((struct battleFighterStartQuickStep_StructA *)arg0)->unk5C;
    if (arg0 == ((struct battleFighterStartQuickStep_StructD *)&gGameWork)->unkDC) {
        s1 = (struct battleFighterStartQuickStep_StructS *)&D_801BC03C;
    } else {
        s1 = (struct battleFighterStartQuickStep_StructS *)&D_801BC3D8;
    }
    w = 0x2800 - ((struct battleFighterStartQuickStep_StructD *)&gGameWork)->unk232;
    v1 = (*(struct battleFighterStartQuickStep_StructQ **)arg1)->unk2C->unk12;
    sp2C = D_8023C298;
    w &= 0x1FFF;
    a3 = s1->unk32A + w;
    if (((struct battleFighterStartQuickStep_StructA *)arg0)->unk36 == 0x11D) {
        s0 = (struct battleFighterTurnToOpponent_Struct *)(t0 + 0x1C);
        battleFighterMotionRequestIdx(s0, arg0, 0x1F);
        if ((((s16)((s16)((s16)(a3 - v1) & 0xFFFF) + 0x800) & 0x1FFF) / 4096) & 0xFF) {
            ((u16 *)s0)[3] |= 0x10;
        }
    } else {
        w = (s16)(a3 - v1) & 0xFFFF;
        v = (u8)(((s16)(w + 0x400) & 0x1FFF) / 2048);
        if (s1->unk30.f.c == 3) {
            v = ((4 - ((((s16)(w + 0x400) & 0x1FFF) / 2048) & 0xFF)) % 4) & 0xFF;
        }
        s0 = (struct battleFighterTurnToOpponent_Struct *)(t0 + 0x1C);
        battleFighterMotionRequestIdx(s0, arg0, sp2C.b[v]);
    }
    humanoidSetBodyMotion(arg1, *s0);
    s1->unk30.g.d = 3;
    s1->unk328 = 4;
    battleFighterSetCamFollow(arg0, 1);
    s1->unk44 += 0xA;
    gobjSetMidProc(arg0, (void *)battleFighterQuickStep);
    s1->unk392 = 0;
}
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef D_8023C298
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterStartQuickStep_StructA
#undef battleFighterStartQuickStep_StructD
#undef battleFighterStartQuickStep_StructP
#undef battleFighterStartQuickStep_StructQ
#undef battleFighterStartQuickStep_StructS
#undef battleFighterStartQuickStep_Tbl
#undef battleFighterQuickStep
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#undef battleFighterMotionRequestIdx
#define gGameWork gGameWork__battleFighterStartQuickStep
#define D_801BC03C D_801BC03C__battleFighterStartQuickStep
#define D_801BC3D8 D_801BC3D8__battleFighterStartQuickStep
#define D_8023C298 D_8023C298__battleFighterStartQuickStep
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterStartQuickStep
#define battleFighterQuickStep battleFighterQuickStep__battleFighterStartQuickStep
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterStartQuickStep
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterStartQuickStep
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleFighterStartQuickStep
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef D_8023C298
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterQuickStep
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#undef battleFighterMotionRequestIdx

#define battleFighterStartKnockOut battleFighterStartKnockOut__battleFighterQuickStep


struct battleFighterQuickStep_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};

struct battleFighterQuickStep_Dev {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};

extern s32 battleFighterStartKnockOut();

void battleFighterQuickStep(s32 arg0, s32 arg1) {
    s32 sp2C;
    struct battleFighterTurnToOpponent_Struct *sp20;
    struct battleFighterQuickStep_Struct *var_s0;

    sp2C = ((struct battleFighterQuickStep_Actor *) arg0)->unk5C;
    if (arg0 == ((struct battleFighterQuickStep_Dev *) &gGameWork)->unkDC) {
        var_s0 = &D_801BC03C;
    } else {
        var_s0 = &D_801BC3D8;
    }
    if ((var_s0->unk2 <= 0) || ((((*(u32 *) &var_s0->unk30) << 1) >> 30) != 0)) {
        battleFighterStartKnockOut(arg0, arg1);
    } else if (((struct battleFighterQuickStep_Dev *) &gGameWork)->unk1031 == 5) {
        if ((var_s0->unk30 & 7) - 5 == 0) {
            battleFighterOpenDefenceCommand(arg0);
        } else {
            battleFighterSetCamFollow(arg0, 1);
            if (motionPlay(arg1, sp2C) != 0) {
                var_s0->unk328 = 0;
                var_s0->unk32 = var_s0->unk32 & 0xFF1F;
                sp20 = (struct battleFighterTurnToOpponent_Struct *) (sp2C + 0x1C);
                battleFighterMotionRequestIdx(sp20, arg0, 0);
                humanoidSetBodyMotion(arg1, *sp20);
                gobjSetMidProc(arg0, &battleFighterControl);
            }
            var_s0->unk392 = 0;
        }
    }
}
#undef battleFighterStartKnockOut

#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterStartStanceSwitch
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterStartStanceSwitch
#define battleFighterStanceSwitch battleFighterStanceSwitch__battleFighterStartStanceSwitch
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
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
struct battleFighterStartStanceSwitch_Struct2C {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleFighterStartStanceSwitch_Struct0 {
    u8 pad0[0x2C];
    struct battleFighterStartStanceSwitch_Struct2C *unk2C;
};
struct battleFighterStartStanceSwitch_Dev {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
};
extern void battleFighterStanceSwitch();

#undef battleFighterTurnToOpponent_Struct
#undef battleFighterQuickStep_Struct
#undef battleFighterStanceSwitch
#define gGameWork gGameWork__battleFighterStartStanceSwitch_11f0dfaa
#define D_801BC03C D_801BC03C__battleFighterStartStanceSwitch_11f0dfaa
#define D_801BC3D8 D_801BC3D8__battleFighterStartStanceSwitch_11f0dfaa
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterStartStanceSwitch_11f0dfaa
#define battleFighterControl_Actor battleFighterControl_Actor__battleFighterStartStanceSwitch_11f0dfaa
#define battleFighterControl_Struct3C battleFighterControl_Struct3C__battleFighterStartStanceSwitch_11f0dfaa
#define battleFighterControl_Struct68 battleFighterControl_Struct68__battleFighterStartStanceSwitch_11f0dfaa
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterStartStanceSwitch_11f0dfaa
#define battleFighterStartStanceSwitch_Dev battleFighterStartStanceSwitch_Dev__battleFighterStartStanceSwitch_11f0dfaa
#define battleFighterStartStanceSwitch_Struct0 battleFighterStartStanceSwitch_Struct0__battleFighterStartStanceSwitch_11f0dfaa
#define battleFighterStartStanceSwitch_Struct2C battleFighterStartStanceSwitch_Struct2C__battleFighterStartStanceSwitch_11f0dfaa
#define battleFighterStanceSwitch battleFighterStanceSwitch__battleFighterStartStanceSwitch_11f0dfaa
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterStartStanceSwitch_11f0dfaa
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleFighterStartStanceSwitch_11f0dfaa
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
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x12];
    u16 unk22;
    u8 pad24[0x50];
    u8 unk74;
    u8 pad75[0x9C - 0x75];
    u8 unk9C;
} battleFighterControl_Struct3C;
typedef struct {
    u8 pad0[0x2];
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} battleFighterControl_Struct68;
typedef struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleFighterControl_Struct3C *unk5C;
    u8 pad60[0x68 - 0x60];
    battleFighterControl_Struct68 *unk68;
} battleFighterControl_Actor;
extern void *battleFighterMotionRequestIdx(s32, s32, s32);

struct battleFighterStartStanceSwitch_Struct2C {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleFighterStartStanceSwitch_Struct0 {
    u8 pad0[0x2C];
    struct battleFighterStartStanceSwitch_Struct2C *unk2C;
};
struct battleFighterStartStanceSwitch_Dev {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
};
extern void battleFighterStanceSwitch();

void battleFighterStartStanceSwitch(battleFighterControl_Actor *arg0, struct battleFighterStartStanceSwitch_Struct0 **arg1)
{
  battleFighterControl_Struct68 *p = arg0->unk68;
  struct battleFighterQuickStep_Struct *t0;
  f32 fa0;
  f32 fa1;
  s16 sp46;
  s16 a0;
  s16 d;
  u16 v0;
  u16 r;
  s32 ang;
  f32 yaw;
  s16 *new_var;
  struct battleFighterTurnToOpponent_Struct sp24;
  if (((s32) arg0) == ((struct battleFighterStartStanceSwitch_Dev *) (&gGameWork))->unkDC)
  {
    t0 = &D_801BC03C;
  }
  else
  {
    t0 = &D_801BC3D8;
  }
  fa0 = (-p->unk6) / 20.0;
  fa1 = p->unk8 / 20.0;
  new_var = &sp46;
  sp46 = ((s16) (0x2800 - ((struct battleFighterStartStanceSwitch_Dev *) (&gGameWork))->unk232)) & 0x1FFF;
  a0 = ((s16) (mathAtan2Tbl13(fa0, fa1) + (*new_var))) - (ang = (*arg1)->unk2C->unk12);
  if (((a0 & 0x1000) ? ((a0 & 0x1FFF) - 0x2000) : (a0 & 0x1FFF)) < 0)
  {
    d = -((a0 & 0x1000) ? ((a0 & 0x1FFF) - 0x2000) : (a0 & 0x1FFF));
  }
  else
  {
    ang = (a0 & 0x1000) ? ((a0 & 0x1FFF) - 0x2000) : (a0 & 0x1FFF);
    d = ang;
  }
  yaw = (fa0 * fa0) + (fa1 * fa1);
  if (yaw > 10.0)
  {
    if (d < 0x400)
    {
      r = 0xC;
    }
    else
      if (d >= 0xC01)
    {
      r = 0xB;
    }
  }
  else
  {
    v0 = 0xA;
    r = v0;
  }
  battleFighterMotionRequestIdx(&sp24, (s32) arg0, r & 0xFF);
  humanoidSetBodyMotion((s32) arg1, sp24);
  t0->unk32 = (t0->unk32 & 0xFF1F) | 0x20;
  gobjSetMidProc((s32) arg0, battleFighterStanceSwitch);
}
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterControl_Actor
#undef battleFighterControl_Struct3C
#undef battleFighterControl_Struct68
#undef battleFighterQuickStep_Struct
#undef battleFighterStartStanceSwitch_Dev
#undef battleFighterStartStanceSwitch_Struct0
#undef battleFighterStartStanceSwitch_Struct2C
#undef battleFighterStanceSwitch
#undef battleFighterStartCommand11_Struct
#undef battleFighterMotionRequestIdx
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterStartStanceSwitch
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterStartStanceSwitch
#define battleFighterStanceSwitch battleFighterStanceSwitch__battleFighterStartStanceSwitch
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterQuickStep_Struct
#undef battleFighterStanceSwitch

#define gGameWork gGameWork__battleFighterStanceSwitch
#define D_801BC03C D_801BC03C__battleFighterStanceSwitch
#define D_801BC3D8 D_801BC3D8__battleFighterStanceSwitch
#define battleFighterQuickStep_Actor battleFighterQuickStep_Actor__battleFighterStanceSwitch
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterStanceSwitch
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterStanceSwitch
#define battleFighterEndAction battleFighterEndAction__battleFighterStanceSwitch
#define battleFighterStartKnockOut battleFighterStartKnockOut__battleFighterStanceSwitch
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
struct battleFighterQuickStep_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
s32 battleFighterStartKnockOut(s32 arg0, s32 arg1);
extern void battleFighterEndAction();

struct battleFighterStanceSwitch_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    union {
        u32 w;
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 pad : 6;
            u32 c : 2;
            u32 rest : 21;
        } f;
        struct {
            u16 pad : 13;
            u16 e : 3;
            u8 d : 3;
            u8 rest : 5;
            u8 last;
        } g;
    } unk30;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
};

void battleFighterStanceSwitch(s32 arg0, s32 arg1) {
    s32 temp_a3;
    struct battleFighterStanceSwitch_Struct *var_v1;

    temp_a3 = ((struct battleFighterQuickStep_Actor *)arg0)->unk5C;
    if (arg0 == gGameWork.unkDC) {
        var_v1 = (struct battleFighterStanceSwitch_Struct *)&D_801BC03C;
    } else {
        var_v1 = (struct battleFighterStanceSwitch_Struct *)&D_801BC3D8;
    }
    var_v1->unk392 = 0;
    if (gGameWork.unk1031 == 5) {
        if (var_v1->unk2 <= 0 || var_v1->unk30.f.b != 0) {
            battleFighterStartKnockOut(arg0, arg1);
            return;
        }
        if ((*(u16 *)&var_v1->unk30 & 7) == 5U) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        if (motionPlay(arg1, temp_a3) != 0) {
            var_v1->unk30.f.c ^= 1;
            var_v1->unk30.g.d = 0;
            gobjSetMidProc(arg0, battleFighterEndAction);
        }
    }
}
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef battleFighterQuickStep_Actor
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#undef battleFighterEndAction
#undef battleFighterStartKnockOut

#define battleFighterControlIdle battleFighterControlIdle__battleFighterZMove
extern void battleFighterControlIdle(s32, s32);

#undef A
#undef DEV
#undef battleFighterControlIdle
#define gGameWork gGameWork__battleFighterZMove_40294a7d
#define D_801BC03C D_801BC03C__battleFighterZMove_40294a7d
#define D_801BC3D8 D_801BC3D8__battleFighterZMove_40294a7d
#define battleFighterControl battleFighterControl__battleFighterZMove_40294a7d
#define battleFighterControl_Actor battleFighterControl_Actor__battleFighterZMove_40294a7d
#define battleFighterControl_Dev battleFighterControl_Dev__battleFighterZMove_40294a7d
#define battleFighterControl_Player battleFighterControl_Player__battleFighterZMove_40294a7d
#define battleFighterControl_Struct3C battleFighterControl_Struct3C__battleFighterZMove_40294a7d
#define battleFighterControl_Struct68 battleFighterControl_Struct68__battleFighterZMove_40294a7d
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterZMove_40294a7d
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterZMove_40294a7d
#define A ((battleFighterControl_Actor *)arg0)
#define DEV ((battleFighterControl_Dev *)&gGameWork)
typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x12];
    u16 unk22;
    u8 pad24[0x50];
    u8 unk74;
    u8 pad75[0x9C - 0x75];
    u8 unk9C;
} battleFighterControl_Struct3C;
typedef struct {
    u8 pad0[0x2];
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} battleFighterControl_Struct68;
typedef struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleFighterControl_Struct3C *unk5C;
    u8 pad60[0x68 - 0x60];
    battleFighterControl_Struct68 *unk68;
} battleFighterControl_Actor;
#define A ((battleFighterControl_Actor *)arg0)
struct battleFighterStartCommand11_Struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};
extern struct battleFighterStartCommand11_Struct gGameWork;
typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleFighterControl_Dev;
#define DEV ((battleFighterControl_Dev *)&gGameWork)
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
extern void battleFighterControl();
typedef struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x6 - 0x4];
    s16 unk6;
    u8 pad8[0xA - 0x8];
    s16 unkA;
    u8 padC[0x30 - 0xC];
    union {
        u32 w;
        u16 h;
        u8 b[4];
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 pad3 : 6;
            u32 c : 2;
            u32 d : 2;
            u32 pad13 : 19;
        } f;
        struct {
            u16 pad0 : 13;
            u16 e : 3;
            u8 b2;
            u8 top : 1;
            u8 pad1 : 7;
        } g;
    } unk30;
    u8 pad34[0x42 - 0x34];
    s16 unk42;
    s16 unk44;
    u8 pad46[0x328 - 0x46];
    u8 unk328;
    u8 pad329[0x390 - 0x329];
    u8 unk390;
    u8 pad391[0x3A8 - 0x391];
    f32 unk3A8;
} battleFighterControl_Player;

void battleFighterZMove(s32 arg0, s32 arg1) {
    struct battleFighterQuickStep_Struct *v;
    battleFighterControl_Struct68 *p;
    f32 x;
    f32 y;
    s32 ang;
    s16 a;

    if (arg0 == DEV->unkDC) {
        v = &D_801BC03C;
    } else {
        v = &D_801BC3D8;
    }
    p = A->unk68;
    a = (s16)(0x2800 -*(s16 *)((u8 *)&gGameWork + 0x232)) & 0x1FFF;
    v->unk392 = 0;
    x = (f32)((f64)-p->unk6 / 20.0);
    y = (f32)((f64)p->unk8 / 20.0);
    if ((f64)(x * x + y * y) > 1.0) {
        battleFighterSetCamFollow(arg0, 1);
        ang = mathAtan2Tbl13(x, y) + a;
        battleFighterZMoveSteer(arg0, arg1, ang);
        return;
    }
    battleFighterSetCamFollow(arg0, 0);
    if (((battleFighterControl_Player *)v)->unk390 == 4) {
        battleFighterZMoveIdle(arg0, arg1);
        return;
    }
    battleFighterControlIdle(arg0, arg1);
    gobjSetMidProc(arg0, battleFighterControl);
}
#undef A
#undef DEV
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef battleFighterControl
#undef battleFighterControl_Actor
#undef battleFighterControl_Dev
#undef battleFighterControl_Player
#undef battleFighterControl_Struct3C
#undef battleFighterControl_Struct68
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#define A ((battleFighterControl_Actor *)arg0)
#define DEV ((battleFighterControl_Dev *)&gGameWork)
#define battleFighterControlIdle battleFighterControlIdle__battleFighterZMove
#undef battleFighterControlIdle

#define D_801BC03C D_801BC03C__battleFighterZMoveIdle
#define D_801BC3D8 D_801BC3D8__battleFighterZMoveIdle
#define D_80225664 D_80225664__battleFighterZMoveIdle
#define motionBlendToAll motionBlendToAll__battleFighterZMoveIdle
#define motionSetLoop motionSetLoop__battleFighterZMoveIdle
#define motionClearReverse motionClearReverse__battleFighterZMoveIdle
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterZMoveIdle
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterZMoveIdle
#define battleFighterMotionRequest battleFighterMotionRequest__battleFighterZMoveIdle
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleFighterZMoveIdle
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
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct battleFighterTurnToOpponent_Struct D_80225664(s32, s32);
extern s32 motionBlendToAll(s32, s32, struct battleFighterTurnToOpponent_Struct, s32);
extern struct battleFighterTurnToOpponent_Struct battleFighterMotionRequestIdx();

struct battleFighterZMoveIdle_StructRot {
    u8 pad[0x12];
    s16 angle;
};
struct battleFighterZMoveIdle_StructObj {
    u8 pad[0x2C];
    struct battleFighterZMoveIdle_StructRot *rot;
};
struct battleFighterZMoveIdle_StructVector {
    s32 unk0;
    u16 unk4;
    u16 flags;
    s32 unk8;
};
struct battleFighterZMoveIdle_StructCmd {
    u8 pad[0x1C];
    struct battleFighterZMoveIdle_StructVector cmd;
};
struct battleFighterZMoveIdle_StructActor {
    u8 pad[0x5C];
    struct battleFighterZMoveIdle_StructCmd *cmd;
};
struct battleFighterZMoveIdle_StructState {
    u8 pad[0x30];
    u32 top : 9;
    u32 mode : 2;
    u32 rest : 21;
};
extern void motionSetLoop();
extern s32 motionClearReverse(s32 *, u16 *);
extern void *battleFighterMotionRequest(void *, s32, s32);

void battleFighterZMoveIdle(s32 arg0, s32 arg1)
{
    struct battleFighterZMoveIdle_StructRot *rot;
    struct battleFighterZMoveIdle_StructCmd *cmd;
    struct battleFighterZMoveIdle_StructState *state;
    s32 turn;
    union {
        struct battleFighterTurnToOpponent_Struct raw;
        struct battleFighterZMoveIdle_StructVector fields;
    } valueStorage;
#define value valueStorage.raw
    s16 angle;
    u8 code;
    struct battleFighterZMoveIdle_StructVector *dest;

    rot = (*(struct battleFighterZMoveIdle_StructObj **)arg1)->rot;
    cmd = ((struct battleFighterZMoveIdle_StructActor *)arg0)->cmd;
    if (arg0 == D_801BBCCC) {
        state = (struct battleFighterZMoveIdle_StructState *)&D_801BC03C;
    } else {
        state = (struct battleFighterZMoveIdle_StructState *)&D_801BC3D8;
    }
    dest = &cmd->cmd;
    if (0x19100AA == dest->unk0) {
        ((u8 *)state)[0x32] &= ~0xE0;
        motionSetLoop(arg1, &dest->flags, 0x19100AA, arg0);
        motionPlay(arg1, (s32)cmd);
        return;
    }
    value = D_80225664(arg0, 0x19100AA);
    valueStorage.fields.flags |= 0x100;
    code = D_8022560C(cmd);
    switch (code) {
    case 7:
    case 8:
    case 9: {
        battleFighterSetCamFollow(arg0, 1);
        ((u8 *)state)[0x31] &= ~0x60;
        if (motionPlay(arg1, (s32)cmd)) {
            motionClearReverse(arg1, &dest->flags);
            value = battleFighterMotionRequestIdx(arg0, 1);
            valueStorage.fields.flags = dest->flags;
            if (code == 7) {
                if (valueStorage.fields.flags & 0x10) angle = 0x800;
                else angle = 0x1800;
            } else if (code == 8) {
                if (valueStorage.fields.flags & 0x10) angle = 0x1800;
                else angle = 0x800;
                valueStorage.fields.flags ^= 0x10;
            } else {
                angle = 0x1000;
            }
            rot->angle += angle;
            rot->angle &= 0x1FFF;
            battleFighterRotateHitBox(arg0, angle);
            *(struct battleFighterTurnToOpponent_Struct *)dest = value;
            humanoidSetBodyMotion(arg1, value);
            motionPlay(arg1, (s32)cmd);
            return;
        }
        return;
    }
    case 1:
        battleFighterSetCamFollow(arg0, 0);
        motionBlendToAll(arg1, (s32)cmd, value, 2);
        ((u8 *)state)[0x32] = (((u8 *)state)[0x32] & ~0xE0) | 0x20;
        break;
    case 4:
    case 5:
    case 6:
        battleFighterSetCamFollow(arg0, 1);
        if (motionPlay(arg1, (s32)cmd)) {
            turn = 0;
            if (code == 6) {
                turn = 0x1000;
                state->mode ^= 1;
            } else if (code == 4) {
                if (state->mode == 3) turn = 0x800;
                else turn = -0x800;
            } else if (code == 5) {
                if (state->mode != 3) turn = 0x800;
                else turn = -0x800;
            }
            (*(struct battleFighterZMoveIdle_StructObj **)arg1)->rot->angle += turn;
            (*(struct battleFighterZMoveIdle_StructObj **)arg1)->rot->angle &= 0x1FFF;
            humanoidSetBodyMotion(arg1, battleFighterMotionRequestIdx(arg0, 0, turn));
            motionPlay(arg1, (s32)cmd);
            return;
        }
        break;
    case 0:
    case 0x1C:
    case 0xFF:
    default:
        motionBlendToAll(arg1, (s32)cmd, value, 5);
    }
}
#undef value
#undef D_801BC03C
#undef D_801BC3D8
#undef D_80225664
#undef motionBlendToAll
#undef motionSetLoop
#undef motionClearReverse
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterQuickStep_Struct
#undef battleFighterMotionRequest
#undef battleFighterMotionRequestIdx

#define D_801BC03C D_801BC03C__battleFighterZMoveSteer
#define D_801BC3D8 D_801BC3D8__battleFighterZMoveSteer
#define motionBlendToAll motionBlendToAll__battleFighterZMoveSteer
#define motionSetLoop motionSetLoop__battleFighterZMoveSteer
#define motionClearReverse motionClearReverse__battleFighterZMoveSteer
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterZMoveSteer
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterZMoveSteer
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleFighterZMoveSteer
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
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 motionBlendToAll(s32, s32, struct battleFighterTurnToOpponent_Struct, s32);
extern void *battleFighterMotionRequestIdx(s32, s32, s32);


struct battleFighterZMoveSteer_StructRotation { u8 pad[0x12]; s16 angle; };
struct battleFighterZMoveSteer_StructNode { u8 pad[0x2C]; struct battleFighterZMoveSteer_StructRotation *rot; };
struct battleFighterZMoveSteer_StructObject { struct battleFighterZMoveSteer_StructNode *node; u8 pad[0x58]; s32 data; };
struct battleFighterZMoveSteer_StructValue {
    union { struct battleFighterTurnToOpponent_Struct vec; struct { u8 pad[6]; u16 flags; } parts; } u;
};
struct battleFighterZMoveSteer_StructData { u8 pad[0x1C]; struct battleFighterZMoveSteer_StructValue value; };
struct battleFighterZMoveSteer_StructFlags {
    u8 pad[0x30];
    union { u32 word; struct { u32 pad:9; u32 mode:2; u32 rest:21; } bits; u8 bytes[4]; } flags;
};
extern s32 motionClearReverse(s32 *, u16 *);
extern void motionSetLoop(s32, u16 *);

typedef struct battleFighterZMoveSteer_Data {
    u8 pad0[0x22];
    u16 unk22;
} battleFighterZMoveSteer_Data;
void battleFighterZMoveSteer(s32 arg0, s32 arg1, s16 arg2)
{
    struct battleFighterZMoveSteer_StructRotation *rot;
    battleFighterZMoveSteer_Data *data;
    struct battleFighterZMoveSteer_StructFlags *flags;
    s16 turn;
    struct battleFighterTurnToOpponent_Struct value;
    s16 diff;
    u8 mode;
    s16 delta;
    union { s32 turn2; struct battleFighterZMoveSteer_StructValue **ref; } local;
    struct battleFighterTurnToOpponent_Struct other;
    struct battleFighterZMoveSteer_StructValue *ptr;

    rot = ((struct battleFighterZMoveSteer_StructObject *)arg1)->node->rot;
    data = *(s32 *)(arg0 + 0x5C);
    if ((struct battleFighterZMoveSteer_StructObject *)arg0 == *(struct battleFighterZMoveSteer_StructObject **)&D_801BBCCC) flags = (struct battleFighterZMoveSteer_StructFlags *)&D_801BC03C;
    else flags = (struct battleFighterZMoveSteer_StructFlags *)&D_801BC3D8;
    delta = rot->angle - arg2;
    if (delta & 0x1000) diff = (delta & 0x1FFF) - 0x2000;
    else diff = delta & 0x1FFF;
    mode = D_8022560C((void *)data);
    if (mode >= 29) {
        if (mode != 255) goto fallback;
        goto fallback;
    }
    switch (mode) {
    case 7: case 8: case 9:
        battleFighterSetCamFollow(arg0, 1);
        flags->flags.bits.mode = 0;
        if (motionPlay(arg1, data)) {
            local.ref = &ptr;
            *local.ref = &((struct battleFighterZMoveSteer_StructData *)data)->value;
            motionClearReverse(arg1, (void *)((s32)*local.ref + 6));
            battleFighterMotionRequestIdx(&value, arg0, 1);
            *((u16 *)((u8 *)&value + 6)) = (*local.ref)->u.parts.flags;
            if (mode == 7) {
                if (*((u16 *)((u8 *)&value + 6)) & 0x10) turn = 0x800;
                else turn = 0x1800;
            } else if (mode == 8) {
                if (*((u16 *)((u8 *)&value + 6)) & 0x10) turn = 0x1800;
                else turn = 0x800;
                *((u16 *)((u8 *)&value + 6)) ^= 0x10;
            } else turn = 0x1000;
            rot->angle += turn;
            rot->angle &= 0x1FFF;
            battleFighterRotateHitBox(arg0, turn);
            (*local.ref)->u.vec = value;
            humanoidSetBodyMotion(arg1, value);
            motionPlay(arg1, data);
            flags->flags.bytes[2] = (flags->flags.bytes[2] & ~0xE0) | 0x80;
        }
        break;
    case 1:
        battleFighterSetCamFollow(arg0, 1);
        if (diff < -0x100) rot->angle = (s16)(rot->angle + 0x100) & 0x1FFF;
        else if (diff > 0x100) rot->angle = (s16)(rot->angle - 0x100) & 0x1FFF;
        else rot->angle = arg2 & 0x1FFF;
        motionPlay(arg1, data);
        motionSetLoop(arg1, &data->unk22);
        flags->flags.bytes[2] = (flags->flags.bytes[2] & ~0xE0) | 0x80;
        break;
    case 4: case 5: case 6:
        battleFighterSetCamFollow(arg0, 1);
        local.turn2 = motionPlay(arg1, data);
        if (local.turn2) {
            local.turn2 = (u32)local.turn2 < 0U;
            if (mode == 6) {
                local.turn2 = 0x1000;
                flags->flags.bits.mode ^= 1;
            } else if (mode == 4) {
                if (flags->flags.bits.mode == 3) local.turn2 = 0x800;
                else local.turn2 = -0x800;
            } else if (mode == 5) {
                if (flags->flags.bits.mode != 3) local.turn2 = 0x800;
                else local.turn2 = -0x800;
            }
            ((struct battleFighterZMoveSteer_StructObject *)arg1)->node->rot->angle += local.turn2;
            ((struct battleFighterZMoveSteer_StructObject *)arg1)->node->rot->angle &= 0x1FFF;
            battleFighterMotionRequestIdx(&other, arg0, 0);
            humanoidSetBodyMotion(arg1, other);
            motionPlay(arg1, data);
        }
        break;
    case 0: case 28: default:
fallback:
        if (flags->flags.bits.mode == 3) diff = -diff;
        if (((struct battleFighterZMoveSteer_StructData *)data)->value.u.vec.unk0 == 0x19100AA) battleFighterMotionRequestIdx(&value, arg0, 1);
        else if (diff < -0xC00 || diff > 0xC00) battleFighterMotionRequestIdx(&value, arg0, 9);
        else if (diff < -0x400) battleFighterMotionRequestIdx(&value, arg0, 8);
        else if (diff > 0x400) battleFighterMotionRequestIdx(&value, arg0, 7);
        else battleFighterMotionRequestIdx(&value, arg0, 1);
        motionBlendToAll(arg1, data, value, 2);
        break;
    }
}
#undef D_801BC03C
#undef D_801BC3D8
#undef motionBlendToAll
#undef motionSetLoop
#undef motionClearReverse
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterQuickStep_Struct
#undef battleFighterMotionRequestIdx

#undef A
#undef DEV
#define gGameWork gGameWork__battleFighterRunCommand
#define D_801BC03C D_801BC03C__battleFighterRunCommand
#define D_801BC3D8 D_801BC3D8__battleFighterRunCommand
#define battleFighterControl_Actor battleFighterControl_Actor__battleFighterRunCommand
#define battleFighterControl_Dev battleFighterControl_Dev__battleFighterRunCommand
#define battleFighterControl_Struct3C battleFighterControl_Struct3C__battleFighterRunCommand
#define battleFighterControl_Struct68 battleFighterControl_Struct68__battleFighterRunCommand
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterRunCommand
#define battleFighterStartCommand11 battleFighterStartCommand11__battleFighterRunCommand
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterRunCommand
#define battleFighterStartCommand12 battleFighterStartCommand12__battleFighterRunCommand
#define battleFighterDefenceSettle battleFighterDefenceSettle__battleFighterRunCommand
#define battleFighterDefenceSettle_StructB battleFighterDefenceSettle_StructB__battleFighterRunCommand
#define battleFighterDefenceSettle_StructM battleFighterDefenceSettle_StructM__battleFighterRunCommand
#define battleStrikeClearHitNodes battleStrikeClearHitNodes__battleFighterRunCommand
#define battleStrikeStart battleStrikeStart__battleFighterRunCommand
#define battleGetUpStart battleGetUpStart__battleFighterRunCommand
#define battleGrappleMoveStart battleGrappleMoveStart__battleFighterRunCommand
#define battleGroundTechStart battleGroundTechStart__battleFighterRunCommand
#define battleDownAttackStart battleDownAttackStart__battleFighterRunCommand
#define battleDownEvadeStart battleDownEvadeStart__battleFighterRunCommand
#define battleShotCommandInit battleShotCommandInit__battleFighterRunCommand
#define A ((battleFighterControl_Actor *)arg0)
#define DEV ((battleFighterControl_Dev *)&gGameWork)
typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x12];
    u16 unk22;
    u8 pad24[0x50];
    u8 unk74;
    u8 pad75[0x9C - 0x75];
    u8 unk9C;
} battleFighterControl_Struct3C;
typedef struct {
    u8 pad0[0x2];
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} battleFighterControl_Struct68;
typedef struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleFighterControl_Struct3C *unk5C;
    u8 pad60[0x68 - 0x60];
    battleFighterControl_Struct68 *unk68;
} battleFighterControl_Actor;
#define A ((battleFighterControl_Actor *)arg0)
struct battleFighterStartCommand11_Struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};
extern struct battleFighterStartCommand11_Struct gGameWork;
typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleFighterControl_Dev;
#define DEV ((battleFighterControl_Dev *)&gGameWork)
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
void battleFighterStartCommand11(s32 arg0);
void battleFighterStartCommand12(void);
struct battleFighterDefenceSettle_StructM {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleFighterDefenceSettle_StructB {
    u8 pad0[0x2C];
    struct battleFighterDefenceSettle_StructM *unk2C;
};
void battleFighterDefenceSettle(s32 arg0, struct battleFighterDefenceSettle_StructB **arg1);


struct battleFighterRunCommand_Struct {
    u8 pad0[6]; s16 hp; u8 pad8[2]; s16 mp;
    u8 padC[0x30-0xC];
    union battleFighterRunCommand_StructFlags {
        u32 w; u16 h; u8 b[4];
        struct { u8 top:1; u8 rest0:7; u8 top1:1; u8 rest1:4; u8 low1:3; u8 byte2; u8 top3:1; u8 rest3a:2; u8 mode3:2; u8 rest3b:3; } bytes;
        struct { u8 top:1; u8 rest:6; u8 active:1; } byte0;
        struct { u32 top:1; u32 pad1:2; u32 mode:4; u32 p:4; u32 action:2; u32 q:14; u32 low:2; u32 r:3; } f;
    } flags;
    union battleFighterRunCommand_StructFlags saved;
    union battleFighterRunCommand_StructFlags flags38;
    union battleFighterRunCommand_StructFlags saved38;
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

#undef A
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11
#undef battleFighterStartCommand11_Struct
#undef battleFighterStartCommand12
#undef battleFighterDefenceSettle
#undef battleFighterDefenceSettle_StructB
#undef battleFighterDefenceSettle_StructM
#undef battleStrikeClearHitNodes
#undef battleStrikeStart
#undef battleGetUpStart
#undef battleGrappleMoveStart
#undef battleGroundTechStart
#undef battleDownAttackStart
#undef battleDownEvadeStart
#undef battleShotCommandInit
#define gGameWork gGameWork__battleFighterRunCommand_87d1c829
#define D_801BC03C D_801BC03C__battleFighterRunCommand_87d1c829
#define D_801BC3D8 D_801BC3D8__battleFighterRunCommand_87d1c829
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterRunCommand_87d1c829
#define battleFighterStartCommand11 battleFighterStartCommand11__battleFighterRunCommand_87d1c829
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterRunCommand_87d1c829
#define battleFighterStartCommand12 battleFighterStartCommand12__battleFighterRunCommand_87d1c829
#define battleFighterDefenceSettle battleFighterDefenceSettle__battleFighterRunCommand_87d1c829
#define battleFighterDefenceSettle_StructB battleFighterDefenceSettle_StructB__battleFighterRunCommand_87d1c829
#define battleFighterDefenceSettle_StructM battleFighterDefenceSettle_StructM__battleFighterRunCommand_87d1c829
#define battleStrikeClearHitNodes battleStrikeClearHitNodes__battleFighterRunCommand_87d1c829
#define battleStrikeStart battleStrikeStart__battleFighterRunCommand_87d1c829
#define battleGetUpStart battleGetUpStart__battleFighterRunCommand_87d1c829
#define battleGrappleMoveStart battleGrappleMoveStart__battleFighterRunCommand_87d1c829
#define battleGroundTechStart battleGroundTechStart__battleFighterRunCommand_87d1c829
#define battleDownAttackStart battleDownAttackStart__battleFighterRunCommand_87d1c829
#define battleDownEvadeStart battleDownEvadeStart__battleFighterRunCommand_87d1c829
#define battleShotCommandInit battleShotCommandInit__battleFighterRunCommand_87d1c829
#define A ((battleFighterControl_Actor *)arg0)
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
#undef A
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11
#undef battleFighterStartCommand11_Struct
#undef battleFighterStartCommand12
#undef battleFighterDefenceSettle
#undef battleFighterDefenceSettle_StructB
#undef battleFighterDefenceSettle_StructM
#undef battleStrikeClearHitNodes
#undef battleStrikeStart
#undef battleGetUpStart
#undef battleGrappleMoveStart
#undef battleGroundTechStart
#undef battleDownAttackStart
#undef battleDownEvadeStart
#undef battleShotCommandInit
#define A ((battleFighterControl_Actor *)arg0)
#define gGameWork gGameWork__battleFighterRunCommand
#define D_801BC03C D_801BC03C__battleFighterRunCommand
#define D_801BC3D8 D_801BC3D8__battleFighterRunCommand
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterRunCommand
#define battleFighterStartCommand11 battleFighterStartCommand11__battleFighterRunCommand
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterRunCommand
#define battleFighterStartCommand12 battleFighterStartCommand12__battleFighterRunCommand
#define battleFighterDefenceSettle battleFighterDefenceSettle__battleFighterRunCommand
#define battleFighterDefenceSettle_StructB battleFighterDefenceSettle_StructB__battleFighterRunCommand
#define battleFighterDefenceSettle_StructM battleFighterDefenceSettle_StructM__battleFighterRunCommand
#define battleStrikeClearHitNodes battleStrikeClearHitNodes__battleFighterRunCommand
#define battleStrikeStart battleStrikeStart__battleFighterRunCommand
#define battleGetUpStart battleGetUpStart__battleFighterRunCommand
#define battleGrappleMoveStart battleGrappleMoveStart__battleFighterRunCommand
#define battleGroundTechStart battleGroundTechStart__battleFighterRunCommand
#define battleDownAttackStart battleDownAttackStart__battleFighterRunCommand
#define battleDownEvadeStart battleDownEvadeStart__battleFighterRunCommand
#define battleShotCommandInit battleShotCommandInit__battleFighterRunCommand
#undef A
#undef DEV
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef battleFighterControl_Actor
#undef battleFighterControl_Dev
#undef battleFighterControl_Struct3C
#undef battleFighterControl_Struct68
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11
#undef battleFighterStartCommand11_Struct
#undef battleFighterStartCommand12
#undef battleFighterDefenceSettle
#undef battleFighterDefenceSettle_StructB
#undef battleFighterDefenceSettle_StructM
#undef battleStrikeClearHitNodes
#undef battleStrikeStart
#undef battleGetUpStart
#undef battleGrappleMoveStart
#undef battleGroundTechStart
#undef battleDownAttackStart
#undef battleDownEvadeStart
#undef battleShotCommandInit
#define A ((battleFighterControl_Actor *)arg0)
#define DEV ((battleFighterControl_Dev *)&gGameWork)

#define gobjSetMidProc gobjSetMidProc__battleFighterStartCommand11
#define battleFighterWaitResume battleFighterWaitResume__battleFighterStartCommand11

struct battleFighterStartCommand11_Struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};

extern void gobjSetMidProc(s32, void *);
extern void battleFighterWaitResume();

void battleFighterStartCommand11(s32 arg0) {
    s32 sp1C;

    if (arg0 != gGameWork.unkDC) {
        sp1C = gGameWork.unkDC;
    } else {
        sp1C = gGameWork.unkEC;
    }
    if (gGameWork.unk1031 != 0xF) {
        battleItemUseStart(arg0);
        gobjSetMidProc(sp1C, battleFighterWaitResume);
    }
}
#undef gobjSetMidProc
#undef battleFighterWaitResume

typedef struct {
    u32 b0 : 8;
    u32 b1 : 5;
    u32 lo : 3;
    u32 b2 : 16;
} battleFighterWaitResume_Word;
struct battleFighterWaitResume_Struct {
    u8 pad0[0x30];
    battleFighterWaitResume_Word unk30;
    battleFighterWaitResume_Word unk34;
    battleFighterWaitResume_Word unk38;
    battleFighterWaitResume_Word unk3C;
    u8 pad40[0x324 - 0x40];
    void *unk324;
};
void battleFighterWaitResume(s32 arg0, s32 arg1) {
    struct battleFighterWaitResume_Struct *p;
    s32 dc;
    dc = gGameWork.unkDC;
    if (arg0 == dc) {
        p = (struct battleFighterWaitResume_Struct *)&D_801BC03C;
    } else {
        p = (struct battleFighterWaitResume_Struct *)&D_801BC3D8;
    }
    if (gGameWork.unk1031 != 0xF && *((u8 *)&gGameWork + 0x1035) == 0) {
        p->unk30 = p->unk34;
        p->unk38 = p->unk3C;
        p->unk30.lo = 0;
        gobjSetMidProc(arg0, p->unk324);
    }
}



void battleFighterStartCommand12(void) {
    if (D_801BCC21 != 0xF) {
        battleShotItemStart();
    }
}

#define battleFighterDefenceFace battleFighterDefenceFace__battleFighterDefenceSettle
#define battleFighterFinishMotion battleFighterFinishMotion__battleFighterDefenceSettle
struct battleFighterDefenceFace_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
void battleFighterDefenceFace(struct battleFighterDefenceFace_Actor *arg0, s32 arg1);
void battleFighterFinishMotion(s32 arg0, s32 arg1);

struct battleFighterDefenceSettle_StructR {
    u8 pad0[4];
    u16 unk4;
    u16 unk6;
    f32 unk8;
};
struct battleFighterDefenceSettle_StructP {
    u8 pad0[0x22];
    u16 unk22;
    f32 unk24;
};
struct battleFighterDefenceSettle_StructM {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleFighterDefenceSettle_StructA {
    u8 pad0[0x5C];
    struct battleFighterDefenceSettle_StructP *unk5C;
};
struct battleFighterDefenceSettle_StructB {
    u8 pad0[0x2C];
    struct battleFighterDefenceSettle_StructM *unk2C;
};
struct battleFighterDefenceSettle_StructS {
    u8 pad0[0x30];
    union {
        u32 w;
        struct {
            u32 a : 3;
            u32 t : 4;
            u32 p : 2;
            u32 m : 2;
            u32 n : 2;
            u32 rest : 19;
        } f;
    } u30;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9[0x2F1 - 0x2D9];
    u8 unk2F1;
    u8 pad2F2[0x2F9 - 0x2F2];
    u8 unk2F9;
    u8 pad2FA[0x6B];
    u8 unk365;
    u8 pad366[0x2];
    f32 unk368;
    f32 unk36C;
    f32 unk370;
    u8 pad374[0x1D];
    u8 unk391;
    u8 unk392;
    u8 unk393;
};


#define BYTE(o) (*(u8 *)((u8 *)p + (o)))
#define Q ((u8 *)a + 0x22)
typedef struct {
    u8 b7 : 1;
    u8 f : 2;
    u8 rest : 5;
} battleFighterDefenceSettle_StructB31;
#define B31 (*(battleFighterDefenceSettle_StructB31 *)((u8 *)p + 0x31))

#undef B31
#undef BYTE
#undef Q
#undef battleFighterDefenceFace
#undef battleFighterFinishMotion
#define battleFighterDefenceFace battleFighterDefenceFace__battleFighterDefenceSettle_d1538dad
#define battleFighterDefenceFace_Actor battleFighterDefenceFace_Actor__battleFighterDefenceSettle_d1538dad
#define battleFighterDefenceSettle_StructA battleFighterDefenceSettle_StructA__battleFighterDefenceSettle_d1538dad
#define battleFighterDefenceSettle_StructB battleFighterDefenceSettle_StructB__battleFighterDefenceSettle_d1538dad
#define battleFighterDefenceSettle_StructB31 battleFighterDefenceSettle_StructB31__battleFighterDefenceSettle_d1538dad
#define battleFighterDefenceSettle_StructM battleFighterDefenceSettle_StructM__battleFighterDefenceSettle_d1538dad
#define battleFighterDefenceSettle_StructP battleFighterDefenceSettle_StructP__battleFighterDefenceSettle_d1538dad
#define battleFighterDefenceSettle_StructR battleFighterDefenceSettle_StructR__battleFighterDefenceSettle_d1538dad
#define battleFighterDefenceSettle_StructS battleFighterDefenceSettle_StructS__battleFighterDefenceSettle_d1538dad
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterDefenceSettle_d1538dad
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct battleFighterDefenceFace_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
void battleFighterDefenceFace(struct battleFighterDefenceFace_Actor *arg0, s32 arg1);

struct battleFighterDefenceSettle_StructR {
    u8 pad0[4];
    u16 unk4;
    u16 unk6;
    f32 unk8;
};
struct battleFighterDefenceSettle_StructP {
    u8 pad0[0x1C];
    struct battleFighterDefenceSettle_StructR unk1C;    /* v = &a->unk1C; its +6 is read as a flag word */
};
struct battleFighterDefenceSettle_StructM {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleFighterDefenceSettle_StructA {
    u8 pad0[0x5C];
    struct battleFighterDefenceSettle_StructP *unk5C;
};
struct battleFighterDefenceSettle_StructB {
    u8 pad0[0x2C];
    struct battleFighterDefenceSettle_StructM *unk2C;
};
struct battleFighterDefenceSettle_StructS {
    u8 pad0[0x30];
    union {
        u32 w;
        struct {
            u32 a : 3;
            u32 t : 4;
            u32 p : 2;
            u32 m : 2;
            u32 n : 2;
            u32 rest : 19;
        } f;
    } u30;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9[0x2F1 - 0x2D9];
    u8 unk2F1;
    u8 pad2F2[0x2F9 - 0x2F2];
    u8 unk2F9;
    u8 pad2FA[0x6B];
    u8 unk365;
    u8 pad366[0x2];
    f32 unk368;
    f32 unk36C;
    f32 unk370;
    u8 pad374[0x1D];
    u8 unk391;
    u8 unk392;
    u8 unk393;
};

#define BYTE(o) (*(u8 *)((u8 *)p + (o)))
#define Q ((u8 *)a + 0x22)
typedef struct {
    u8 b7 : 1;
    u8 f : 2;
    u8 rest : 5;
} battleFighterDefenceSettle_StructB31;
#define B31 (*(battleFighterDefenceSettle_StructB31 *)((u8 *)p + 0x31))

void battleFighterDefenceSettle(s32 arg0, struct battleFighterDefenceSettle_StructB **arg1) {
    struct battleFighterDefenceSettle_StructS *p;
    struct battleFighterDefenceSettle_StructP *a;
    struct battleFighterDefenceSettle_StructR *v;
    struct battleFighterDefenceSettle_StructM *m;
    u8 t;
    s16 sp34;

    if (arg0 == gGameWork.unkDC) {
        p = (void *)&D_801BC03C;
    } else {
        p = (void *)&D_801BC3D8;
    }
    a = ((struct battleFighterDefenceSettle_StructA *)arg0)->unk5C;
    v = &a->unk1C;
    m = (*arg1)->unk2C;
    p->unk392 = 0;
    if (gGameWork.unk1031 != 0xF) {
        if (p->u30.f.t == 1 || p->unk2D8 == 0x14) {
            gobjSetMidProc(arg0, (void *)battleFighterFinishMotion);
            return;
        }
        if (p->u30.f.t == 4) {
            BYTE(0x30) = BYTE(0x30) & 0xFF7F;
            BYTE(0x30) = BYTE(0x30) & 0xFE;
            BYTE(0x31) = BYTE(0x31) & 0xFF7F;
            BYTE(0x38) = BYTE(0x38) & 0xFF7F;
            BYTE(0x38) = BYTE(0x38) & 0xEF;
            BYTE(0x38) = BYTE(0x38) & 0x9F;
            p->unk2F1 = 0;
            p->unk391 = 0;
            p->unk393 = 0;
            if (p->u30.f.n != 0) {
                gobjSetMidProc(arg0, battleDownWait);
                return;
            }
            battleIceFreezeStart(arg0, (s32)arg1);
            return;
        }
        battleFighterSetCamFollow(arg0, 1);
        motionClearLoop((s32)arg1, Q);
        motionClearHold((s32)arg1, Q);
        if (p->u30.f.m == 0) {
            B31.f = p->unk2F9 + 2;
        }
        t = D_8022560C(a);
        if (t == 0) {
            gobjSetMidProc(arg0, (void *)battleFighterDefenceFace);
            return;
        }
        if ((t == 0xA && !(v->unk4 < motionScaleFrames((u32)(v->unk8 * 5.0f) & 0xFFFF)))
            || (t == 0xC && !(v->unk4 < motionScaleFrames((u32)(v->unk8 * 8.0f) & 0xFFFF)))
            || (t == 0xB && !(v->unk4 < motionScaleFrames((u32)(v->unk8 * 8.0f) & 0xFFFF)))) {
            if (v->unk6 & 0x10) {
                B31.f = 2;
            } else {
                B31.f = 3;
            }
        }
        if (t == 9 || t == 8 || t == 7) {
            motionSetReverse((s32)arg1, Q, p, t);
        }
        if (motionPlay((s32)arg1, (s32)a) != 0) {
            sp34 = 0;
            if (t == 6) {
                sp34 = 0x1000;
                p->u30.f.m ^= 1;
            } else if (t == 4) {
                sp34 = (a->unk1C.unk6 & 0x10) ? 0x800 : 0x1800;
            } else if (t == 5) {
                sp34 = (a->unk1C.unk6 & 0x10) ? 0x1800 : 0x800;
            } else if (t == 0xA || t == 0xC || t == 0xB) {
                if (a->unk1C.unk6 & 0x10) {
                    p->u30.f.m = 2;
                } else {
                    p->u30.f.m = 3;
                }
            } else if (t == 9 || t == 8 || t == 7) {
                if (a->unk1C.unk6 & 0x10) {
                    p->u30.f.m = 3;
                } else {
                    p->u30.f.m = 2;
                }
            }
            m->unk12 = m->unk12 + sp34;
            m->unk12 = m->unk12 & 0x1FFF;
            if (sp34 != 0) {
                struct battleFighterTurnToOpponent_Struct sp28;
                battleFighterMotionRequestIdx(&sp28, arg0, 0);
                humanoidSetBodyMotion((s32)arg1, sp28);
                motionPlay((s32)arg1, (s32)a);
            }
            battleFighterRotateHitBox(arg0, sp34);
            motionResetBlend((s32)arg1, a);
            gobjSetMidProc(arg0, (void *)battleFighterDefenceFace);
        }
    }
}
#undef BYTE
#undef Q
#undef B31
#undef battleFighterDefenceFace
#undef battleFighterDefenceFace_Actor
#undef battleFighterDefenceSettle_StructA
#undef battleFighterDefenceSettle_StructB
#undef battleFighterDefenceSettle_StructB31
#undef battleFighterDefenceSettle_StructM
#undef battleFighterDefenceSettle_StructP
#undef battleFighterDefenceSettle_StructR
#undef battleFighterDefenceSettle_StructS
#undef battleFighterTurnToOpponent_Struct
#define B31 (*(battleFighterDefenceSettle_StructB31 *)((u8 *)p + 0x31))
#define BYTE(o) (*(u8 *)((u8 *)p + (o)))
#define Q ((u8 *)a + 0x22)
#define battleFighterDefenceFace battleFighterDefenceFace__battleFighterDefenceSettle
#define battleFighterFinishMotion battleFighterFinishMotion__battleFighterDefenceSettle
#undef battleFighterDefenceFace
#undef battleFighterFinishMotion

#define battleFighterDefenceTurnWait battleFighterDefenceTurnWait__battleFighterDefenceFace
#define battleFighterEndAction battleFighterEndAction__battleFighterDefenceFace

extern void battleFighterEndAction();
struct battleFighterDefenceTurnWait_Obj;
void battleFighterDefenceTurnWait(struct battleFighterDefenceTurnWait_Obj *arg0, s32 arg1);



#undef battleFighterDefenceTurnWait
#undef battleFighterEndAction
#define gGameWork gGameWork__battleFighterDefenceFace_82f22e08
#define D_801BC03C D_801BC03C__battleFighterDefenceFace_82f22e08
#define D_801BC3D8 D_801BC3D8__battleFighterDefenceFace_82f22e08
#define motionBlendToAll motionBlendToAll__battleFighterDefenceFace_82f22e08
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterDefenceFace_82f22e08
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterDefenceFace_82f22e08
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterDefenceFace_82f22e08
#define battleFighterDefenceFace_Actor battleFighterDefenceFace_Actor__battleFighterDefenceFace_82f22e08
#define battleFighterDefenceFace_Struct battleFighterDefenceFace_Struct__battleFighterDefenceFace_82f22e08
#define battleFighterDefenceTurnWait battleFighterDefenceTurnWait__battleFighterDefenceFace_82f22e08
#define battleFighterDefenceTurnWait_Obj battleFighterDefenceTurnWait_Obj__battleFighterDefenceFace_82f22e08
#define battleFighterStartEvade battleFighterStartEvade__battleFighterDefenceFace_82f22e08
#define battleFighterStartGuard battleFighterStartGuard__battleFighterDefenceFace_82f22e08
#define battleFighterEndAction battleFighterEndAction__battleFighterDefenceFace_82f22e08
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleFighterDefenceFace_82f22e08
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
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct battleFighterDefenceFace_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
struct battleFighterDefenceFace_Struct {
    u8 pad0[0x30];
    union {
        u32 w;
        struct {
            u8 b0;
            u8 b1x : 1;
            u8 f : 2;
            u8 b1y : 5;
        } b;
    } u30;
    u8 pad1[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2[0x2F9 - 0x2D9];
    u8 unk2F9;
    u8 pad3[0x392 - 0x2FA];
    u8 unk392;
};
struct battleFighterDefenceTurnWait_Obj {
    u8 pad0[0x36];
    u16 unk36;
};
extern void *battleFighterMotionRequestIdx(s32, s32, s32);
extern void battleFighterStartEvade();
extern void battleFighterStartGuard();
extern void battleFighterEndAction();
struct battleFighterDefenceTurnWait_Obj;
void battleFighterDefenceTurnWait(struct battleFighterDefenceTurnWait_Obj *arg0, s32 arg1);
extern s32 motionBlendToAll(s32, s32, struct battleFighterTurnToOpponent_Struct, s32);

void battleFighterDefenceFace(struct battleFighterDefenceFace_Actor *arg0, s32 arg1) {
    s32 sp44;
    struct battleFighterDefenceFace_Struct *v1;
    u16 detectionResult;
    u8 t0;
    struct battleFighterTurnToOpponent_Struct sp30;

    sp44 = arg0->unk5C;
    if ((s32)arg0 == gGameWork.unkDC) {
        v1 = (struct battleFighterDefenceFace_Struct *)&D_801BC03C;
    } else {
        v1 = (struct battleFighterDefenceFace_Struct *)&D_801BC3D8;
    }
    v1->unk392 = 0;
    if (gGameWork.unk1031 != 0xF) {
        if (v1->unk2D8 == 0xE) {
            t0 = 0;
        } else {
            detectionResult = battleFighterRotateToOpponent((s32)arg0, 0);
            t0 = detectionResult;
        }
        if (v1->u30.b.f == 0) {
            v1->u30.b.f = v1->unk2F9 + 2;
        }
        battleFighterMotionRequestIdx(&sp30, (s32)arg0, 0);
        if (motionBlendToAll(arg1, sp44, sp30, 3) != 0) {
            if (t0 == 0) {
                if (v1->unk2D8 == 0xE) {
                    gobjSetMidProc((s32)arg0, battleFighterStartEvade);
                } else if (v1->unk2D8 == 0xF) {
                    battleCounterStart((s32)arg0, arg1);
                } else if (v1->unk2D8 == 0xD) {
                    gobjSetMidProc((s32)arg0, battleFighterStartGuard);
                } else {
                    gobjSetMidProc((s32)arg0, battleFighterEndAction);
                }
            } else {
                battleFighterStartTurnMotion((s32)arg0, arg1);
                gobjSetMidProc((s32)arg0, battleFighterDefenceTurnWait);
            }
        }
    }
}
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef motionBlendToAll
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#undef battleFighterDefenceFace_Actor
#undef battleFighterDefenceFace_Struct
#undef battleFighterDefenceTurnWait
#undef battleFighterDefenceTurnWait_Obj
#undef battleFighterStartEvade
#undef battleFighterStartGuard
#undef battleFighterEndAction
#undef battleFighterMotionRequestIdx
#define battleFighterDefenceTurnWait battleFighterDefenceTurnWait__battleFighterDefenceFace
#define battleFighterEndAction battleFighterEndAction__battleFighterDefenceFace
#undef battleFighterDefenceTurnWait
#undef battleFighterEndAction

#define battleFighterEndAction battleFighterEndAction__battleFighterDefenceTurnWait

struct battleFighterDefenceTurnWait_Struct {
    u8 pad0[0x30];
    union {
        u32 w;
        struct {
            u8 b0;
            u8 b1x : 1;
            u8 f : 2;
            u8 b1y : 5;
        } b;
    } u30;
    u8 pad1[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2[0x2F9 - 0x2D9];
    u8 unk2F9;
    u8 pad3[0x392 - 0x2FA];
    u8 unk392;
};

struct battleFighterDefenceTurnWait_Obj {
    u8 pad0[0x36];
    u16 unk36;
};

extern void battleFighterEndAction();

void battleFighterDefenceTurnWait(struct battleFighterDefenceTurnWait_Obj *arg0, s32 arg1) {
    extern s32 battleFighterFaceOpponentStep();
    struct battleFighterDefenceTurnWait_Struct *v1;
    u32 a0;
    u32 t;

    if ((s32) arg0 == D_801BBCCC) {
        v1 = (struct battleFighterDefenceTurnWait_Struct *) &D_801BC03C;
    } else {
        v1 = (struct battleFighterDefenceTurnWait_Struct *) &D_801BC3D8;
    }
    v1->unk392 = 0;
    if (arg0->unk36 == 0x11D) {
        a0 = 0;
    } else {
        a0 = battleFighterFaceOpponentStep(arg0, arg1) & 0xFFFF;
    }
    if (a0 == 0) {
        t = v1->unk2D8;
        if (t == 0xE) {
            gobjSetMidProc((s32) arg0, battleFighterStartEvade);
            return;
        }
        if (t == 0xF) {
            battleCounterStart((s32) arg0, arg1);
            return;
        }
        if (t == 0xD) {
            gobjSetMidProc((s32) arg0, battleFighterStartGuard);
            return;
        }
        if (((v1->u30.w << 9) >> 30) == 0) {
            v1->u30.b.f = v1->unk2F9 + 2;
        }
        gobjSetMidProc((s32) arg0, battleFighterEndAction);
    }
}
#undef battleFighterEndAction

#define B_802256E4 B_802256E4__battleFighterStartEvade
#define D_800058DC D_800058DC__battleFighterStartEvade
#define gGameWork gGameWork__battleFighterStartEvade
#define D_801BC03C D_801BC03C__battleFighterStartEvade
#define D_801BC3D8 D_801BC3D8__battleFighterStartEvade
#define gBattleWalkDirMotionIdx gBattleWalkDirMotionIdx__battleFighterStartEvade
#define motionBlendToAll motionBlendToAll__battleFighterStartEvade
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterStartEvade
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterStartEvade
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterStartEvade
#define battleFighterEvade battleFighterEvade__battleFighterStartEvade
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
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 motionBlendToAll(s32, s32, struct battleFighterTurnToOpponent_Struct, s32);


struct battleFighterStartEvade_Actor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    s32 unk5C;
};
extern u8 gBattleWalkDirMotionIdx[];
void battleFighterEvade(s32 arg0, s32 arg1);
extern void D_800058DC(void *, s32);
extern void *B_802256E4(s32, s32, s32);

#undef B_802256E4
#undef D_800058DC
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef gBattleWalkDirMotionIdx
#undef motionBlendToAll
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#undef battleFighterEvade
#define B_802256E4 B_802256E4__battleFighterStartEvade_69266ed5
#define D_800058DC D_800058DC__battleFighterStartEvade_69266ed5
#define gGameWork gGameWork__battleFighterStartEvade_69266ed5
#define D_801BC03C D_801BC03C__battleFighterStartEvade_69266ed5
#define D_801BC3D8 D_801BC3D8__battleFighterStartEvade_69266ed5
#define gBattleWalkDirMotionIdx gBattleWalkDirMotionIdx__battleFighterStartEvade_69266ed5
#define motionBlendToAll motionBlendToAll__battleFighterStartEvade_69266ed5
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterStartEvade_69266ed5
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterStartEvade_69266ed5
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterStartEvade_69266ed5
#define battleFighterStartEvade_Actor battleFighterStartEvade_Actor__battleFighterStartEvade_69266ed5
#define battleFighterEvade battleFighterEvade__battleFighterStartEvade_69266ed5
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
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 motionBlendToAll(s32, s32, struct battleFighterTurnToOpponent_Struct, s32);


struct battleFighterStartEvade_Actor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    s32 unk5C;
};
extern u8 gBattleWalkDirMotionIdx[];
void battleFighterEvade(s32 arg0, s32 arg1);
extern void D_800058DC();
extern void B_802256E4(struct battleFighterTurnToOpponent_Struct *arg0, s32 arg1, s32 arg2, u8 arg3);

void battleFighterStartEvade(s32 arg0, s32 arg1) {
    struct battleFighterQuickStep_Struct *p;
    struct battleFighterQuickStep_Struct *other;
    s32 data;
    struct battleFighterTurnToOpponent_Struct vec;
    u8 dir;
    u8 value;
    u8 raw;
    struct battleFighterStartEvade_Actor *actor;
    s32 hit;

    actor = (struct battleFighterStartEvade_Actor *)arg0;
    p = (arg0 == gGameWork.unkDC) ? &D_801BC03C : &D_801BC3D8;
    other = (arg0 != gGameWork.unkDC) ? &D_801BC03C : &D_801BC3D8;
    data = actor->unk5C;
    p->unk392 = 0;
    if (gGameWork.unk1031 != 15) {
        if (!(*(u8 *)&other->unk30 & 1)) {
            D_800058DC(arg0, battleFighterFinishMotion, &gGameWork);
            return;
        }
        value = ((u8 *)p)[0x2D9];
        if (value >= 8) {
            raw = value & 7;
            ((u8 *)p)[0x2D9] = raw;
            value = ((u8 *)p)[0x2D9];
        }
        dir = value;
        if ((*(u32 *)&p->unk30 << 9 >> 30) == 3) {
            dir = (8 - value) & 7;
        }
        if (actor->unk36 == 0x11D) {
            B_802256E4(&vec, arg0, 0x20, dir);
            if (dir >= 5) {
                ((u16 *)&vec)[3] |= 0x10;
            }
        } else {
            B_802256E4(&vec, arg0, gBattleWalkDirMotionIdx[dir], dir);
        }
        hit = motionBlendToAll(arg1, data, vec, 1);
        if (hit) {
            p->unk32 = (p->unk32 & 0xFF1F) | 0x20;
            gobjSetMidProc(arg0, battleFighterEvade);
        }
    }
}
#undef B_802256E4
#undef D_800058DC
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef gBattleWalkDirMotionIdx
#undef motionBlendToAll
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#undef battleFighterStartEvade_Actor
#undef battleFighterEvade
#define B_802256E4 B_802256E4__battleFighterStartEvade
#define D_800058DC D_800058DC__battleFighterStartEvade
#define gGameWork gGameWork__battleFighterStartEvade
#define D_801BC03C D_801BC03C__battleFighterStartEvade
#define D_801BC3D8 D_801BC3D8__battleFighterStartEvade
#define gBattleWalkDirMotionIdx gBattleWalkDirMotionIdx__battleFighterStartEvade
#define motionBlendToAll motionBlendToAll__battleFighterStartEvade
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterStartEvade
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterStartEvade
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterStartEvade
#define battleFighterEvade battleFighterEvade__battleFighterStartEvade
#undef B_802256E4
#undef D_800058DC
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef gBattleWalkDirMotionIdx
#undef motionBlendToAll
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#undef battleFighterEvade

#define battleFighterStartDown battleFighterStartDown__battleFighterEvade

extern void battleFighterStartDown();

struct battleFighterEvade_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    union {
        u32 w;
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 pad : 6;
            u32 c : 2;
            u32 rest : 21;
        } f;
        struct {
            u8 b0;
            u8 top : 1;
            u8 mode : 2;
            u8 low : 5;
        } b;
    } flags;
    u8 pad34[0x2F9 - 0x34];
    u8 unk2F9;
    u8 pad2FA[0x392 - 0x2FA];
    u8 unk392;
};

void battleFighterEvade(s32 arg0, s32 arg1) {
    s32 temp;
    struct battleFighterEvade_Struct *p;

    temp = ((struct battleFighterQuickStep_Actor *)arg0)->unk5C;
    if (arg0 == gGameWork.unkDC) {
        p = (struct battleFighterEvade_Struct *)&D_801BC03C;
    } else {
        p = (struct battleFighterEvade_Struct *)&D_801BC3D8;
    }
    p->unk392 = 0;
    if (gGameWork.unk1031 != 0xF) {
        battleFighterSetCamFollow(arg0, 1);
        if (motionPlay(arg1, temp)) {
            if (p->unk2 <= 0 || p->flags.f.b != 0) {
                gobjSetMidProc(arg0, battleFighterStartDown);
                return;
            }
            if (p->flags.f.c == 0) {
                p->flags.b.mode = p->unk2F9 + 2;
            }
            gobjSetMidProc(arg0, battleFighterEndAction);
        }
    }
}
#undef battleFighterStartDown

#define D_801BC03C D_801BC03C__battleFighterPickGuard
#define D_801BC3D8 D_801BC3D8__battleFighterPickGuard
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterPickGuard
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


struct battleFighterPickGuard_Struct {
    u8 pad0[0x30];
    union {
        u32 w;
        struct {
            u8 b0;
            u8 b1x : 1;
            u8 f : 2;
            u8 b1y : 5;
        } b;
    } u30;
    u8 pad1[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2[0x392 - 0x2DA];
    u8 unk392;
};

#define PC03C ((struct battleFighterPickGuard_Struct *)&D_801BC03C)
#define PC3D8 ((struct battleFighterPickGuard_Struct *)&D_801BC3D8)

void battleFighterPickGuard(s32 arg0) {
    struct battleFighterPickGuard_Struct *p1;
    struct battleFighterPickGuard_Struct *p0;
    s32 var_a0;
    s32 var_v0;
    s32 var_a1;
    u8 x;

    if (arg0 == D_801BBCCC) {
        p1 = PC03C;
    } else {
        p1 = PC3D8;
    }
    if (arg0 != D_801BBCCC) {
        p0 = PC03C;
    } else {
        p0 = PC3D8;
    }
    p1->unk392 = 0;
    x = p0->unk2D8;
    if ((x == 0) || (x == 1) || (x == 0xF) || (x == 9) || (x == 0xA)) {
        switch (p0->unk2D9) {
        case 0x52:
            var_a0 = 0;
            if (p0->u30.b.f == 3) {
                var_v0 = 1;
            } else {
                var_v0 = 0;
            }
            break;
        case 0x23:
            var_a0 = 2;
            if (p0->u30.b.f == 3) {
                var_v0 = 0;
            } else {
                var_v0 = 1;
            }
            break;
        case 0x24:
            var_a0 = 1;
            if (p0->u30.b.f == 3) {
                var_v0 = 0;
            } else {
                var_v0 = 1;
            }
            break;
        case 0xF:
        case 0x20:
            var_a0 = 0;
            var_v0 = 0;
            break;
        case 0x11:
            var_a0 = 1;
            var_v0 = 0;
            break;
        case 0x13:
        case 0x19:
        case 0x1F:
            var_a0 = 2;
            var_v0 = 0;
            break;
        case 0xE:
        case 0x21:
            var_a0 = 0;
            var_v0 = 1;
            break;
        case 0x10:
            var_a0 = 1;
            var_v0 = 1;
            break;
        case 0x12:
        case 0x18:
        case 0x1E:
            var_a0 = 2;
            var_v0 = 1;
            break;
        case 0x0:
        case 0x1:
        case 0x2:
        case 0x3:
        case 0x4:
        case 0x5:
        case 0x6:
        case 0x7:
        case 0x14:
        case 0x15:
        case 0x1A:
        case 0x1B:
        case 0x54:
            var_a0 = 0;
            var_v0 = 2;
            break;
        case 0x55:
        default:
            var_a0 = 1;
            var_v0 = 2;
            break;
        }
        var_a1 = var_v0;
        if (var_v0 < 2) {
            var_v0 ^= 1;
            if (p1->u30.b.f == 3) {
                var_a1 = var_v0 & 0xFF;
            }
        }
        p1->unk2D9 = (u32)&((u8 (*)[3])0)[var_a1][var_a0];
        return;
    }
    p1->unk2D9 = 7;
}
#undef PC03C
#undef PC3D8
#undef D_801BC03C
#undef D_801BC3D8
#undef battleFighterQuickStep_Struct

#define gGameWork gGameWork__battleFighterStartGuard
#define D_801BC03C D_801BC03C__battleFighterStartGuard
#define D_801BC3D8 D_801BC3D8__battleFighterStartGuard
#define motionBlendToAll motionBlendToAll__battleFighterStartGuard
#define battleFighterStartLookAround_Struct battleFighterStartLookAround_Struct__battleFighterStartGuard
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterStartGuard
#define battleFighterControl_Player battleFighterControl_Player__battleFighterStartGuard
#define battleFighterQuickStep_Actor battleFighterQuickStep_Actor__battleFighterStartGuard
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterStartGuard
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterStartGuard
#define battleFighterDefenceSettle_StructS battleFighterDefenceSettle_StructS__battleFighterStartGuard
#define battleFighterDefenceFace_Struct battleFighterDefenceFace_Struct__battleFighterStartGuard
#define battleFighterGuard battleFighterGuard__battleFighterStartGuard
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleFighterStartGuard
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
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 motionBlendToAll(s32, s32, struct battleFighterTurnToOpponent_Struct, s32);
struct battleFighterStartLookAround_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x2];
    s16 unk6;
    u8 pad8[0x28];
    union {
        u32 w;
        u16 h;
        u8 b[4];
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 rest : 29;
        } f;
        struct {
            u8 b0;
            u8 x1 : 1;
            u8 c : 2;
            u8 r1 : 5;
            u8 d : 3;
            u8 r2 : 5;
        } g;
    } unk30;
    u8 pad34[0x38 - 0x34];
    union {
        u8 v;
        struct {
            u8 top : 1;
            u8 r : 7;
        } g;
    } unk38;
    u8 pad39[0x312 - 0x39];
    s16 unk312;
    u8 pad314[0x392 - 0x314];
    u8 unk392;
};
typedef struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x6 - 0x4];
    s16 unk6;
    u8 pad8[0xA - 0x8];
    s16 unkA;
    u8 padC[0x30 - 0xC];
    union {
        u32 w;
        u16 h;
        u8 b[4];
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 pad3 : 6;
            u32 c : 2;
            u32 d : 2;
            u32 pad13 : 19;
        } f;
        struct {
            u16 pad0 : 13;
            u16 e : 3;
            u8 b2;
            u8 top : 1;
            u8 pad1 : 7;
        } g;
    } unk30;
    u8 pad34[0x42 - 0x34];
    s16 unk42;
    s16 unk44;
    u8 pad46[0x328 - 0x46];
    u8 unk328;
    u8 pad329[0x390 - 0x329];
    u8 unk390;
    u8 pad391[0x3A8 - 0x391];
    f32 unk3A8;
} battleFighterControl_Player;
struct battleFighterQuickStep_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
struct battleFighterDefenceSettle_StructS {
    u8 pad0[0x30];
    union {
        u32 w;
        struct {
            u32 a : 3;
            u32 t : 4;
            u32 p : 2;
            u32 m : 2;
            u32 n : 2;
            u32 rest : 19;
        } f;
    } u30;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9[0x2F1 - 0x2D9];
    u8 unk2F1;
    u8 pad2F2[0x2F9 - 0x2F2];
    u8 unk2F9;
    u8 pad2FA[0x6B];
    u8 unk365;
    u8 pad366[0x2];
    f32 unk368;
    f32 unk36C;
    f32 unk370;
    u8 pad374[0x1D];
    u8 unk391;
    u8 unk392;
    u8 unk393;
};
struct battleFighterDefenceFace_Struct {
    u8 pad0[0x30];
    union {
        u32 w;
        struct {
            u8 b0;
            u8 b1x : 1;
            u8 f : 2;
            u8 b1y : 5;
        } b;
    } u30;
    u8 pad1[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2[0x2F9 - 0x2D9];
    u8 unk2F9;
    u8 pad3[0x392 - 0x2FA];
    u8 unk392;
};
extern void *battleFighterMotionRequestIdx(s32, s32, s32);


void battleFighterGuard(s32 arg0, s32 arg1);

#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef motionBlendToAll
#undef battleFighterStartLookAround_Struct
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterControl_Player
#undef battleFighterQuickStep_Actor
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#undef battleFighterDefenceSettle_StructS
#undef battleFighterDefenceFace_Struct
#undef battleFighterGuard
#undef battleFighterMotionRequestIdx
#define gGameWork gGameWork__battleFighterStartGuard_11296f4e
#define D_801BC03C D_801BC03C__battleFighterStartGuard_11296f4e
#define D_801BC3D8 D_801BC3D8__battleFighterStartGuard_11296f4e
#define motionBlendToAll motionBlendToAll__battleFighterStartGuard_11296f4e
#define battleFighterStartLookAround_Struct battleFighterStartLookAround_Struct__battleFighterStartGuard_11296f4e
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterStartGuard_11296f4e
#define battleFighterControl_Player battleFighterControl_Player__battleFighterStartGuard_11296f4e
#define battleFighterQuickStep_Actor battleFighterQuickStep_Actor__battleFighterStartGuard_11296f4e
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterStartGuard_11296f4e
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterStartGuard_11296f4e
#define battleFighterDefenceSettle_StructS battleFighterDefenceSettle_StructS__battleFighterStartGuard_11296f4e
#define battleFighterDefenceFace_Struct battleFighterDefenceFace_Struct__battleFighterStartGuard_11296f4e
#define battleFighterPickGuard battleFighterPickGuard__battleFighterStartGuard_11296f4e
#define battleFighterGuard battleFighterGuard__battleFighterStartGuard_11296f4e
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleFighterStartGuard_11296f4e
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
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 motionBlendToAll(s32, s32, struct battleFighterTurnToOpponent_Struct, s32);
struct battleFighterStartLookAround_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x2];
    s16 unk6;
    u8 pad8[0x28];
    union {
        u32 w;
        u16 h;
        u8 b[4];
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 rest : 29;
        } f;
        struct {
            u8 b0;
            u8 x1 : 1;
            u8 c : 2;
            u8 r1 : 5;
            u8 d : 3;
            u8 r2 : 5;
        } g;
    } unk30;
    u8 pad34[0x38 - 0x34];
    union {
        u8 v;
        struct {
            u8 top : 1;
            u8 r : 7;
        } g;
    } unk38;
    u8 pad39[0x312 - 0x39];
    s16 unk312;
    u8 pad314[0x392 - 0x314];
    u8 unk392;
};
typedef struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x6 - 0x4];
    s16 unk6;
    u8 pad8[0xA - 0x8];
    s16 unkA;
    u8 padC[0x30 - 0xC];
    union {
        u32 w;
        u16 h;
        u8 b[4];
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 pad3 : 6;
            u32 c : 2;
            u32 d : 2;
            u32 pad13 : 19;
        } f;
        struct {
            u16 pad0 : 13;
            u16 e : 3;
            u8 b2;
            u8 top : 1;
            u8 pad1 : 7;
        } g;
    } unk30;
    u8 pad34[0x42 - 0x34];
    s16 unk42;
    s16 unk44;
    u8 pad46[0x328 - 0x46];
    u8 unk328;
    u8 pad329[0x390 - 0x329];
    u8 unk390;
    u8 pad391[0x3A8 - 0x391];
    f32 unk3A8;
} battleFighterControl_Player;
struct battleFighterQuickStep_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
struct battleFighterDefenceSettle_StructS {
    u8 pad0[0x30];
    union {
        u32 w;
        struct {
            u32 a : 3;
            u32 t : 4;
            u32 p : 2;
            u32 m : 2;
            u32 n : 2;
            u32 rest : 19;
        } f;
    } u30;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9[0x2F1 - 0x2D9];
    u8 unk2F1;
    u8 pad2F2[0x2F9 - 0x2F2];
    u8 unk2F9;
    u8 pad2FA[0x6B];
    u8 unk365;
    u8 pad366[0x2];
    f32 unk368;
    f32 unk36C;
    f32 unk370;
    u8 pad374[0x1D];
    u8 unk391;
    u8 unk392;
    u8 unk393;
};
struct battleFighterDefenceFace_Struct {
    u8 pad0[0x30];
    union {
        u32 w;
        struct {
            u8 b0;
            u8 b1x : 1;
            u8 f : 2;
            u8 b1y : 5;
        } b;
    } u30;
    u8 pad1[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2[0x2F9 - 0x2D9];
    u8 unk2F9;
    u8 pad3[0x392 - 0x2FA];
    u8 unk392;
};
void battleFighterPickGuard(s32 arg0);
void battleFighterGuard(s32 arg0, s32 arg1);
extern void *battleFighterMotionRequestIdx(s32, s32, s32);


void battleFighterStartGuard(s32 arg0, s32 arg1) {
    struct battleFighterDefenceSettle_StructS *p;
    struct battleFighterQuickStep_Struct *q;
    s32 sp3C;
    s32 result;
    struct battleFighterTurnToOpponent_Struct sp2C;

    p = (struct battleFighterDefenceSettle_StructS *)(arg0 == gGameWork.unkDC ? &D_801BC03C : &D_801BC3D8);
    q = arg0 != gGameWork.unkDC ? &D_801BC03C : &D_801BC3D8;
    sp3C = ((struct battleFighterQuickStep_Actor *)arg0)->unk5C;
    p->unk392 = 0;
    if (gGameWork.unk1031 != 0xF) {
        if (!(((struct battleFighterStartLookAround_Struct *)q)->unk30.b[0] & 1)) {
            gobjSetMidProc(arg0, battleFighterFinishMotion);
            return;
        }
        p->unk2F1 = 0;
        p->unk365 = 0;
        p->unk370 = 0.0f;
        p->unk36C = 0.0f;
        p->unk368 = 0.0f;
        if (((battleFighterControl_Player *)p)->unk30.f.c == 0) {
            ((struct battleFighterDefenceFace_Struct *)p)->u30.b.f = p->unk2F9 + 2;
        }
        battleFighterMotionRequestIdx(&sp2C, arg0, 0);
        result = motionBlendToAll(arg1, sp3C, sp2C, 3);
        if (result != 0) {
            battleFighterPickGuard(arg0);
            gobjSetMidProc(arg0, battleFighterGuard);
        }
    }
}
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef motionBlendToAll
#undef battleFighterStartLookAround_Struct
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterControl_Player
#undef battleFighterQuickStep_Actor
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#undef battleFighterDefenceSettle_StructS
#undef battleFighterDefenceFace_Struct
#undef battleFighterPickGuard
#undef battleFighterGuard
#undef battleFighterMotionRequestIdx
#define gGameWork gGameWork__battleFighterStartGuard
#define D_801BC03C D_801BC03C__battleFighterStartGuard
#define D_801BC3D8 D_801BC3D8__battleFighterStartGuard
#define motionBlendToAll motionBlendToAll__battleFighterStartGuard
#define battleFighterStartLookAround_Struct battleFighterStartLookAround_Struct__battleFighterStartGuard
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterStartGuard
#define battleFighterControl_Player battleFighterControl_Player__battleFighterStartGuard
#define battleFighterQuickStep_Actor battleFighterQuickStep_Actor__battleFighterStartGuard
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterStartGuard
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterStartGuard
#define battleFighterDefenceSettle_StructS battleFighterDefenceSettle_StructS__battleFighterStartGuard
#define battleFighterDefenceFace_Struct battleFighterDefenceFace_Struct__battleFighterStartGuard
#define battleFighterGuard battleFighterGuard__battleFighterStartGuard
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleFighterStartGuard
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef motionBlendToAll
#undef battleFighterStartLookAround_Struct
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterControl_Player
#undef battleFighterQuickStep_Actor
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#undef battleFighterDefenceSettle_StructS
#undef battleFighterDefenceFace_Struct
#undef battleFighterGuard
#undef battleFighterMotionRequestIdx


struct battleFighterGuard_Tbl {
    s32 w[8];
};
extern struct battleFighterGuard_Tbl D_8023C29C;
extern struct battleFighterTurnToOpponent_Struct D_80225664(s32, s32);

#undef DEV_8021DC6C
#define gGameWork gGameWork__battleFighterGuard
#define D_801BC03C D_801BC03C__battleFighterGuard
#define D_801BC3D8 D_801BC3D8__battleFighterGuard
#define D_8023C29C D_8023C29C__battleFighterGuard
#define motionBlendToAll motionBlendToAll__battleFighterGuard
#define battleFighterStartLookAround_Dev battleFighterStartLookAround_Dev__battleFighterGuard
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterGuard
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterGuard
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterGuard
#define battleFighterDefenceFace_Actor battleFighterDefenceFace_Actor__battleFighterGuard
#define battleFighterGuard_Tbl battleFighterGuard_Tbl__battleFighterGuard
#define battleFighterMotionRequest battleFighterMotionRequest__battleFighterGuard
#define DEV_8021DC6C (*(struct battleFighterStartLookAround_Dev *)&gGameWork)
struct battleFighterStartCommand11_Struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};
extern struct battleFighterStartCommand11_Struct gGameWork;
struct battleFighterStartLookAround_Dev {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
};
#define DEV_8021DC6C (*(struct battleFighterStartLookAround_Dev *)&gGameWork)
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
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 motionBlendToAll(s32, s32, struct battleFighterTurnToOpponent_Struct, s32);
struct battleFighterDefenceFace_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
extern void *battleFighterMotionRequest(void *, s32, s32);


struct battleFighterGuard_Tbl {
    s32 w[8];
};
extern struct battleFighterGuard_Tbl D_8023C29C;

void battleFighterGuard(s32 arg0, s32 arg1) {
    u8 *v1;
    u8 *v0;
    s32 sp64;
    u8 *anim;
    f32 f;
    struct battleFighterGuard_Tbl sp3C;
    struct battleFighterTurnToOpponent_Struct vec;

    if (arg0 == DEV_8021DC6C.unkDC) {
        v1 = (u8 *)&D_801BC03C;
    } else {
        v1 = (u8 *)&D_801BC3D8;
    }
    if (arg0 != DEV_8021DC6C.unkDC) {
        v0 = (u8 *)&D_801BC03C;
    } else {
        v0 = (u8 *)&D_801BC3D8;
    }
    sp64 = ((struct battleFighterDefenceFace_Actor *)arg0)->unk5C;
    f = *(f32 *)(v1 + 0x10);
    sp3C = D_8023C29C;
    v1[0x392] = 0;
    if (DEV_8021DC6C.unk1031 != 0xF) {
        if (!(v0[0x30] & 1)) {
            gobjSetMidProc(arg0, (void *)battleFighterFinishMotion);
            return;
        }
        anim = *(u8 **)(*(s32 *)(arg1 + 4) + 0x2C);
        if (3.0f * f <= *(f32 *)(anim + 0x50)) {
            v1[0x2F1] = 1;
        }
        battleFighterMotionRequest((void *)&vec, arg0, sp3C.w[v1[0x2D9]]); if (motionBlendToAll(arg1, sp64, vec, (u32)(7.0f * f))) {
            gobjSetMidProc(arg0, (void *)battleFighterGuardHold);
        }
    }
}
#undef DEV_8021DC6C
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef D_8023C29C
#undef motionBlendToAll
#undef battleFighterStartLookAround_Dev
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#undef battleFighterDefenceFace_Actor
#undef battleFighterGuard_Tbl
#undef battleFighterMotionRequest
#define DEV_8021DC6C (*(struct battleFighterStartLookAround_Dev *)&gGameWork)

#define f f__battleFighterGuardHold
#define battleFighterStartLookAround_Struct battleFighterStartLookAround_Struct__battleFighterGuardHold
#define battleFighterDefenceFace_Struct battleFighterDefenceFace_Struct__battleFighterGuardHold
#define battleFighterReturnToReady_Struct battleFighterReturnToReady_Struct__battleFighterGuardHold
#define battleFighterDownFall_Bits battleFighterDownFall_Bits__battleFighterGuardHold
#define battleFighterRumbleStop battleFighterRumbleStop__battleFighterGuardHold
#define battleKnockbackSlide battleKnockbackSlide__battleFighterGuardHold
#define u30 u30__battleFighterGuardHold
struct battleFighterReturnToReady_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    union {
        u32 w;
        u16 h;
        u8 b0;
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 nib : 4;
            u32 p7 : 2;
            u32 c : 2;
            u32 p11 : 16;
            u32 x : 2;
            u32 rest : 3;
        } f;
    } u30;
    u8 unk34[0x2F1 - 0x34];
    u8 unk2F1;
    u8 pad2F2[0x2F9 - 0x2F2];
    u8 unk2F9;
    u8 pad2FA[0x328 - 0x2FA];
    u8 unk328;
    u8 pad329[0x390 - 0x329];
    u8 unk390;
    u8 unk391;
    u8 unk392;
    u8 unk393;
};
struct battleFighterDownFall_Bits {
    u8 pad0[0x30];
    struct {
        u8 a : 1;
        u8 b : 2;
        u8 pad : 4;
        u8 c : 1;
    } f;
};
struct battleFighterDefenceFace_Struct {
    u8 pad0[0x30];
    union {
        u32 w;
        struct {
            u8 b0;
            u8 b1x : 1;
            u8 f : 2;
            u8 b1y : 5;
        } b;
    } u30;
    u8 pad1[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2[0x2F9 - 0x2D9];
    u8 unk2F9;
    u8 pad3[0x392 - 0x2FA];
    u8 unk392;
};
typedef struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    union {
        u32 w;
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 p3 : 6;
            u32 c : 2;
            u32 d : 2;
            u32 p13 : 14;
            u32 e : 2;
            u32 p29 : 3;
        } f;
        struct {
            u16 p : 13;
            u16 st : 3;
        } h;
        struct {
            u8 b30_7 : 1;
            u8 b30_m : 6;
            u8 b30_0 : 1;
            u8 b31_7 : 1;
            u8 b31_f : 2;
            u8 b31_r : 5;
            u8 b32_d : 3;
            u8 b32_4 : 1;
            u8 b32_m : 2;
            u8 b32_lo : 2;
            u8 b33_7 : 1;
            u8 b33_x : 2;
            u8 b33_y : 2;
            u8 b33_r : 3;
        } b;
    } u30;
    u8 pad34[0x2F9 - 0x34];
    u8 unk2F9;
    u8 pad2FA[0x390 - 0x2FA];
    u8 unk390;
    u8 unk391;
    u8 unk392;
} battleFighterWaitControlPhase_Struct;
struct battleFighterStartLookAround_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x2];
    s16 unk6;
    u8 pad8[0x28];
    union {
        u32 w;
        u16 h;
        u8 b[4];
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 rest : 29;
        } f;
        struct {
            u8 b0;
            u8 x1 : 1;
            u8 c : 2;
            u8 r1 : 5;
            u8 d : 3;
            u8 r2 : 5;
        } g;
    } unk30;
    u8 pad34[0x38 - 0x34];
    union {
        u8 v;
        struct {
            u8 top : 1;
            u8 r : 7;
        } g;
    } unk38;
    u8 pad39[0x312 - 0x39];
    s16 unk312;
    u8 pad314[0x392 - 0x314];
    u8 unk392;
};

typedef struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    union {
        u32 w;
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 pad : 6;
            u32 c : 2;
            u32 rest : 21;
        } f;
        struct {
            u8 b0;
            u8 top : 1;
            u8 mode : 2;
            u8 low : 5;
            u8 d : 3;
            u8 r : 5;
        } b;
    } u30;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9[0x2F1 - 0x2D9];
    u8 unk2F1;
    u8 pad2F2[0x2F9 - 0x2F2];
    u8 unk2F9;
    u8 pad2FA[0x375 - 0x2FA];
    u8 unk375;
    u8 pad376[0x392 - 0x376];
    u8 unk392;
} battleFighterGuardHold_Struct;
extern void battleFighterRumbleStop(s32);
extern void battleKnockbackSlide(s32, void **);

#undef battleFighterRumbleStop
#undef battleKnockbackSlide
#define gGameWork gGameWork__battleFighterGuardHold_b3061e54
#define D_801BC03C D_801BC03C__battleFighterGuardHold_b3061e54
#define D_801BC3D8 D_801BC3D8__battleFighterGuardHold_b3061e54
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterGuardHold_b3061e54
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterGuardHold_b3061e54
#define battleFighterGuardHold_Struct battleFighterGuardHold_Struct__battleFighterGuardHold_b3061e54
#define battleFighterStartDown battleFighterStartDown__battleFighterGuardHold_b3061e54
#define battleFighterRumbleStop battleFighterRumbleStop__battleFighterGuardHold_b3061e54
#define battleKnockbackSlide battleKnockbackSlide__battleFighterGuardHold_b3061e54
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
extern void battleFighterStartDown();


typedef struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    union {
        u32 w;
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 pad : 6;
            u32 c : 2;
            u32 rest : 21;
        } f;
        struct {
            u8 b0;
            u8 top : 1;
            u8 mode : 2;
            u8 low : 5;
            u8 d : 3;
            u8 r : 5;
        } b;
    } u30;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9[0x2F1 - 0x2D9];
    u8 unk2F1;
    u8 pad2F2[0x2F9 - 0x2F2];
    u8 unk2F9;
    u8 pad2FA[0x375 - 0x2FA];
    u8 unk375;
    u8 pad376[0x392 - 0x376];
    u8 unk392;
} battleFighterGuardHold_Struct;
extern void battleFighterRumbleStop(s32);
extern void battleKnockbackSlide();

void battleFighterGuardHold(s32 arg0, s32 arg1) {
    s32 id;
    battleFighterGuardHold_Struct *p;
    battleFighterGuardHold_Struct *q;
    s32 kind;

    id = gGameWork.unkDC;
    p = (arg0 == id) ? (battleFighterGuardHold_Struct *)&D_801BC03C : (battleFighterGuardHold_Struct *)&D_801BC3D8;
    q = (arg0 != id) ? (battleFighterGuardHold_Struct *)&D_801BC03C : (battleFighterGuardHold_Struct *)&D_801BC3D8;
    p->unk392 = 0;
    if (gGameWork.unk1031 != 0xF) {
        p->u30.b.d = 0;
        if (p->unk2 <= 0 || p->u30.f.b != 0) {
            gobjSetMidProc(arg0, battleFighterStartDown);
        }
        battleKnockbackSlide(arg0, arg1, q);
        kind = q->unk2D8;
        if (kind == 9 || kind == 10) {
            if (q->unk375 <= 0) {
                return;
            }
            p->unk2F1 = 0;
        } else if (q->u30.b.b0 & 1) {
            return;
        }
        battleFighterRumbleStop(arg0);
        if (p->u30.f.c == 0) {
            p->u30.b.mode = p->unk2F9 + 2;
        }
        gobjSetMidProc(arg0, battleFighterFinishMotion);
    }
}
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#undef battleFighterGuardHold_Struct
#undef battleFighterStartDown
#undef battleFighterRumbleStop
#undef battleKnockbackSlide
#define battleFighterRumbleStop battleFighterRumbleStop__battleFighterGuardHold
#define battleKnockbackSlide battleKnockbackSlide__battleFighterGuardHold
#undef f
#undef battleFighterStartLookAround_Struct
#undef battleFighterDefenceFace_Struct
#undef battleFighterReturnToReady_Struct
#undef battleFighterDownFall_Bits
#undef battleFighterRumbleStop
#undef battleKnockbackSlide
#undef u30

#define battleFighterStartDown battleFighterStartDown__battleFighterFinishMotion

extern void battleFighterStartDown();

void battleFighterFinishMotion(s32 arg0, s32 arg1) {
    s32 data;
    struct battleFighterQuickStep_Struct *player;

    data = ((struct battleFighterQuickStep_Actor *)arg0)->unk5C;
    if (arg0 == gGameWork.unkDC) {
        player = &D_801BC03C;
    } else {
        player = &D_801BC3D8;
    }
    player->unk392 = 0;
    if (gGameWork.unk1031 != 0xF) {
        motionClearLoop(arg1, data + 0x22);
        motionClearHold(arg1, data + 0x22);
        if (motionPlay(arg1, data) != 0) {
            if (player->unk2 <= 0 || ((*(u32 *)&player->unk30 << 1) >> 30) != 0) {
                gobjSetMidProc(arg0, battleFighterStartDown);
                return;
            }
            gobjSetMidProc(arg0, battleFighterEndAction);
        }
    }
}
#undef battleFighterStartDown


struct battleFighterReturnToReady_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    union {
        u32 w;
        u16 h;
        u8 b0;
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 nib : 4;
            u32 p7 : 2;
            u32 c : 2;
            u32 p11 : 16;
            u32 x : 2;
            u32 rest : 3;
        } f;
    } u30;
    u8 unk34[0x2F1 - 0x34];
    u8 unk2F1;
    u8 pad2F2[0x2F9 - 0x2F2];
    u8 unk2F9;
    u8 pad2FA[0x328 - 0x2FA];
    u8 unk328;
    u8 pad329[0x390 - 0x329];
    u8 unk390;
    u8 unk391;
    u8 unk392;
    u8 unk393;
};
struct battleFighterReturnToReady_Actor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    s32 unk5C;
};

void battleFighterReturnToReady(s32 arg0, s32 arg1, u16 arg2) {
    s32 sp44;
    struct battleFighterReturnToReady_Struct *v1;
    struct battleFighterReturnToReady_Struct *a2;
    struct battleFighterTurnToOpponent_Struct sp30;
    u32 t;

    sp44 = ((struct battleFighterReturnToReady_Actor *)arg0)->unk5C;
    v1 = (arg0 == gGameWork.unkDC) ? (struct battleFighterReturnToReady_Struct *)&D_801BC03C : (struct battleFighterReturnToReady_Struct *)&D_801BC3D8;
    a2 = (arg0 != gGameWork.unkDC) ? (struct battleFighterReturnToReady_Struct *)&D_801BC03C : (struct battleFighterReturnToReady_Struct *)&D_801BC3D8;
    v1->unk392 = 0;
    if (gGameWork.unk1031 != 0xF) {
        { extern void battleFighterSetCamFollow(); battleFighterSetCamFollow(arg0, 0, a2, &gGameWork); }
        v1->unk2F1 = 0;
        ((u8 *)&v1->u30.w)[2] &= 0xFF1F;
        v1->unk391 = 0;
        v1->unk393 = 0;
        v1->unk328 = 0;
        if (v1->unk2 <= 0 || v1->u30.f.b != 0) {
            battleFighterStartKnockOut(arg0, arg1);
            return;
        }
        if ((v1->u30.h & 7) == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        t = v1->u30.f.nib;
        if (t == 4 && a2->unk2 > 0 && a2->u30.f.b == 0) {
            battleIceFreezeStart(arg0, arg1);
            return;
        }
        if (t == 1 && a2->unk2 > 0 && a2->u30.f.b == 0) {
            battleDizzyStart(arg0, arg1);
            return;
        }
        if (t == 2) {
            v1->u30.b0 &= 0xFFE1;
        }
        if (v1->u30.f.c == 0) {
            v1->u30.f.c = v1->unk2F9 + 2;
        }
        battleFighterMotionRequestIdx(&sp30, arg0, 0);
        if (((struct battleFighterReturnToReady_Actor *)arg0)->unk36 == 0x11D && v1->u30.f.x != 0 && v1->unk390 == 2) {
            sp30.unk0 = 0x0191009E;
        }
        if (motionBlendToAll(arg1, sp44, sp30, arg2) != 0) {
            humanoidSetNode19Motion(arg0, arg1, 0);
            if (((struct battleFighterReturnToReady_Actor *)arg0)->unk36 != 0x11D) {
                humanoidSetNode22To24Motion(arg0, arg1, 1);
            }
            gobjSetMidProc(arg0, (void *)battleFighterWaitControlPhase);
        }
        v1->unk392 = 0;
    }
}


struct battleFighterEndAction_Struct {
    u8 pad0[0x30];
    u8 b30_7 : 1;
    u8 b30_m : 6;
    u8 b30_0 : 1;
    u8 b31_7 : 1;
    u8 b31_r : 7;
    u8 pad32[6];
    u8 b38_7 : 1;
    u8 b38_56 : 2;
    u8 b38_4 : 1;
    u8 b38_r : 4;
};

void battleFighterEndAction(s32 arg0, s32 arg1) {
    struct battleFighterEndAction_Struct *p;

    if (arg0 == D_801BBCCC) {
        p = (struct battleFighterEndAction_Struct *)&D_801BC03C;
    } else {
        p = (struct battleFighterEndAction_Struct *)&D_801BC3D8;
    }
    battleFighterSetCamFollow(arg0, 0);
    p->b30_7 = 0;
    p->b30_0 = 0;
    p->b31_7 = 0;
    p->b38_7 = 0;
    p->b38_4 = 0;
    p->b38_56 = 0;
    battleFighterReturnToReady(arg0, arg1, 6);
}

#define D_80226710 D_80226710__battleFighterWaitControlPhase
#define f f__battleFighterWaitControlPhase
#define battleFighterWaitControlPhase_Struct battleFighterWaitControlPhase_Struct__battleFighterWaitControlPhase
#define battleFighterDownFall_Bits battleFighterDownFall_Bits__battleFighterWaitControlPhase
#define battleMiGoaProneEnter battleMiGoaProneEnter__battleFighterWaitControlPhase
struct battleFighterDownFall_Bits {
    u8 pad0[0x30];
    struct {
        u8 a : 1;
        u8 b : 2;
        u8 pad : 4;
        u8 c : 1;
    } f;
};

typedef struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    union {
        u32 w;
        struct {
            u32 a : 1;
            u32 b : 2;
            u32 p3 : 6;
            u32 c : 2;
            u32 d : 2;
            u32 p13 : 14;
            u32 e : 2;
            u32 p29 : 3;
        } f;
        struct {
            u16 p : 13;
            u16 st : 3;
        } h;
        struct {
            u8 b30_7 : 1;
            u8 b30_m : 6;
            u8 b30_0 : 1;
            u8 b31_7 : 1;
            u8 b31_f : 2;
            u8 b31_r : 5;
            u8 b32_d : 3;
            u8 b32_4 : 1;
            u8 b32_m : 2;
            u8 b32_lo : 2;
            u8 b33_7 : 1;
            u8 b33_x : 2;
            u8 b33_y : 2;
            u8 b33_r : 3;
        } b;
    } u30;
    u8 pad34[0x2F9 - 0x34];
    u8 unk2F9;
    u8 pad2FA[0x390 - 0x2FA];
    u8 unk390;
    u8 unk391;
    u8 unk392;
} battleFighterWaitControlPhase_Struct;

typedef struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    s32 unk5C;
} battleFighterWaitControlPhase_Actor;
extern void battleMiGoaProneEnter(s32, s32);
extern void D_80226710(s32, u16, f32);

void battleFighterWaitControlPhase(s32 arg0, s32 arg1) {
    s32 sp24;
    battleFighterWaitControlPhase_Struct *p;
    battleFighterWaitControlPhase_Struct *q;

    sp24 = ((battleFighterWaitControlPhase_Actor *)arg0)->unk5C;
    if (arg0 == DEV->unkDC) {
        p = (battleFighterWaitControlPhase_Struct *)&D_801BC03C;
    } else {
        p = (battleFighterWaitControlPhase_Struct *)&D_801BC3D8;
    }
    if (arg0 != DEV->unkDC) {
        q = (battleFighterWaitControlPhase_Struct *)&D_801BC03C;
    } else {
        q = (battleFighterWaitControlPhase_Struct *)&D_801BC3D8;
    }
    p->unk392 = 0;
    if (p->u30.f.c == 0) {
        p->u30.b.b31_f = p->unk2F9 + 2;
    }
    p->u30.b.b30_7 = 0;
    p->u30.b.b31_7 = 0;
    p->u30.b.b30_0 = 0;
    p->u30.b.b32_d = 0;
    if (p->unk2 <= 0 || p->u30.f.b != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (DEV->unk1031 != 5 && q->unk2 > 0 && q->u30.f.b == 0) {
        return;
    }
    if (p->u30.f.e != 0) {
        if (((battleFighterWaitControlPhase_Actor *)arg0)->unk36 == 0x11D && p->unk390 == 2) {
            p->u30.b.b33_y = 1;
        } else if (((battleFighterWaitControlPhase_Actor *)arg0)->unk36 == 0x148 && p->unk390 == 5) {
            p->u30.b.b33_y = 0;
        } else {
            p->unk390 = 0;
            p->u30.b.b33_y = 0;
        }
    }
    if (p->u30.h.st == 5U) {
        battleFighterOpenDefenceCommand(arg0);
        return;
    }
    if (p->u30.b.b32_lo != 0) {
        p->u30.b.b32_lo = 2;
        p->u30.b.b32_m = 0;
    }
    if (p->u30.f.e != 0 && ((battleFighterWaitControlPhase_Actor *)arg0)->unk36 == 0x11D && p->unk390 == 2) {
        battleMiGoaProneEnter(arg0, arg1);
        return;
    }
    motionPlay(arg1, sp24);
    if (DEV->unk1031 >= 10 && DEV->unk1031 != 15) {
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (p->u30.b.b33_7 == 1 && q->unk2 > 0 && q->u30.f.b == 0) {
        gobjSetMidProc(arg0, battleFighterStartLookAround);
        return;
    }
    if (((battleFighterControl_Struct3C *)sp24)->unk74 == 3 && ((battleFighterWaitControlPhase_Actor *)arg0)->unk36 == 0x11B && q->u30.f.d != 0) {
        D_80226710(arg0, 0x509, 1.0f);
    }
    if (p->u30.f.c == 0) {
        p->u30.b.b31_f = p->unk2F9 + 2;
    }
    gobjSetMidProc(arg0, battleFighterControl);
}
#undef D_80226710
#undef f
#undef battleFighterWaitControlPhase_Struct
#undef battleFighterDownFall_Bits
#undef battleMiGoaProneEnter

#define battleFighterDownSecondMotion battleFighterDownSecondMotion__battleFighterStartDown
extern void battleFighterDownSecondMotion();

typedef struct {
    u8 pad0[0x30];
    u8 a : 1;
    u8 b : 2;
    u8 pad30 : 4;
    u8 c : 1;
    u8 b31;
    u8 d : 3;
    u8 pad32 : 5;
} battleFighterStartDown_Struct;

void battleFighterStartDown(struct battleFighterQuickStep_Actor *arg0, s32 arg1) {
    s32 sp3C;
    battleFighterStartDown_Struct *p;
    struct battleFighterTurnToOpponent_Struct sp2C;

    sp3C = arg0->unk5C;
    if ((s32)arg0 == ((struct battleFighterQuickStep_Dev *)&gGameWork)->unkDC) {
        p = (battleFighterStartDown_Struct *)&D_801BC03C;
    } else {
        p = (battleFighterStartDown_Struct *)&D_801BC3D8;
    }
    sp2C = *(struct battleFighterTurnToOpponent_Struct *)D_8023C2BC;
    if (((struct battleFighterQuickStep_Dev *)&gGameWork)->unk1031 != 0xF) {
        p->d = 0;
        p->b = 1;
        p->c = 1;
        p->a = 1;
        battleFighterSetCamFollow((s32)arg0, 1);
        motionClearHold(arg1, sp3C + 0x22);
        humanoidSetNode22To24Motion((s32)arg0, arg1, 0);
        if (motionBlendToAll(arg1, sp3C, sp2C, 3) != 0) {
            gobjSetMidProc((s32)arg0, battleFighterDownSecondMotion);
        }
    }
}
#undef battleFighterDownSecondMotion

#define battleFighterDownFall battleFighterDownFall__battleFighterDownSecondMotion
struct battleFighterDownSecondMotion_Actor { u8 pad0[0x1C]; struct battleFighterTurnToOpponent_Struct v; };
extern struct battleFighterTurnToOpponent_Struct D_8023C2C8;
struct battleFighterQuickStep_Actor;
void battleFighterDownFall(struct battleFighterQuickStep_Actor *arg0, s32 arg1);

#undef battleFighterDownFall
#define gGameWork gGameWork__battleFighterDownSecondMotion_ec6ed7c6
#define D_8023C2C8 D_8023C2C8__battleFighterDownSecondMotion_ec6ed7c6
#define battleFighterTurnToOpponent_Struct battleFighterTurnToOpponent_Struct__battleFighterDownSecondMotion_ec6ed7c6
#define battleFighterControl_Dev battleFighterControl_Dev__battleFighterDownSecondMotion_ec6ed7c6
#define battleFighterQuickStep_Actor battleFighterQuickStep_Actor__battleFighterDownSecondMotion_ec6ed7c6
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterDownSecondMotion_ec6ed7c6
#define battleFighterDownSecondMotion_Actor battleFighterDownSecondMotion_Actor__battleFighterDownSecondMotion_ec6ed7c6
#define battleFighterDownFall battleFighterDownFall__battleFighterDownSecondMotion_ec6ed7c6
struct battleFighterStartCommand11_Struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};
extern struct battleFighterStartCommand11_Struct gGameWork;
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleFighterControl_Dev;
struct battleFighterQuickStep_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
void battleFighterDownFall(struct battleFighterQuickStep_Actor *arg0, s32 arg1);

struct battleFighterDownSecondMotion_Actor { u8 pad0[0x1C]; struct battleFighterTurnToOpponent_Struct v; };
extern struct battleFighterTurnToOpponent_Struct D_8023C2C8;

void battleFighterDownSecondMotion(s32 arg0, s32 arg1) {
    struct battleFighterDownSecondMotion_Actor *p;
    u32 dev;
    struct battleFighterTurnToOpponent_Struct sp;
    struct battleFighterTurnToOpponent_Struct *q;
    s32 i;
extern s32 motionPlay();

    p = *(struct battleFighterDownSecondMotion_Actor **)(arg0 + 0x5C);
    sp = D_8023C2C8;
    dev = (u32)&gGameWork;
    i = 0;
    if (dev >= 0 && ((battleFighterControl_Dev *)dev)->unk1031 != 0xF) {
        if (motionPlay(arg1, &p[i], p, arg0) != 0) {
            q = &p->v;
            *q = sp;
            humanoidSetBodyMotion(arg1, *q);
            gobjSetMidProc(arg0, battleFighterDownFall);
        }
    }
}
#undef gGameWork
#undef D_8023C2C8
#undef battleFighterTurnToOpponent_Struct
#undef battleFighterControl_Dev
#undef battleFighterQuickStep_Actor
#undef battleFighterStartCommand11_Struct
#undef battleFighterDownSecondMotion_Actor
#undef battleFighterDownFall
#define battleFighterDownFall battleFighterDownFall__battleFighterDownSecondMotion
#undef battleFighterDownFall

struct battleFighterDownFall_Struct {
    u8 pad0[0x1C];
    s32 unk1C;
    u16 unk20;
    u8 pad22[2];
    f32 unk24;
};
struct battleFighterDownFall_Bits {
    u8 pad0[0x30];
    struct {
        u8 a : 1;
        u8 b : 2;
        u8 pad : 4;
        u8 c : 1;
    } f;
};


#define gGameWork gGameWork__battleFighterDownFall
#define D_801BC03C D_801BC03C__battleFighterDownFall
#define D_801BC3D8 D_801BC3D8__battleFighterDownFall
#define battleFighterQuickStep_Actor battleFighterQuickStep_Actor__battleFighterDownFall
#define battleFighterQuickStep_Dev battleFighterQuickStep_Dev__battleFighterDownFall
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterDownFall
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterDownFall
#define battleFighterDownFall_Bits battleFighterDownFall_Bits__battleFighterDownFall
#define battleFighterDownFall_Struct battleFighterDownFall_Struct__battleFighterDownFall
#define battleFighterDownWaitEnd battleFighterDownWaitEnd__battleFighterDownFall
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
struct battleFighterQuickStep_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
struct battleFighterQuickStep_Dev {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};

struct battleFighterDownFall_Struct {
    u8 pad0[0x1C];
    s32 unk1C;
    u16 unk20;
    u8 pad22[2];
    f32 unk24;
};
struct battleFighterDownFall_Bits {
    u8 pad0[0x30];
    struct {
        u8 a : 1;
        u8 b : 2;
        u8 pad : 4;
        u8 c : 1;
    } f;
};
extern void battleFighterDownWaitEnd();

void battleFighterDownFall(struct battleFighterQuickStep_Actor *arg0, s32 arg1) {
    struct battleFighterDownFall_Struct *s0;
    struct battleFighterDownFall_Bits *v0;
    u16 sp26;

    s0 = (struct battleFighterDownFall_Struct *)arg0->unk5C;
    if ((s32)arg0 == ((struct battleFighterQuickStep_Dev *)&gGameWork)->unkDC) {
        v0 = (struct battleFighterDownFall_Bits *)&D_801BC03C;
    } else {
        v0 = (struct battleFighterDownFall_Bits *)&D_801BC3D8;
    }
    if (((struct battleFighterQuickStep_Dev *)&gGameWork)->unk1031 != 0xF) {
        battleFighterSetCamFollow((s32)arg0, 1);
        v0->f.b = 1;
        v0->f.c = 1;
        v0->f.a = 1;
        sp26 = motionPlay(arg1, (s32)s0);
        if (s0->unk1C == 0x0190006F) {
            if (s0->unk20 == motionScaleFrames((u32)(s0->unk24 * 6.0f) & 0xFFFF)) {
                battleLandingThud((s32)arg0, arg1, 2);
            }
        }
        if (sp26 != 0) {
            gobjSetMidProc((s32)arg0, (void *)battleFighterDownWaitEnd);
        }
    }
}
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef battleFighterQuickStep_Actor
#undef battleFighterQuickStep_Dev
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#undef battleFighterDownFall_Bits
#undef battleFighterDownFall_Struct
#undef battleFighterDownWaitEnd

#undef ACT
#define battleFighterDownIdle battleFighterDownIdle__battleFighterDownWaitEnd
#define battleFighterDefeatDissolve battleFighterDefeatDissolve__battleFighterDownWaitEnd

struct battleFighterQuickStep_Actor;
void battleFighterDownIdle(s32 arg0, s32 arg1);
void battleFighterDefeatDissolve(struct battleFighterQuickStep_Actor *arg0, s32 arg1);

typedef struct {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0xDC - 0x2E];
    s32 unkDC;
    u8 padE0[0xB9A - 0xE0];
    s16 unkB9A;
    u8 padB9C[0x1031 - 0xB9C];
    u8 unk1031;
} battleFighterDownWaitEnd_Dev;

typedef struct {
    u8 pad0[0x74];
    u8 unk74;
} battleFighterDownWaitEnd_Sub;

typedef struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleFighterDownWaitEnd_Sub *unk5C;
} battleFighterDownWaitEnd_Actor;

#define DV ((battleFighterDownWaitEnd_Dev *)&gGameWork)
#define ACT ((battleFighterDownWaitEnd_Actor *)arg0)
#define P ((battleFighterStartDown_Struct *)p)

#undef DV
#undef battleFighterDownIdle
#undef battleFighterDefeatDissolve
#define gGameWork gGameWork__battleFighterDownWaitEnd_e30c7639
#define D_801BC03C D_801BC03C__battleFighterDownWaitEnd_e30c7639
#define D_801BC3D8 D_801BC3D8__battleFighterDownWaitEnd_e30c7639
#define battleFighterQuickStep_Actor battleFighterQuickStep_Actor__battleFighterDownWaitEnd_e30c7639
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterDownWaitEnd_e30c7639
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterDownWaitEnd_e30c7639
#define battleFighterStartDown_Struct battleFighterStartDown_Struct__battleFighterDownWaitEnd_e30c7639
#define battleFighterDownIdle battleFighterDownIdle__battleFighterDownWaitEnd_e30c7639
#define battleFighterDefeatDissolve battleFighterDefeatDissolve__battleFighterDownWaitEnd_e30c7639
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
struct battleFighterQuickStep_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
typedef struct {
    u8 pad0[0x30];
    u8 a : 1;
    u8 b : 2;
    u8 pad30 : 4;
    u8 c : 1;
    u8 b31;
    u8 d : 3;
    u8 pad32 : 5;
} battleFighterStartDown_Struct;


void battleFighterDownIdle(s32 arg0, s32 arg1);
void battleFighterDefeatDissolve(struct battleFighterQuickStep_Actor *arg0, s32 arg1);

typedef struct battleFighterDownWaitEnd_StructDev {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0xDC - 0x2E];
    s32 unkDC;
    u8 padE0[0xB9A - 0xE0];
    s16 unkB9A;
    u8 padB9C[0x1031 - 0xB9C];
    u8 unk1031;
} battleFighterDownWaitEnd_StructDev;

typedef struct battleFighterDownWaitEnd_StructSub {
    u8 pad0[0x74];
    u8 unk74;
} battleFighterDownWaitEnd_StructSub;

typedef struct battleFighterDownWaitEnd_StructActor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleFighterDownWaitEnd_StructSub *unk5C;
} battleFighterDownWaitEnd_StructActor;

#define DV ((battleFighterDownWaitEnd_StructDev *)&gGameWork)

void battleFighterDownWaitEnd(battleFighterDownWaitEnd_StructActor *arg0, s32 arg1) {
    s32 firstActor;
    battleFighterDownWaitEnd_StructSub *sub;
    battleFighterStartDown_Struct *p;

    sub = arg0->unk5C;
    firstActor = DV->unkDC;
    if ((s32)arg0 == firstActor) {
        p = (battleFighterStartDown_Struct *)&D_801BC03C;
    } else {
        p = (battleFighterStartDown_Struct *)&D_801BC3D8;
    }
    p->b = 1;
    p->c = 0;
    p->a = 1;
    if (DV->unk1031 == 0xF || DV->unk1031 < 0xA) {
        return;
    }
    battleFighterSetCamFollow((s32)arg0, 0);
    humanoidSetNode22To24Motion((s32)arg0, arg1, 0);
    modelPlayVoiceResetExtra((s32)arg0, arg1, 3);
    if (DV->unk2C != 0xA) {
        if (sub->unk74 == 3) {
            if (arg0->unk36 == 0x148 || arg0->unk36 == 0x11D || arg0->unk36 == 0x11E) {
                p->b = 3;
                gobjSetMidProc((s32)arg0, battleFighterDownIdle);
                return;
            }
            DV->unkB9A = 0;
            gobjSetMidProc((s32)arg0, battleFighterDefeatDissolve);
            return;
        }
    }
    p->b = 3;
    gobjSetMidProc((s32)arg0, battleFighterDownIdle);
}
#undef DV
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef battleFighterQuickStep_Actor
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#undef battleFighterStartDown_Struct
#undef battleFighterDownIdle
#undef battleFighterDefeatDissolve
#define DV ((battleFighterDownWaitEnd_Dev *)&gGameWork)
#define battleFighterDownIdle battleFighterDownIdle__battleFighterDownWaitEnd
#define battleFighterDefeatDissolve battleFighterDefeatDissolve__battleFighterDownWaitEnd
#undef DV
#undef ACT
#undef P
#undef battleFighterDownIdle
#undef battleFighterDefeatDissolve
#define ACT ((struct battleFighterLookAround_Actor *)arg0)


void battleFighterDownIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

typedef struct {
    u8 pad0[0x30];
    u8 x : 1;
    u8 f : 2;
    u8 y : 5;
} battleFighterDefeatDissolve_Struct;

#undef DEV
#define gGameWork gGameWork__battleFighterDefeatDissolve
#define D_801BC03C D_801BC03C__battleFighterDefeatDissolve
#define D_801BC3D8 D_801BC3D8__battleFighterDefeatDissolve
#define battleFighterControl_Dev battleFighterControl_Dev__battleFighterDefeatDissolve
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterDefeatDissolve
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterDefeatDissolve
#define battleFighterDefeatDissolve_Struct battleFighterDefeatDissolve_Struct__battleFighterDefeatDissolve
#define DEV ((battleFighterControl_Dev *)&gGameWork)
struct battleFighterStartCommand11_Struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};
extern struct battleFighterStartCommand11_Struct gGameWork;
typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleFighterControl_Dev;
#define DEV ((battleFighterControl_Dev *)&gGameWork)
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
typedef struct {
    u8 pad0[0x30];
    u8 x : 1;
    u8 f : 2;
    u8 y : 5;
} battleFighterDefeatDissolve_Struct;
typedef struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[4];
    s32 unk64;
} battleFighterDefeatDissolve_StructActor;
#define ACTOR ((battleFighterDefeatDissolve_StructActor *)arg0)

void battleFighterDefeatDissolve(struct battleFighterQuickStep_Actor__battleFighterDownWaitEnd *arg0, s32 arg1) {
    battleFighterControl_Dev *dev = DEV;
    u8 *a3;
    u8 *v0;
    u8 t;
    s32 r;
extern void battleFighterSetCamFollow();

    s32 dc = dev->unkDC;
    s32 p5c = ACTOR->unk5C;

    if ((s32)arg0 == dc) {
        a3 = (u8 *)&D_801BC03C;
    } else {
        a3 = (u8 *)&D_801BC3D8;
    }
    if ((s32)arg0 != dc) {
        v0 = (u8 *)&D_801BC03C;
    } else {
        v0 = (u8 *)&D_801BC3D8;
    }
    t = *(u16 *)(p5c + 0xE) & 0xFF;
    if (gGameWork.unk1031 != 0xF) {
        battleFighterSetCamFollow(arg0, 0, &gGameWork, a3);
        if ((v0[0x30] & 1) != 1) {
            if (t == 0xF4 || t == 0xF5 || t == 0xF6) {
                r = battleRobotExplodeStep(arg0);
            } else {
                r = fxCreatureDissolve(arg0, 0xFF, 0x40, a3);
            }
            if (r & 0xFF) {
                ((battleFighterDefeatDissolve_Struct *)a3)->f = 3;
                if (ACTOR->unk64 != 0) {
                    gobjDestroy(ACTOR->unk64);
                    ACTOR->unk64 = 0;
                }
                gobjSetMidProc((s32)arg0, objCommonHumanDestruct);
            }
        }
    }
}
#undef DEV
#undef ACTOR
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef battleFighterControl_Dev
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct
#undef battleFighterDefeatDissolve_Struct
#define DEV ((battleFighterControl_Dev *)&gGameWork)

#define battleFighterBattleEndWait battleFighterBattleEndWait__battleFighterStartBattleEnd
#define battleFighterBattleEndPose battleFighterBattleEndPose__battleFighterStartBattleEnd

extern void battleFighterBattleEndPose();
void battleFighterBattleEndWait(s32 arg0, s32 arg1);

struct battleFighterStartBattleEnd_Var {
    u8 pad0[0x30];
    s32 unk30;
};

struct battleFighterStartBattleEnd_Obj {
    u8 pad0[0x7C];
    void *unk7C;
    u16 unk80;
};

#undef battleFighterBattleEndWait
#undef battleFighterBattleEndPose
#define battleFighterQuickStep_Actor battleFighterQuickStep_Actor__battleFighterStartBattleEnd_5c961c57
#define battleFighterStartBattleEnd_Obj battleFighterStartBattleEnd_Obj__battleFighterStartBattleEnd_5c961c57
#define battleFighterStartBattleEnd_Var battleFighterStartBattleEnd_Var__battleFighterStartBattleEnd_5c961c57
#define battleFighterBattleEndPose battleFighterBattleEndPose__battleFighterStartBattleEnd_5c961c57
struct battleFighterQuickStep_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};

extern void battleFighterBattleEndPose();

struct battleFighterStartBattleEnd_Var {
    u8 pad0[0x30];
    s32 unk30;
};

struct battleFighterStartBattleEnd_Obj {
    u8 pad0[0x7C];
    void *unk7C;
    u16 unk80;
};

void battleFighterStartBattleEnd(s32 arg0, s32 arg1) {
    struct battleFighterStartBattleEnd_Var *var_v1;
    struct battleFighterStartBattleEnd_Obj *sp18;

    if (arg0 == D_801BBCCC) {
        var_v1 = (struct battleFighterStartBattleEnd_Var *) &D_801BC03C;
    } else {
        var_v1 = (struct battleFighterStartBattleEnd_Var *) &D_801BC3D8;
    }
    sp18 = (struct battleFighterStartBattleEnd_Obj *) ((struct battleFighterQuickStep_Actor *) arg0)->unk5C;
    motionResetBlend(arg1, sp18);
    if (((u32) (var_v1->unk30 << 0xB) >> 0x1E) != 0) {
        battleFighterSetCamFollow(arg0, 1);
        if ((u32) (var_v1->unk30 << 0xB) >> 0x1E == 2) {
            sp18->unk7C = (void *) (fxPoolType20Step + 0x60);
        } else if ((u32) (var_v1->unk30 << 0xB) >> 0x1E == 3) {
            sp18->unk7C = (void *) (fxPoolType20Step + 0x50);
        } else {
            sp18->unk7C = (void *) (fxPoolType20Step + 0x30);
        }
        sp18->unk80 = 2;
        gobjSetMidProc(arg0, (void *) battleFighterBattleEndWait);
        return;
    }
    gobjSetMidProc(arg0, (void *) battleFighterBattleEndPose);
}
#undef battleFighterQuickStep_Actor
#undef battleFighterStartBattleEnd_Obj
#undef battleFighterStartBattleEnd_Var
#undef battleFighterBattleEndPose
#define battleFighterBattleEndWait battleFighterBattleEndWait__battleFighterStartBattleEnd
#define battleFighterBattleEndPose battleFighterBattleEndPose__battleFighterStartBattleEnd
#undef battleFighterBattleEndWait
#undef battleFighterBattleEndPose

#define gobjSetMidProc gobjSetMidProc__battleFighterBattleEndWait
#define battleFighterBattleEndPose battleFighterBattleEndPose__battleFighterBattleEndWait

extern void gobjSetMidProc(s32, void *);
extern void battleFighterBattleEndPose();

void battleFighterBattleEndWait(s32 arg0, s32 arg1) {
    if (func_801DB6B8(arg0, arg1, 0) != 0) {
        battleFighterSetCamFollow(arg0, 0);
        gobjSetMidProc(arg0, battleFighterBattleEndPose);
    }
}
#undef gobjSetMidProc
#undef battleFighterBattleEndPose

#define battleFighterBattleEndIdle battleFighterBattleEndIdle__battleFighterBattleEndPose
void battleFighterBattleEndIdle(s32 arg0, s32 arg1);

void battleFighterBattleEndPose(battleFighterControl_Actor *arg0, s32 arg1) {
    s32 sp34;
    struct battleFighterTurnToOpponent_Struct sp28;
    s32 t;

    sp34 = (s32)arg0->unk5C;
    if (D_801BBC1C == 0xA) {
        func_802408F0(arg0);
        return;
    }
    t = arg0->unk36;
    if (t == 0x29 || t == 0x2B || t == 0x11B || t == 0x11C || t == 0x31 || t == 0x2E || t == 0x57 || t == 0x58 || t == 0x59) {
        battleFighterMotionRequest(&sp28, arg0, 0x01680041);
    } else {
        battleFighterMotionRequestIdx(&sp28, (s32)arg0, 0);
    }
    if (motionBlendToAll(arg1, sp34, sp28, 5) != 0) {
        humanoidSetBodyMotion(arg1, sp28);
        motionPlay(arg1, sp34);
        gobjSetMidProc((s32)arg0, battleFighterBattleEndIdle);
    }
}
#undef battleFighterBattleEndIdle


void battleFighterBattleEndIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define battleFighterKnockOutBlend battleFighterKnockOutBlend__battleFighterStartKnockOut
void battleFighterKnockOutBlend(s32 arg0, s32 arg1);
extern void battleMiGoaKnockOut(s32, s32);
s32 battleFighterStartKnockOut(s32 arg0, s32 arg1) {
    battleFighterControl_Struct3C *s;
    battleFighterControl_Player *p0;
    battleFighterControl_Player *p1;

    s = A->unk5C;
    if (arg0 == DEV->unkDC) {
        p0 = (battleFighterControl_Player *)&D_801BC03C;
    } else {
        p0 = (battleFighterControl_Player *)&D_801BC3D8;
    }
    if (arg0 != DEV->unkDC) {
        p1 = (battleFighterControl_Player *)&D_801BC03C;
    } else {
        p1 = (battleFighterControl_Player *)&D_801BC3D8;
    }
    if (DEV->unk1031 != 0xF) {
        p0->unk30.b[0] = (u16)((p0->unk30.b[0] & 0xFF9F) | 0x20);
        p0->unk30.b[0] = (u16)(p0->unk30.b[0] | 1);
        p0->unk30.b[0] |= 0x80;
        p0->unk30.b[2] &= 0xFF1F;
        p1->unk30.b[0] = (u16)(p1->unk30.b[0] & 0xFFFE);
        p1->unk30.b[0] |= 0x80;
        if (s->unk9C == 1 || s->unk9C == 2) {
            s->unk9C = 3;
        }
        battleFighterSetCamFollow(arg0, 1);
        motionClearHold(arg1, &s->unk22, s);
        humanoidSetNode22To24Motion(arg0, arg1, 0);
        modelPlayVoiceResetExtra(arg0, arg1, 2);
        if (A->unk36 == 0x11D) {
            battleMiGoaKnockOut(arg0, arg1);
            return;
        }
        gobjSetMidProc(arg0, battleFighterKnockOutBlend);
    }
}
#undef battleFighterKnockOutBlend

#define battleFighterKnockOutFall battleFighterKnockOutFall__battleFighterKnockOutBlend

struct battleFighterKnockOutBlend_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
extern struct battleFighterTurnToOpponent_Struct D_8023C2D4;
extern void battleFighterKnockOutFall();

void battleFighterKnockOutBlend(s32 arg0, s32 arg1) {
    s32 sp2C;
    struct battleFighterTurnToOpponent_Struct sp20;

    sp2C = ((struct battleFighterKnockOutBlend_Actor *) arg0)->unk5C;
    sp20 = D_8023C2D4;
    if ((D_801BCC21 != 0xF) && (motionBlendToAll(arg1, sp2C, sp20, 3) != 0)) {
        gobjSetMidProc(arg0, &battleFighterKnockOutFall);
    }
}
#undef battleFighterKnockOutFall

struct battleFighterKnockOutFall_Struct {
    u8 pad0[0x20];
    u16 unk20;
    u8 pad22[2];
    f32 unk24;
};
#define battleFighterDownWaitEnd battleFighterDownWaitEnd__battleFighterKnockOutFall
#define battleFighterKnockOutFall_Struct battleFighterKnockOutFall_Struct__battleFighterKnockOutFall
#define battleFighterQuickStep_Actor battleFighterQuickStep_Actor__battleFighterKnockOutFall
#define battleFighterQuickStep_Struct battleFighterQuickStep_Struct__battleFighterKnockOutFall
#define battleFighterStartCommand11_Struct battleFighterStartCommand11_Struct__battleFighterKnockOutFall
struct battleFighterQuickStep_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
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
struct battleFighterStartCommand11_Struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};
extern void battleFighterDownWaitEnd();
struct battleFighterKnockOutFall_Struct {
    u8 pad0[0x20];
    u16 unk20;
    u8 pad22[2];
    f32 unk24;
};
/* the fighter's flag word at +0x30 (BattleFighter.unk30) as this function writes it: its top byte (bit 0 here is flag bit 24) */
struct battleFighterKnockOutFall_Flags {
    u8 pad0[0x30];
    u8 unk30;
};
void battleFighterKnockOutFall(s32 arg0, s32 arg1) {
    struct battleFighterKnockOutFall_Struct *s0;
    struct battleFighterQuickStep_Struct *s2;

    s0 = (struct battleFighterKnockOutFall_Struct *)((struct battleFighterQuickStep_Actor *)arg0)->unk5C;
    if (arg0 == ((struct battleFighterStartCommand11_Struct *)&gGameWork)->unkDC) {
        s2 = &D_801BC03C;
    } else {
        s2 = &D_801BC3D8;
    }
    if (((struct battleFighterStartCommand11_Struct *)&gGameWork)->unk1031 != 0xF) {
        if (motionScaleFrames((u16)(u32)(s0->unk24 * 6.0f)) == s0->unk20) {
            battleLandingThud(arg0, arg1, 0);
        } else if (motionScaleFrames((u16)(u32)(s0->unk24 * 18.0f)) == s0->unk20) {
            battleLandingThud(arg0, arg1, 1);
        }
        if (motionPlay(arg1, (s32)s0) != 0) {
            ((struct battleFighterKnockOutFall_Flags *)s2)->unk30 = (u8)(((struct battleFighterKnockOutFall_Flags *)s2)->unk30 & 0xFFFE);
            gobjSetMidProc(arg0, battleFighterDownWaitEnd);
        }
        s2->unk392 = 0;
    }
}
#undef battleFighterDownWaitEnd
#undef battleFighterKnockOutFall_Struct
#undef battleFighterQuickStep_Actor
#undef battleFighterQuickStep_Struct
#undef battleFighterStartCommand11_Struct

