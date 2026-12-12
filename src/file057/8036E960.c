#include "common.h"

extern s32 D_801BBCCC;
extern s32 gBattleShotHitFxObj;
extern s32 battleFighterStartKnockOut();
extern void battleFighterOpenDefenceCommand();
extern s32 battleFighterRotateToOpponent(void *, s32);
extern s32 battleFighterFaceOpponentStep();
extern u16 motionScaleFrames(u16);
extern u8 gProcDobjs[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_80387B60[];
extern u8 D_80387B70[];
extern u8 D_80387B88[];
extern u8 D_80387B94[];
#define battleEspChargeMain battleEspChargeMain__decl
extern u8 battleEspChargeMain[];
extern void gobjDestroy();
extern void gobjSetMidProc(s32, void *);
extern s32 gobjCollectDobjs();
extern void motionResetBlend(s32, void *);
extern void sndPlay(s32);
extern void humanoidSetNodesMotion();
extern void humanoidSetAllMotion();
extern void humanoidSetHandModels(void *, s32, s32);
extern void modelPlayVoiceResetExtra(void *, s32, s32);
extern void battleFighterControl();
extern void battleFighterEndAction();
extern void battleShotFireFromNode(void *, s32, u16);
extern void battleShotFireNodes12And9(void *, s32);
extern void battleShotFireNodes6And32(void *, s32);
extern void battleShotWaitEnd();
extern void battleStrikeClearHitNodes();
extern void battleDamageMotionSet(void *, void *, u8, s32);
extern void battleShockwaveWindup();
extern void battleShockwaveMain();
extern void battleMiGoaLieDownWait();
extern void battleMiGoaProne();
extern void battleMiGoaStandUpWait(void *arg0, s32 arg1);
extern void battleShotCommandTurn();
extern void battleShotCommandBegin();
extern void battleEspSoundPosition(void *);
extern void battleEspSoundWait();
extern void battleEspSoundMain(void *arg0, s32 arg1);
extern void battleEspSoundDestroy();
extern void battleShockwaveEffect(void *, s32);
extern void *battleBreathCreate(void *, void **);

/* Readonly diagnostics, formerly D_8038B140.s. */
const u8 D_8038B140[0x108] =
    "ESP\316\257\244\341\245\273\245\303\245\310\n\000\000"
    "bwp->tokushu_kind %d bwp->jfg.tokushu_on %d\n\000\000\000\000"
    "ESP\316\257\244\341\245\273\245\303\245\310\n\000\000"
    "ESP\316\257\244\341\262\362\275\374\n\000\000\000\000"
    "\316\251\244\301\276\345\244\254\244\352\244\317\245\337\241\246\245\264\245\242\272\253\303\356\267\301\302\326 \300\354\315\321\244\316\306\260\272\356\244\307\244\271\n\000\000\000\000"
    "\311\372\244\273\244\317\245\337\241\246\245\264\245\242\272\253\303\356\267\301\302\326 \300\354\315\321\244\316\306\260\272\356\244\307\244\271\n\000\000"
    "\245\254\245\353\245\254\245\310\241\274\245\242\245\336\245\271\245\277\241\274 x:%f y:%f z:%f  pan %d\n\000\000\000\000"
    "SD_B_ESP \302\324\265\241\n\000\000"
    "SD_B_ESP\245\273\245\303\245\310\n";

#define gGameWork gGameWork__battleSpecialModeDispatch
#define battleFighterZMove battleFighterZMove__battleSpecialModeDispatch
#define battleShockwaveStart battleShockwaveStart__battleSpecialModeDispatch
#define battleShockwaveWindup_Actor battleShockwaveWindup_Actor__battleSpecialModeDispatch
#define battleEspChargeStart battleEspChargeStart__battleSpecialModeDispatch
#define battleMiGoaLieDownStart battleMiGoaLieDownStart__battleSpecialModeDispatch
#define battleMiGoaStandUpWait_StructA battleMiGoaStandUpWait_StructA__battleSpecialModeDispatch
typedef struct battleMiGoaStandUpWait_StructA {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleMiGoaStandUpWait_StructA;
extern struct battleMiGoaStandUpWait_StructA gGameWork;
void battleShockwaveStart(void *arg0, void *arg1);
typedef struct battleShockwaveWindup_Actor {
    u8 pad0[0x5C];
    void *unk5C;
} battleShockwaveWindup_Actor;
void battleEspChargeStart(battleShockwaveWindup_Actor *arg0, void *arg1);
void battleMiGoaLieDownStart(void *arg0, s32 arg1);
extern void battleFighterZMove(void *, s32);

typedef struct battleSpecialModeDispatch_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 rest : 29;
    u8 pad2[0x390 - 0x34];
    u8 unk390;
} battleSpecialModeDispatch_Struct;

void battleSpecialModeDispatch(void *arg0, s32 arg1) {
    battleSpecialModeDispatch_Struct *state;

    if (arg0 == gGameWork.unkDC) {
        state = (battleSpecialModeDispatch_Struct *)D_801BC03C;
    } else {
        state = (battleSpecialModeDispatch_Struct *)D_801BC3D8;
    }
    if (state->unk2 <= 0 || state->b1 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (gGameWork.unk1031 != 0xF) {
        switch (state->unk390) {
        case 1:
            battleShockwaveStart(arg0, (void *)arg1);
            return;
        case 2:
            battleMiGoaLieDownStart(arg0, arg1);
            return;
        case 3:
            break;
        case 4:
            battleFighterZMove(arg0, arg1);
            return;
        case 5:
            battleEspChargeStart((battleShockwaveWindup_Actor *)arg0, (void *)arg1);
            break;
        }
    }
}
#undef gGameWork
#undef battleFighterZMove
#undef battleShockwaveStart
#undef battleShockwaveWindup_Actor
#undef battleEspChargeStart
#undef battleMiGoaLieDownStart
#undef battleMiGoaStandUpWait_StructA

#define motionResetBlend motionResetBlend__battleShockwaveStart
#define battleShockwaveWindup battleShockwaveWindup__battleShockwaveStart

extern void motionResetBlend(void *, void *);
extern void battleShockwaveWindup();

#undef motionResetBlend
#undef battleShockwaveWindup
#define gobjSetMidProc gobjSetMidProc__battleShockwaveStart_089c409d
#define motionResetBlend motionResetBlend__battleShockwaveStart_089c409d
#define battleShockwaveWindup battleShockwaveWindup__battleShockwaveStart_089c409d
extern void motionResetBlend();
extern void gobjSetMidProc();
extern void battleShockwaveWindup();

typedef struct battleShockwaveStart_Arg0 {
    u8 pad0[0x5C];
    void *unk5C;
} battleShockwaveStart_Arg0;
void battleShockwaveStart(battleShockwaveStart_Arg0 *arg0, void *arg1)
{
    void *data = arg0->unk5C;

    motionResetBlend(arg1, (s32)(u64)data, arg0, data);
    gobjSetMidProc(arg0, battleShockwaveWindup);
}
#undef gobjSetMidProc
#undef motionResetBlend
#undef battleShockwaveWindup
#define motionResetBlend motionResetBlend__battleShockwaveStart
#define battleShockwaveWindup battleShockwaveWindup__battleShockwaveStart
#undef motionResetBlend
#undef battleShockwaveWindup

#define gobjSetMidProc gobjSetMidProc__battleShockwaveWindup
#define motionResetBlend motionResetBlend__battleShockwaveWindup
#define battleShockwaveMain battleShockwaveMain__battleShockwaveWindup
extern void motionResetBlend();
extern void gobjSetMidProc();
struct battleMiGoaStandUpWait_StructA;
extern struct battleMiGoaStandUpWait_StructA gGameWork;
typedef struct battleShockwaveWindup_Vec { s32 x; s32 y; s32 z; } battleShockwaveWindup_Vec;
typedef struct battleShockwaveWindup_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 6;
    u32 b7 : 2;
    u32 b11 : 2;
    u32 b13 : 3;
    u32 b16 : 3;
    u32 b19 : 8;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x392 - 0x34];
    u8 unk392;
} battleShockwaveWindup_StructS;
typedef struct battleShockwaveWindup_Actor {
    u8 pad0[0x5C];
    void *unk5C;
} battleShockwaveWindup_Actor;
extern void *battleFighterMotionRequest(void *, s32, s32);
extern s32 motionBlendToAll(s32, void *, battleShockwaveWindup_Vec, s32);
extern void battleShockwaveMain();
typedef struct battleShockwaveWindup_StructD {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleShockwaveWindup_StructD;
#define DA ((battleShockwaveWindup_StructD *)&gGameWork)

#undef gobjSetMidProc
#undef battleShockwaveMain
#define gGameWork gGameWork__battleShockwaveWindup_d366ada8
#define gobjSetMidProc gobjSetMidProc__battleShockwaveWindup_d366ada8
#define motionBlendToAll motionBlendToAll__battleShockwaveWindup_d366ada8
#define battleFighterMotionRequest battleFighterMotionRequest__battleShockwaveWindup_d366ada8
#define battleShockwaveWindup_Actor battleShockwaveWindup_Actor__battleShockwaveWindup_d366ada8
#define battleShockwaveWindup_StructS battleShockwaveWindup_StructS__battleShockwaveWindup_d366ada8
#define battleShockwaveWindup_Vec battleShockwaveWindup_Vec__battleShockwaveWindup_d366ada8
#define battleShockwaveMain battleShockwaveMain__battleShockwaveWindup_d366ada8
#define battleMiGoaStandUpWait_StructA battleMiGoaStandUpWait_StructA__battleShockwaveWindup_d366ada8
typedef struct battleMiGoaStandUpWait_StructA {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleMiGoaStandUpWait_StructA;
extern struct battleMiGoaStandUpWait_StructA gGameWork;
typedef struct battleShockwaveWindup_Actor {
    u8 pad0[0x5C];
    void *unk5C;
} battleShockwaveWindup_Actor;
extern void gobjSetMidProc();
typedef struct battleShockwaveWindup_Vec { s32 x; s32 y; s32 z; } battleShockwaveWindup_Vec;
typedef struct battleShockwaveWindup_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 6;
    u32 b7 : 2;
    u32 b11 : 2;
    u32 b13 : 3;
    u32 b16 : 3;
    u32 b19 : 8;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x392 - 0x34];
    u8 unk392;
} battleShockwaveWindup_StructS;
extern void *battleFighterMotionRequest(void *, s32, s32);
extern s32 motionBlendToAll(s32, void *, battleShockwaveWindup_Vec, s32);
extern void battleShockwaveMain();

void battleShockwaveWindup(void *arg0, s32 arg1) {
    void *sp3C;
    battleShockwaveWindup_StructS *s;
    battleShockwaveWindup_Vec sp2C;

    sp3C = ((battleShockwaveWindup_Actor *)arg0)->unk5C;
    if (arg0 == gGameWork.unkDC) {
        s = (battleShockwaveWindup_StructS *)D_801BC03C;
    } else {
        s = (battleShockwaveWindup_StructS *)D_801BC3D8;
    }
    s->unk392 = 0;
    if ((s->unk2 <= 0) || (s->b1 != 0)) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (gGameWork.unk1031 != 0xF) {
        if (s->b13 == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        s->b27 = 1;
        s->b16 = 1;
        battleFighterMotionRequest(&sp2C, arg0, 0x190013C);
        if (motionBlendToAll(arg1, sp3C, sp2C, 6) != 0) {
            gobjSetMidProc((s32)arg0, battleShockwaveMain);
        }
    }
}
#undef gGameWork
#undef gobjSetMidProc
#undef motionBlendToAll
#undef battleFighterMotionRequest
#undef battleShockwaveWindup_Actor
#undef battleShockwaveWindup_StructS
#undef battleShockwaveWindup_Vec
#undef battleShockwaveMain
#undef battleMiGoaStandUpWait_StructA
#define gobjSetMidProc gobjSetMidProc__battleShockwaveWindup
#define battleShockwaveMain battleShockwaveMain__battleShockwaveWindup
#undef gobjSetMidProc
#undef motionResetBlend
#undef battleShockwaveMain

#define gGameWork gGameWork__battleShockwaveMain
typedef struct battleMiGoaStandUpWait_StructA {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleMiGoaStandUpWait_StructA;
extern battleMiGoaStandUpWait_StructA gGameWork;

typedef struct battleShockwaveMain_StructD {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0xEC - 0xE0];
    void *unkEC;
    u8 pad2[0xB90 - 0xF0];
    f32 unkB90;
    u8 pad3[0xB98 - 0xB94];
    s16 unkB98;
    u8 pad4[0x1031 - 0xB9A];
    u8 unk1031;
} battleShockwaveMain_StructD;

typedef struct battleShockwaveMain_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 6;
    u32 b7 : 2;
    u32 b11 : 2;
    u32 b13 : 3;
    u32 b16 : 3;
    u32 b19 : 8;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x2F8 - 0x34];
    u8 unk2F8;
    u8 pad3[0x320 - 0x2F9];
    u8 unk320;
    u8 pad4[0x392 - 0x321];
    u8 unk392;
} battleShockwaveMain_StructS;

typedef struct battleShockwaveMain_Sub {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[2];
    f32 unk8;
} battleShockwaveMain_Sub;

typedef struct battleShockwaveMain_Obj5C {
    u8 pad0[0x1C];
    battleShockwaveMain_Sub sub;
    u8 pad1[0x58 - 0x28];
    f32 unk58;
    f32 unk5C;
} battleShockwaveMain_Obj5C;

typedef struct battleShockwaveMain_Inner {
    u8 pad0[0x12];
    s16 unk12;
} battleShockwaveMain_Inner;

typedef struct battleShockwaveMain_Mid {
    u8 pad0[0x2C];
    battleShockwaveMain_Inner *unk2C;
} battleShockwaveMain_Mid;

typedef struct battleShockwaveMain_Other5C {
    u8 pad0[0x1C];
    s32 unk1C;
} battleShockwaveMain_Other5C;

typedef struct battleShockwaveMain_Actor {
    u8 pad0[0x24];
    battleShockwaveMain_Mid *unk24;
    u8 pad1[0x5C - 0x28];
    void *unk5C;
} battleShockwaveMain_Actor;

#define DB ((battleShockwaveMain_StructD *)&gGameWork)


void battleShockwaveMain(void *arg0, s32 arg1) {
    battleShockwaveMain_Actor *other;
    battleShockwaveMain_Obj5C *obj;
    battleShockwaveMain_Other5C *other5c;
    battleShockwaveMain_StructS *st;
    s32 ang;
    f32 dist;
    battleShockwaveMain_Inner *inner;
    battleShockwaveMain_StructS *st2;
    s16 ofs;
    battleShockwaveMain_Sub *sub;
    extern s32 motionPlay();

    if (arg0 != DB->unkDC) {
        other = DB->unkDC;
    } else {
        other = DB->unkEC;
    }
    obj = ((battleShockwaveMain_Actor *)arg0)->unk5C;
    other5c = other->unk5C;
    st = (arg0 == DB->unkDC) ? (battleShockwaveMain_StructS *)D_801BC03C : (battleShockwaveMain_StructS *)D_801BC3D8;
    st->unk392 = 0;
    if (st->unk2 <= 0 || st->b1 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (DB->unk1031 == 0xF) {
        return;
    }
    if (st->b13 == 5) {
        battleFighterOpenDefenceCommand(arg0);
        return;
    }
    sub = &obj->sub;
    if (st->b7 == 3) {
        dist = obj->unk5C;
    } else {
        dist = obj->unk58;
    }
    if (sub->unk4 == motionScaleFrames(sub->unk8 * 3.0f)) {
        modelPlayVoiceResetExtra(arg0, arg1, 4);
    }
    if (sub->unk4 >= motionScaleFrames(sub->unk8 * 3.0f)) {
        if (motionScaleFrames(sub->unk8 * 13.0f) >= sub->unk4) {
            battleShockwaveEffect(arg0, arg1);
        }
    }
    if (st->b27 != 2 && DB->unkB90 < dist * 2.0) {
        if (other5c->unk1C != 0x01900056 && other5c->unk1C != 0x01900057 &&
            other5c->unk1C != 0x01900058 && other5c->unk1C != 0x01900059) {
            inner = other->unk24->unk2C;
            if (arg0 != DB->unkDC) {
                st2 = (battleShockwaveMain_StructS *)D_801BC03C;
            } else {
                st2 = (battleShockwaveMain_StructS *)D_801BC3D8;
            }
            ofs = (arg0 == DB->unkDC) ? 0 : 0x1000;
            ang = (s16)(ofs + DB->unkB98);
            ang = (s16)ang;
            st2->unk320 = ((s16)(inner->unk12 - ang + 0x400) & 0x1FFF) / 2048;
            st2->unk2F8 = 4;
            gobjCollectDobjs(other, ofs, inner);
            battleDamageMotionSet(other, gProcDobjs, st2->unk320, 1);
            gobjCollectDobjs(arg0);
            st->b27 = 2;
        }
    }
    if (motionPlay(arg1, obj) != 0) {
        st->b16 = 0;
        gobjSetMidProc((s32)arg0, battleFighterEndAction);
    }
}
#undef gGameWork

void battleEspChargeStart(battleShockwaveWindup_Actor *arg0, void *arg1) {
    extern void motionResetBlend();
    u8 *s = arg0->unk5C;
    motionResetBlend(arg1, s);
    *(u8 **)(s + 0x7C) = D_80387B60;
    *(s16 *)(s + 0x82) = 5;
    *(s16 *)(s + 0x80) = 3;
    battleFighterRotateToOpponent(arg0, 0);
    gobjSetMidProc(arg0, battleEspChargeMain);
}

#undef battleEspChargeMain
#undef DA
#define func_801DB480 func_801DB480__battleEspChargeMain
#define battleFighterOpenAttackCommand battleFighterOpenAttackCommand__battleEspChargeMain
#define battleSpecialModeDispatch battleSpecialModeDispatch__battleEspChargeMain
#define battleShockwaveWindup_StructD battleShockwaveWindup_StructD__battleEspChargeMain
#define battleEspChargeMain D_8036F0F0
typedef struct battleShockwaveWindup_StructD {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleShockwaveWindup_StructD;
#define DA ((battleShockwaveWindup_StructD *)&gGameWork)
extern void battleFighterOpenAttackCommand();
#undef battleEspChargeMain

typedef struct battleEspChargeMain_StructS {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 pad1[0x30 - 8];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 4;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 b9 : 2;
    u32 b11 : 2;
    u32 b13 : 3;
    u32 b16 : 3;
    u32 b19 : 8;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x328 - 0x34];
    u8 unk328;
    u8 pad3[0x390 - 0x329];
    u8 unk390;
    u8 pad4;
    u8 unk392;
} battleEspChargeMain_StructS;
typedef struct battleEspChargeMain_Obj {
    u8 pad0[0x4];
    u16 unk4;
    u8 pad1[0x1C - 6];
    s32 unk1C;
    u8 pad2[0x80 - 0x20];
    u16 unk80;
} battleEspChargeMain_Obj;
typedef struct battleEspChargeMain_Arg {
    u8 pad0[0x5C];
    battleEspChargeMain_Obj *unk5C;
    u8 pad1[0x68 - 0x60];
    battleEspChargeMain_Obj *unk68;
} battleEspChargeMain_Arg;
extern void battleSpecialModeDispatch();
extern s32 func_801DB480(s32, s32, f32, u8);

#undef DA
#undef func_801DB480
#undef battleFighterOpenAttackCommand
#undef battleSpecialModeDispatch
#undef battleShockwaveWindup_StructD
#define gGameWork gGameWork__battleEspChargeMain_c060e8b3
#define gobjSetMidProc gobjSetMidProc__battleEspChargeMain_c060e8b3
#define func_801DB480 func_801DB480__battleEspChargeMain_c060e8b3
#define battleFighterOpenAttackCommand battleFighterOpenAttackCommand__battleEspChargeMain_c060e8b3
#define battleSpecialModeDispatch battleSpecialModeDispatch__battleEspChargeMain_c060e8b3
#define battleShockwaveWindup_StructD battleShockwaveWindup_StructD__battleEspChargeMain_c060e8b3
#define battleEspChargeMain_Arg battleEspChargeMain_Arg__battleEspChargeMain_c060e8b3
#define battleEspChargeMain_Obj battleEspChargeMain_Obj__battleEspChargeMain_c060e8b3
#define battleEspChargeMain_StructS battleEspChargeMain_StructS__battleEspChargeMain_c060e8b3
#define battleMiGoaStandUpWait_StructA battleMiGoaStandUpWait_StructA__battleEspChargeMain_c060e8b3
#define DA ((battleShockwaveWindup_StructD *)&gGameWork)
typedef struct battleMiGoaStandUpWait_StructA {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleMiGoaStandUpWait_StructA;
extern struct battleMiGoaStandUpWait_StructA gGameWork;
typedef struct battleShockwaveWindup_StructD {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleShockwaveWindup_StructD;
#define DA ((battleShockwaveWindup_StructD *)&gGameWork)
extern void gobjSetMidProc();
extern void battleFighterOpenAttackCommand();

typedef struct battleEspChargeMain_StructS {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 pad1[0x30 - 8];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 4;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 b9 : 2;
    u32 b11 : 2;
    u32 b13 : 3;
    u32 b16 : 3;
    u32 b19 : 8;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x328 - 0x34];
    u8 unk328;
    u8 pad3[0x390 - 0x329];
    u8 unk390;
    u8 pad4;
    u8 unk392;
} battleEspChargeMain_StructS;
typedef struct battleEspChargeMain_Obj {
    u8 pad0[0x4];
    u16 unk4;
    u8 pad1[0x1C - 6];
    s32 unk1C;
    u8 pad2[0x80 - 0x20];
    u16 unk80;
} battleEspChargeMain_Obj;
typedef struct battleEspChargeMain_Arg {
    u8 pad0[0x5C];
    battleEspChargeMain_Obj *unk5C;
    u8 pad1[0x68 - 0x60];
    battleEspChargeMain_Obj *unk68;
} battleEspChargeMain_Arg;
extern void battleSpecialModeDispatch();
extern s32 func_801DB480(s32, s32, f32, u8);

void battleEspChargeMain(battleEspChargeMain_Arg *arg0, s32 arg1) {
    battleEspChargeMain_Obj *a2;
    battleEspChargeMain_Obj *t0;
    battleEspChargeMain_StructS *s;
    battleEspChargeMain_StructS *o;
    s32 v;

    a2 = arg0->unk68;
    t0 = arg0->unk5C;
    if ((void *)arg0 == DA->unkDC) {
        s = (battleEspChargeMain_StructS *)D_801BC03C;
    } else {
        s = (battleEspChargeMain_StructS *)D_801BC3D8;
    }
    if ((void *)arg0 != DA->unkDC) {
        o = (battleEspChargeMain_StructS *)D_801BC03C;
    } else {
        o = (battleEspChargeMain_StructS *)D_801BC3D8;
    }
    if (s->unk2 <= 0 || s->b1 != 0) {
        battleFighterStartKnockOut(arg0, arg1, a2, DA);
        return;
    }
    if (DA->unk1031 != 0xF) {
        battleFighterRotateToOpponent(arg0, 0);
        if (s->b13 == 5) {
            battleFighterOpenDefenceCommand(arg0, arg1, a2);
            return;
        }
        if (s->unk390 != 5) {
            s->unk328 = 0;
            s->b27 = 0;
            battleSpecialModeDispatch(arg0, arg1, a2);
            return;
        }
        if ((a2->unk4 & 0x8000) && !o->b7 && t0->unk1C == 0x03200062 && s->unk6 >= 0x1F) {
            battleFighterOpenAttackCommand(arg0, arg1);
            return;
        }
        v = (s->b9 == 3) ? 1 : 0;
        func_801DB480(arg0, arg1, 4.0f, v);
        if (t0->unk80 == 2) {
            s->b27 = 2;
        }
        if (s->b27 == 3) {
            s->unk390 = 0;
            s->b27 = 0;
            gobjSetMidProc(arg0, battleFighterControl);
        } else if (t0->unk1C == 0x03200062) {
            s->b27 = 2;
        } else {
            s->b27 = 1;
        }
        s->unk392 = 0;
    }
}
#undef DA
#undef gGameWork
#undef gobjSetMidProc
#undef func_801DB480
#undef battleFighterOpenAttackCommand
#undef battleSpecialModeDispatch
#undef battleShockwaveWindup_StructD
#undef battleEspChargeMain_Arg
#undef battleEspChargeMain_Obj
#undef battleEspChargeMain_StructS
#undef battleMiGoaStandUpWait_StructA
#define DA ((battleShockwaveWindup_StructD *)&gGameWork)
#define func_801DB480 func_801DB480__battleEspChargeMain
#define battleFighterOpenAttackCommand battleFighterOpenAttackCommand__battleEspChargeMain
#define battleSpecialModeDispatch battleSpecialModeDispatch__battleEspChargeMain
#define battleShockwaveWindup_StructD battleShockwaveWindup_StructD__battleEspChargeMain
#undef DA
#undef func_801DB480
#undef battleFighterOpenAttackCommand
#undef battleSpecialModeDispatch
#undef battleShockwaveWindup_StructD
#define DA ((battleShockwaveWindup_StructD *)&gGameWork)
#define battleEspChargeMain battleEspChargeMain__decl

typedef struct battleMiGoaProneEnter_Vec {
    s32 x;
    s32 y;
    f32 z;
} battleMiGoaProneEnter_Vec;

typedef struct battleMiGoaLieDownStart_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad1[0x31 - 0x14];
    u8 unk31;
} battleMiGoaLieDownStart_Struct;


typedef struct battleMiGoaLieDownStart_Arg0 {
    u8 pad0[0x36];
    u16 unk36;
} battleMiGoaLieDownStart_Arg0;
void battleMiGoaLieDownStart(battleMiGoaLieDownStart_Arg0 *arg0, s32 arg1) {
    battleMiGoaLieDownStart_Struct *var_v0;
    battleMiGoaProneEnter_Vec sp18;

    if ((s32) arg0 == D_801BBCCC) {
        var_v0 = (battleMiGoaLieDownStart_Struct *) D_801BC03C;
    } else {
        var_v0 = (battleMiGoaLieDownStart_Struct *) D_801BC3D8;
    }
    sp18 = *(battleMiGoaProneEnter_Vec *) D_80387B70;
    if (arg0->unk36 == 0x11D) {
        sp18.z = var_v0->unk10;
        var_v0->unk31 = (var_v0->unk31 & 0xFF9F) | 0x40;
        humanoidSetAllMotion(arg1, sp18);
        gobjSetMidProc((s32) arg0, battleMiGoaLieDownWait);
    }
}

#define motionClearLoop motionClearLoop__battleMiGoaLieDownWait
#define battleShockwaveMain_Actor battleShockwaveMain_Actor__battleMiGoaLieDownWait
#define battleShockwaveMain_Inner battleShockwaveMain_Inner__battleMiGoaLieDownWait
#define battleShockwaveMain_Mid battleShockwaveMain_Mid__battleMiGoaLieDownWait
#define battleShockwaveMain_StructS battleShockwaveMain_StructS__battleMiGoaLieDownWait
#define battleMiGoaProneEnter battleMiGoaProneEnter__battleMiGoaLieDownWait
#define battleShotCommandFire_State battleShotCommandFire_State__battleMiGoaLieDownWait
typedef struct battleShotCommandFire_State {
    u8 pad0[0x32D];
    u8 unk32D;
    u8 pad32E[0x374 - 0x32E];
    s8 unk374;
    u8 pad375[0x392 - 0x375];
    u8 unk392;
} battleShotCommandFire_State;
extern s32 motionClearLoop();
typedef struct battleShockwaveMain_Inner {
    u8 pad0[0x12];
    s16 unk12;
} battleShockwaveMain_Inner;
typedef struct battleShockwaveMain_Mid {
    u8 pad0[0x2C];
    battleShockwaveMain_Inner *unk2C;
} battleShockwaveMain_Mid;
typedef struct battleShockwaveMain_Actor {
    u8 pad0[0x24];
    battleShockwaveMain_Mid *unk24;
    u8 pad1[0x5C - 0x28];
    void *unk5C;
} battleShockwaveMain_Actor;
typedef struct battleShockwaveMain_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 6;
    u32 b7 : 2;
    u32 b11 : 2;
    u32 b13 : 3;
    u32 b16 : 3;
    u32 b19 : 8;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x2F8 - 0x34];
    u8 unk2F8;
    u8 pad3[0x320 - 0x2F9];
    u8 unk320;
    u8 pad4[0x392 - 0x321];
    u8 unk392;
} battleShockwaveMain_StructS;
extern void battleMiGoaProneEnter(s32 arg0, s32 arg1);

void battleMiGoaLieDownWait(arg0, arg1)
    void *arg0;
    s32 arg1;
{
    battleShockwaveMain_StructS *s;
    u8 *a3;
    u8 *b;
    extern s32 motionPlay();
    extern void battleMiGoaProneEnter();

    if (arg0 == gGameWork.unkDC) {
        s = (battleShockwaveMain_StructS *)D_801BC03C;
    } else {
        s = (battleShockwaveMain_StructS *)D_801BC3D8;
    }
    b = (u8 *)s;
    a3 = ((battleShockwaveMain_Actor *)arg0)->unk5C;
    if (s->unk2 <= 0 || s->b1 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (gGameWork.unk1031 != 0xF) {
        if ((*(u16 *)(b + 0x30) & 7) == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        b[0x390] = 2;
        b[0x33] = (b[0x33] & 0xFFE7) | 8;
        b[0x32] = (b[0x32] & 0xFF1F) | 0x20;
        motionClearLoop(arg1, a3 + 0x22, arg0);
        if (motionPlay(arg1, a3) != 0) {
            battleMiGoaProneEnter((s32)arg0, arg1);
        }
        s->unk392 = 0;
    }
}
#undef motionClearLoop
#undef battleShockwaveMain_Actor
#undef battleShockwaveMain_Inner
#undef battleShockwaveMain_Mid
#undef battleShockwaveMain_StructS
#undef battleMiGoaProneEnter
#undef battleShotCommandFire_State


typedef struct battleMiGoaProneEnter_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad1[0x33 - 0x14];
    u8 unk33;
    u8 pad2[0x390 - 0x34];
    u8 unk390;
} battleMiGoaProneEnter_Struct;


extern battleMiGoaProneEnter_Vec D_80387B7C;

#define D_80387B7C D_80387B7C__battleMiGoaProneEnter
#define battleShockwaveStart battleShockwaveStart__battleMiGoaProneEnter
#define battleMiGoaProneEnter_Struct battleMiGoaProneEnter_Struct__battleMiGoaProneEnter
#define battleMiGoaProneEnter_Vec battleMiGoaProneEnter_Vec__battleMiGoaProneEnter
#define battleMiGoaProne battleMiGoaProne__battleMiGoaProneEnter
#ifndef battleShockwaveStart
extern void motionClearLoop__f528();
#endif
void battleShockwaveStart(void *arg0, void *arg1);
typedef struct battleMiGoaProneEnter_Vec {
    s32 x;
    s32 y;
    f32 z;
} battleMiGoaProneEnter_Vec;


typedef struct battleMiGoaProneEnter_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad1[0x33 - 0x14];
    u8 unk33;
    u8 pad2[0x390 - 0x34];
    u8 unk390;
} battleMiGoaProneEnter_Struct;


typedef struct battleMiGoaProneEnter_Frame {
    s32 head;
    battleMiGoaProneEnter_Vec v;
    s32 tail;
} battleMiGoaProneEnter_Frame;
extern battleMiGoaProneEnter_Vec D_80387B7C;
extern void battleMiGoaProne();

void battleMiGoaProneEnter(s32 arg0, s32 arg1) {
    battleMiGoaProneEnter_Struct *var_v0;
    battleMiGoaProneEnter_Frame fr;

    if (arg0 == D_801BBCCC) {
        var_v0 = (battleMiGoaProneEnter_Struct *) D_801BC03C;
    } else {
        var_v0 = (battleMiGoaProneEnter_Struct *) D_801BC3D8;
    }
    fr.v = D_80387B7C;
    fr.v.z = var_v0->unk10;
    humanoidSetAllMotion(arg1, fr.v);
    var_v0->unk390 = 2;
    var_v0->unk33 = (u8) ((var_v0->unk33 & 0xFFE7) | 0x10);
    gobjSetMidProc(arg0, &battleMiGoaProne);
}
#undef D_80387B7C
#undef battleShockwaveStart
#undef battleMiGoaProneEnter_Struct
#undef battleMiGoaProneEnter_Vec
#undef battleMiGoaProne

#undef DA
#define battleFighterOpenAttackCommand battleFighterOpenAttackCommand__battleMiGoaProne
#define battleShockwaveWindup_StructD battleShockwaveWindup_StructD__battleMiGoaProne
#define battleMiGoaStandUpStart battleMiGoaStandUpStart__battleMiGoaProne
typedef struct battleShockwaveWindup_StructD {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleShockwaveWindup_StructD;
#define DA ((battleShockwaveWindup_StructD *)&gGameWork)
typedef struct battleMiGoaProne_S {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[2];
    s16 unk6;
    u8 pad8[0x30 - 8];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 4;
    u32 b7 : 1;
    u32 b8 : 5;
    u32 b13 : 3;
    u32 b16 : 11;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad34[0x328 - 0x34];
    u8 unk328;
    u8 pad329[0x392 - 0x329];
    u8 unk392;
} battleMiGoaProne_S;
typedef struct battleMiGoaProne_Obj { u8 pad0[2]; u16 unk2; u16 unk4; } battleMiGoaProne_Obj;
typedef struct battleMiGoaProne_Arg { u8 pad0[0x5C]; s32 unk5C; u8 pad1[8]; battleMiGoaProne_Obj *unk68; } battleMiGoaProne_Arg;
extern void battleFighterOpenAttackCommand();
void battleMiGoaStandUpStart(void *arg0, s32 arg1);

void battleMiGoaProne(void *arg0, s32 arg1) {
    battleMiGoaProne_Obj *t0;
    battleMiGoaProne_S *v1;
    battleMiGoaProne_S *a2;
    s32 sp18;
extern s32 motionPlay();

    t0 = ((battleMiGoaProne_Arg *)arg0)->unk68;
    if (arg0 == DA->unkDC) {
        v1 = (battleMiGoaProne_S *)D_801BC03C;
    } else {
        v1 = (battleMiGoaProne_S *)D_801BC3D8;
    }
    if (arg0 != DA->unkDC) {
        a2 = (battleMiGoaProne_S *)D_801BC03C;
    } else {
        a2 = (battleMiGoaProne_S *)D_801BC3D8;
    }
    sp18 = ((battleMiGoaProne_Arg *)arg0)->unk5C;
    if (v1->unk2 <= 0 || v1->b1 != 0) {
        battleFighterStartKnockOut(arg0, arg1, a2);
        return;
    }
    if ((DA->unk1031 == 5 || a2->unk2 <= 0 || a2->b1 != 0) && v1->b0 == 0) {
        if (v1->b13 == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        if (v1->b3 != 1 || a2->unk2 <= 0 || a2->b1 != 0) {
            battleFighterRotateToOpponent(arg0, 0);
            motionPlay(arg1, sp18);
            if (!(t0->unk2 & 0x2000)) {
                v1->b27 = 3;
            }
            if ((t0->unk4 & 0x8000) && !a2->b7 && v1->unk6 >= 0x1F) {
                v1->unk328 = 0;
                battleFighterOpenAttackCommand(arg0);
            } else if (v1->b27 == 3) {
                battleMiGoaStandUpStart(arg0, arg1);
            }
            v1->unk392 = 0;
        }
    }
}
#undef DA
#undef battleFighterOpenAttackCommand
#undef battleShockwaveWindup_StructD
#undef battleMiGoaStandUpStart
#define DA ((battleShockwaveWindup_StructD *)&gGameWork)

#define battleMiGoaStandUpWait battleMiGoaStandUpWait__battleMiGoaStandUpStart
void battleMiGoaStandUpWait(void *arg0, s32 arg1);

typedef struct battleMiGoaStandUpStart_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad1[0x31 - 0x14];
    u8 unk31;
} battleMiGoaStandUpStart_Struct;


typedef struct battleMiGoaStandUpStart_Arg0 {
    u8 pad0[0x36];
    u16 unk36;
} battleMiGoaStandUpStart_Arg0;
void battleMiGoaStandUpStart(battleMiGoaStandUpStart_Arg0 *arg0, s32 arg1) {
    battleMiGoaStandUpStart_Struct *var_v0;
    battleMiGoaProneEnter_Vec sp18;

    if ((s32) arg0 == D_801BBCCC) {
        var_v0 = (battleMiGoaStandUpStart_Struct *) D_801BC03C;
    } else {
        var_v0 = (battleMiGoaStandUpStart_Struct *) D_801BC3D8;
    }
    sp18 = *(battleMiGoaProneEnter_Vec *) D_80387B88;
    if (arg0->unk36 == 0x11D) {
        sp18.z = var_v0->unk10;
        var_v0->unk31 = (var_v0->unk31 & 0xFF9F) | 0x40;
        humanoidSetAllMotion(arg1, sp18);
        gobjSetMidProc((s32) arg0, battleMiGoaStandUpWait);
    }
}
#undef battleMiGoaStandUpWait

#define gGameWork gGameWork__battleMiGoaStandUpWait

typedef struct battleMiGoaStandUpWait_StructB {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 unk30_b31 : 1;      /* the fighter's flag word (battle.h unk30), by the width of each access */
    u32 ko : 2;
    u32 unk30_b19 : 10;
    u16 request : 3;
    u8 unk32_b5 : 3;
    u8 unk32_b0 : 5;
    u8 unk33_b5 : 3;
    u8 unk33_b3 : 2;
    u8 unk33_b0 : 3;
    u8 pad2[0x390 - 0x34];
    u8 unk390;
    u8 pad3;
    u8 unk392;
} battleMiGoaStandUpWait_StructB;
extern battleMiGoaStandUpWait_StructA gGameWork;

typedef struct battleMiGoaStandUpWait_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} battleMiGoaStandUpWait_Arg0;
void battleMiGoaStandUpWait(void *arg0, s32 arg1) {
    battleMiGoaStandUpWait_StructB *v;
    s32 a5c;

    if (arg0 == gGameWork.unkDC) {
        v = (battleMiGoaStandUpWait_StructB *)D_801BC03C;
    } else {
        v = (battleMiGoaStandUpWait_StructB *)D_801BC3D8;
    }
    a5c = ((battleMiGoaStandUpWait_Arg0 *)arg0)->unk5C;
    if (v->unk2 <= 0 || v->ko != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (gGameWork.unk1031 != 0xF) {
        if (v->request == 5) {
            battleFighterOpenDefenceCommand(arg0, a5c);
            return;
        }
        v->unk33_b3 = 1;
        v->unk32_b5 = 1;
        if (motionPlay(arg1, a5c, arg0) != 0) {
            v->unk390 = 0;
            v->unk33_b3 = 0;
            gobjSetMidProc((s32)arg0, battleFighterControl);
        }
        v->unk392 = 0;
    }
}
#undef gGameWork

#define battleShotCommandTurn battleShotCommandTurn__battleShotCommandInit

extern void battleShotCommandTurn();

#undef battleShotCommandTurn
#define gobjSetMidProc gobjSetMidProc__battleShotCommandInit_ba57250d
#define battleShotCommandTurn battleShotCommandTurn__battleShotCommandInit_ba57250d
extern void gobjSetMidProc();
extern void battleShotCommandTurn();

typedef struct battleShotCommandInit_StructFighter {
    u8 pad0[0x30];
    u32 b0 : 16;
    u32 b16 : 3;
    u32 b19 : 13;
    u8 pad34[0x2DE - 0x34];
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[0x2EC - 0x2E9];
    f32 unk2EC;
    u8 pad2F0[0x2F4 - 0x2F0];
    f32 unk2F4;
    u8 unk2F8;
    u8 pad2F9;
    u8 unk2FA;
    u8 pad2FB[0x32C - 0x2FB];
    u8 unk32C;
    u8 pad32D[0x394 - 0x32D];
    u8 unk394;
} battleShotCommandInit_StructFighter;

typedef struct battleShotCommandInit_StructObj {
    u8 pad0[0x84];
    u8 unk84;
} battleShotCommandInit_StructObj;

typedef struct battleShotCommandInit_StructActor {
    u8 pad0[0x5C];
    battleShotCommandInit_StructObj *unk5C;
} battleShotCommandInit_StructActor;

void battleShotCommandInit(void *arg0, s32 arg1) {
    battleShotCommandInit_StructFighter *self;
    battleShotCommandInit_StructFighter *opponent;
    battleShotCommandInit_StructObj *obj;

    if ((s32) arg0 == D_801BBCCC) {
        self = (battleShotCommandInit_StructFighter *) D_801BC03C;
    } else {
        self = (battleShotCommandInit_StructFighter *) D_801BC3D8;
    }
    if ((s32) arg0 != D_801BBCCC) {
        opponent = (battleShotCommandInit_StructFighter *) D_801BC03C;
    } else {
        opponent = (battleShotCommandInit_StructFighter *) D_801BC3D8;
    }
    obj = ((battleShotCommandInit_StructActor *) arg0)->unk5C;
    gBattleShotHitFxObj = 0;
    self->b16 = 0;
    self->unk2E8 = 0;
    self->unk32C = 0;
    self->unk2DE = 0;
    self->unk2EC = 1.0f;
    opponent->unk2F8 = 0;
    self->unk2F8 = 0;
    self->unk2FA = 0;
    self->unk394 = 0;
    battleStrikeClearHitNodes(arg0, arg1, obj);
    obj->unk84 = 0;
    self->unk2F4 = 0.0f;
    motionResetBlend(arg1, obj);
    humanoidSetHandModels(arg0, arg1, 0);
    gobjSetMidProc((s32) arg0, (void *) battleShotCommandTurn);
}
#undef gobjSetMidProc
#undef battleShotCommandTurn
#define battleShotCommandTurn battleShotCommandTurn__battleShotCommandInit
#undef battleShotCommandTurn



typedef struct battleShotCommandTurn_StructActor {
    u8 pad[0x36];
    u16 unk36;
} battleShotCommandTurn_StructActor;

void battleShotCommandTurn(battleShotCommandTurn_StructActor *arg0) {
    u8 *state;
    s32 result;

    if (arg0 == (void *)D_801BBCCC) {
        state = D_801BC03C;
    } else {
        state = D_801BC3D8;
    }
    state[0x392] = 0;
    result = arg0->unk36;
    if (result == 0x11D) {
        if (state[0x2D9] < 5) {
            result = (u16)battleFighterRotateToOpponent(arg0, 0);
        } else {
            result = 0;
        }
    } else if (result == 0x148 && state[0x2D9] < 5) {
        result = (u16)battleFighterRotateToOpponent(arg0, 0);
    } else {
        result = (u16)battleFighterFaceOpponentStep(arg0);
    }
    if (result == 0) {
        gobjSetMidProc(arg0, battleShotCommandBegin);
    }
}

#define gGameWork gGameWork__battleShotCommandBegin
#define gobjSetMidProc gobjSetMidProc__battleShotCommandBegin
#define motionBlendToAll motionBlendToAll__battleShotCommandBegin
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleShotCommandBegin
#define battleFighterMotionRequest battleFighterMotionRequest__battleShotCommandBegin
#define battleShockwaveWindup_Vec battleShockwaveWindup_Vec__battleShotCommandBegin
#define battleMiGoaStandUpWait_StructA battleMiGoaStandUpWait_StructA__battleShotCommandBegin
#define battleMasterShotWindup battleMasterShotWindup__battleShotCommandBegin
#define battleShotCommandFire battleShotCommandFire__battleShotCommandBegin
#define battleBreathAttack battleBreathAttack__battleShotCommandBegin
typedef struct battleMiGoaStandUpWait_StructA {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleMiGoaStandUpWait_StructA;
extern struct battleMiGoaStandUpWait_StructA gGameWork;
extern void gobjSetMidProc();
typedef struct battleShockwaveWindup_Vec { s32 x; s32 y; s32 z; } battleShockwaveWindup_Vec;
extern s32 motionBlendToAll(s32, void *, battleShockwaveWindup_Vec, s32);
void battleShotCommandFire(void *arg0, s32 arg1);
void battleBreathAttack(void *arg0, s32 arg1);
extern s32 battleFighterMotionRequest(battleShockwaveWindup_Vec *, void *, s32);

typedef struct battleShotCommandBegin_StructSub { s32 w0; u16 w4; u16 w6; f32 w8; } battleShotCommandBegin_StructSub;
typedef union battleShotCommandBegin_StructAnim {
    battleShockwaveWindup_Vec vec;
    battleShotCommandBegin_StructSub fields;
} battleShotCommandBegin_StructAnim;
typedef struct battleShotCommandBegin_StructS {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x2D8 - 0x31];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2[0x32D - 0x2DA];
    u8 unk32D;
    u8 pad3[0x374 - 0x32E];
    s8 unk374;
    u8 pad4[0x392 - 0x375];
    u8 unk392;
} battleShotCommandBegin_StructS;
typedef union battleShotCommandBegin_StructPtr {
    battleShotCommandBegin_StructS *opponent;
    battleShockwaveWindup_Vec *anim;
} battleShotCommandBegin_StructPtr;
typedef struct battleShotCommandBegin_StructArg { u8 pad0[0x36]; u16 unk36; u8 pad1[0x5C - 0x38]; void *unk5C; } battleShotCommandBegin_StructArg;
typedef struct battleShotCommandBegin_StructD {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1030 - 0xE0];
    u8 unk1030;
} battleShotCommandBegin_StructD;
typedef struct battleShotCommandBegin_StructFlags {
    u8 pad;
    u8 flag;
    u16 result;
} battleShotCommandBegin_StructFlags;
#define GLOBAL ((battleShotCommandBegin_StructD *)&gGameWork)
extern void humanoidSetBodyMotion(s32, battleShockwaveWindup_Vec);
extern void battleMasterShotWindup(void *, s32);
void battleShotCommandBegin(arg0, arg1)
    battleShotCommandBegin_StructArg *arg0;
    s32 arg1;
{
    void *sp44;
    battleShotCommandBegin_StructS *s;
    battleShotCommandBegin_StructPtr p;
    battleShockwaveWindup_Vec sp30;
    u32 sp2C;
    u16 result;
    u8 flag;
    sp44 = arg0->unk5C;
    s = (battleShotCommandBegin_StructS *)(arg0 == GLOBAL->unkDC ? D_801BC03C : D_801BC3D8);
    p.opponent = (battleShotCommandBegin_StructS *)(arg0 != GLOBAL->unkDC ? D_801BC03C : D_801BC3D8);
    s->unk392 = 0;
    s->unk32D = 0;
    if (arg0->unk36 == 0x11D) {
        if (s->unk2D9 < 5) {
            flag = battleFighterRotateToOpponent(arg0, 0);
            sp2C = 0x019100A1;
        } else {
            flag = 0;
            sp2C = 0x019100A0;
        }
    } else {
        flag = battleFighterRotateToOpponent(arg0, 0);
        if (s->unk2D9 < 5) {
            if (arg0->unk36 == 0x148) {
                sp2C = 0x03200063;
            } else if (arg0->unk36 == 0xF6 || arg0->unk36 == 0xF4 || arg0->unk36 == 0xF5) {
                sp2C = 0x019100AF;
            } else {
                sp2C = 0x01910004;
            }
        } else {
            sp2C = 0x01910003;
        }
    }
    if (p.opponent->unk2D8 == 0xC && (p.opponent->unk30 & 1)) {
        if (arg0 != GLOBAL->unkDC) {
            GLOBAL->unk1030 = 0;
        } else {
            GLOBAL->unk1030 = 1;
        }
    } else {
    if (arg0 == GLOBAL->unkDC) {
        GLOBAL->unk1030 = 0;
    } else {
        GLOBAL->unk1030 = 1;
    }
    p.anim = &sp30;
    battleFighterMotionRequest(p.anim, arg0, sp2C);
    if (sp2C == 0x03200063) {
        result = 1;
        ((battleShotCommandBegin_StructSub *)&sp30)->w8 = 2.0f;
        humanoidSetBodyMotion(arg1, *p.anim);
    } else {
        if (s->unk374 != 0) {
            ((battleShotCommandBegin_StructSub *)&sp30)->w6 |= 0x100;
        }
        result = (u16)motionBlendToAll(arg1, sp44, *p.anim, 0xA);
    }
    if (result == 0) return;
    if (flag != 0) return;
    if (sp2C == 0x03200063) {
        gobjSetMidProc(arg0, battleMasterShotWindup);
        return;
    }
    if (s->unk2D9 < 5) {
        gobjSetMidProc(arg0, battleShotCommandFire);
        return;
    }
    gobjSetMidProc(arg0, battleBreathAttack);
    }
}
#undef GLOBAL
#undef gGameWork
#undef gobjSetMidProc
#undef motionBlendToAll
#undef humanoidSetBodyMotion
#undef battleFighterMotionRequest
#undef battleShockwaveWindup_Vec
#undef battleMiGoaStandUpWait_StructA
#undef battleMasterShotWindup
#undef battleShotCommandFire
#undef battleBreathAttack

#define gobjSetMidProc gobjSetMidProc__battleMasterShotWindup
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleMasterShotWindup
#define battleFighterMotionRequest battleFighterMotionRequest__battleMasterShotWindup
#define battleShockwaveWindup_Vec battleShockwaveWindup_Vec__battleMasterShotWindup
#define battleShotCommandFire battleShotCommandFire__battleMasterShotWindup
#define battleShotCommandFire_Anim battleShotCommandFire_Anim__battleMasterShotWindup
#define battleShotCommandFire_Arg battleShotCommandFire_Arg__battleMasterShotWindup
#define battleShotCommandFire_Obj battleShotCommandFire_Obj__battleMasterShotWindup
#define battleShotCommandFire_State battleShotCommandFire_State__battleMasterShotWindup
extern void gobjSetMidProc();
typedef struct battleShockwaveWindup_Vec { s32 x; s32 y; s32 z; } battleShockwaveWindup_Vec;
extern void *battleFighterMotionRequest(void *, s32, s32);
void battleShotCommandFire(void *arg0, s32 arg1);
typedef struct battleShotCommandFire_Anim {
    s32 id;
    u16 frame;
    u16 flags;
    f32 speed;
} battleShotCommandFire_Anim;
typedef struct battleShotCommandFire_Obj {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x1C - 0xE];
    battleShotCommandFire_Anim anim;
} battleShotCommandFire_Obj;
typedef struct battleShotCommandFire_Arg {
    u8 pad0[0x5C];
    battleShotCommandFire_Obj *unk5C;
} battleShotCommandFire_Arg;
typedef struct battleShotCommandFire_State {
    u8 pad0[0x32D];
    u8 unk32D;
    u8 pad32E[0x374 - 0x32E];
    s8 unk374;
    u8 pad375[0x392 - 0x375];
    u8 unk392;
} battleShotCommandFire_State;

#undef gobjSetMidProc
#undef humanoidSetBodyMotion
#undef battleFighterMotionRequest
#undef battleShockwaveWindup_Vec
#undef battleShotCommandFire
#undef battleShotCommandFire_Anim
#undef battleShotCommandFire_Arg
#undef battleShotCommandFire_Obj
#undef battleShotCommandFire_State
#define gobjSetMidProc gobjSetMidProc__battleMasterShotWindup_c9fc9fbb
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleMasterShotWindup_c9fc9fbb
#define battleFighterMotionRequest battleFighterMotionRequest__battleMasterShotWindup_c9fc9fbb
#define battleShockwaveWindup_Vec battleShockwaveWindup_Vec__battleMasterShotWindup_c9fc9fbb
#define battleShotCommandBegin_StructAnim battleShotCommandBegin_StructAnim__battleMasterShotWindup_c9fc9fbb
#define battleShotCommandBegin_StructSub battleShotCommandBegin_StructSub__battleMasterShotWindup_c9fc9fbb
#define battleShotCommandFire battleShotCommandFire__battleMasterShotWindup_c9fc9fbb
#define battleShotCommandFire_Anim battleShotCommandFire_Anim__battleMasterShotWindup_c9fc9fbb
#define battleShotCommandFire_Arg battleShotCommandFire_Arg__battleMasterShotWindup_c9fc9fbb
#define battleShotCommandFire_Obj battleShotCommandFire_Obj__battleMasterShotWindup_c9fc9fbb
#define battleShotCommandFire_State battleShotCommandFire_State__battleMasterShotWindup_c9fc9fbb
extern void gobjSetMidProc();
typedef struct battleShockwaveWindup_Vec { s32 x; s32 y; s32 z; } battleShockwaveWindup_Vec;
extern void humanoidSetBodyMotion(s32, battleShockwaveWindup_Vec);
extern void *battleFighterMotionRequest(void *, s32, s32);
typedef struct battleShotCommandBegin_StructSub { s32 w0; u16 w4; u16 w6; f32 w8; } battleShotCommandBegin_StructSub;
typedef union battleShotCommandBegin_StructAnim {
    battleShockwaveWindup_Vec vec;
    battleShotCommandBegin_StructSub fields;
} battleShotCommandBegin_StructAnim;
void battleShotCommandFire(void *arg0, s32 arg1);
typedef struct battleShotCommandFire_Anim {
    s32 id;
    u16 frame;
    u16 flags;
    f32 speed;
} battleShotCommandFire_Anim;
typedef struct battleShotCommandFire_Obj {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x1C - 0xE];
    battleShotCommandFire_Anim anim;
} battleShotCommandFire_Obj;
typedef struct battleShotCommandFire_Arg {
    u8 pad0[0x5C];
    battleShotCommandFire_Obj *unk5C;
} battleShotCommandFire_Arg;
typedef struct battleShotCommandFire_State {
    u8 pad0[0x32D];
    u8 unk32D;
    u8 pad32E[0x374 - 0x32E];
    s8 unk374;
    u8 pad375[0x392 - 0x375];
    u8 unk392;
} battleShotCommandFire_State;


void battleMasterShotWindup(void *arg0, s32 arg1) {
    battleShotCommandFire_State *state;
    battleShotCommandFire_Arg *actor;
    s32 object;
    battleShotCommandBegin_StructAnim anim;
extern s32 motionPlay();

    if ((s32)arg0 == D_801BBCCC) {
        state = (battleShotCommandFire_State *)D_801BC03C;
    } else {
        state = (battleShotCommandFire_State *)D_801BC3D8;
    }
    actor = arg0;
    object = (s32)actor->unk5C;
    state->unk392 = 0;
    if (motionPlay(arg1, object) != 0) {
        battleFighterMotionRequest((battleShockwaveWindup_Vec *)&anim, arg0, 0x03200064);
        anim.fields.w8 = 3.0f;
        if (state->unk374 != 0) {
            anim.fields.w6 |= 0x100;
        }
        humanoidSetBodyMotion(arg1, anim.vec);
        gobjSetMidProc(arg0, battleShotCommandFire);
    }
}
#undef gobjSetMidProc
#undef humanoidSetBodyMotion
#undef battleFighterMotionRequest
#undef battleShockwaveWindup_Vec
#undef battleShotCommandBegin_StructAnim
#undef battleShotCommandBegin_StructSub
#undef battleShotCommandFire
#undef battleShotCommandFire_Anim
#undef battleShotCommandFire_Arg
#undef battleShotCommandFire_Obj
#undef battleShotCommandFire_State
#define gobjSetMidProc gobjSetMidProc__battleMasterShotWindup
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleMasterShotWindup
#define battleFighterMotionRequest battleFighterMotionRequest__battleMasterShotWindup
#define battleShockwaveWindup_Vec battleShockwaveWindup_Vec__battleMasterShotWindup
#define battleShotCommandFire battleShotCommandFire__battleMasterShotWindup
#define battleShotCommandFire_Anim battleShotCommandFire_Anim__battleMasterShotWindup
#define battleShotCommandFire_Arg battleShotCommandFire_Arg__battleMasterShotWindup
#define battleShotCommandFire_Obj battleShotCommandFire_Obj__battleMasterShotWindup
#define battleShotCommandFire_State battleShotCommandFire_State__battleMasterShotWindup
#undef gobjSetMidProc
#undef humanoidSetBodyMotion
#undef battleFighterMotionRequest
#undef battleShockwaveWindup_Vec
#undef battleShotCommandFire
#undef battleShotCommandFire_Anim
#undef battleShotCommandFire_Arg
#undef battleShotCommandFire_Obj
#undef battleShotCommandFire_State


typedef struct battleShotCommandFire_Anim {
    s32 id;
    u16 frame;
    u16 flags;
    f32 speed;
} battleShotCommandFire_Anim;

typedef struct battleShotCommandFire_Obj {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x1C - 0xE];
    battleShotCommandFire_Anim anim;
} battleShotCommandFire_Obj;

typedef struct battleShotCommandFire_Arg {
    u8 pad0[0x5C];
    battleShotCommandFire_Obj *unk5C;
} battleShotCommandFire_Arg;

typedef struct battleShotCommandFire_State {
    u8 pad0[0x32D];
    u8 unk32D;
    u8 pad32E[0x374 - 0x32E];
    s8 unk374;
    u8 pad375[0x392 - 0x375];
    u8 unk392;
} battleShotCommandFire_State;

extern void battleFighterSetCamFollow();
extern s32 motionClearLoop();
typedef struct battleShotCommandFire_Vec {
    s32 x;
    s32 y;
    s32 z;
} battleShotCommandFire_Vec;

extern battleShotCommandFire_Vec modelGetExtraMotion(void *);

void battleShotCommandFire(void *arg0, s32 arg1) {
    battleShotCommandFire_State *st;
    battleShotCommandFire_Obj *obj;
    battleShotCommandFire_Anim *a;
    extern s32 motionPlay();

    if ((s32)arg0 == D_801BBCCC) {
        st = (battleShotCommandFire_State *)D_801BC03C;
    } else {
        st = (battleShotCommandFire_State *)D_801BC3D8;
    }
    obj = ((battleShotCommandFire_Arg *)arg0)->unk5C;
    a = &obj->anim;
    st->unk392 = 0;
    battleFighterSetCamFollow(arg0, 1, st);
    if ((a->id == 0x3200064 && a->frame == motionScaleFrames(a->speed * 4.0f)) ||
        (a->id == 0x19100AF && a->frame == motionScaleFrames(a->speed * (f32)2.0)) ||
        (a->id != 0x3200064 && a->id != 0x19100AF && a->frame == motionScaleFrames(a->speed * 16.0f))) {
        if (st->unk374 < ++st->unk32D) {
            motionClearLoop(arg1, &a->flags, st);
        }
        if (a->id == 0x1910004 || a->id == 0x19100A1) {
            battleShotFireNodes6And32(arg0, arg1);
        } else if (a->id == 0x3200064) {
            battleShotFireNodes12And9(arg0, arg1);
        } else {
            battleShotFireFromNode(arg0, arg1, (a->flags & 0x10) ? 0x1D : 0x1C);
        }
        sndPlay(0x3A6);
    }
    if (motionPlay(arg1, obj) != 0) {
        if (obj->unkC >= 0x16) {
            humanoidSetNodesMotion(arg1, modelGetExtraMotion(arg0), 0x180000);
        }
        gobjSetMidProc((s32)arg0, battleShotWaitEnd);
    }
}



void battleBreathAttack(void *arg0, s32 arg1) {
    u8 *s;
    battleShotCommandFire_Obj *o;
    extern s32 motionPlay();
    extern void battleFighterSetCamFollow();

    if ((s32)arg0 == D_801BBCCC) {
        s = D_801BC03C;
    } else {
        s = D_801BC3D8;
    }
    o = ((battleShotCommandFire_Arg *)arg0)->unk5C;
    s[0x392] = 0;
    battleFighterSetCamFollow(arg0, 1);
    if (o->anim.frame == 0) {
        s[0x2DA] = 0;
        if (((u16 *)arg0)[0x36 / 2] == 0x11D) {
            modelPlayVoiceResetExtra(arg0, arg1, 1);
        }
        if (s[0x2D9] == 5) {
            sndPlay(0x105);
        } else if (s[0x2D9] == 6) {
            sndPlay(0x106);
        } else {
            sndPlay(0x107);
        }
        battleBreathCreate(arg0, arg1);
        *(s16 *)(s + 0x312) = 0x3C;
    }
    motionPlay(arg1, o);
    *(s16 *)(s + 0x312) -= 1;
    if (*(s16 *)(s + 0x312) == 0) {
        if (o->unkC >= 0x16) {
            humanoidSetNodesMotion(arg1, modelGetExtraMotion(arg0), 0x180000);
        }
        gobjSetMidProc(arg0, battleShotWaitEnd);
    }
}


extern void *gobjCreateChild(void *, s32 *);

void battleEspSoundCreate(s32 a) {
    gobjCreateChild(a, D_80387B94);
}

#define D_801BBCD8 D_801BBCD8__battleEspSoundPosition
#define mathSinTbl13 mathSinTbl13__battleEspSoundPosition
#define mathAtan2Tbl13 mathAtan2Tbl13__battleEspSoundPosition
#define sndSetParam sndSetParam__battleEspSoundPosition
#define func_8002FC20 func_8002FC20__battleEspSoundPosition


typedef struct battleEspSoundPosition_StructA { u8 pad0[0x24]; struct battleEspSoundPosition_StructB *unk24; } battleEspSoundPosition_StructA;
typedef struct battleEspSoundPosition_StructB { u8 pad0[0x2C]; struct battleEspSoundPosition_StructPos *unk2C; } battleEspSoundPosition_StructB;
typedef struct battleEspSoundPosition_StructPos { u8 pad0[4]; f32 coords[3]; } battleEspSoundPosition_StructPos;
typedef struct battleEspSoundPosition_StructC { u8 pad0[0x30]; f32 coords[3]; f32 unk3C; u8 pad2[4]; f32 unk44; } battleEspSoundPosition_StructC;
typedef struct battleEspSoundPosition_StructD { u8 pad0[0x2C]; battleEspSoundPosition_StructC *unk2C; } battleEspSoundPosition_StructD;
extern f32 mathSinTbl13(s32);
extern s16 mathAtan2Tbl13(f32, f32);
extern void sndSetParam(s32, s32, s16);
extern f32 func_8002FC20(f32);
extern battleEspSoundPosition_StructD *D_801BBCD8;

#undef D_801BBCD8
#undef mathSinTbl13
#undef mathAtan2Tbl13
#undef sndSetParam
#undef func_8002FC20
#define D_801BBCD8 D_801BBCD8__battleEspSoundPosition_1f32ea04
#define motionBlendToAll motionBlendToAll__battleEspSoundPosition_1f32ea04
#define motionClearLoop motionClearLoop__battleEspSoundPosition_1f32ea04
#define mathSinTbl13 mathSinTbl13__battleEspSoundPosition_1f32ea04
#define mathAtan2Tbl13 mathAtan2Tbl13__battleEspSoundPosition_1f32ea04
#define sndSetParam sndSetParam__battleEspSoundPosition_1f32ea04
#define func_8002FC20 func_8002FC20__battleEspSoundPosition_1f32ea04
#define battleShockwaveWindup_Vec battleShockwaveWindup_Vec__battleEspSoundPosition_1f32ea04
#define battleEspSoundPosition_StructA battleEspSoundPosition_StructA__battleEspSoundPosition_1f32ea04
#define battleEspSoundPosition_StructB battleEspSoundPosition_StructB__battleEspSoundPosition_1f32ea04
#define battleEspSoundPosition_StructC battleEspSoundPosition_StructC__battleEspSoundPosition_1f32ea04
#define battleEspSoundPosition_StructD battleEspSoundPosition_StructD__battleEspSoundPosition_1f32ea04
#define battleEspSoundPosition_StructPos battleEspSoundPosition_StructPos__battleEspSoundPosition_1f32ea04
extern s32 motionClearLoop(s32 *, u16 *);
#define motionBlendToAll(a, b, c, d) motionBlendToAll()
typedef struct battleShockwaveWindup_Vec { s32 x; s32 y; s32 z; } battleShockwaveWindup_Vec;
extern s32 motionBlendToAll(s32, void *, battleShockwaveWindup_Vec, s32);



typedef struct battleEspSoundPosition_StructA { u8 pad0[0x24]; struct battleEspSoundPosition_StructB *unk24; } battleEspSoundPosition_StructA;
typedef struct battleEspSoundPosition_StructB { u8 pad0[0x2C]; struct battleEspSoundPosition_StructPos *unk2C; } battleEspSoundPosition_StructB;
typedef struct battleEspSoundPosition_StructPos { u8 pad0[4]; f32 coords[3]; } battleEspSoundPosition_StructPos;
typedef struct battleEspSoundPosition_StructC { u8 pad0[0x30]; f32 coords[3]; f32 unk3C; u8 pad2[4]; f32 unk44; } battleEspSoundPosition_StructC;
typedef struct battleEspSoundPosition_StructD { u8 pad0[0x2C]; battleEspSoundPosition_StructC *unk2C; } battleEspSoundPosition_StructD;
extern f32 mathSinTbl13(s32);
extern s16 mathAtan2Tbl13(f32, f32);
extern void sndSetParam(s32, s32, s16);
extern f32 func_8002FC20(f32);
extern battleEspSoundPosition_StructD *D_801BBCD8;

void battleEspSoundPosition(void *arg0) {
    battleEspSoundPosition_StructPos *a;
    battleEspSoundPosition_StructC *b;
    s16 angle;
    f32 d;
    s16 angle2;
    u8 t;
    s32 tmp;

    a = ((battleEspSoundPosition_StructA *)arg0)->unk24->unk2C;
    b = D_801BBCD8->unk2C;
    {
        f32 dx = a->coords[0] - b->coords[0];
        f32 dy = a->coords[1] - b->coords[1];
        f32 dz = a->coords[2] - b->coords[2];
        d = func_8002FC20(dx * dx + dy * dy + dz * dz);
    }
    if (d < 21.0) {
        t = 0xC8;
    } else {
        tmp = (s32)(39800.0 / (d + 178.0));
        t = (u8)tmp;
        if ((tmp & 0xFF) >= 0xC9) {
            t = 0xC8;
        }
    }
    sndSetParam(0x5C3, 1, t);
    b = D_801BBCD8->unk2C;
    angle = mathAtan2Tbl13(a->coords[2] - b->coords[2], a->coords[0] - b->coords[0]);
    b = D_801BBCD8->unk2C;
    angle2 = mathAtan2Tbl13(b->unk44 - b->coords[2], b->unk3C - b->coords[0]);
    /* wrap the 16-bit difference into the signed 13-bit range */
    if ((s16)(angle - angle2) & 0x1000) {
        angle = ((s16)(angle - angle2) & 0x1FFF) - 0x2000;
    } else {
        angle = (s16)(angle - angle2) & 0x1FFF;
    }
    sndSetParam(0x5C3, 2, (s16)((u32)((f64)mathSinTbl13(angle) * 63.0 + 64.0) & 0xFF));
}
#undef D_801BBCD8
#undef motionBlendToAll
#undef motionClearLoop
#undef mathSinTbl13
#undef mathAtan2Tbl13
#undef sndSetParam
#undef func_8002FC20
#undef battleShockwaveWindup_Vec
#undef battleEspSoundPosition_StructA
#undef battleEspSoundPosition_StructB
#undef battleEspSoundPosition_StructC
#undef battleEspSoundPosition_StructD
#undef battleEspSoundPosition_StructPos
#define D_801BBCD8 D_801BBCD8__battleEspSoundPosition
#define mathSinTbl13 mathSinTbl13__battleEspSoundPosition
#define mathAtan2Tbl13 mathAtan2Tbl13__battleEspSoundPosition
#define sndSetParam sndSetParam__battleEspSoundPosition
#define func_8002FC20 func_8002FC20__battleEspSoundPosition
#undef D_801BBCD8
#undef mathSinTbl13
#undef mathAtan2Tbl13
#undef sndSetParam
#undef func_8002FC20

#define battleEspSoundMain battleEspSoundMain__battleEspSoundWait
#define battleEspSoundDestroy battleEspSoundDestroy__battleEspSoundWait
extern void battleEspSoundDestroy();
void battleEspSoundMain(void *arg0, s32 arg1);
void battleEspSoundDestroy(s32 arg0, s32 arg1);

typedef struct battleEspSoundWait_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 24;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x390 - 0x34];
    u8 unk390;
} battleEspSoundWait_StructS;

extern void battleEspGlowCreate(void *, void *);
struct battleEspSoundWait_Obj { u8 pad0[0xC]; void *unkC; };
void battleEspSoundWait(arg0, arg1) struct battleEspSoundWait_Obj *arg0; s32 arg1; {
    battleEspSoundWait_StructS *a;
    battleEspSoundWait_StructS *b;

    a = (battleEspSoundWait_StructS *)(arg0->unkC == DA->unkDC ? D_801BC03C : D_801BC3D8);
    b = (battleEspSoundWait_StructS *)(arg0->unkC != DA->unkDC ? D_801BC03C : D_801BC3D8);
    if ((DA->unk1031 >= 0xB && DA->unk1031 != 0xF) || a->unk2 <= 0 || a->b1 != 0 || b->unk2 <= 0 || b->b1 != 0) {
        sndPlay(0x6B8);
        gobjSetMidProc(arg0, battleEspSoundDestroy);
        return;
    }
    if (a->unk390 == 5 && a->b27 == 2) {
        sndPlay(0x5C3);
        battleEspSoundPosition(arg0->unkC);
        gobjCollectDobjs(arg0->unkC);
        battleEspGlowCreate(arg0->unkC, gProcDobjs);
        gobjCollectDobjs(arg0);
        gobjSetMidProc(arg0, battleEspSoundMain);
    }
}
#undef battleEspSoundMain
#undef battleEspSoundDestroy

#define battleEspSoundDestroy battleEspSoundDestroy__battleEspSoundMain

extern void battleEspSoundDestroy();

typedef struct battleEspSoundMain_Arg0 {
    u8 pad0[0xC];
    void *unkC;
} battleEspSoundMain_Arg0;
void battleEspSoundMain(void *arg0, s32 arg1) {
    battleMiGoaStandUpWait_StructB *a;
    battleMiGoaStandUpWait_StructB *b;
    void *p = ((battleEspSoundMain_Arg0 *)arg0)->unkC;
    void *d = gGameWork.unkDC;

    a = (d == p) ? (battleMiGoaStandUpWait_StructB *)D_801BC03C : (battleMiGoaStandUpWait_StructB *)D_801BC3D8;
    b = (d != p) ? (battleMiGoaStandUpWait_StructB *)D_801BC03C : (battleMiGoaStandUpWait_StructB *)D_801BC3D8;
    if ((gGameWork.unk1031 >= 0xB && gGameWork.unk1031 != 0xF) || a->unk2 <= 0 || a->ko != 0 || b->unk2 <= 0 || b->ko != 0) {
        sndPlay(0x6B8);
        gobjSetMidProc((s32)arg0, battleEspSoundDestroy);
        return;
    }
    if (a->unk390 != 5 || a->unk33_b3 != 2) {
        sndPlay(0x6B8);
        gobjSetMidProc((s32)arg0, battleEspSoundWait);
        return;
    }
    battleEspSoundPosition(p);
}
#undef battleEspSoundDestroy



void battleEspSoundDestroy(s32 arg0, s32 arg1) {
    s32 *p;
    p = &arg1;
    gobjDestroy(arg0, *p);
}

