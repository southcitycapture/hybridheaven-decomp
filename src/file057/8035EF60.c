#include "common.h"

extern f32 D_8036153C(void *);
extern u8 gGameWork__battleStrikeFollowThrough[];
extern s32 D_801BBCCC;
extern s32 motionPlay(s32, s32);
extern s32 battleFighterRotateToOpponent();
extern s32 battleFighterFaceOpponentStep(s32, s32);
extern void battleStrikeKnockback();
extern s8 D_80360588(s32, s32);
extern u16 D_80385E64[];
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_80385E6C[];
extern void *battleStrikeEntryByTech(u8);
extern void *battleGetStrikeEntry(void *arg0);
extern void D_8013AE20(void *, s32, s32);
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern void motionSetReverse();
extern void sndPlay(s32 arg0);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern void battleFighterEndAction();
extern void battleFighterStartBattleEnd(void *arg0, s32 arg1);
extern void battleCommitCommandCost(s32 arg0);
extern void battleCountCommands(s32 arg0);
extern void battleStrikeOnHitStub(s32 arg0);
#define battleStrikeTableFind battleStrikeTableFind__decl
extern u8 *battleStrikeTableFind(u8 arg0, u8 *arg1);
extern void battleStrikeClearHitNodes(s32 arg0, s32 arg1);
#define battleHitQuadrant battleHitQuadrant__decl
extern s32 battleHitQuadrant();
extern void battleStrikeStart(s32 arg0, s32 arg1);
extern void battleStrikeMotion1DStart();
#define battleStrikeHitTiming battleStrikeHitTiming__decl
extern f32 battleStrikeHitTiming();
extern void battleStrikeStoppedRecover();
extern void battleStrikeFollowThrough();
extern void battleComboFollowThrough();
extern void battleComboCutToNext();
extern void battleComboNextFrame(s32 arg0, s32 arg1);
extern void battleComboContinue();
extern void battleTakeHit();
extern void battleStrikeGuardedHit(void *, s32, s32);
extern f32 battleDownAttackHitTiming(void *);

#define gProcDobjs gProcDobjs__battleGrappleBreak
#define gobjSetMidProc gobjSetMidProc__battleGrappleBreak
#define gobjCollectDobjs gobjCollectDobjs__battleGrappleBreak
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleGrappleBreak
#define battleFighterPlaySound battleFighterPlaySound__battleGrappleBreak
#define battleGrappleBreakPartner battleGrappleBreakPartner__battleGrappleBreak
#define battleGrappleBreakEnd battleGrappleBreakEnd__battleGrappleBreak
#define battleGrabEffect battleGrabEffect__battleGrappleBreak

typedef struct battleGrappleBreak_StructB {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 mode : 2;
    u32 pad30b : 5;
    u32 hi : 3;
    u32 pad30c : 13;
    u32 pad34;
    u32 f7 : 1;
    u32 f56 : 2;
    u32 f4 : 1;
    u32 pad38b : 28;
} battleGrappleBreak_StructB;

typedef struct battleGrappleBreak_Obj {
    u8 pad[0x5C];
    u8 *unk5C;
} battleGrappleBreak_Obj;

typedef struct battleGrappleBreak_Arg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleBreak_Arg;

typedef struct battleGrappleBreak_Globals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0xEC - 0xE0];
    void *unkEC;
} battleGrappleBreak_Globals;

extern void battleGrabEffect();
extern void battleFighterPlaySound();
extern s32 gobjCollectDobjs(void *);
extern void battleFighterSetCamFollow();
extern void gobjSetMidProc();
extern void battleGrappleBreakPartner();
extern void battleGrappleBreakEnd();
extern u8 gProcDobjs[];
extern void B_8013A28C(s32, s32, s32, s32);

typedef struct battleGrappleBreak_P {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
    u8 padC[0x1C - 0xC];
    s32 unk1C;
} battleGrappleBreak_P;


#undef gProcDobjs
#undef gobjSetMidProc
#undef gobjCollectDobjs
#undef battleFighterSetCamFollow
#undef battleFighterPlaySound
#undef battleGrappleBreakPartner
#undef battleGrappleBreakEnd
#undef battleGrabEffect
#define B_8013A28C B_8013A28C__battleGrappleBreak_754c53b0
#define gProcDobjs gProcDobjs__battleGrappleBreak_754c53b0
#define gobjSetMidProc gobjSetMidProc__battleGrappleBreak_754c53b0
#define gobjCollectDobjs gobjCollectDobjs__battleGrappleBreak_754c53b0
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleGrappleBreak_754c53b0
#define battleFighterPlaySound battleFighterPlaySound__battleGrappleBreak_754c53b0
#define battleGrappleBreak_Arg battleGrappleBreak_Arg__battleGrappleBreak_754c53b0
#define battleGrappleBreak_Globals battleGrappleBreak_Globals__battleGrappleBreak_754c53b0
#define battleGrappleBreak_Obj battleGrappleBreak_Obj__battleGrappleBreak_754c53b0
#define battleGrappleBreak_P battleGrappleBreak_P__battleGrappleBreak_754c53b0
#define battleGrappleBreak_StructB battleGrappleBreak_StructB__battleGrappleBreak_754c53b0
#define battleGrappleBreakPartner battleGrappleBreakPartner__battleGrappleBreak_754c53b0
#define battleGrappleBreakEnd battleGrappleBreakEnd__battleGrappleBreak_754c53b0
#define battleGrabEffect battleGrabEffect__battleGrappleBreak_754c53b0



typedef struct battleGrappleBreak_StructB {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 mode : 2;
    u32 pad30b : 5;
    u32 hi : 3;
    u32 pad30c : 13;
    u32 pad34;
    u32 f7 : 1;
    u32 f56 : 2;
    u32 f4 : 1;
    u32 pad38b : 28;
} battleGrappleBreak_StructB;

typedef struct battleGrappleBreak_Obj {
    u8 pad[0x5C];
    u8 *unk5C;
} battleGrappleBreak_Obj;

typedef struct battleGrappleBreak_Arg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleBreak_Arg;

typedef struct battleGrappleBreak_Globals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0xEC - 0xE0];
    void *unkEC;
} battleGrappleBreak_Globals;
extern void battleGrabEffect();
extern void battleFighterPlaySound();
extern s32 gobjCollectDobjs(void *);
extern void battleFighterSetCamFollow();
extern void gobjSetMidProc();
extern void battleGrappleBreakPartner();
extern void battleGrappleBreakEnd();
extern u8 gProcDobjs[];
extern void B_8013A28C(s32, s32, s32, s32);

typedef struct battleGrappleBreak_P {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
    u8 padC[0x1C - 0xC];
    s32 unk1C;
} battleGrappleBreak_P;


#undef gProcDobjs
#undef gobjSetMidProc
#undef gobjCollectDobjs
#undef battleFighterSetCamFollow
#undef battleFighterPlaySound
#undef battleGrappleBreakPartner
#undef battleGrappleBreakEnd
#undef battleGrabEffect
#define gProcDobjs gProcDobjs__battleGrappleBreak_2569439c
#define gobjSetMidProc gobjSetMidProc__battleGrappleBreak_2569439c
#define gobjCollectDobjs gobjCollectDobjs__battleGrappleBreak_2569439c
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleGrappleBreak_2569439c
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleGrappleBreak_2569439c
#define battleFighterPlaySound battleFighterPlaySound__battleGrappleBreak_2569439c
#define battleGrappleBreakPartner battleGrappleBreakPartner__battleGrappleBreak_2569439c
#define battleGrappleBreakEnd battleGrappleBreakEnd__battleGrappleBreak_2569439c
#define battleGrappleGoBehindEnd_Copy battleGrappleGoBehindEnd_Copy__battleGrappleBreak_2569439c
#define battleGrappleGoBehindEnd_Sub battleGrappleGoBehindEnd_Sub__battleGrappleBreak_2569439c
#define battleStrikeMotion1DTurn_Struct battleStrikeMotion1DTurn_Struct__battleGrappleBreak_2569439c
#define battleGrabEffect battleGrabEffect__battleGrappleBreak_2569439c
void gobjSetMidProc(void *arg0, void *arg1);
typedef struct battleStrikeMotion1DTurn_Struct { int unk0; int unk4; int unk8; } battleStrikeMotion1DTurn_Struct;
extern void humanoidSetBodyMotion(s32, battleStrikeMotion1DTurn_Struct);
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
void battleGrappleBreakPartner(void *arg0, s32 arg1);
extern void battleGrappleBreakEnd();
typedef struct battleGrappleGoBehindEnd_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleGrappleGoBehindEnd_Copy;
typedef struct battleGrappleGoBehindEnd_Sub {
    u8 pad0[0x1C];
    battleGrappleGoBehindEnd_Copy unk1C;
} battleGrappleGoBehindEnd_Sub;


typedef struct battleGrappleBreak_StructFlags {
    u8 pad[0x30];
    u32 :9; u32 mode:2; u32 :5; u32 hi:3; u32 :13;
    u32 unk34;
    u32 f7:1; u32 f56:2; u32 f4:1;
} Flags;
typedef struct battleGrappleBreak_StructObj {
    u8 pad[0x5C];
    battleGrappleGoBehindEnd_Sub *data;
} Obj;
typedef struct battleGrappleBreak_StructGlobals {
    u8 pad[0xDC]; Obj *first; u8 padE0[0xC]; Obj *second;
} Globals;
extern void battleGrabEffect();
extern void battleFighterPlaySound();
extern s32 gobjCollectDobjs(void *);
extern u8 gProcDobjs[];

void battleGrappleBreak(Obj *arg0, s32 arg1) {
    battleGrappleGoBehindEnd_Sub *selfData;
    Flags *b;
    Flags *a;
    battleGrappleGoBehindEnd_Copy *p;
    Obj *other;
    battleGrappleGoBehindEnd_Sub *otherData;

    selfData = arg0->data;
    if (arg0 == ((Globals *)gGameWork)->first) b = (Flags *)D_801BC03C;
    else b = (Flags *)D_801BC3D8;
    if (arg0 == ((Globals *)gGameWork)->first) a = (Flags *)D_801BC3D8;
    else a = (Flags *)D_801BC03C;
    if (arg0 != ((Globals *)gGameWork)->first) other = ((Globals *)gGameWork)->first;
    else other = ((Globals *)gGameWork)->second;
    otherData = other->data;
    battleGrabEffect(arg0, arg1, 1);
    battleFighterPlaySound(arg0, 0x3AB);
    a->f7 = 0;
    b->f7 = a->f7;
    a->f56 = 2;
    b->f56 = a->f56;
    a->hi = 1;
    b->hi = a->hi;
    battleFighterSetCamFollow(arg0, 1);
    p = &selfData->unk1C;
    if (!b->f4) p->unk0 = 0x190007E;
    else p->unk0 = 0x19000C8;
    p->unk4 = 0;
    p->unk8 = 1.0f;
    p->unk6 = 0;
    if (b->mode == 3) p->unk6 ^= 0x10;
    humanoidSetBodyMotion(arg1, *(battleStrikeMotion1DTurn_Struct *)p);
    gobjSetMidProc(arg0, battleGrappleBreakEnd);
    p = &otherData->unk1C;
    if (!b->f4) p->unk0 = 0x190007F;
    else p->unk0 = 0x19000C7;
    p->unk4 = 0;
    p->unk8 = 1.0f;
    p->unk6 = 0;
    if (a->mode == 3) p->unk6 ^= 0x10;
    gobjCollectDobjs(other);
    humanoidSetBodyMotion((s32)gProcDobjs, *(battleStrikeMotion1DTurn_Struct *)p);
    gobjCollectDobjs(arg0);
    gobjSetMidProc(other, battleGrappleBreakPartner);
}
#undef gProcDobjs
#undef gobjSetMidProc
#undef gobjCollectDobjs
#undef humanoidSetBodyMotion
#undef battleFighterSetCamFollow
#undef battleFighterPlaySound
#undef battleGrappleBreakPartner
#undef battleGrappleBreakEnd
#undef battleGrappleGoBehindEnd_Copy
#undef battleGrappleGoBehindEnd_Sub
#undef battleStrikeMotion1DTurn_Struct
#undef battleGrabEffect
#define gProcDobjs gProcDobjs__battleGrappleBreak_754c53b0
#define gobjSetMidProc gobjSetMidProc__battleGrappleBreak_754c53b0
#define gobjCollectDobjs gobjCollectDobjs__battleGrappleBreak_754c53b0
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleGrappleBreak_754c53b0
#define battleFighterPlaySound battleFighterPlaySound__battleGrappleBreak_754c53b0
#define battleGrappleBreakPartner battleGrappleBreakPartner__battleGrappleBreak_754c53b0
#define battleGrappleBreakEnd battleGrappleBreakEnd__battleGrappleBreak_754c53b0
#define battleGrabEffect battleGrabEffect__battleGrappleBreak_754c53b0
#undef g
#undef B_8013A28C
#undef gProcDobjs
#undef gobjSetMidProc
#undef gobjCollectDobjs
#undef battleFighterSetCamFollow
#undef battleFighterPlaySound
#undef battleGrappleBreak_Arg
#undef battleGrappleBreak_Globals
#undef battleGrappleBreak_Obj
#undef battleGrappleBreak_P
#undef battleGrappleBreak_StructB
#undef battleGrappleBreakPartner
#undef battleGrappleBreakEnd
#undef battleGrabEffect
#define gProcDobjs gProcDobjs__battleGrappleBreak
#define gobjSetMidProc gobjSetMidProc__battleGrappleBreak
#define gobjCollectDobjs gobjCollectDobjs__battleGrappleBreak
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleGrappleBreak
#define battleFighterPlaySound battleFighterPlaySound__battleGrappleBreak
#define battleGrappleBreakPartner battleGrappleBreakPartner__battleGrappleBreak
#define battleGrappleBreakEnd battleGrappleBreakEnd__battleGrappleBreak
#define battleGrabEffect battleGrabEffect__battleGrappleBreak
#undef g
#undef gProcDobjs
#undef gobjSetMidProc
#undef gobjCollectDobjs
#undef battleFighterSetCamFollow
#undef battleFighterPlaySound
#undef battleGrappleBreakPartner
#undef battleGrappleBreakEnd
#undef battleGrabEffect

#define motionScaleFrames motionScaleFrames__battleGrappleBreakPartner
#define battleFighterStartKnockOut battleFighterStartKnockOut__battleGrappleBreakPartner
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleGrappleBreakPartner
#define battleStubReturn1 battleStubReturn1__battleGrappleBreakPartner
#define battleGrappleBreakRecover battleGrappleBreakRecover__battleGrappleBreakPartner
#define battleGrappleBreakEnd battleGrappleBreakEnd__battleGrappleBreakPartner
#define battleGrappleBreakFail battleGrappleBreakFail__battleGrappleBreakPartner
extern s32 battleFighterStartKnockOut();
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);

extern s32 battleStubReturn1();
extern u16 motionScaleFrames();
extern void battleGrappleBreakFail();
extern void battleGrappleBreakRecover();
extern void battleGrappleBreakEnd();

typedef struct battleGrappleBreakPartner_Globals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleGrappleBreakPartner_Globals;

typedef struct battleGrappleBreakPartner_Arg {
    u8 pad[0x5C];
    s32 unk5C;
} battleGrappleBreakPartner_Arg;

typedef struct battleGrappleBreakPartner_StructE {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x2C];
    u32 b0 : 1;
    u32 bf2 : 2;
    u32 r30 : 29;
    u8 pad2[4];
    u32 hi : 1;
    u32 mode : 2;
    u32 flag : 1;
    u32 rest : 28;
} battleGrappleBreakPartner_StructE;

typedef struct battleGrappleBreakPartner_Sub {
    u8 pad0[4];
    u16 unk4;
} battleGrappleBreakPartner_Sub;

typedef struct battleGrappleBreakPartner_Obj {
    u8 pad0[0x24];
    f32 unk24;
} battleGrappleBreakPartner_Obj;

#undef motionScaleFrames
#undef battleFighterStartKnockOut
#undef battleFighterSetCamFollow
#undef battleStubReturn1
#undef battleGrappleBreakRecover
#undef battleGrappleBreakEnd
#undef battleGrappleBreakFail
#define gobjSetMidProc gobjSetMidProc__battleGrappleBreakPartner_4a73c6f4
#define motionScaleFrames motionScaleFrames__battleGrappleBreakPartner_4a73c6f4
#define battleFighterStartKnockOut battleFighterStartKnockOut__battleGrappleBreakPartner_4a73c6f4
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleGrappleBreakPartner_4a73c6f4
#define battleStubReturn1 battleStubReturn1__battleGrappleBreakPartner_4a73c6f4
#define battleGrappleBreakPartner_Arg battleGrappleBreakPartner_Arg__battleGrappleBreakPartner_4a73c6f4
#define battleGrappleBreakPartner_Globals battleGrappleBreakPartner_Globals__battleGrappleBreakPartner_4a73c6f4
#define battleGrappleBreakPartner_StructE battleGrappleBreakPartner_StructE__battleGrappleBreakPartner_4a73c6f4
#define battleGrappleBreakRecover battleGrappleBreakRecover__battleGrappleBreakPartner_4a73c6f4
#define battleGrappleBreakEnd battleGrappleBreakEnd__battleGrappleBreakPartner_4a73c6f4
#define battleGrappleBreakFail battleGrappleBreakFail__battleGrappleBreakPartner_4a73c6f4
#define battleGrappleGoBehindEnd_Copy battleGrappleGoBehindEnd_Copy__battleGrappleBreakPartner_4a73c6f4
#define battleGrappleGoBehindEnd_Sub battleGrappleGoBehindEnd_Sub__battleGrappleBreakPartner_4a73c6f4
typedef struct battleGrappleGoBehindEnd_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleGrappleGoBehindEnd_Copy;
typedef struct battleGrappleGoBehindEnd_Sub {
    u8 pad0[0x1C];
    battleGrappleGoBehindEnd_Copy unk1C;
} battleGrappleGoBehindEnd_Sub;

void gobjSetMidProc(void *arg0, void *arg1);
extern s32 battleFighterStartKnockOut();
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
extern s32 battleStubReturn1();
extern u16 motionScaleFrames();
extern void battleGrappleBreakFail();
extern void battleGrappleBreakRecover();
extern void battleGrappleBreakEnd();

typedef struct battleGrappleBreakPartner_StructGlobals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleGrappleBreakPartner_Globals;
typedef struct battleGrappleBreakPartner_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} battleGrappleBreakPartner_Arg;
typedef struct battleGrappleBreakPartner_StructE {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x2C];
    u32 b0 : 1;
    u32 bf2 : 2;
    u32 r30 : 29;
    u8 pad2[4];
    u32 hi : 1;
    u32 mode : 2;
    u32 flag : 1;
    u32 rest : 28;
} battleGrappleBreakPartner_StructE;
void battleGrappleBreakPartner(void *arg0, s32 arg1) {
    battleGrappleGoBehindEnd_Sub *objSave;
    battleGrappleBreakPartner_StructE *entry;
    void *other;
    battleGrappleGoBehindEnd_Copy *sub;
    u16 sp1E;

    objSave = (battleGrappleGoBehindEnd_Sub *)((battleGrappleBreakPartner_Arg *)arg0)->unk5C;
    sub = &objSave->unk1C;
    entry = (battleGrappleBreakPartner_StructE *)((arg0 == ((battleGrappleBreakPartner_Globals *)gGameWork)->unkDC) ? D_801BC03C : D_801BC3D8);
    if (arg0 != ((battleGrappleBreakPartner_Globals *)gGameWork)->unkDC) {
        other = D_801BC03C;
    } else {
        other = D_801BC3D8;
    }
    if (entry->unk2 <= 0 || entry->bf2 != 0) {
        battleFighterStartKnockOut(arg0, arg1, entry);
        return;
    }
    if (((battleGrappleBreakPartner_Globals *)gGameWork)->unk1031 != 0xF) {
        battleFighterSetCamFollow(arg0, 1);
        entry->mode = 2;
        sp1E = motionPlay(arg1, (s32)objSave);
        if (!entry->flag) {
            if (motionScaleFrames((u16)(u32)(sub->unk8 * 30.0f)) < sub->unk4) {
                if (battleStubReturn1(other) == 0) {
                    battleGrappleBreakFail(arg0, arg1);
                    return;
                }
                gobjSetMidProc(arg0, battleGrappleBreakRecover);
                return;
            }
        }
        sub = &objSave->unk1C;
        if (entry->flag == 1) {
            if (motionScaleFrames((u16)(u32)(sub->unk8 * 13.0f)) == sub->unk4 && battleStubReturn1(other) == 0) {
                battleGrappleBreakFail(arg0, arg1);
                return;
            }
            if (sp1E != 0) {
                gobjSetMidProc(arg0, battleGrappleBreakEnd);
            }
        }
    }
}
#undef gobjSetMidProc
#undef motionScaleFrames
#undef battleFighterStartKnockOut
#undef battleFighterSetCamFollow
#undef battleStubReturn1
#undef battleGrappleBreakPartner_Arg
#undef battleGrappleBreakPartner_Globals
#undef battleGrappleBreakPartner_StructE
#undef battleGrappleBreakRecover
#undef battleGrappleBreakEnd
#undef battleGrappleBreakFail
#undef battleGrappleGoBehindEnd_Copy
#undef battleGrappleGoBehindEnd_Sub
#define motionScaleFrames motionScaleFrames__battleGrappleBreakPartner
#define battleFighterStartKnockOut battleFighterStartKnockOut__battleGrappleBreakPartner
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleGrappleBreakPartner
#define battleStubReturn1 battleStubReturn1__battleGrappleBreakPartner
#define battleGrappleBreakRecover battleGrappleBreakRecover__battleGrappleBreakPartner
#define battleGrappleBreakEnd battleGrappleBreakEnd__battleGrappleBreakPartner
#define battleGrappleBreakFail battleGrappleBreakFail__battleGrappleBreakPartner
#undef motionScaleFrames
#undef battleFighterStartKnockOut
#undef battleFighterSetCamFollow
#undef battleStubReturn1
#undef battleGrappleBreakRecover
#undef battleGrappleBreakEnd
#undef battleGrappleBreakFail

#define D_80385680 D_80385680__battleGrappleBreakRecover
#define motionBlendToAll motionBlendToAll__battleGrappleBreakRecover
#define battleFighterStartKnockOut battleFighterStartKnockOut__battleGrappleBreakRecover
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleGrappleBreakRecover
#define battleFighterOpenDefenceCommand battleFighterOpenDefenceCommand__battleGrappleBreakRecover
#define battleGrabTry_Obj battleGrabTry_Obj__battleGrappleBreakRecover
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleGrappleBreakRecover
#define battleGrappleBreakEnd battleGrappleBreakEnd__battleGrappleBreakRecover
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
typedef struct battleGrappleBreakRecover_Copy { s32 unk0; s32 unk4; s32 unk8; } battleGrappleBreakRecover_Copy;
typedef struct battleGrabTry_Obj { u8 pad[0x5C]; s32 unk5C; } battleGrabTry_Obj;
typedef struct battleGrabTry_Words { s32 unk0; s32 unk4; s32 unk8; } battleGrabTry_Words;
typedef struct battleGrabTry_Sub { u8 pad[0x12]; u16 unk12; } battleGrabTry_Sub;
typedef struct battleGrabTry_Mid { u8 pad[0x2C]; battleGrabTry_Sub *unk2C; } battleGrabTry_Mid;

typedef struct battleGrappleBreakRecover_Obj {
    u8 pad[0x5C];
    s32 unk5C;
} battleGrappleBreakRecover_Obj;

typedef struct battleGrappleBreakRecover_Entry {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad1[0x2C];
    u32 unk30;
    u8 pad2[0x4];
    u8 unk38;
    u8 pad3[0x392 - 0x39];
    u8 unk392;
} battleGrappleBreakRecover_Entry;



extern s32 battleFighterStartKnockOut();
extern void battleFighterOpenDefenceCommand(void *);
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);
extern void battleGrappleBreakEnd();
extern battleGrappleBreakRecover_Copy D_80385680;

void battleGrappleBreakRecover(battleGrappleBreakRecover_Obj *arg0, s32 arg1) {
    s32 sp3C;
    battleGrappleBreakRecover_Entry *var_v0;
    battleGrappleBreakRecover_Copy sp2C;

    sp3C = arg0->unk5C;
    if (arg0 == *(void **) (gGameWork + 0xDC)) {
        var_v0 = (battleGrappleBreakRecover_Entry *) D_801BC03C;
    } else {
        var_v0 = (battleGrappleBreakRecover_Entry *) D_801BC3D8;
    }
    sp2C = D_80385680;
    var_v0->unk392 = 0;
    if ((var_v0->unk2 <= 0) || (((u32) (var_v0->unk30 * 2) >> 0x1E) != 0)) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (gGameWork[0x1031] != 0xF) {
        battleFighterSetCamFollow(arg0, 1);
        var_v0->unk38 = (var_v0->unk38 & 0xFF9F) | 0x40;
        if ((((u16 *) &var_v0->unk30)[0] & 7) == 5) {
            var_v0->unk38 = (u8) (var_v0->unk38 & 0x9F);
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        if (((u32) (var_v0->unk30 << 9) >> 0x1E) == 3) {
            ((u16 *) &sp2C.unk4)[1] ^= 0x10;
        }
        if (motionBlendToAll(arg1, sp3C, sp2C, 6) != 0) {
            gobjSetMidProc(arg0, battleGrappleBreakEnd);
        }
    }
}
#undef D_80385680
#undef motionBlendToAll
#undef battleFighterStartKnockOut
#undef battleFighterSetCamFollow
#undef battleFighterOpenDefenceCommand
#undef battleGrabTry_Obj
#undef battleGrappleBreakRecover_Copy
#undef battleGrappleBreakEnd

#define D_8013A28C D_8013A28C__battleGrappleBreakEnd
#define battleFighterStartKnockOut battleFighterStartKnockOut__battleGrappleBreakEnd
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleGrappleBreakEnd
#define battleFighterOpenDefenceCommand battleFighterOpenDefenceCommand__battleGrappleBreakEnd
extern s32 battleFighterStartKnockOut();
extern void battleFighterSetCamFollow();
extern void battleFighterOpenDefenceCommand(void *);

typedef struct battleGrappleBreakEnd_Flags {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 a30 : 1;
    u32 b30 : 2;
    u32 c30 : 6;
    u32 d30 : 2;
    u32 e30 : 2;
    u32 f30 : 3;
    u8 g32 : 3;
    u8 h32 : 5;
    u8 pad33;
    u8 pad34[4];
    u32 x38 : 3;
    u32 t38 : 1;
    u32 u38 : 2;
    u32 rest38 : 26;
} battleGrappleBreakEnd_Flags;

typedef struct battleGrappleBreakEnd_Sub {
    s32 a;
    s16 b;
    s16 c;
    f32 d;
} battleGrappleBreakEnd_Sub;

typedef struct battleGrappleBreakEnd_Arg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleBreakEnd_Arg;

extern void D_8013A28C(s32, s32, s32, s32);

#define B38 (*((u8 *)p + 0x38))

#undef B38
#undef D_8013A28C
#define D_8013A28C D_8013A28C__battleGrappleBreakEnd_b9c16605
#define battleGrappleBreakEnd_Arg battleGrappleBreakEnd_Arg__battleGrappleBreakEnd_b9c16605
#define battleGrappleBreakEnd_Flags battleGrappleBreakEnd_Flags__battleGrappleBreakEnd_b9c16605
#define battleGrappleBreakEnd_Sub battleGrappleBreakEnd_Sub__battleGrappleBreakEnd_b9c16605

typedef struct battleGrappleBreakEnd_Flags {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 a30 : 1;
    u32 b30 : 2;
    u32 c30 : 6;
    u32 d30 : 2;
    u32 e30 : 2;
    u32 f30 : 3;
    u8 g32 : 3;
    u8 h32 : 5;
    u8 pad33;
    u8 pad34[4];
    u32 x38 : 3;
    u32 t38 : 1;
    u32 u38 : 2;
    u32 rest38 : 26;
} battleGrappleBreakEnd_Flags;

typedef struct battleGrappleBreakEnd_Sub {
    s32 a;
    s16 b;
    s16 c;
    f32 d;
} battleGrappleBreakEnd_Sub;

typedef struct battleGrappleBreakEnd_Arg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleBreakEnd_Arg;

extern void D_8013A28C(s32, s32, s32, s32);

#define B38 (*((u8 *)p + 0x38))

#undef B38
#undef battleFighterStartKnockOut
#undef battleFighterSetCamFollow
#undef battleFighterOpenDefenceCommand
#define gobjSetMidProc gobjSetMidProc__battleGrappleBreakEnd_bc9cc3bb
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleGrappleBreakEnd_bc9cc3bb
#define battleFighterStartKnockOut battleFighterStartKnockOut__battleGrappleBreakEnd_bc9cc3bb
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleGrappleBreakEnd_bc9cc3bb
#define battleFighterOpenDefenceCommand battleFighterOpenDefenceCommand__battleGrappleBreakEnd_bc9cc3bb
#define battleGrappleBreakPartner_Globals battleGrappleBreakPartner_Globals__battleGrappleBreakEnd_bc9cc3bb
#define battleGrappleBreakPartner_StructGlobals battleGrappleBreakPartner_StructGlobals__battleGrappleBreakEnd_bc9cc3bb
#define battleGrappleBreakRecover_Obj battleGrappleBreakRecover_Obj__battleGrappleBreakEnd_bc9cc3bb
#define battleGrappleGoBehind_StructAnim battleGrappleGoBehind_StructAnim__battleGrappleBreakEnd_bc9cc3bb
#define battleStrikeMotion1DTurn_Struct battleStrikeMotion1DTurn_Struct__battleGrappleBreakEnd_bc9cc3bb
extern void gobjSetMidProc();
typedef struct battleStrikeMotion1DTurn_Struct { int unk0; int unk4; int unk8; } battleStrikeMotion1DTurn_Struct;
extern void humanoidSetBodyMotion(s32, battleStrikeMotion1DTurn_Struct);
extern s32 battleFighterStartKnockOut();
extern void battleFighterSetCamFollow();
extern void battleFighterOpenDefenceCommand(void *);
typedef struct battleGrappleBreakPartner_StructGlobals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleGrappleBreakPartner_Globals;
typedef struct battleGrappleBreakRecover_Obj {
    u8 pad[0x5C];
    s32 unk5C;
} battleGrappleBreakRecover_Obj;
typedef struct battleGrappleGoBehind_StructAnim {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} battleGrappleGoBehind_StructAnim;


typedef struct battleGrappleBreakEnd_StructFlags {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 a30 : 1;
    u32 b30 : 2;
    u32 c30 : 6;
    u32 d30 : 2;
    u32 e30 : 2;
    u32 f30 : 3;
    u8 g32 : 3;
    u8 h32 : 5;
    u8 pad33;
    u8 pad34[4];
    u32 x38 : 3;
    u32 t38 : 1;
    u32 u38 : 2;
    u32 rest38 : 26;
    u8 pad3C[0x392 - 0x3C];
    u8 unk392;
} battleGrappleBreakEnd_StructFlags;

#define B38 (*((u8 *)p + 0x38))

void battleGrappleBreakEnd(battleGrappleBreakRecover_Obj *arg0, void **arg1)
{
    s32 data;
    battleGrappleBreakEnd_StructFlags *p;
    battleGrappleGoBehind_StructAnim *q;

    data = arg0->unk5C;
    q = (battleGrappleGoBehind_StructAnim *)(data + 0x1C);
    if (arg0 == ((battleGrappleBreakPartner_Globals *)gGameWork)->unkDC) {
        p = (battleGrappleBreakEnd_StructFlags *)D_801BC03C;
    } else {
        p = (battleGrappleBreakEnd_StructFlags *)D_801BC3D8;
    }
    p->unk392 = 0;
    if (p->unk2 <= 0 || p->b30 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (gGameWork[0x1031] == 0xF) {
        return;
    }
        battleFighterSetCamFollow(arg0, 1);
        B38 = (B38 & 0xFF9F) | 0x40;
        if (p->f30 == 5) {
            B38 &= 0x9F;
            p->g32 = 0;
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        if (motionPlay((s32)arg1, data) != 0) {
            if (*(f32 *)(*(u8 **)((u8 *)*arg1 + 0x2C) + 0x50) == 0.0f) {
                if (p->t38 == 1 && p->u38 == 2) {
                    q->unk0 = 0x019000CB;
                    q->unk4 = 0;
                    q->unk6 = 0;
                    q->unk8 = 1.0f;
                    if (p->d30 == 3) {
                        q->unk6 ^= 0x10;
                    }
                    humanoidSetBodyMotion((s32)arg1, *(battleStrikeMotion1DTurn_Struct *)q);
                    motionPlay((s32)arg1, data);
                    *(s16 *)(*(u8 **)((u8 *)*arg1 + 0x2C) + 0x12) += 0x1000;
                    *(s16 *)(*(u8 **)((u8 *)*arg1 + 0x2C) + 0x12) &= 0x1FFF;
                }
            }
            B38 &= 0xFF9F;
            B38 &= 0x7F;
            B38 &= 0xEF;
            p->g32 = 0;
            gobjSetMidProc(arg0, battleFighterEndAction);
        }
}
#undef B38
#undef gobjSetMidProc
#undef humanoidSetBodyMotion
#undef battleFighterStartKnockOut
#undef battleFighterSetCamFollow
#undef battleFighterOpenDefenceCommand
#undef battleGrappleBreakPartner_Globals
#undef battleGrappleBreakPartner_StructGlobals
#undef battleGrappleBreakRecover_Obj
#undef battleGrappleGoBehind_StructAnim
#undef battleStrikeMotion1DTurn_Struct
#define B38 (*((u8 *)p + 0x38))
#define battleFighterStartKnockOut battleFighterStartKnockOut__battleGrappleBreakEnd
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleGrappleBreakEnd
#define battleFighterOpenDefenceCommand battleFighterOpenDefenceCommand__battleGrappleBreakEnd
#undef sp1C
#undef B38
#undef D_8013A28C
#undef battleGrappleBreakEnd_Arg
#undef battleGrappleBreakEnd_Flags
#undef battleGrappleBreakEnd_Sub
#define B38 (*((u8 *)p + 0x38))
#define D_8013A28C D_8013A28C__battleGrappleBreakEnd
#undef sp1C
#undef B38
#undef D_8013A28C
#undef battleFighterStartKnockOut
#undef battleFighterSetCamFollow
#undef battleFighterOpenDefenceCommand

#define gProcDobjs gProcDobjs__battleGrappleBreakFail
#define gobjCollectDobjs gobjCollectDobjs__battleGrappleBreakFail
#define battleGrabSettle battleGrabSettle__battleGrappleBreakFail
#define battleGrabbedWait battleGrabbedWait__battleGrappleBreakFail
extern u8 gProcDobjs[];
extern s32 gobjCollectDobjs(void *);
typedef struct battleGrappleBreakFail_Struct { u8 pad[0x5C]; s32 unk5C; } battleGrappleBreakFail_Struct;
extern void battleGrabSettle();
extern void battleGrabbedWait();
#undef gProcDobjs
#undef gobjCollectDobjs
#undef battleGrabSettle
#undef battleGrabbedWait
#define gProcDobjs gProcDobjs__battleGrappleBreakFail_37891f42
#define gobjSetMidProc gobjSetMidProc__battleGrappleBreakFail_37891f42
#define gobjCollectDobjs gobjCollectDobjs__battleGrappleBreakFail_37891f42
#define battleFighterRumblePlay battleFighterRumblePlay__battleGrappleBreakFail_37891f42
#define battleGrabSettle battleGrabSettle__battleGrappleBreakFail_37891f42
#define battleGrabbedWait battleGrabbedWait__battleGrappleBreakFail_37891f42
#define battleGrappleBreakFail_Struct battleGrappleBreakFail_Struct__battleGrappleBreakFail_37891f42
extern s32 gobjCollectDobjs(void *);
extern s32 battleFighterRumblePlay(s32, u16, u8);

extern u8 gProcDobjs[];
void gobjSetMidProc(void *arg0, void *arg1);

typedef struct battleGrappleBreakFail_Struct { u8 pad[0x5C]; s32 unk5C; } battleGrappleBreakFail_Struct;
extern void battleGrabSettle();
extern void battleGrabbedWait();
void battleGrappleBreakFail(battleGrappleBreakFail_Struct *arg0, s32 arg1) {
    battleGrappleBreakFail_Struct *other;
    s32 sp28;
    s32 sp24;
    battleGrappleBreakFail_Struct *s0;
extern void motionSetReverse();

    other = *(battleGrappleBreakFail_Struct **)(gGameWork + 0xDC);
    if (arg0 != other) {
        s0 = other;
    } else {
        s0 = *(battleGrappleBreakFail_Struct **)(gGameWork + 0xEC);
    }
    sp28 = arg0->unk5C;
    sp24 = s0->unk5C;
    battleFighterRumblePlay(s0, 0x14, 2);
    motionSetReverse(arg1, sp28 + 0x22);
    gobjCollectDobjs(s0);
    motionSetReverse(gProcDobjs, sp24 + 0x22);
    gobjCollectDobjs(arg0);
    gobjSetMidProc(arg0, battleGrabSettle);
    gobjSetMidProc(s0, battleGrabbedWait);
}
#undef gProcDobjs
#undef gobjSetMidProc
#undef gobjCollectDobjs
#undef battleFighterRumblePlay
#undef battleGrabSettle
#undef battleGrabbedWait
#undef battleGrappleBreakFail_Struct
#define gProcDobjs gProcDobjs__battleGrappleBreakFail
#define gobjCollectDobjs gobjCollectDobjs__battleGrappleBreakFail
#define battleGrabSettle battleGrabSettle__battleGrappleBreakFail
#define battleGrabbedWait battleGrabbedWait__battleGrappleBreakFail
#undef gProcDobjs
#undef gobjCollectDobjs
#undef battleGrabSettle
#undef battleGrabbedWait

#define gProcDobjs gProcDobjs__battleGrappleGoBehind
#define D_8038568C D_8038568C__battleGrappleGoBehind
#define D_80385694 D_80385694__battleGrappleGoBehind
#define gobjSetMidProc gobjSetMidProc__battleGrappleGoBehind
#define gobjCollectDobjs gobjCollectDobjs__battleGrappleGoBehind
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleGrappleGoBehind
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleGrappleGoBehind
#define battleGrabTry_Obj battleGrabTry_Obj__battleGrappleGoBehind
#define battleGrappleStick battleGrappleStick__battleGrappleGoBehind
#define battleGrappleGoBehindEnd battleGrappleGoBehindEnd__battleGrappleGoBehind
#define battleStrikeMotion1DTurn_Struct battleStrikeMotion1DTurn_Struct__battleGrappleGoBehind
extern u8 gProcDobjs[];
extern void gobjSetMidProc();
extern s32 gobjCollectDobjs(void *);
typedef struct battleStrikeMotion1DTurn_Struct { int unk0; int unk4; int unk8; } battleStrikeMotion1DTurn_Struct;
extern void humanoidSetBodyMotion(s32, battleStrikeMotion1DTurn_Struct);
extern void battleFighterSetCamFollow();
typedef struct battleGrabTry_Obj { u8 pad[0x5C]; s32 unk5C; } battleGrabTry_Obj;
void battleGrappleGoBehindEnd(battleGrabTry_Obj *arg0, s32 *arg1);


typedef struct battleGrappleGoBehind_StructAnim {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} battleGrappleGoBehind_StructAnim;

typedef struct battleGrappleGoBehind_StructSub {
    u8 pad0[0x1C];
    battleGrappleGoBehind_StructAnim anim;
} battleGrappleGoBehind_StructSub;

typedef struct battleGrappleGoBehind_StructObj {
    u8 pad0[0x5C];
    battleGrappleGoBehind_StructSub *unk5C;
} battleGrappleGoBehind_StructObj;

typedef struct battleGrappleGoBehind_StructGlobals {
    u8 pad0[0xDC];
    battleGrappleGoBehind_StructObj *unkDC;
    u8 padE0[0xC];
    battleGrappleGoBehind_StructObj *unkEC;
    u8 padF0[0x232 - 0xF0];
    s16 unk232;
    u8 pad234[0xB98 - 0x234];
    s16 unkB98;
} battleGrappleGoBehind_StructGlobals;

typedef struct battleGrappleGoBehind_StructState {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 mode : 2;
    u32 pad30b : 5;
    u32 flags32 : 3;
    u32 pad30c : 13;
    u8 pad34[4];
    u32 flag38a : 1;
    u32 flag38b : 2;
    u32 flag38c : 1;
    u32 flag38d : 2;
    u32 flag38e : 26;
    u8 pad3C[8];
    s16 unk44;
    u8 pad46[0x328 - 0x46];
    u8 unk328;
    u8 pad329;
    s16 unk32A;
} battleGrappleGoBehind_StructState;

typedef struct battleGrappleGoBehind_StructPair {
    s32 value[2];
} battleGrappleGoBehind_StructPair;

extern battleGrappleGoBehind_StructPair D_8038568C;
extern battleGrappleGoBehind_StructPair D_80385694;
extern void battleGrappleStick();

void battleGrappleGoBehind(battleGrappleGoBehind_StructObj *arg0, s32 arg1)
{
    battleGrappleGoBehind_StructObj *other;
    battleGrappleGoBehind_StructSub *sub;
    battleGrappleGoBehind_StructState *state;
    battleGrappleGoBehind_StructState *otherState;
    battleGrappleGoBehind_StructAnim *anim;
    s16 angle;
    u8 direction;
    s32 delta;
    s16 side;
    s16 bearing;
    s32 table1[2];
    s32 table2[2];
    s16 heading;
    s16 diff;

    if (arg0 != ((battleGrappleGoBehind_StructGlobals *)gGameWork)->unkDC) {
        other = ((battleGrappleGoBehind_StructGlobals *)gGameWork)->unkDC;
    } else {
        other = ((battleGrappleGoBehind_StructGlobals *)gGameWork)->unkEC;
    }
    sub = arg0->unk5C;
    anim = &sub->anim;
    if (arg0 == ((battleGrappleGoBehind_StructGlobals *)gGameWork)->unkDC) {
        state = (battleGrappleGoBehind_StructState *)D_801BC03C;
    } else {
        state = (battleGrappleGoBehind_StructState *)D_801BC3D8;
    }
    if (arg0 != ((battleGrappleGoBehind_StructGlobals *)gGameWork)->unkDC) {
        otherState = (battleGrappleGoBehind_StructState *)D_801BC03C;
    } else {
        otherState = (battleGrappleGoBehind_StructState *)D_801BC3D8;
    }
    angle = (s16)((s16)(0x2800 - ((battleGrappleGoBehind_StructGlobals *)gGameWork)->unk232) & 0x1FFF);
    if (arg0 == ((battleGrappleGoBehind_StructGlobals *)gGameWork)->unkDC) {
        side = 0;
    } else {
        side = 0x1000;
    }
    bearing = (s16)(side + ((battleGrappleGoBehind_StructGlobals *)gGameWork)->unkB98) & 0xFFFF;
    *(battleGrappleGoBehind_StructPair *)table1 = D_8038568C;
    *(battleGrappleGoBehind_StructPair *)table2 = D_80385694;
    heading = state->unk32A + angle;
    diff = (s16)(heading - bearing) & 0xFFFF;
    delta = (s16)(diff + 0x400);
    direction = (delta & 0x1FFF) / 2048;
    if (state->mode == 3) {
        direction = (4 - direction) % 4;
    }
    if (!(direction & 1)) {
        state->unk328 = 0;
        battleGrappleStick(arg0, arg1);
        return;
    }
    direction = direction / 2;
    anim->unk0 = table1[direction];
    anim->unk6 = 0;
    anim->unk4 = 0;
    if (state->mode == 3) {
        anim->unk6 ^= 0x10;
    }
    anim->unk8 = 1.0f;
    humanoidSetBodyMotion(arg1, *(battleStrikeMotion1DTurn_Struct *)anim);
    state->flags32 = 3;
    state->flag38b = 1;
    state->flag38d = 1;
    state->unk328 = 4;
    battleFighterSetCamFollow(arg0, 1);
    state->unk44 += 10;
    gobjSetMidProc(arg0, battleGrappleGoBehindEnd);
    sub = other->unk5C;
    sub->anim.unk0 = table2[direction];
    sub->anim.unk6 = 0;
    sub->anim.unk4 = 0;
    anim = &sub->anim;
    if (otherState->mode == 3) {
        anim->unk6 ^= 0x10;
    }
    anim->unk8 = 1.0f;
    gobjCollectDobjs(other);
    humanoidSetBodyMotion((s32)gProcDobjs, *(battleStrikeMotion1DTurn_Struct *)anim);
    otherState->flags32 = 0;
    otherState->flag38b = 1;
    otherState->flag38d = 2;
    battleFighterSetCamFollow(other, 1);
    gobjSetMidProc(other, battleGrappleGoBehindEnd);
}
#undef gProcDobjs
#undef D_8038568C
#undef D_80385694
#undef gobjSetMidProc
#undef gobjCollectDobjs
#undef humanoidSetBodyMotion
#undef battleFighterSetCamFollow
#undef battleGrabTry_Obj
#undef battleGrappleStick
#undef battleGrappleGoBehindEnd
#undef battleStrikeMotion1DTurn_Struct

#define gBattleGrappleIdleMotionReq gBattleGrappleIdleMotionReq__battleGrappleGoBehindEnd
#define gobjSetMidProc gobjSetMidProc__battleGrappleGoBehindEnd
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleGrappleGoBehindEnd
#define battleFighterStartKnockOut battleFighterStartKnockOut__battleGrappleGoBehindEnd
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleGrappleGoBehindEnd
#define battleGrabTry_Obj battleGrabTry_Obj__battleGrappleGoBehindEnd
#define battleGrabTry_Words battleGrabTry_Words__battleGrappleGoBehindEnd
#define battleGrappleControl battleGrappleControl__battleGrappleGoBehindEnd
#define battleStrikeMotion1DTurn_Struct battleStrikeMotion1DTurn_Struct__battleGrappleGoBehindEnd
typedef struct battleStrikeMotion1DTurn_Struct { int unk0; int unk4; int unk8; } battleStrikeMotion1DTurn_Struct;
void gobjSetMidProc(void *arg0, void *arg1);
extern void humanoidSetBodyMotion(s32, battleStrikeMotion1DTurn_Struct);
extern s32 battleFighterStartKnockOut();
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
typedef struct battleGrabTry_Obj { u8 pad[0x5C]; s32 unk5C; } battleGrabTry_Obj;
typedef struct battleGrabTry_Words { s32 unk0; s32 unk4; s32 unk8; } battleGrabTry_Words;

typedef struct battleGrappleGoBehindEnd_StructV {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 f30a : 1;
    u32 f30b : 2;
    u32 f30c : 6;
    u32 f30d : 2;
    u32 f30e1 : 5;
    u32 f32 : 3;
    u32 f30e2 : 13;
    u8 pad34[2];
    u8 unk36;
    u8 unk37;
    u32 f38a : 1;
    u32 f38b : 2;
    u32 f38c : 1;
    u32 f38d : 2;
    u32 f38e : 26;
    u8 pad3C[0x328 - 0x3C];
    u8 unk328;
} battleGrappleGoBehindEnd_StructV;

typedef struct battleGrappleGoBehindEnd_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleGrappleGoBehindEnd_Copy;

typedef struct battleGrappleGoBehindEnd_Sub {
    u8 pad0[0x1C];
    battleGrappleGoBehindEnd_Copy unk1C;
} battleGrappleGoBehindEnd_Sub;

typedef struct battleGrappleGoBehindEnd_Glob {
    u8 pad0[0xDC];
    battleGrabTry_Obj *unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleGrappleGoBehindEnd_Glob;

typedef struct battleGrappleGoBehindEnd_S12 {
    u8 pad0[0x12];
    s16 unk12;
} battleGrappleGoBehindEnd_S12;

typedef struct battleGrappleGoBehindEnd_Mid {
    u8 pad0[0x2C];
    battleGrappleGoBehindEnd_S12 *unk2C;
} battleGrappleGoBehindEnd_Mid;

extern u8 gBattleGrappleIdleMotionReq[];
extern u8 battleGrappleControl[];

void battleGrappleGoBehindEnd(battleGrabTry_Obj *arg0, s32 *arg1) {
    battleGrappleGoBehindEnd_Sub *sp1C;
    battleGrappleGoBehindEnd_StructV *v;
    battleGrappleGoBehindEnd_Copy *t0;

    sp1C = (battleGrappleGoBehindEnd_Sub *)arg0->unk5C;
    if (arg0 == ((battleGrappleGoBehindEnd_Glob *)gGameWork)->unkDC) {
        v = (battleGrappleGoBehindEnd_StructV *)D_801BC03C;
    } else {
        v = (battleGrappleGoBehindEnd_StructV *)D_801BC3D8;
    }
    if (v->unk2 <= 0 || v->f30b != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (((battleGrappleGoBehindEnd_Glob *)gGameWork)->unk1031 != 0xF) {
        v->f38b = 1;
        battleFighterSetCamFollow(arg0, 1);
        if (motionPlay((s32)arg1, (s32)sp1C) != 0) {
            v->unk328 = 0;
            v->f32 = 0;
            v->f38c = 1;
            *(battleGrabTry_Words *)&sp1C->unk1C = *(battleGrabTry_Words *)gBattleGrappleIdleMotionReq;
            t0 = &sp1C->unk1C;
            if (v->f38d == 1) {
                t0->unk0 = 0x19000C9;
                (*(battleGrappleGoBehindEnd_Mid **)arg1)->unk2C->unk12 += 0x1000;
                (*(battleGrappleGoBehindEnd_Mid **)arg1)->unk2C->unk12 &= 0x1FFF;
            } else {
                t0->unk0 = 0x19000CA;
            }
            t0->unk8 = 1.0f;
            if (v->f30d == 3) {
                t0->unk6 ^= 0x10;
            }
            humanoidSetBodyMotion((s32)arg1, *(battleStrikeMotion1DTurn_Struct *)t0);
            motionPlay((s32)arg1, (s32)sp1C);
            gobjSetMidProc(arg0, battleGrappleControl);
        }
    }
}
#undef gBattleGrappleIdleMotionReq
#undef gobjSetMidProc
#undef humanoidSetBodyMotion
#undef battleFighterStartKnockOut
#undef battleFighterSetCamFollow
#undef battleGrabTry_Obj
#undef battleGrabTry_Words
#undef battleGrappleControl
#undef battleStrikeMotion1DTurn_Struct


void battleStrikeOnHitStub(s32 arg0) {

}

#undef battleStrikeTableFind

u8 *battleStrikeTableFind(u8 arg0, u8 *arg1) {
    while (*arg1 != 0x57) {
        if (arg0 == *arg1) {
            return arg1;
        }
        arg1 += 0x20;
    }
    return NULL;
}
#define battleStrikeTableFind battleStrikeTableFind__decl



void *battleStrikeEntryByTech(u8 arg0) {
    return battleStrikeTableFind(arg0, D_80385E6C);
}

#define D_8038638C D_8038638C__battleTechMirror


extern u8 D_8038638C[];

u8 battleTechMirror(arg0)
u8 arg0;
{
    u8 *p;

    p = D_8038638C;
    while (p[0] != 0x57) {
        if (arg0 == p[0]) {
            arg0 = p[1];
            break;
        }
        if (arg0 == p[1]) {
            arg0 = p[0];
            break;
        }
        p += 2;
    }
    return arg0;
}
#undef D_8038638C

#define battleStrikeEntryByTech battleStrikeEntryByTech__battleGetStrikeEntry
#define battleTechMirror battleTechMirror__battleGetStrikeEntry
void *battleStrikeEntryByTech(u8 arg0);

typedef struct battleGetStrikeEntry_Struct {
    u8 pad0[0x30];
    u32 pad30:9;
    u32 mode:2;
    u32 pad30b:21;
    u8 pad34[0x2D9 - 0x34];
    u8 unk2D9;
    u8 pad2DA[2];
    u8 unk2DC;
} battleGetStrikeEntry_Struct;

u8 battleTechMirror(u8 arg0);

void *battleGetStrikeEntry(void *arg0) {
    u8 id;
    void *entry;

    id = ((battleGetStrikeEntry_Struct *)arg0)->unk2D9;
    if (((battleGetStrikeEntry_Struct *)arg0)->mode == 3) {
        id = battleTechMirror(id);
    }
    entry = battleStrikeEntryByTech(id);
    if (entry != NULL) {
        return entry;
    }
    ((battleGetStrikeEntry_Struct *)arg0)->unk2D9 = 0;
    ((battleGetStrikeEntry_Struct *)arg0)->unk2DC = 0;
    return battleGetStrikeEntry(arg0);
}
#undef battleStrikeEntryByTech
#undef battleTechMirror



typedef struct battleStrikePlaySwingSound_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} battleStrikePlaySwingSound_Struct0;

typedef struct battleStrikePlaySwingSound_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} battleStrikePlaySwingSound_Struct1;

void battleStrikePlaySwingSound(battleStrikePlaySwingSound_Struct0 *arg0, battleStrikePlaySwingSound_Struct1 *arg1) {
    s32 var_a0;
    u16 temp_v0;
    u8 temp_v0_2;

    temp_v0 = arg0->unk36;
    if (temp_v0 == 0xF6 || temp_v0 == 0xF4 || temp_v0 == 0xF5) {
        var_a0 = 0x229;
    } else {
        temp_v0_2 = arg1->unk2D9;
        if ((s32) temp_v0_2 < 0xE || temp_v0_2 == 0x54 || temp_v0_2 == 0x55) {
            var_a0 = 0x3BA;
        } else {
            var_a0 = 0x3B6;
        }
    }
    sndPlay(var_a0);
}




#define D_803863B0 D_803863B0__battleStrikeRangeLevel
#define D_8038A690 D_8038A690__battleStrikeRangeLevel
#define D_8038A698 D_8038A698__battleStrikeRangeLevel
#define D_8038A6A0 D_8038A6A0__battleStrikeRangeLevel
#define D_8038A6A8 D_8038A6A8__battleStrikeRangeLevel
#define D_8038A6B0 D_8038A6B0__battleStrikeRangeLevel
#define D_8038A6B8 D_8038A6B8__battleStrikeRangeLevel
#define battleShotHitFxCreate battleShotHitFxCreate__battleStrikeRangeLevel
#define battleStrikeEntryByTech battleStrikeEntryByTech__battleStrikeRangeLevel
#define battleTechMirror battleTechMirror__battleStrikeRangeLevel
extern void *battleShotHitFxCreate(s32, u8);
void *battleStrikeEntryByTech(u8 arg0);

#undef battleShotHitFxCreate

typedef struct battleStrikeRangeLevel_StructB {
    u8 pad0[0x30];
    u32 pad:9;
    u32 mode:2;
} battleStrikeRangeLevel_StructB;
typedef struct battleStrikeRangeLevel_StructA {
    u8 pad0[0x58];
    f32 unk58;
    f32 unk5C;
    f32 unk60;
    f32 unk64;
} battleStrikeRangeLevel_StructA;
typedef struct battleStrikeRangeLevel_StructC {
    u8 pad0[1];
    u8 unk1;
    u8 pad2[0xA];
    f32 unkC;
} battleStrikeRangeLevel_StructC;
typedef struct battleStrikeRangeLevel_StructD {
    f32 a[3];
} battleStrikeRangeLevel_StructD;
typedef struct battleStrikeRangeLevel_StructE {
    battleStrikeRangeLevel_StructD d[5];
} battleStrikeRangeLevel_StructE;
typedef struct battleStrikeRangeLevel_StructArg {
    u8 pad0[0x5C];
    battleStrikeRangeLevel_StructA *unk5C;
} battleStrikeRangeLevel_StructArg;
extern u8 battleTechMirror();
extern u8 D_803863B0[];
extern f64 D_8038A690;
extern f64 D_8038A698;
extern f64 D_8038A6A0;
extern f64 D_8038A6A8;
extern f64 D_8038A6B0;
extern f64 D_8038A6B8;

#undef D_803863B0
#undef battleStrikeEntryByTech
#undef battleTechMirror
#define D_803863B0 D_803863B0__battleStrikeRangeLevel_f0f6a73a
#define battleShotHitFxCreate battleShotHitFxCreate__battleStrikeRangeLevel_f0f6a73a
#define battleStrikeEntryByTech battleStrikeEntryByTech__battleStrikeRangeLevel_f0f6a73a
#define battleTechMirror battleTechMirror__battleStrikeRangeLevel_f0f6a73a
#define battleStrikeRangeLevel_StructA battleStrikeRangeLevel_StructA__battleStrikeRangeLevel_f0f6a73a
#define battleStrikeRangeLevel_StructArg battleStrikeRangeLevel_StructArg__battleStrikeRangeLevel_f0f6a73a
#define battleStrikeRangeLevel_StructB battleStrikeRangeLevel_StructB__battleStrikeRangeLevel_f0f6a73a
#define battleStrikeRangeLevel_StructC battleStrikeRangeLevel_StructC__battleStrikeRangeLevel_f0f6a73a
#define battleStrikeRangeLevel_StructD battleStrikeRangeLevel_StructD__battleStrikeRangeLevel_f0f6a73a
#define battleStrikeRangeLevel_StructE battleStrikeRangeLevel_StructE__battleStrikeRangeLevel_f0f6a73a
extern void *battleShotHitFxCreate(s32, u8);
void *battleStrikeEntryByTech(u8 arg0);

#undef battleShotHitFxCreate

typedef struct battleStrikeRangeLevel_StructB {
    u8 pad0[0x30];
    u32 pad:9;
    u32 mode:2;
} battleStrikeRangeLevel_StructB;
typedef struct battleStrikeRangeLevel_StructA {
    u8 pad0[0x58];
    f32 unk58;
    f32 unk5C;
    f32 unk60;
    f32 unk64;
} battleStrikeRangeLevel_StructA;
typedef struct battleStrikeRangeLevel_StructC {
    u8 pad0[1];
    u8 unk1;
    u8 pad2[0xA];
    f32 unkC;
} battleStrikeRangeLevel_StructC;
typedef struct battleStrikeRangeLevel_StructD {
    f32 a[3];
} battleStrikeRangeLevel_StructD;
typedef struct battleStrikeRangeLevel_StructE {
    battleStrikeRangeLevel_StructD d[5];
} battleStrikeRangeLevel_StructE;
typedef struct battleStrikeRangeLevel_StructArg {
    u8 pad0[0x5C];
    battleStrikeRangeLevel_StructA *unk5C;
} battleStrikeRangeLevel_StructArg;
extern u8 battleTechMirror();
extern u8 D_803863B0[];
s32 battleStrikeRangeLevel(void *arg0, u8 arg1) {
    battleStrikeRangeLevel_StructB *b;
    battleStrikeRangeLevel_StructA *a;
    u8 t;
    f32 v1;
    f32 v0;
    battleStrikeRangeLevel_StructE sp28;
    s32 idx;

    if ((s32)arg0 == D_801BBCCC) {
        b = (battleStrikeRangeLevel_StructB *)D_801BC03C;
    } else {
        b = (battleStrikeRangeLevel_StructB *)D_801BC3D8;
    }
    a = ((battleStrikeRangeLevel_StructArg *)arg0)->unk5C;
    sp28 = *(battleStrikeRangeLevel_StructE *)D_803863B0;
    arg0 = battleStrikeEntryByTech(arg1);
    t = ((battleStrikeRangeLevel_StructC *)arg0)->unk1;
    idx = t & 3;
    if (idx == 4) {
        v0 = a->unk64 / (10.659357);
    } else if (idx == 0) {
        v0 = a->unk5C / (6.744093);
    } else if (idx == 1) {
        v0 = a->unk58 / (6.769922);
    } else {
        v0 = (a->unk60 * 100.0f) / (1266.3279);
    }
    if (b->mode == 3) {
        arg1 = battleTechMirror(arg1, a, t, b);
        arg0 = battleStrikeEntryByTech(arg1);
        t = ((battleStrikeRangeLevel_StructC *)arg0)->unk1;
    }
    idx = t & 0xFF;
    v1 = (((battleStrikeRangeLevel_StructC *)arg0)->unkC * v0) * (0.8);
    if (arg1 == 0x23) {
        idx = 3;
    }
    if (arg1 == 0x24) {
        v1 = ((battleStrikeRangeLevel_StructC *)arg0)->unkC * (0.9);
    }
    if (((f64)((battleStrikeRangeLevel_StructD *)&sp28)[idx].a[2] + (f64)v1 * 1.25) < (f64)*(f32 *)(D_801BC3D8 + 0x3A8)) {
        return 0;
    }
    if (((battleStrikeRangeLevel_StructD *)&sp28)[idx].a[1] + v1 < *(f32 *)(D_801BC3D8 + 0x3A8)) {
        return 1;
    }
    if (((battleStrikeRangeLevel_StructD *)&sp28)[idx].a[0] + v1 < *(f32 *)(D_801BC3D8 + 0x3A8)) {
        return 2;
    }
    return 3;
}
#undef D_803863B0
#undef battleShotHitFxCreate
#undef battleStrikeEntryByTech
#undef battleTechMirror
#undef battleStrikeRangeLevel_StructA
#undef battleStrikeRangeLevel_StructArg
#undef battleStrikeRangeLevel_StructB
#undef battleStrikeRangeLevel_StructC
#undef battleStrikeRangeLevel_StructD
#undef battleStrikeRangeLevel_StructE
#define D_803863B0 D_803863B0__battleStrikeRangeLevel
#define battleStrikeEntryByTech battleStrikeEntryByTech__battleStrikeRangeLevel
#define battleTechMirror battleTechMirror__battleStrikeRangeLevel
#undef D_803863B0
#undef D_8038A690
#undef D_8038A698
#undef D_8038A6A0
#undef D_8038A6A8
#undef D_8038A6B0
#undef D_8038A6B8
#undef battleShotHitFxCreate
#undef battleStrikeEntryByTech
#undef battleTechMirror


typedef struct battleStrikeClearHitNodes_StructCount {
    u8 pad[0xC];
    u16 count;
} battleStrikeClearHitNodes_StructCount;

typedef struct battleStrikeClearHitNodes_StructArg {
    u8 pad[0x5C];
    battleStrikeClearHitNodes_StructCount *data;
} battleStrikeClearHitNodes_StructArg;

typedef struct battleStrikeClearHitNodes_StructFlags {
    u8 pad[0x6C];
    u16 flags;
} battleStrikeClearHitNodes_StructFlags;

typedef struct battleStrikeClearHitNodes_StructEntry {
    u8 pad[0x2C];
    battleStrikeClearHitNodes_StructFlags *data;
} battleStrikeClearHitNodes_StructEntry;

#define battleStrikeClearHitNodes_StructArg battleStrikeClearHitNodes_StructArg__battleStrikeClearHitNodes
#define battleStrikeClearHitNodes_StructCount battleStrikeClearHitNodes_StructCount__battleStrikeClearHitNodes
#define battleStrikeClearHitNodes_StructEntry battleStrikeClearHitNodes_StructEntry__battleStrikeClearHitNodes
#define battleStrikeClearHitNodes_StructFlags battleStrikeClearHitNodes_StructFlags__battleStrikeClearHitNodes


typedef struct battleStrikeClearHitNodes_StructCount {
    u8 pad[0xC];
    u16 count;
} battleStrikeClearHitNodes_StructCount;

typedef struct battleStrikeClearHitNodes_StructArg {
    u8 pad[0x5C];
    battleStrikeClearHitNodes_StructCount *data;
} battleStrikeClearHitNodes_StructArg;

typedef struct battleStrikeClearHitNodes_StructFlags {
    u8 pad[0x6C];
    u16 flags;
} battleStrikeClearHitNodes_StructFlags;

typedef struct battleStrikeClearHitNodes_StructEntry {
    u8 pad[0x2C];
    battleStrikeClearHitNodes_StructFlags *data;
} battleStrikeClearHitNodes_StructEntry;

void battleStrikeClearHitNodes(s32 arg0, s32 arg1) {
    s32 i;
    s32 count;
    battleStrikeClearHitNodes_StructCount *header;

    header = ((battleStrikeClearHitNodes_StructArg *)arg0)->data;
    count = header->count;
    for (i = 0; i < count; i++) {
        ((battleStrikeClearHitNodes_StructEntry **)arg1)[i]->data->flags &= ~0x200;
    }
}
#undef battleStrikeClearHitNodes_StructArg
#undef battleStrikeClearHitNodes_StructCount
#undef battleStrikeClearHitNodes_StructEntry
#undef battleStrikeClearHitNodes_StructFlags


typedef struct battleGetLimbNodePos_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} battleGetLimbNodePos_Struct;

typedef struct battleGetLimbNodePos_Quad {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} battleGetLimbNodePos_Quad;

extern battleGetLimbNodePos_Quad D_803863EC;

void battleGetLimbNodePos(void *arg0, battleGetLimbNodePos_Struct *arg1, s32 arg2, u8 arg3) {
    s32 val;
    battleGetLimbNodePos_Quad local;

    val = arg1->unk5C;
    local = D_803863EC;
    humanoidGetNodePos(arg0, arg2, val, ((u16 *) &local)[arg3]);
}


typedef struct battleGetStrikeLimbPos_Struct {
    u8 pad[0x30];
    s32 unk30;
} battleGetStrikeLimbPos_Struct;


void battleGetStrikeLimbPos(struct battleStrikeHitQuadrant_Struct *arg0, s32 arg1, s32 arg2) {
    battleGetStrikeLimbPos_Struct *sp1C;
    u8 var_a3;

    if (arg1 == D_801BBCCC) {
        sp1C = (battleGetStrikeLimbPos_Struct *) D_801BC03C;
    } else {
        sp1C = (battleGetStrikeLimbPos_Struct *) D_801BC3D8;
    }
    var_a3 = ((u8 *) battleGetStrikeEntry(sp1C))[1];
    if ((((u32) sp1C->unk30 << 9) >> 0x1E) == 3 && (s32) var_a3 < 4) {
        var_a3 = (var_a3 ^ 1) & 0xFF;
    }
    battleGetLimbNodePos((void *) arg0, (battleGetLimbNodePos_Struct *) arg1, arg2, var_a3);
}

#undef battleHitQuadrant
#define mathAtan2Tbl13 mathAtan2Tbl13__battleHitQuadrant

typedef struct battleHitQuadrant_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} battleHitQuadrant_Leaf;
typedef struct battleHitQuadrant_Mid {
    u8 pad0[0x2C];
    battleHitQuadrant_Leaf *unk2C;
} battleHitQuadrant_Mid;
typedef struct battleHitQuadrant_Obj {
    u8 pad0[0x24];
    battleHitQuadrant_Mid *unk24;
} battleHitQuadrant_Obj;
typedef struct battleHitQuadrant_Globals {
    u8 pad0[0xDC];
    battleHitQuadrant_Obj *unkDC;
    u8 pad1[0xEC - 0xE0];
    battleHitQuadrant_Obj *unkEC;
    u8 pad2[0x1038 - 0xF0];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} battleHitQuadrant_Globals;
typedef struct battleHitQuadrant_Table {
    u8 pad0[0x314];
    f32 unk314;
    f32 unk318;
    f32 unk31C;
} battleHitQuadrant_Table;
extern s32 mathAtan2Tbl13(f32, f32);

#define G8C ((battleHitQuadrant_Globals *) gGameWork)

#undef G8C
#undef mathAtan2Tbl13
#define mathAtan2Tbl13 mathAtan2Tbl13__battleHitQuadrant_b23729e9
#define battleShotHitFxCreate battleShotHitFxCreate__battleHitQuadrant_b23729e9
#define battleHitQuadrant_Globals battleHitQuadrant_Globals__battleHitQuadrant_b23729e9
#define battleHitQuadrant_Leaf battleHitQuadrant_Leaf__battleHitQuadrant_b23729e9
#define battleHitQuadrant_Mid battleHitQuadrant_Mid__battleHitQuadrant_b23729e9
#define battleHitQuadrant_Obj battleHitQuadrant_Obj__battleHitQuadrant_b23729e9
#define battleHitQuadrant_Table battleHitQuadrant_Table__battleHitQuadrant_b23729e9


typedef struct battleHitQuadrant_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} battleHitQuadrant_Leaf;
typedef struct battleHitQuadrant_Mid {
    u8 pad0[0x2C];
    battleHitQuadrant_Leaf *unk2C;
} battleHitQuadrant_Mid;
typedef struct battleHitQuadrant_Obj {
    u8 pad0[0x24];
    battleHitQuadrant_Mid *unk24;
} battleHitQuadrant_Obj;
typedef struct battleHitQuadrant_Globals {
    u8 pad0[0xDC];
    battleHitQuadrant_Obj *unkDC;
    u8 pad1[0xEC - 0xE0];
    battleHitQuadrant_Obj *unkEC;
    u8 pad2[0x1038 - 0xF0];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} battleHitQuadrant_Globals;
typedef struct battleHitQuadrant_Table {
    u8 pad0[0x314];
    f32 unk314;
    f32 unk318;
    f32 unk31C;
} battleHitQuadrant_Table;
extern s32 mathAtan2Tbl13(f32, f32);

#define G8C ((battleHitQuadrant_Globals *) gGameWork)


s32 battleHitQuadrant(battleHitQuadrant_Obj *arg0, s32 arg1, Vec3f v) {
    battleHitQuadrant_Table *tbl;
    battleHitQuadrant_Obj *obj;
    s32 ret;
    s16 ang;

    if (arg0 != G8C->unkDC) {
        obj = G8C->unkDC;
    } else {
        obj = G8C->unkEC;
    }
    if (arg0 == G8C->unkDC) {
        tbl = (battleHitQuadrant_Table *) D_801BC03C;
    } else {
        tbl = (battleHitQuadrant_Table *) D_801BC3D8;
    }
    ang = obj->unk24->unk2C->unk12;
    G8C->unk1038 = v.x - tbl->unk314;
    G8C->unk103C = v.y - tbl->unk318;
    G8C->unk1040 = v.z - tbl->unk31C;
    if (G8C->unk1038 * G8C->unk1038 + G8C->unk1040 * G8C->unk1040 != 0.0f) {
        ret = ((s16) (ang - mathAtan2Tbl13(G8C->unk1038, G8C->unk1040) + 0x400) & 0x1FFF) / 2048 & 0xFF;
    } else {
        ret = 2;
    }
    return ret;
}
#undef G8C
#undef mathAtan2Tbl13
#undef battleShotHitFxCreate
#undef battleHitQuadrant_Globals
#undef battleHitQuadrant_Leaf
#undef battleHitQuadrant_Mid
#undef battleHitQuadrant_Obj
#undef battleHitQuadrant_Table
#define G8C ((battleHitQuadrant_Globals *) gGameWork)
#define mathAtan2Tbl13 mathAtan2Tbl13__battleHitQuadrant
#undef G8C
#undef mathAtan2Tbl13
#define battleHitQuadrant battleHitQuadrant__decl

#define battleGetStrikeLimbPos battleGetStrikeLimbPos__battleStrikeHitQuadrant

typedef struct battleStrikeHitQuadrant_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeHitQuadrant_Struct;

extern void battleGetStrikeLimbPos(battleStrikeHitQuadrant_Struct *arg0, s32 arg1, s32 arg2);

s32 battleStrikeHitQuadrant(s32 arg0, s32 arg1) {
    battleStrikeHitQuadrant_Struct sp24;

    battleGetStrikeLimbPos(&sp24, arg0, arg1);
    return battleHitQuadrant(arg0, arg1, sp24);
}
#undef battleGetStrikeLimbPos



#define battleStrikeHitQuadrant_Struct battleStrikeHitQuadrant_Struct__battleStrikeSetHitNodes
#define battleStrikePrepare_Data battleStrikePrepare_Data__battleStrikeSetHitNodes
#define battleStrikePrepare_State battleStrikePrepare_State__battleStrikeSetHitNodes
#define battleStrikeHitTiming_StructB battleStrikeHitTiming_StructB__battleStrikeSetHitNodes
#define battleComboStrikeMain_StructActor battleComboStrikeMain_StructActor__battleStrikeSetHitNodes
#define battleComboStrikeMain_StructEffect battleComboStrikeMain_StructEffect__battleStrikeSetHitNodes
#define battleComboStrikeMain_StructFlags battleComboStrikeMain_StructFlags__battleStrikeSetHitNodes
#define battleComboStrikeMain_StructGlobals battleComboStrikeMain_StructGlobals__battleStrikeSetHitNodes
#define battleComboStrikeMain_StructSub battleComboStrikeMain_StructSub__battleStrikeSetHitNodes
#define battleComboStrikeMain_StructValue battleComboStrikeMain_StructValue__battleStrikeSetHitNodes
#define G ((battleComboStrikeMain_StructGlobals *)gGameWork)
typedef struct battleStrikeHitTiming_StructB {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} battleStrikeHitTiming_StructB;
#define b ((battleStrikeHitTiming_StructB *)arg0)
typedef struct battleComboStrikeMain_StructFlags {
    u8 pad0[2];
    u16 unk2;
} battleComboStrikeMain_StructFlags;
typedef struct battleComboStrikeMain_StructValue {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleComboStrikeMain_StructValue;
typedef struct battleComboStrikeMain_StructSub {
    u8 pad0[0x1C];
    battleComboStrikeMain_StructValue unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} battleComboStrikeMain_StructSub;
typedef struct battleComboStrikeMain_StructActor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleComboStrikeMain_StructSub *unk5C;
    u8 pad60[8];
    battleComboStrikeMain_StructFlags *unk68;
} battleComboStrikeMain_StructActor;
typedef struct battleComboStrikeMain_StructEffect {
    u8 pad0[0x5C];
    u16 unk5C;
} battleComboStrikeMain_StructEffect;
typedef struct battleComboStrikeMain_StructGlobals {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    battleComboStrikeMain_StructActor *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleComboStrikeMain_StructActor *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
    u8 pad1031[0x1118 - 0x1031];
    battleComboStrikeMain_StructEffect *unk1118;
} battleComboStrikeMain_StructGlobals;
#define G ((battleComboStrikeMain_StructGlobals *)gGameWork)
typedef struct battleStrikeHitQuadrant_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeHitQuadrant_Struct;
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


#undef b
#undef G

/* arg1 is the state struct (context.h's battleStrikePrepare_State: bitfield f = bits 21-22 of word 0x30,
   byte unk2D9).  arg0 is a table of node pointers; arg2 is used directly (no local copy). */

typedef struct battleStrikeSetHitNodes_Flags {
    u8 pad0[0x6C];
    u16 flags;
} battleStrikeSetHitNodes_Flags;

typedef struct battleStrikeSetHitNodes_Mid {
    u8 pad0[0x2C];
    battleStrikeSetHitNodes_Flags *flags;
} battleStrikeSetHitNodes_Mid;

typedef struct battleStrikeSetHitNodes_Node {
    u8 pad0[4];
    battleStrikeSetHitNodes_Mid *p4;
    battleStrikeSetHitNodes_Mid *p8;
    battleStrikeSetHitNodes_Mid *pC;
    u8 pad10[0x18 - 0x10];
    battleStrikeSetHitNodes_Mid *p18;
    battleStrikeSetHitNodes_Mid *p1C;
    battleStrikeSetHitNodes_Mid *p20;
    battleStrikeSetHitNodes_Mid *p24;
    battleStrikeSetHitNodes_Mid *p28;
    battleStrikeSetHitNodes_Mid *p2C;
    battleStrikeSetHitNodes_Mid *p30;
    u8 pad34[0x38 - 0x34];
    battleStrikeSetHitNodes_Mid *p38;
    battleStrikeSetHitNodes_Mid *p3C;
    u8 pad40[0x44 - 0x40];
    battleStrikeSetHitNodes_Mid *p44;
    battleStrikeSetHitNodes_Mid *p48;
    u8 pad4C[0x58 - 0x4C];
    battleStrikeSetHitNodes_Mid *p58;
    battleStrikeSetHitNodes_Mid *p5C;
    battleStrikeSetHitNodes_Mid *p60;
} battleStrikeSetHitNodes_Node;

#define ND ((battleStrikeSetHitNodes_Node *) arg0)
#define ST ((battleStrikePrepare_State *) arg1)

void battleStrikeSetHitNodes(s32 arg0, void *arg1, u8 arg2)
{
    u8 v;

    if (ST->f == 3 && arg2 < 4) {
        arg2 ^= 1;
    }
    switch (arg2) {
    case 0:
        ND->p20->flags->flags = (u16) (ND->p20->flags->flags | 0x200);
        ND->p24->flags->flags = (u16) (ND->p24->flags->flags | 0x200);
        v = ST->unk2D9;
        if (v != 6 && v != 7) {
            return;
        }
        ND->p1C->flags->flags = (u16) (ND->p1C->flags->flags | 0x200);
        return;
    case 1:
        ND->p2C->flags->flags = (u16) (ND->p2C->flags->flags | 0x200);
        ND->p30->flags->flags = (u16) (ND->p30->flags->flags | 0x200);
        v = ST->unk2D9;
        if (v == 6 || v == 7) {
            ND->p28->flags->flags = (u16) (ND->p28->flags->flags | 0x200);
        }
        return;
    case 6:
        ND->p44->flags->flags = (u16) (ND->p44->flags->flags | 0x200);
        ND->p48->flags->flags = (u16) (ND->p48->flags->flags | 0x200);
        /* fallthrough */
    case 2:
        ND->p38->flags->flags = (u16) (ND->p38->flags->flags | 0x200);
        ND->p3C->flags->flags = (u16) (ND->p3C->flags->flags | 0x200);
        return;
    case 3:
        ND->p44->flags->flags = (u16) (ND->p44->flags->flags | 0x200);
        ND->p48->flags->flags = (u16) (ND->p48->flags->flags | 0x200);
        return;
    case 5:
        ND->p4->flags->flags = (u16) (ND->p4->flags->flags | 0x200);
        ND->p8->flags->flags = (u16) (ND->p8->flags->flags | 0x200);
        ND->pC->flags->flags = (u16) (ND->pC->flags->flags | 0x200);
        return;
    case 4:
        ND->p58->flags->flags = (u16) (ND->p58->flags->flags | 0x200);
        ND->p5C->flags->flags = (u16) (ND->p5C->flags->flags | 0x200);
        ND->p60->flags->flags = (u16) (ND->p60->flags->flags | 0x200);
        return;
    case 7:
        ND->p18->flags->flags = (u16) (ND->p18->flags->flags | 0x200);
        return;
    default:
        ND->p18->flags->flags = (u16) (ND->p18->flags->flags | 0x200);
        break;
    }
}
#undef ND
#undef ST
#undef battleStrikeHitQuadrant_Struct
#undef battleStrikePrepare_Data
#undef battleStrikePrepare_State
#undef battleStrikeHitTiming_StructB
#undef battleComboStrikeMain_StructActor
#undef battleComboStrikeMain_StructEffect
#undef battleComboStrikeMain_StructFlags
#undef battleComboStrikeMain_StructGlobals
#undef battleComboStrikeMain_StructSub
#undef battleComboStrikeMain_StructValue

#define gTechTable gTechTable__battleStrikeStart
#define gobjSetMidProc gobjSetMidProc__battleStrikeStart
#define motionResetBlend motionResetBlend__battleStrikeStart
#define battleUpdateFighterDistance battleUpdateFighterDistance__battleStrikeStart
#define battleStrikeWaitOpponent battleStrikeWaitOpponent__battleStrikeStart
#define battleStrikeMotion1DStart battleStrikeMotion1DStart__battleStrikeStart
#define battleStrikePrepare battleStrikePrepare__battleStrikeStart
#define battleStrikePrepare_Arg battleStrikePrepare_Arg__battleStrikeStart
#define battleStrikePrepare_Node battleStrikePrepare_Node__battleStrikeStart
#define battleStrikePrepare_Sub battleStrikePrepare_Sub__battleStrikeStart
extern u8 gTechTable[];
extern void gobjSetMidProc();
void battleStrikeWaitOpponent(void *arg0, s32 arg1);
extern void battleStrikeMotion1DStart();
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
void battleStrikePrepare(battleStrikePrepare_Arg *arg0, s32 arg1);
extern void motionResetBlend(s32, void *);
extern void battleUpdateFighterDistance(void);

typedef struct battleStrikeStart_StructFlags {
    u8 pad0[2];
    u16 unk2;
} battleStrikeStart_StructFlags;

typedef struct battleStrikeStart_StructData {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x84 - 0xE];
    u8 unk84;
} battleStrikeStart_StructData;

typedef struct battleStrikeStart_StructArg {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleStrikeStart_StructData *unk5C;
    u8 pad60[8];
    battleStrikeStart_StructFlags *unk68;
} battleStrikeStart_StructArg;

typedef struct battleStrikeStart_StructTable {
    u8 data[0x1C];
} battleStrikeStart_StructTable;

typedef struct battleStrikeStart_StructState {
    u8 pad0[0x32];
    u8 bits32 : 3;
    u8 rest32 : 5;
    u8 pad33[0x44 - 0x33];
    s16 unk44;
    u8 pad46[0x2D4 - 0x46];
    battleStrikeStart_StructTable *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[3];
    u8 unk2DD;
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[3];
    f32 unk2EC;
    u8 pad2F0[4];
    f32 unk2F4;
    u8 pad2F8[0x32C - 0x2F8];
    u8 unk32C;
    u8 pad32D[0x391 - 0x32D];
    u8 unk391;
    u8 pad392;
    u8 unk393;
    u8 unk394;
} battleStrikeStart_StructState;

typedef struct battleStrikeStart_StructGlobals {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0xDC - 0x2E];
    battleStrikeStart_StructArg *unkDC;
    u8 padE0[0x1030 - 0xE0];
    u8 unk1030;
} battleStrikeStart_StructGlobals;

#define G_80360818 ((battleStrikeStart_StructGlobals *)gGameWork)
#define ARG_80360818 ((battleStrikeStart_StructArg *)arg0)

void battleStrikeStart(s32 arg0, s32 arg1) {
    battleStrikeStart_StructState *state;
    battleStrikeStart_StructState *other;
    battleStrikeStart_StructData *data;
    battleStrikeStart_StructFlags *flags;

    if (ARG_80360818 == G_80360818->unkDC) {
        state = (battleStrikeStart_StructState *)D_801BC03C;
    } else {
        state = (battleStrikeStart_StructState *)D_801BC3D8;
    }
    if (ARG_80360818 != G_80360818->unkDC) {
        other = (battleStrikeStart_StructState *)D_801BC03C;
    } else {
        other = (battleStrikeStart_StructState *)D_801BC3D8;
    }
    data = ARG_80360818->unk5C;
    flags = ARG_80360818->unk68;
    state->unk2E8 = 0;
    state->unk32C = 0;
    state->bits32 = 0;
    state->unk2DE = 0;
    state->unk394 = 0;
    state->unk2EC = 1.0f;
    battleStrikeClearHitNodes(arg0, arg1);
    data->unk84 = 0;
    if (G_80360818->unk2C == 10 && (flags->unk2 & 4)) {
        if (data->unkC >= 0x18 && state->unk2D8 == 1) {
            state->unk2D9 = 0x23;
            state->unk2D4 = &((battleStrikeStart_StructTable *)gTechTable)[state->unk2D9];
        }
        if (ARG_80360818->unk36 == 0xF3 || ARG_80360818->unk36 == 0x149) {
            state->unk391 = 1;
            state->unk44 += 10;
        }
    }
    if (ARG_80360818->unk36 == 0x11D) {
        if (state->unk2D9 != 0x24) {
            state->unk2D9 = 0x24;
        }
    } else {
        if (state->unk2D9 == 0x24) {
            state->unk2D9 = 8;
        }
        if (state->unk2D9 == 0x23 && data->unkC < 0x18) {
            state->unk2D9 = 8;
        }
    }
    state->unk2F4 = 0.0f;
    motionResetBlend(arg1, data);
    battleUpdateFighterDistance();
    if (other->unk393 != 0 || other->unk2D8 == 0xC) {
        if (ARG_80360818 != G_80360818->unkDC) {
            G_80360818->unk1030 = 0;
        } else {
            G_80360818->unk1030 = 1;
        }
        state->unk2DD = 1;
        gobjSetMidProc(ARG_80360818, battleStrikeWaitOpponent);
        return;
    }
    if (ARG_80360818 == G_80360818->unkDC) {
        G_80360818->unk1030 = 0;
    } else {
        G_80360818->unk1030 = 1;
    }
    if (state->unk391 != 0) {
        gobjSetMidProc(ARG_80360818, battleStrikeMotion1DStart);
        return;
    }
    gobjSetMidProc(ARG_80360818, battleStrikePrepare);
}
#undef G_80360818
#undef ARG_80360818
#undef gTechTable
#undef gobjSetMidProc
#undef motionResetBlend
#undef battleUpdateFighterDistance
#undef battleStrikeWaitOpponent
#undef battleStrikeMotion1DStart
#undef battleStrikePrepare
#undef battleStrikePrepare_Arg
#undef battleStrikePrepare_Node
#undef battleStrikePrepare_Sub

#define battleStrikeWaitOpponentEnd battleStrikeWaitOpponentEnd__battleStrikeWaitOpponent
extern void battleStrikeWaitOpponentEnd(void *arg0, void *arg1);
typedef struct { int unk0; int unk4; int unk8; } battleGrappleBreakRecover_Copy;
typedef struct { int unk0; } battleGrabTry_Obj;

typedef struct battleStrikeWaitOpponent_Struct {
    u8 pad[0x30];
    u32 pad0 : 9;
    u32 f : 2;
    u32 pad1 : 21;
    u8 pad3[0x2F9 - 0x34];
    u8 unk2F9;
    u8 pad2[0x392 - 0x2FA];
    u8 unk392;
} battleStrikeWaitOpponent_Struct;

#undef battleStrikeWaitOpponentEnd
#define gobjSetMidProc gobjSetMidProc__battleStrikeWaitOpponent_1169e9c0
#define motionBlendToAll motionBlendToAll__battleStrikeWaitOpponent_1169e9c0
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleStrikeWaitOpponent_1169e9c0
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleStrikeWaitOpponent_1169e9c0
#define battleStrikeWaitOpponent_Struct battleStrikeWaitOpponent_Struct__battleStrikeWaitOpponent_1169e9c0
#define battleStrikeWaitOpponentEnd battleStrikeWaitOpponentEnd__battleStrikeWaitOpponent_1169e9c0
#define battleStrikeMotion1DTurn_Struct battleStrikeMotion1DTurn_Struct__battleStrikeWaitOpponent_1169e9c0
extern void gobjSetMidProc();
typedef struct battleGrappleBreakRecover_Copy { s32 unk0; s32 unk4; s32 unk8; } battleGrappleBreakRecover_Copy;
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);
typedef struct battleStrikeMotion1DTurn_Struct { int unk0; int unk4; int unk8; } battleStrikeMotion1DTurn_Struct;
extern void *battleFighterMotionRequestIdx(s32, s32, s32);
typedef struct battleStrikeWaitOpponent_Struct {
    u8 pad[0x30];
    u32 pad0 : 9;
    u32 f : 2;
    u32 pad1 : 21;
    u8 pad3[0x2F9 - 0x34];
    u8 unk2F9;
    u8 pad2[0x392 - 0x2FA];
    u8 unk392;
} battleStrikeWaitOpponent_Struct;
void battleStrikeWaitOpponentEnd(void *arg0, void *arg1);


typedef struct battleStrikeWaitOpponent_Vec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} battleStrikeWaitOpponent_Vec;

typedef struct battleStrikeWaitOpponent_Arg0 {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x24];
    s32 unk5C;
} battleStrikeWaitOpponent_Arg0;
void battleStrikeWaitOpponent(battleStrikeWaitOpponent_Arg0 *arg0, s32 arg1) {
    s32 sp44;
    battleStrikeWaitOpponent_Struct *v;
    battleStrikeWaitOpponent_Vec sp2C;

    sp44 = arg0->unk5C;
    v = (battleStrikeWaitOpponent_Struct *) ((s32) arg0 == D_801BBCCC ? D_801BC03C : D_801BC3D8);
    if (arg0->unk36 != 0x11D) {
        battleFighterRotateToOpponent(arg0, 0);
    }
    if (v->f == 0) {
        v->f = v->unk2F9 + 2;
    }
    battleFighterMotionRequestIdx((void *) &sp2C, (s32) arg0, 0);
    if (motionBlendToAll(arg1, sp44, *(battleGrappleBreakRecover_Copy *) &sp2C, v->f != 0 ? 3 : 0xA) & 0xFF) {
        gobjSetMidProc(arg0, (void *) battleStrikeWaitOpponentEnd);
    }
    v->unk392 = 0;
}
#undef gobjSetMidProc
#undef motionBlendToAll
#undef battleFighterMotionRequestIdx
#undef battleGrappleBreakRecover_Copy
#undef battleStrikeWaitOpponent_Struct
#undef battleStrikeWaitOpponentEnd
#undef battleStrikeMotion1DTurn_Struct
#define battleStrikeWaitOpponentEnd battleStrikeWaitOpponentEnd__battleStrikeWaitOpponent
#undef battleStrikeWaitOpponentEnd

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
void battleStrikePrepare(battleStrikePrepare_Arg *arg0, s32 arg1);


typedef struct battleStrikeWaitOpponentEnd_Arg0 {
    u8 pad0[0x36];
    u16 unk36;
} battleStrikeWaitOpponentEnd_Arg0;
void battleStrikeWaitOpponentEnd(battleStrikeWaitOpponentEnd_Arg0 *arg0, void *arg1) {
    u8 *var_a3;
    u8 *var_a2;
    s32 var_v1;

    if (arg0 == *(void **)(gGameWork + 0xDC)) {
        var_a3 = D_801BC03C;
    } else {
        var_a3 = D_801BC3D8;
    }
    if (arg0 != *(void **)(gGameWork + 0xDC)) {
        var_a2 = D_801BC03C;
    } else {
        var_a2 = D_801BC3D8;
    }
    var_a3[0x392] = 0;
    if (arg0->unk36 == 0x11D) {
        var_v1 = 0;
    } else {
        var_v1 = battleFighterFaceOpponentStep((s32)arg0, (s32)arg1) & 0xFFFF;
    }
    if (!(var_a2[0x30] & 1) && (var_v1 == 0)) {
        if (arg0 == *(void **)(gGameWork + 0xDC)) {
            gGameWork[0x1030] = 0;
        } else {
            gGameWork[0x1030] = 1;
        }
        var_a3[0x2DD] = 0;
        if (var_a2[0x393] != 0) {
            var_a2[0x393] = 0;
            battleCommitCommandCost((s32)arg0);
        }
        if (var_a3[0x391] != 0) {
            gobjSetMidProc(arg0, battleStrikeMotion1DStart);
        } else {
            gobjSetMidProc(arg0, battleStrikePrepare);
        }
    }
    var_a3[0x392] = 0;
}

#define gobjSetMidProc gobjSetMidProc__battleStrikeMotion1DStart
#define motionBlendToAll motionBlendToAll__battleStrikeMotion1DStart
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleStrikeMotion1DStart
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleStrikeMotion1DStart
#define battleFighterStartTurnMotion battleFighterStartTurnMotion__battleStrikeMotion1DStart
#define battleFighterMotionIndex battleFighterMotionIndex__battleStrikeMotion1DStart
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleStrikeMotion1DStart
#define battleShotHitFxCreate battleShotHitFxCreate__battleStrikeMotion1DStart
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleStrikeMotion1DStart
#define battleStrikePlaySwingSound_Struct0 battleStrikePlaySwingSound_Struct0__battleStrikeMotion1DStart
#define battleGetLimbNodePos_Struct battleGetLimbNodePos_Struct__battleStrikeMotion1DStart
#define battleStrikeWaitOpponent_Struct battleStrikeWaitOpponent_Struct__battleStrikeMotion1DStart
#define battleStrikeMotion1DTurn battleStrikeMotion1DTurn__battleStrikeMotion1DStart
#define battleStrikeMotion1DTurn_Struct battleStrikeMotion1DTurn_Struct__battleStrikeMotion1DStart
#define battleStrikeMotion1DPlay battleStrikeMotion1DPlay__battleStrikeMotion1DStart
#define ZQ(a, b) a##_##b
#define ZP(a, b) ZQ(a, b)
typedef union battleItemUseOnOpponentEnd_Flags {
    s32 word;
    struct {
        u8 bit7 : 1;
        u8 rest0 : 6;
        u8 bit0 : 1;
        u8 bit15 : 1;
        u8 rest1 : 4;
        u8 low3 : 3;
        u8 pad[2];
    } b;
} battleItemUseOnOpponentEnd_Flags;
void gobjSetMidProc(void *arg0, void *arg1);
typedef struct battleGrappleBreakRecover_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleBreakRecover_Copy;
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);
typedef struct battleStrikeMotion1DTurn_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeMotion1DTurn_Struct;
extern void humanoidSetBodyMotion(s32, s32, s32, s32);
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
extern void *battleFighterMotionRequestIdx(s32, s32, s32);
extern void *battleShotHitFxCreate(s32, u8);
typedef struct battleStrikePlaySwingSound_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} battleStrikePlaySwingSound_Struct0;
typedef struct battleGetLimbNodePos_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} battleGetLimbNodePos_Struct;
typedef struct battleStrikeWaitOpponent_Struct {
    u8 pad[0x30];
    u32 pad0 : 9;
    u32 f : 2;
    u32 pad1 : 21;
    u8 pad3[0x2F9 - 0x34];
    u8 unk2F9;
    u8 pad2[0x392 - 0x2FA];
    u8 unk392;
} battleStrikeWaitOpponent_Struct;
void battleStrikeMotion1DTurn(s32 arg0, s32 arg1);
extern void battleStrikeMotion1DPlay();
extern s32 battleFighterMotionIndex(s32);
extern s32 battleFighterStartTurnMotion(void *, void *);

#undef gobjSetMidProc
#undef motionBlendToAll
#undef humanoidSetBodyMotion
#undef battleFighterSetCamFollow
#undef battleFighterStartTurnMotion
#undef battleFighterMotionIndex
#undef battleFighterMotionRequestIdx
#undef battleGrappleBreakRecover_Copy
#undef battleStrikePlaySwingSound_Struct0
#undef battleGetLimbNodePos_Struct
#undef battleStrikeWaitOpponent_Struct
#undef battleStrikeMotion1DTurn
#undef battleStrikeMotion1DTurn_Struct
#undef battleStrikeMotion1DPlay
#define gobjSetMidProc gobjSetMidProc__battleStrikeMotion1DStart_916c1541
#define motionBlendToAll motionBlendToAll__battleStrikeMotion1DStart_916c1541
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleStrikeMotion1DStart_916c1541
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleStrikeMotion1DStart_916c1541
#define battleFighterStartTurnMotion battleFighterStartTurnMotion__battleStrikeMotion1DStart_916c1541
#define battleFighterMotionIndex battleFighterMotionIndex__battleStrikeMotion1DStart_916c1541
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleStrikeMotion1DStart_916c1541
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleStrikeMotion1DStart_916c1541
#define battleStrikePlaySwingSound_Struct0 battleStrikePlaySwingSound_Struct0__battleStrikeMotion1DStart_916c1541
#define battleGetLimbNodePos_Struct battleGetLimbNodePos_Struct__battleStrikeMotion1DStart_916c1541
#define battleStrikeWaitOpponent_Struct battleStrikeWaitOpponent_Struct__battleStrikeMotion1DStart_916c1541
#define battleStrikeMotion1DTurn battleStrikeMotion1DTurn__battleStrikeMotion1DStart_916c1541
#define battleStrikeMotion1DTurn_Struct battleStrikeMotion1DTurn_Struct__battleStrikeMotion1DStart_916c1541
#define battleStrikeMotion1DPlay battleStrikeMotion1DPlay__battleStrikeMotion1DStart_916c1541
void gobjSetMidProc(void *arg0, void *arg1);
typedef struct battleGrappleBreakRecover_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleBreakRecover_Copy;
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);
typedef struct battleStrikeMotion1DTurn_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeMotion1DTurn_Struct;
extern void humanoidSetBodyMotion(s32, battleStrikeMotion1DTurn_Struct);
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
extern void *battleFighterMotionRequestIdx(s32, s32, s32);
typedef struct battleStrikePlaySwingSound_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} battleStrikePlaySwingSound_Struct0;
typedef struct battleGetLimbNodePos_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} battleGetLimbNodePos_Struct;
typedef struct battleStrikeWaitOpponent_Struct {
    u8 pad[0x30];
    u32 pad0 : 9;
    u32 f : 2;
    u32 pad1 : 21;
    u8 pad3[0x2F9 - 0x34];
    u8 unk2F9;
    u8 pad2[0x392 - 0x2FA];
    u8 unk392;
} battleStrikeWaitOpponent_Struct;
void battleStrikeMotion1DTurn(s32 arg0, s32 arg1);
extern void battleStrikeMotion1DPlay();
extern s32 battleFighterMotionIndex(s32);
extern s32 battleFighterStartTurnMotion(void *, void *);

void battleStrikeMotion1DStart(battleStrikePlaySwingSound_Struct0 *arg0, s32 arg1) {
    s32 sp44;
    s32 mode;
    u16 var_v1;
    u8 sp3D;
    battleStrikeWaitOpponent_Struct *var_s0;
    battleStrikeMotion1DTurn_Struct sp2C;

    sp44 = ((battleGetLimbNodePos_Struct *)arg0)->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        var_s0 = (battleStrikeWaitOpponent_Struct *)D_801BC03C;
    } else {
        var_s0 = (battleStrikeWaitOpponent_Struct *)D_801BC3D8;
    }
    battleFighterSetCamFollow(arg0, 1);
    if (arg0->unk36 == 0x11D) {
        sp3D = 0;
    } else {
        sp3D = battleFighterRotateToOpponent(arg0, 0);
    }
    if (battleFighterMotionIndex(sp44) == 0) {
        var_v1 = 1;
    } else {
        if (var_s0->f == 0) {
            var_s0->f = var_s0->unk2F9 + 2;
        }
        battleFighterMotionRequestIdx(&sp2C, (s32)arg0, 0);
        mode = (var_s0->f != 0) ? 3 : 10; var_v1 = motionBlendToAll(arg1, sp44, *(battleGrappleBreakRecover_Copy *)&sp2C, mode);
    }
    if (var_v1 != 0) {
        if (var_s0->f == 0) {
            var_s0->f = var_s0->unk2F9 + 2;
        }
        if (sp3D != 0) {
            battleFighterStartTurnMotion(arg0, arg1);
            gobjSetMidProc(arg0, battleStrikeMotion1DTurn);
        } else {
            battleFighterMotionRequestIdx(&sp2C, (s32)arg0, 0x1D);
            humanoidSetBodyMotion(arg1, sp2C);
            gobjSetMidProc(arg0, battleStrikeMotion1DPlay);
        }
    }
    var_s0->unk392 = 0;
}
#undef gobjSetMidProc
#undef motionBlendToAll
#undef humanoidSetBodyMotion
#undef battleFighterSetCamFollow
#undef battleFighterStartTurnMotion
#undef battleFighterMotionIndex
#undef battleFighterMotionRequestIdx
#undef battleGrappleBreakRecover_Copy
#undef battleStrikePlaySwingSound_Struct0
#undef battleGetLimbNodePos_Struct
#undef battleStrikeWaitOpponent_Struct
#undef battleStrikeMotion1DTurn
#undef battleStrikeMotion1DTurn_Struct
#undef battleStrikeMotion1DPlay
#define gobjSetMidProc gobjSetMidProc__battleStrikeMotion1DStart
#define motionBlendToAll motionBlendToAll__battleStrikeMotion1DStart
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleStrikeMotion1DStart
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleStrikeMotion1DStart
#define battleFighterStartTurnMotion battleFighterStartTurnMotion__battleStrikeMotion1DStart
#define battleFighterMotionIndex battleFighterMotionIndex__battleStrikeMotion1DStart
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleStrikeMotion1DStart
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleStrikeMotion1DStart
#define battleStrikePlaySwingSound_Struct0 battleStrikePlaySwingSound_Struct0__battleStrikeMotion1DStart
#define battleGetLimbNodePos_Struct battleGetLimbNodePos_Struct__battleStrikeMotion1DStart
#define battleStrikeWaitOpponent_Struct battleStrikeWaitOpponent_Struct__battleStrikeMotion1DStart
#define battleStrikeMotion1DTurn battleStrikeMotion1DTurn__battleStrikeMotion1DStart
#define battleStrikeMotion1DTurn_Struct battleStrikeMotion1DTurn_Struct__battleStrikeMotion1DStart
#define battleStrikeMotion1DPlay battleStrikeMotion1DPlay__battleStrikeMotion1DStart
#undef ZQ
#undef ZP
#undef gobjSetMidProc
#undef motionBlendToAll
#undef humanoidSetBodyMotion
#undef battleFighterSetCamFollow
#undef battleFighterStartTurnMotion
#undef battleFighterMotionIndex
#undef battleFighterMotionRequestIdx
#undef battleShotHitFxCreate
#undef battleGrappleBreakRecover_Copy
#undef battleStrikePlaySwingSound_Struct0
#undef battleGetLimbNodePos_Struct
#undef battleStrikeWaitOpponent_Struct
#undef battleStrikeMotion1DTurn
#undef battleStrikeMotion1DTurn_Struct
#undef battleStrikeMotion1DPlay

#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleStrikeMotion1DTurn
#define battleStrikeMotion1DPlay battleStrikeMotion1DPlay__battleStrikeMotion1DTurn
typedef struct battleStrikeMotion1DTurn_Struct { int unk0; int unk4; int unk8; } battleStrikeMotion1DTurn_Struct;
typedef struct battleStrikeMotion1DPlay_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} battleStrikeMotion1DPlay_StructArg;
extern void battleStrikeMotion1DPlay(battleStrikeMotion1DPlay_StructArg *arg0, s32 arg1);

extern void *battleFighterMotionRequestIdx(s32, s32, s32);

#undef battleFighterMotionRequestIdx
#undef battleStrikeMotion1DPlay
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleStrikeMotion1DTurn_cf0dc7aa
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleStrikeMotion1DTurn_cf0dc7aa
#define battleStrikeMotion1DTurn_Struct battleStrikeMotion1DTurn_Struct__battleStrikeMotion1DTurn_cf0dc7aa
#define battleStrikeMotion1DPlay battleStrikeMotion1DPlay__battleStrikeMotion1DTurn_cf0dc7aa
#define battleStrikeMotion1DPlay_StructArg battleStrikeMotion1DPlay_StructArg__battleStrikeMotion1DTurn_cf0dc7aa
typedef struct battleStrikeMotion1DTurn_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeMotion1DTurn_Struct;
extern void humanoidSetBodyMotion(s32, battleStrikeMotion1DTurn_Struct);
typedef struct battleStrikeMotion1DPlay_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} battleStrikeMotion1DPlay_StructArg;
void battleStrikeMotion1DPlay(battleStrikeMotion1DPlay_StructArg *arg0, s32 arg1);

typedef struct battleStrikeMotion1DTurn_State {
    u8 pad[0x392];
    u8 unk392;
} battleStrikeMotion1DTurn_State;
extern void *battleFighterMotionRequestIdx(s32, s32, s32);

void battleStrikeMotion1DTurn(s32 arg0, s32 arg1) {
    battleStrikeMotion1DTurn_State *state;
    battleStrikeMotion1DTurn_Struct sp18;

    if (arg0 == D_801BBCCC) {
        state = (battleStrikeMotion1DTurn_State *)D_801BC03C;
    } else {
        state = (battleStrikeMotion1DTurn_State *)D_801BC3D8;
    }
    if (battleFighterFaceOpponentStep(arg0, arg1) == 0) {
        battleFighterMotionRequestIdx(&sp18, arg0, 0x1D);
        humanoidSetBodyMotion(arg1, sp18);
        gobjSetMidProc(arg0, (void (*)(void))battleStrikeMotion1DPlay);
    }
    state->unk392 = 0;
}
#undef humanoidSetBodyMotion
#undef battleFighterMotionRequestIdx
#undef battleStrikeMotion1DTurn_Struct
#undef battleStrikeMotion1DPlay
#undef battleStrikeMotion1DPlay_StructArg
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleStrikeMotion1DTurn
#define battleStrikeMotion1DPlay battleStrikeMotion1DPlay__battleStrikeMotion1DTurn
#undef battleFighterMotionRequestIdx
#undef battleStrikeMotion1DPlay

#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleStrikeMotion1DPlay
#define battleGrabTry_Obj battleGrabTry_Obj__battleStrikeMotion1DPlay
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleStrikeMotion1DPlay
#define battleStrikeMotion1DPlay_StructArg battleStrikeMotion1DPlay_StructArg__battleStrikeMotion1DPlay
extern void *battleFighterMotionRequestIdx(s32, s32, s32);
typedef struct battleGrappleBreakRecover_Copy { s32 a; s32 b; s32 c; } battleGrappleBreakRecover_Copy;
typedef struct battleGrabTry_Obj { u8 pad[0x5C]; s32 unk5C; } battleGrabTry_Obj;

typedef struct battleStrikeMotion1DPlay_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} battleStrikeMotion1DPlay_StructArg;

#undef battleFighterMotionRequestIdx
#undef battleStrikeMotion1DPlay_StructArg
#define gobjSetMidProc gobjSetMidProc__battleStrikeMotion1DPlay_dcaea131
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleStrikeMotion1DPlay_dcaea131
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleStrikeMotion1DPlay_dcaea131
#define battleStrikeMotion1DTurn_Struct battleStrikeMotion1DTurn_Struct__battleStrikeMotion1DPlay_dcaea131
#define battleStrikeMotion1DPlay_StructArg battleStrikeMotion1DPlay_StructArg__battleStrikeMotion1DPlay_dcaea131
#define battleStrikePrepare battleStrikePrepare__battleStrikeMotion1DPlay_dcaea131
typedef struct battleStrikeMotion1DTurn_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeMotion1DTurn_Struct;
void gobjSetMidProc(void *arg0, void *arg1);
void battleStrikePrepare();
extern void humanoidSetBodyMotion(s32, battleStrikeMotion1DTurn_Struct);
extern void *battleFighterMotionRequestIdx(s32, s32, s32);

typedef struct battleStrikeMotion1DPlay_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} battleStrikeMotion1DPlay_StructArg;

typedef struct battleStrikeMotion1DPlay_State {
    u8 pad[0x392];
    u8 unk392;
} battleStrikeMotion1DPlay_State;

void battleStrikeMotion1DPlay(battleStrikeMotion1DPlay_StructArg *arg0, s32 arg1) {
    s32 hit;
    battleStrikeMotion1DPlay_State *state;
    s32 temp_a2;
    battleStrikeMotion1DTurn_Struct position;

    temp_a2 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        state = (battleStrikeMotion1DPlay_State *)D_801BC03C;
    } else {
        state = (battleStrikeMotion1DPlay_State *)D_801BC3D8;
    }
    hit = motionPlay(arg1, temp_a2);
    if (hit != 0) {
        battleFighterMotionRequestIdx(&position, (s32)arg0, 0);
        humanoidSetBodyMotion(arg1, position);
        gobjSetMidProc(arg0, battleStrikePrepare);
    }
    state->unk392 = 0;
}
#undef gobjSetMidProc
#undef humanoidSetBodyMotion
#undef battleFighterMotionRequestIdx
#undef battleStrikeMotion1DTurn_Struct
#undef battleStrikeMotion1DPlay_StructArg
#undef battleStrikePrepare
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleStrikeMotion1DPlay
#define battleStrikeMotion1DPlay_StructArg battleStrikeMotion1DPlay_StructArg__battleStrikeMotion1DPlay
#undef battleFighterMotionRequestIdx
#undef battleGrabTry_Obj
#undef battleGrappleBreakRecover_Copy
#undef battleStrikeMotion1DPlay_StructArg

#define D_803863FC D_803863FC__battleStrikePrepare
#define battleStrikeRangeLevel battleStrikeRangeLevel__battleStrikePrepare
#define battleStrikeSetHitNodes battleStrikeSetHitNodes__battleStrikePrepare
#define battleStrikeMain battleStrikeMain__battleStrikePrepare
#define battleComboStrikeMain battleComboStrikeMain__battleStrikePrepare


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
#undef D_803863FC
#undef battleStrikeRangeLevel
#undef battleStrikeSetHitNodes
#undef battleStrikeMain
#undef battleComboStrikeMain

#undef battleStrikeHitTiming
#define motionScaleFrames motionScaleFrames__battleStrikeHitTiming
#define battleGetStrikeEntry battleGetStrikeEntry__battleStrikeHitTiming
extern u16 motionScaleFrames();


typedef struct battleStrikeHitTiming_StructA {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u8 pad8[0x8];
    s32 *unk10;
    u8 pad14[4];
    s32 *unk18;
} battleStrikeHitTiming_StructA;

typedef struct battleStrikeHitTiming_StructB {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} battleStrikeHitTiming_StructB;

typedef struct battleStrikeHitTiming_StructC {
    u8 pad0[0x2F4];
    f32 unk2F4;
} battleStrikeHitTiming_StructC;

typedef struct battleStrikeHitTiming_Obj {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleStrikeHitTiming_Obj;
extern void *battleGetStrikeEntry(void *);

#define b ((battleStrikeHitTiming_StructB *)arg0)

#undef b
#undef motionScaleFrames
#undef battleGetStrikeEntry
#define motionScaleFrames motionScaleFrames__battleStrikeHitTiming_acf80111
#define battleGetStrikeEntry battleGetStrikeEntry__battleStrikeHitTiming_acf80111
#define battleStrikeHitTiming_Obj battleStrikeHitTiming_Obj__battleStrikeHitTiming_acf80111
#define battleStrikeHitTiming_StructA battleStrikeHitTiming_StructA__battleStrikeHitTiming_acf80111
#define battleStrikeHitTiming_StructB battleStrikeHitTiming_StructB__battleStrikeHitTiming_acf80111
#define battleStrikeHitTiming_StructC battleStrikeHitTiming_StructC__battleStrikeHitTiming_acf80111
typedef struct battleStrikeHitTiming_Obj {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleStrikeHitTiming_Obj;
typedef struct battleStrikeHitTiming_StructC {
    u8 pad0[0x2F4];
    f32 unk2F4;
} battleStrikeHitTiming_StructC;

extern u16 motionScaleFrames();


typedef struct battleStrikeHitTiming_StructA {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u8 pad8[0x8];
    s32 *unk10;
    u8 pad14[4];
    s32 *unk18;
} battleStrikeHitTiming_StructA;

typedef struct battleStrikeHitTiming_StructB {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} battleStrikeHitTiming_StructB;
extern void *battleGetStrikeEntry(void *);

#define ANIM_RATE 1
#define DPRINT(args)

#define b ((battleStrikeHitTiming_StructB *)arg0)

f32 battleStrikeHitTiming(battleStrikeHitTiming_Obj *arg0) {
    u8 *t0;
    s32 v1;
    battleStrikeHitTiming_StructC *c;
    battleStrikeHitTiming_StructA *a;

    t0 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        c = (battleStrikeHitTiming_StructC *)D_801BC03C;
    } else {
        c = (battleStrikeHitTiming_StructC *)D_801BC3D8;
    }
    a = battleGetStrikeEntry(c);
    c->unk2F4 = 0.0f;
    arg0 = (battleStrikeHitTiming_Obj *)(t0 + 0x1C);
    if (arg0) {
        DPRINT((arg0));
    }
    v1 = b->unk0;
    if (t0) {
        DPRINT((t0));
    }
    if (v1 == *a->unk10) {
        if (b->unk4 < motionScaleFrames((u32)((f32)a->unk4 * b->unk8) & 0xFFFF) - 1) {
            c->unk2F4 = 0.0f;
        } else {
            if (b->unk4 < motionScaleFrames((u32)((f32)a->unk6 * b->unk8) & 0xFFFF)) {
                if (a->unk6 - a->unk4 > 0) {
                    c->unk2F4 = ((f64)(f32)b->unk4 - (f64)((f32)a->unk4 * b->unk8) * ANIM_RATE) / (f64)(f32)((f64)((f32)(a->unk6 - a->unk4) * b->unk8) * ANIM_RATE);
                } else {
                    c->unk2F4 = 0.5f;
                }
            } else {
                c->unk2F4 = 1.0f;
            }
        }
    } else if (v1 == *a->unk18) {
        if (b->unk4 < 2) {
            c->unk2F4 = 1.0 - (((f64)b->unk4 + 1.0) / 3.0);
        }
    }
    return c->unk2F4;
}
#undef ANIM_RATE
#undef DPRINT
#undef b
#undef motionScaleFrames
#undef battleGetStrikeEntry
#undef battleStrikeHitTiming_Obj
#undef battleStrikeHitTiming_StructA
#undef battleStrikeHitTiming_StructB
#undef battleStrikeHitTiming_StructC
#define b ((battleStrikeHitTiming_StructB *)arg0)
#define motionScaleFrames motionScaleFrames__battleStrikeHitTiming
#define battleGetStrikeEntry battleGetStrikeEntry__battleStrikeHitTiming
#undef b
#undef motionScaleFrames
#undef battleGetStrikeEntry
#define battleStrikeHitTiming battleStrikeHitTiming__decl



f32 battleGetHitTiming(s32 arg0) {
    u8 *var_v0;

    if (arg0 == D_801BBCCC) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    if (var_v0[0x2D8] == 8) {
        return battleDownAttackHitTiming((void *)arg0);
    }
    return battleStrikeHitTiming();
}



#define motionScaleFrames motionScaleFrames__battleStrikeHitWindowStart
#define humanoidSetHandModels humanoidSetHandModels__battleStrikeHitWindowStart
#define modelPlayVoiceResetExtra modelPlayVoiceResetExtra__battleStrikeHitWindowStart
extern u16 motionScaleFrames();


typedef struct battleStrikeHitWindowStart_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleStrikeHitWindowStart_Copy;

typedef struct battleStrikeHitWindowStart_Inner {
    u8 pad0[0x1C];
    battleStrikeHitWindowStart_Copy unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
} battleStrikeHitWindowStart_Inner;

typedef struct battleStrikeHitWindowStart_Arg0 {
    u8 pad0[0x5C];
    battleStrikeHitWindowStart_Inner *unk5C;
} battleStrikeHitWindowStart_Arg0;

typedef struct battleStrikeHitWindowStart_Arg2 {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x10 - 6];
    s32 unk10;
} battleStrikeHitWindowStart_Arg2;

typedef struct battleStrikeHitWindowStart_Arg3 {
    u8 pad0[8];
    s16 unk8;
    u8 padA[0x2D8 - 0xA];
    u8 unk2D8;
    u8 pad2D9[0x2DE - 0x2D9];
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[0x2F4 - 0x2E9];
    f32 unk2F4;
    u8 pad2F8[0x300 - 0x2F8];
    u16 unk300;
    u16 unk302;
    u8 pad304[0x32C - 0x304];
    u8 unk32C;
    u8 pad32D[0x375 - 0x32D];
    u8 unk375;
    u8 unk376;
    u8 pad377[0x394 - 0x377];
    u8 unk394;
} battleStrikeHitWindowStart_Arg3;

typedef struct battleStrikeHitWindowStart_Arg4 {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 unk30;
    u8 pad34[0x2F8 - 0x34];
    u8 unk2F8;
} battleStrikeHitWindowStart_Arg4;
extern void humanoidSetHandModels();
extern void modelPlayVoiceResetExtra(void *, s32, u16);

void battleStrikeHitWindowStart(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4) {
    battleStrikeHitWindowStart_Arg2 *a2;
    battleStrikeHitWindowStart_Arg3 *a3;
    s16 cur;
    u16 max;
    battleStrikeHitWindowStart_Copy *copy;
    u16 var_s0;

    a2 = (battleStrikeHitWindowStart_Arg2 *) arg2;
    a3 = (battleStrikeHitWindowStart_Arg3 *) arg3;
    var_s0 = 0;
    if ((((battleStrikeHitWindowStart_Arg0 *) arg0)->unk5C->unk80 == 0) && (((battleStrikeHitWindowStart_Arg0 *) arg0)->unk5C->unk7C == a2->unk10)) {
        copy = &((battleStrikeHitWindowStart_Arg0 *) arg0)->unk5C->unk1C;
        if (copy->unk4 == motionScaleFrames((u16) ((f32) (u32) a2->unk4 * copy->unk8))) {
            a3->unk2DE = 1;
            a3->unk2E8 = 0;
            a3->unk32C = 0;
            a3->unk394 = 0;
            a3->unk2F4 = 0.0f;
            if (((((battleStrikeHitWindowStart_Arg4 *) arg4)->unk30 * 2 >> 30) == 0) && (((battleStrikeHitWindowStart_Arg4 *) arg4)->unk2 > 0)) {
                ((battleStrikeHitWindowStart_Arg4 *) arg4)->unk2F8 = 0;
            }
            humanoidSetHandModels(arg0, arg1, 1);
            if ((a3->unk2D8 == 9) || (a3->unk2D8 == 0xA)) {
                if (a3->unk375 >= a3->unk376) {
                    var_s0 = 4;
                } else {
                    var_s0 = 1;
                }
            } else if (a3->unk300 >= 0x64) {
                cur = a3->unk8;
                max = a3->unk302;
                if (cur == max) {
                    var_s0 = 4;
                } else {
                    if ((f64) cur * 0.8 <= (f64) (u32) max) {
                        var_s0 = 1;
                    }
                }
            }
            if (var_s0 != 0) {
                modelPlayVoiceResetExtra(arg0, arg1, var_s0);
            }
        }
    }
}
#undef motionScaleFrames
#undef humanoidSetHandModels
#undef modelPlayVoiceResetExtra

#define battleStrikeClearHitNodes battleStrikeClearHitNodes__battleStrikeHitCheckEnd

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
#undef battleStrikeClearHitNodes


typedef struct battleStrikeSetAfterHitMotion_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} battleStrikeSetAfterHitMotion_StructA;

typedef struct battleStrikeSetAfterHitMotion_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} battleStrikeSetAfterHitMotion_StructB;

typedef struct battleStrikeSetAfterHitMotion_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} battleStrikeSetAfterHitMotion_StructC;

void battleStrikeSetAfterHitMotion(battleStrikeSetAfterHitMotion_StructA *arg0, battleStrikeSetAfterHitMotion_StructB *arg1, battleStrikeSetAfterHitMotion_StructC *arg2) {
    arg1->unk80 = 2;
    if (arg0->unk2D8 == 0xD && arg0->unk2DB != 0) {
        arg1->unk7C = arg2->unk1C;
        arg1->unk84 = 4;
        return;
    }
    arg1->unk7C = arg2->unk14;
    arg1->unk84 = 1;
}

#undef battleStrikeHitTiming
#define D_800112B0 D_800112B0__battleStrikeMain
#define D_80367288 D_80367288__battleStrikeMain
#define gobjSetMidProc gobjSetMidProc__battleStrikeMain
#define motionScaleFrames motionScaleFrames__battleStrikeMain
#define randInt randInt__battleStrikeMain
#define func_801DB480 func_801DB480__battleStrikeMain
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleStrikeMain
#define battleFighterRumblePlay battleFighterRumblePlay__battleStrikeMain
#define battleStrikeRangeLevel battleStrikeRangeLevel__battleStrikeMain
#define battleGetStrikeLimbPos battleGetStrikeLimbPos__battleStrikeMain
#define battleStrikeHitQuadrant_Struct battleStrikeHitQuadrant_Struct__battleStrikeMain
#define battleStrikeHitTiming battleStrikeHitTiming__battleStrikeMain
#define battleStrikeHitTiming_Obj battleStrikeHitTiming_Obj__battleStrikeMain
#define battleStrikeHitTiming_StructB battleStrikeHitTiming_StructB__battleStrikeMain
#define battleStrikeHitWindowStart battleStrikeHitWindowStart__battleStrikeMain
#define battleStrikeHitCheckEnd battleStrikeHitCheckEnd__battleStrikeMain
#define battleStrikeHitCheckEnd_Struct battleStrikeHitCheckEnd_Struct__battleStrikeMain
#define battleStrikeSetAfterHitMotion battleStrikeSetAfterHitMotion__battleStrikeMain
#define battleStrikeSetAfterHitMotion_StructA battleStrikeSetAfterHitMotion_StructA__battleStrikeMain
#define battleStrikeSetAfterHitMotion_StructB battleStrikeSetAfterHitMotion_StructB__battleStrikeMain
#define battleStrikeSetAfterHitMotion_StructC battleStrikeSetAfterHitMotion_StructC__battleStrikeMain
#define battleStrikeStopped battleStrikeStopped__battleStrikeMain
#define battleComboStrikeMain_StructActor battleComboStrikeMain_StructActor__battleStrikeMain
#define battleComboStrikeMain_StructEffect battleComboStrikeMain_StructEffect__battleStrikeMain
#define battleComboStrikeMain_StructFlags battleComboStrikeMain_StructFlags__battleStrikeMain
#define battleComboStrikeMain_StructGlobals battleComboStrikeMain_StructGlobals__battleStrikeMain
#define battleComboStrikeMain_StructSub battleComboStrikeMain_StructSub__battleStrikeMain
#define battleComboStrikeMain_StructValue battleComboStrikeMain_StructValue__battleStrikeMain
#define battleMotionCamStart battleMotionCamStart__battleStrikeMain
#define G ((battleComboStrikeMain_StructGlobals *)gGameWork)
#define b ((battleStrikeHitTiming_StructB *)arg0)
#define HHEAT(x) xbz))
typedef struct battleComboStrikeMain_StructFlags {
    u8 pad0[2];
    u16 unk2;
} battleComboStrikeMain_StructFlags;
typedef struct battleComboStrikeMain_StructValue {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleComboStrikeMain_StructValue;
typedef struct battleComboStrikeMain_StructSub {
    u8 pad0[0x1C];
    battleComboStrikeMain_StructValue unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} battleComboStrikeMain_StructSub;
typedef struct battleComboStrikeMain_StructActor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleComboStrikeMain_StructSub *unk5C;
    u8 pad60[8];
    battleComboStrikeMain_StructFlags *unk68;
} battleComboStrikeMain_StructActor;
typedef struct battleComboStrikeMain_StructEffect {
    u8 pad0[0x5C];
    u16 unk5C;
} battleComboStrikeMain_StructEffect;
typedef struct battleComboStrikeMain_StructGlobals {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    battleComboStrikeMain_StructActor *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleComboStrikeMain_StructActor *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
    u8 pad1031[0x1118 - 0x1031];
    battleComboStrikeMain_StructEffect *unk1118;
} battleComboStrikeMain_StructGlobals;
#define G ((battleComboStrikeMain_StructGlobals *)gGameWork)
#define b ((battleStrikeHitTiming_StructB *)arg0)
extern void gobjSetMidProc();
extern u16 motionScaleFrames();
extern s32 func_801DB480(void *, s32, f32, u8);
extern void battleFighterSetCamFollow();
extern s32 battleFighterRumblePlay(s32, u16, u8);
s32 battleStrikeRangeLevel(void *arg0, u8 arg1);
typedef struct battleStrikeHitQuadrant_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeHitQuadrant_Struct;
void battleGetStrikeLimbPos(struct battleStrikeHitQuadrant_Struct *arg0, s32 arg1, s32 arg2);
typedef struct battleStrikeHitTiming_Obj {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleStrikeHitTiming_Obj;
f32 battleStrikeHitTiming(battleStrikeHitTiming_Obj *arg0);
extern void battleStrikeHitWindowStart(void *, s32, void *, void *, void *);
typedef struct battleStrikeHitCheckEnd_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} battleStrikeHitCheckEnd_Struct;
void battleStrikeHitCheckEnd(s32 arg0, s32 arg1, battleStrikeHitCheckEnd_Struct *arg2);
typedef struct battleStrikeSetAfterHitMotion_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} battleStrikeSetAfterHitMotion_StructA;
typedef struct battleStrikeSetAfterHitMotion_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} battleStrikeSetAfterHitMotion_StructB;
typedef struct battleStrikeSetAfterHitMotion_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} battleStrikeSetAfterHitMotion_StructC;
void battleStrikeSetAfterHitMotion(battleStrikeSetAfterHitMotion_StructA *arg0, battleStrikeSetAfterHitMotion_StructB *arg1, battleStrikeSetAfterHitMotion_StructC *arg2);
void battleStrikeStopped(u8 *arg0, s32 arg1);
extern void battleMotionCamStart(void *, f32);

#undef b
#undef G

typedef struct battleStrikeMain_Val {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleStrikeMain_Val;

typedef struct battleStrikeMain_Sub {
    u8 pad0[0x1C];
    battleStrikeMain_Val unk1C;
    u8 pad28[0x74 - 0x28];
    u8 unk74;
    u8 pad75[0x7C - 0x75];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} battleStrikeMain_Sub;

typedef struct battleStrikeMain_Obj {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleStrikeMain_Sub *unk5C;
} battleStrikeMain_Obj;

typedef struct battleStrikeMain_Res {
    u8 pad0[6];
    u16 unk6;
    u8 pad8[8];
    s32 unk10;
    u8 pad14[4];
    s32 unk18;
} battleStrikeMain_Res;

typedef struct battleStrikeMain_Eff {
    u8 pad0[0x5C];
    u16 unk5C;
} battleStrikeMain_Eff;

typedef struct battleStrikeMain_State {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x10];
    u32 pad30a : 9;
    u32 mode : 2;
    u32 pad30c : 21;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA;
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x300 - 0x2E9];
    u16 unk300;
    u8 pad302[0x314 - 0x302];
    u8 unk314[0xC];
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x392 - 0x32D];
    u8 unk392;
} battleStrikeMain_State;

typedef struct battleStrikeMain_Globals {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    battleStrikeMain_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleStrikeMain_Obj *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
    u8 pad1031[0x1118 - 0x1031];
    battleStrikeMain_Eff *unk1118;
} battleStrikeMain_Globals;

#define GL ((battleStrikeMain_Globals *)gGameWork)
extern s32 randInt();
extern void D_80367288(s32, s32, u8);
extern void D_800112B0(s32, void *);

#undef D_800112B0
#undef D_80367288
#undef GL
#undef gobjSetMidProc
#undef motionScaleFrames
#undef randInt
#undef func_801DB480
#undef battleFighterSetCamFollow
#undef battleFighterRumblePlay
#undef battleStrikeRangeLevel
#undef battleGetStrikeLimbPos
#undef battleStrikeHitQuadrant_Struct
#undef battleStrikeHitTiming
#undef battleStrikeHitTiming_Obj
#undef battleStrikeHitWindowStart
#undef battleStrikeHitCheckEnd
#undef battleStrikeHitCheckEnd_Struct
#undef battleStrikeSetAfterHitMotion
#undef battleStrikeSetAfterHitMotion_StructA
#undef battleStrikeSetAfterHitMotion_StructB
#undef battleStrikeSetAfterHitMotion_StructC
#undef battleStrikeStopped
#undef battleMotionCamStart
#define D_800112B0 D_800112B0__battleStrikeMain_ac14ee81
#define D_80367288 D_80367288__battleStrikeMain_ac14ee81
#define gobjSetMidProc gobjSetMidProc__battleStrikeMain_ac14ee81
#define motionScaleFrames motionScaleFrames__battleStrikeMain_ac14ee81
#define randInt randInt__battleStrikeMain_ac14ee81
#define func_801DB480 func_801DB480__battleStrikeMain_ac14ee81
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleStrikeMain_ac14ee81
#define battleFighterRumblePlay battleFighterRumblePlay__battleStrikeMain_ac14ee81
#define battleStrikeRangeLevel battleStrikeRangeLevel__battleStrikeMain_ac14ee81
#define battleGetStrikeLimbPos battleGetStrikeLimbPos__battleStrikeMain_ac14ee81
#define battleStrikeHitQuadrant_Struct battleStrikeHitQuadrant_Struct__battleStrikeMain_ac14ee81
#define battleStrikeHitTiming battleStrikeHitTiming__battleStrikeMain_ac14ee81
#define battleStrikeHitTiming_Obj battleStrikeHitTiming_Obj__battleStrikeMain_ac14ee81
#define battleStrikeHitWindowStart battleStrikeHitWindowStart__battleStrikeMain_ac14ee81
#define battleStrikeHitCheckEnd battleStrikeHitCheckEnd__battleStrikeMain_ac14ee81
#define battleStrikeHitCheckEnd_Struct battleStrikeHitCheckEnd_Struct__battleStrikeMain_ac14ee81
#define battleStrikeSetAfterHitMotion battleStrikeSetAfterHitMotion__battleStrikeMain_ac14ee81
#define battleStrikeSetAfterHitMotion_StructA battleStrikeSetAfterHitMotion_StructA__battleStrikeMain_ac14ee81
#define battleStrikeSetAfterHitMotion_StructB battleStrikeSetAfterHitMotion_StructB__battleStrikeMain_ac14ee81
#define battleStrikeSetAfterHitMotion_StructC battleStrikeSetAfterHitMotion_StructC__battleStrikeMain_ac14ee81
#define battleStrikeMain_Eff battleStrikeMain_Eff__battleStrikeMain_ac14ee81
#define battleStrikeMain_Globals battleStrikeMain_Globals__battleStrikeMain_ac14ee81
#define battleStrikeMain_Obj battleStrikeMain_Obj__battleStrikeMain_ac14ee81
#define battleStrikeMain_Res battleStrikeMain_Res__battleStrikeMain_ac14ee81
#define battleStrikeMain_State battleStrikeMain_State__battleStrikeMain_ac14ee81
#define battleStrikeMain_Sub battleStrikeMain_Sub__battleStrikeMain_ac14ee81
#define battleStrikeMain_Val battleStrikeMain_Val__battleStrikeMain_ac14ee81
#define battleStrikeStopped battleStrikeStopped__battleStrikeMain_ac14ee81
#define battleMotionCamStart battleMotionCamStart__battleStrikeMain_ac14ee81
extern void gobjSetMidProc();
extern u16 motionScaleFrames();
extern s32 func_801DB480(void *, s32, f32, u8);
extern void battleFighterSetCamFollow();
extern s32 battleFighterRumblePlay(s32, u16, u8);
s32 battleStrikeRangeLevel(void *arg0, u8 arg1);
typedef struct battleStrikeHitQuadrant_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeHitQuadrant_Struct;
void battleGetStrikeLimbPos(struct battleStrikeHitQuadrant_Struct *arg0, s32 arg1, s32 arg2);
typedef struct battleStrikeHitTiming_Obj {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleStrikeHitTiming_Obj;
f32 battleStrikeHitTiming(battleStrikeHitTiming_Obj *arg0);
void battleStrikeHitWindowStart(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4);
typedef struct battleStrikeHitCheckEnd_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} battleStrikeHitCheckEnd_Struct;
void battleStrikeHitCheckEnd(s32 arg0, s32 arg1, battleStrikeHitCheckEnd_Struct *arg2);
typedef struct battleStrikeSetAfterHitMotion_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} battleStrikeSetAfterHitMotion_StructA;
typedef struct battleStrikeSetAfterHitMotion_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} battleStrikeSetAfterHitMotion_StructB;
typedef struct battleStrikeSetAfterHitMotion_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} battleStrikeSetAfterHitMotion_StructC;
void battleStrikeSetAfterHitMotion(battleStrikeSetAfterHitMotion_StructA *arg0, battleStrikeSetAfterHitMotion_StructB *arg1, battleStrikeSetAfterHitMotion_StructC *arg2);
void battleStrikeStopped(u8 *arg0, s32 arg1);
extern void battleMotionCamStart(void *, f32);


typedef struct battleStrikeMain_Val {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleStrikeMain_Val;

typedef struct battleStrikeMain_Sub {
    u8 pad0[0x1C];
    battleStrikeMain_Val unk1C;
    u8 pad28[0x74 - 0x28];
    u8 unk74;
    u8 pad75[0x7C - 0x75];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} battleStrikeMain_Sub;

typedef struct battleStrikeMain_Obj {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleStrikeMain_Sub *unk5C;
} battleStrikeMain_Obj;

typedef struct battleStrikeMain_Res {
    u8 pad0[6];
    u16 unk6;
    u8 pad8[8];
    s32 unk10;
    u8 pad14[4];
    s32 unk18;
} battleStrikeMain_Res;

typedef struct battleStrikeMain_Eff {
    u8 pad0[0x5C];
    u16 unk5C;
} battleStrikeMain_Eff;

typedef struct battleStrikeMain_State {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x10];
    u32 pad30a : 9;
    u32 mode : 2;
    u32 pad30c : 21;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA;
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x300 - 0x2E9];
    u16 unk300;
    u8 pad302[0x314 - 0x302];
    u8 unk314[0xC];
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x392 - 0x32D];
    u8 unk392;
} battleStrikeMain_State;

typedef struct battleStrikeMain_Globals {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    battleStrikeMain_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleStrikeMain_Obj *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
    u8 pad1031[0x1118 - 0x1031];
    battleStrikeMain_Eff *unk1118;
} battleStrikeMain_Globals;

#define GL ((battleStrikeMain_Globals *)gGameWork)
extern s32 randInt();
extern void D_80367288(s32, s32, u8);
extern void D_800112B0(s32, void *);

#undef D_800112B0
#undef D_80367288
#undef GL
#undef gobjSetMidProc
#undef motionScaleFrames
#undef randInt
#undef func_801DB480
#undef battleFighterSetCamFollow
#undef battleFighterRumblePlay
#undef battleStrikeRangeLevel
#undef battleGetStrikeLimbPos
#undef battleStrikeHitQuadrant_Struct
#undef battleStrikeHitTiming
#undef battleStrikeHitTiming_Obj
#undef battleStrikeHitWindowStart
#undef battleStrikeHitCheckEnd
#undef battleStrikeHitCheckEnd_Struct
#undef battleStrikeSetAfterHitMotion
#undef battleStrikeSetAfterHitMotion_StructA
#undef battleStrikeSetAfterHitMotion_StructB
#undef battleStrikeSetAfterHitMotion_StructC
#undef battleStrikeStopped
#undef battleComboStrikeMain_StructActor
#undef battleComboStrikeMain_StructFlags
#undef battleComboStrikeMain_StructSub
#undef battleComboStrikeMain_StructValue
#undef battleMotionCamStart
#define D_800112B0 D_800112B0__battleStrikeMain_6362f8a5
#define D_8013AE20 D_8013AE20__battleStrikeMain_6362f8a5
#define D_80360588 D_80360588__battleStrikeMain_6362f8a5
#define D_80367288 D_80367288__battleStrikeMain_6362f8a5
#define gobjSetMidProc gobjSetMidProc__battleStrikeMain_6362f8a5
#define motionScaleFrames motionScaleFrames__battleStrikeMain_6362f8a5
#define randInt randInt__battleStrikeMain_6362f8a5
#define func_801DB480 func_801DB480__battleStrikeMain_6362f8a5
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleStrikeMain_6362f8a5
#define battleFighterRumblePlay battleFighterRumblePlay__battleStrikeMain_6362f8a5
#define battleStrikeRangeLevel battleStrikeRangeLevel__battleStrikeMain_6362f8a5
#define battleGetStrikeLimbPos battleGetStrikeLimbPos__battleStrikeMain_6362f8a5
#define battleStrikeHitQuadrant_Struct battleStrikeHitQuadrant_Struct__battleStrikeMain_6362f8a5
#define battleStrikeHitTiming battleStrikeHitTiming__battleStrikeMain_6362f8a5
#define battleStrikeHitTiming_Obj battleStrikeHitTiming_Obj__battleStrikeMain_6362f8a5
#define battleStrikeHitWindowStart battleStrikeHitWindowStart__battleStrikeMain_6362f8a5
#define battleStrikeHitCheckEnd battleStrikeHitCheckEnd__battleStrikeMain_6362f8a5
#define battleStrikeHitCheckEnd_Struct battleStrikeHitCheckEnd_Struct__battleStrikeMain_6362f8a5
#define battleStrikeSetAfterHitMotion battleStrikeSetAfterHitMotion__battleStrikeMain_6362f8a5
#define battleStrikeSetAfterHitMotion_StructA battleStrikeSetAfterHitMotion_StructA__battleStrikeMain_6362f8a5
#define battleStrikeSetAfterHitMotion_StructB battleStrikeSetAfterHitMotion_StructB__battleStrikeMain_6362f8a5
#define battleStrikeSetAfterHitMotion_StructC battleStrikeSetAfterHitMotion_StructC__battleStrikeMain_6362f8a5
#define battleStrikeStopped battleStrikeStopped__battleStrikeMain_6362f8a5
#define battleStrikeFollowThrough battleStrikeFollowThrough__battleStrikeMain_6362f8a5
#define battleComboStrikeMain_StructActor battleComboStrikeMain_StructActor__battleStrikeMain_6362f8a5
#define battleComboStrikeMain_StructFlags battleComboStrikeMain_StructFlags__battleStrikeMain_6362f8a5
#define battleComboStrikeMain_StructSub battleComboStrikeMain_StructSub__battleStrikeMain_6362f8a5
#define battleComboStrikeMain_StructValue battleComboStrikeMain_StructValue__battleStrikeMain_6362f8a5
#define battleStrikeGuardedHit battleStrikeGuardedHit__battleStrikeMain_6362f8a5
#define battleMotionCamStart battleMotionCamStart__battleStrikeMain_6362f8a5
void gobjSetMidProc(void *arg0, void *arg1);
extern u16 motionScaleFrames();
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
s32 battleStrikeRangeLevel(void *arg0, u8 arg1);
typedef struct battleStrikeHitQuadrant_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeHitQuadrant_Struct;
void battleGetStrikeLimbPos(struct battleStrikeHitQuadrant_Struct *arg0, s32 arg1, s32 arg2);
typedef struct battleStrikeHitTiming_Obj {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleStrikeHitTiming_Obj;
f32 battleStrikeHitTiming(battleStrikeHitTiming_Obj *arg0);
void battleStrikeHitWindowStart(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4);
typedef struct battleStrikeHitCheckEnd_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} battleStrikeHitCheckEnd_Struct;
void battleStrikeHitCheckEnd(s32 arg0, s32 arg1, battleStrikeHitCheckEnd_Struct *arg2);
typedef struct battleStrikeSetAfterHitMotion_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} battleStrikeSetAfterHitMotion_StructA;
typedef struct battleStrikeSetAfterHitMotion_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} battleStrikeSetAfterHitMotion_StructB;
typedef struct battleStrikeSetAfterHitMotion_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} battleStrikeSetAfterHitMotion_StructC;
void battleStrikeSetAfterHitMotion(battleStrikeSetAfterHitMotion_StructA *arg0, battleStrikeSetAfterHitMotion_StructB *arg1, battleStrikeSetAfterHitMotion_StructC *arg2);
void battleStrikeStopped(u8 *arg0, s32 arg1);
typedef struct battleComboStrikeMain_StructFlags {
    u8 pad0[2];
    u16 unk2;
} battleComboStrikeMain_StructFlags;
typedef struct battleComboStrikeMain_StructValue {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleComboStrikeMain_StructValue;
typedef struct battleComboStrikeMain_StructSub {
    u8 pad0[0x1C];
    battleComboStrikeMain_StructValue unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} battleComboStrikeMain_StructSub;
typedef struct battleComboStrikeMain_StructActor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleComboStrikeMain_StructSub *unk5C;
    u8 pad60[8];
    battleComboStrikeMain_StructFlags *unk68;
} battleComboStrikeMain_StructActor;
void battleStrikeFollowThrough(battleComboStrikeMain_StructActor *obj, s32 arg1);
extern s32 randInt();
extern void D_80367288(s32, s32, u8);
extern void D_800112B0(s32, void *);
extern void D_8013AE20(void *,s32,s32);
extern s8 D_80360588(s32,s32);
extern void battleStrikeGuardedHit(void *,s32,s32);
extern void battleMotionCamStart(void *,f32);
extern s32 func_801DB480(void *,s32,f32,u8);
extern s32 battleFighterRumblePlay(s32, u16, u8);

typedef struct battleStrikeMain_StructVal {
    s32 unk0; u16 unk4,unk6; f32 unk8;
} Val;
typedef struct battleStrikeMain_StructSub {
    u8 pad0[0x1c]; Val unk1C; u8 pad28[0x74-0x28]; u8 unk74;
    u8 pad75[7]; s32 unk7C; u16 unk80; u8 pad82[2]; u8 unk84;
} Sub;
typedef struct battleStrikeMain_StructObj {
    u8 pad0[0x36]; u16 unk36; u8 pad38[0x5c-0x38]; Sub *unk5C;
} battleStrikeMain_StructObj;
typedef struct battleStrikeMain_StructRes {
    u8 pad0[6]; u16 unk6; u8 pad8[8]; s32 unk10; u8 pad14[4]; s32 unk18;
} Res;
typedef struct battleStrikeMain_StructEff {u8 pad0[0x5c]; u16 unk5C;} Eff;
typedef struct battleStrikeMain_StructGlobals {
    u8 pad0[0x1b]; u8 unk1B; u8 pad1C[0xdc-0x1c]; battleStrikeMain_StructObj *unkDC;
    u8 padE0[12]; battleStrikeMain_StructObj *unkEC; u8 padF0[0x1030-0xf0]; u8 unk1030;
    u8 pad1031[0x1118-0x1031]; Eff *unk1118;
} battleStrikeMain_StructGlobals;
#define GL ((battleStrikeMain_StructGlobals *)gGameWork)
typedef struct battleStrikeMain_StructState {
    u8 pad0[0x10]; f32 unk10; u8 pad14[4]; f32 unk18, unk1C;
    u8 pad20[0x10]; u32 pad30a:9; u32 mode:2; u32 pad30c:21;
    u8 pad34[0x2d8-0x34]; u8 unk2D8,unk2D9,pad2DA,unk2DB;
    u8 pad2DC[12]; u8 unk2E8; u8 pad2E9[0x300-0x2e9]; u16 unk300;
    u8 pad302[0x314-0x302]; battleStrikeHitQuadrant_Struct unk314; u8 unk320;
    u8 pad321[11]; u8 unk32C; u8 pad32D[0x392-0x32d]; u8 unk392;
} State;

void battleStrikeMain(battleStrikeMain_StructObj *arg0, s32 arg1) {
    battleStrikeMain_StructObj *sp5C;
    Sub *sp58;
    Val *v;
    State *s;
    State *sp4C;
    Res *sp48;
    f32 f;
    f32 strength;
    s32 done;
    Val *attack;
    if (arg0 == GL->unkDC) sp5C = GL->unkEC;
    else sp5C = GL->unkDC;
    sp58 = arg0->unk5C;
    if (arg0 == GL->unkDC) s = (State *)D_801BC03C;
    else s = (State *)D_801BC3D8;
    if (arg0 != GL->unkDC) sp4C = (State *)D_801BC03C;
    else sp4C = (State *)D_801BC3D8;
    GL->unk1030 = (arg0 == GL->unkDC) ? 0 : 1;
    sp48 = battleGetStrikeEntry(s);
    if (GL->unk1B != 0 && arg0->unk36 != 0x11D && GL->unk1118 == NULL &&
        (v = &sp58->unk1C, sp58->unk7C == sp48->unk10) && v->unk4 == 1 && s->unk300 >= 100) {
        if (sp58->unk74 == 0 || sp58->unk74 == 1 || randInt(3) <= 0) {
            if (battleStrikeRangeLevel(arg0, s->unk2D9) != 0) {
                battleMotionCamStart(arg0, 1.0f);
                if (GL->unk1118 != NULL) GL->unk1118->unk5C = (u32)((f32)(u32)sp48->unk6 * v->unk8 + 5.0f);
            }
        }
    } else battleFighterSetCamFollow(arg0, 1);
    battleStrikeHitWindowStart(arg0, arg1, sp48, s, sp4C);
    if (s->unk2E8 >= 2 && s->unk32C == 0) {
        s->unk32C = 1;
        battleStrikeHitCheckEnd((s32)arg0, arg1, (void *)s);
        sp4C->unk320 = D_80360588((s32)arg0, arg1);
        strength = battleStrikeHitTiming((void *)arg0);
        battleFighterRumblePlay(arg0, 5, (u32)(strength * 7.0f));
        battleStrikeOnHitStub((s32)arg0);
        if (attack = &sp58->unk1C, sp58->unk7C == sp48->unk10) {
            if (attack->unk4 < motionScaleFrames((u16)(u32)((f32)(u32)sp48->unk6 * attack->unk8)) && s->unk300 < 100) {
                D_800112B0(arg1, &attack->unk6);
                gobjSetMidProc(arg0, battleStrikeStopped);
            }
        }
        if (sp4C->unk2D8 == 0xD && sp4C->unk2DB != 0) battleStrikeGuardedHit(arg0, arg1, 0xA);
        else {
            D_80367288(arg0, arg1, 0xF);
            gobjSetMidProc(sp5C, battleTakeHit);
        }
    }
    battleGetStrikeLimbPos(&s->unk314, (s32)arg0, arg1);
    f = (s->unk2D9 < 0xE) ? s->unk18 : s->unk1C;
    if (f == 0.0) f = s->unk10;
    done = func_801DB480(arg0, arg1, f, (s->mode == 3) ? 1 : 0);
    if (done != 0) {
        if (s->unk2E8 >= 2) {
            battleStrikeHitCheckEnd((s32)arg0, arg1, (void *)s);
            D_8013AE20(arg0, arg1, 0);
            battleStrikeSetAfterHitMotion((void *)sp4C, (void *)sp58, (void *)sp48);
            gobjSetMidProc(arg0, battleStrikeFollowThrough);
        } else {
            sp58->unk84 = 2;
            sp58->unk80 = 2;
            sp58->unk7C = sp48->unk18;
            gobjSetMidProc(arg0, battleStrikeFollowThrough);
        }
    }
    s->unk392 = 4;
}
#undef GL
#undef D_800112B0
#undef D_8013AE20
#undef D_80360588
#undef D_80367288
#undef gobjSetMidProc
#undef motionScaleFrames
#undef randInt
#undef func_801DB480
#undef battleFighterSetCamFollow
#undef battleFighterRumblePlay
#undef battleStrikeRangeLevel
#undef battleGetStrikeLimbPos
#undef battleStrikeHitQuadrant_Struct
#undef battleStrikeHitTiming
#undef battleStrikeHitTiming_Obj
#undef battleStrikeHitWindowStart
#undef battleStrikeHitCheckEnd
#undef battleStrikeHitCheckEnd_Struct
#undef battleStrikeSetAfterHitMotion
#undef battleStrikeSetAfterHitMotion_StructA
#undef battleStrikeSetAfterHitMotion_StructB
#undef battleStrikeSetAfterHitMotion_StructC
#undef battleStrikeStopped
#undef battleStrikeFollowThrough
#undef battleComboStrikeMain_StructActor
#undef battleComboStrikeMain_StructFlags
#undef battleComboStrikeMain_StructSub
#undef battleComboStrikeMain_StructValue
#undef battleStrikeGuardedHit
#undef battleMotionCamStart
#define D_800112B0 D_800112B0__battleStrikeMain_ac14ee81
#define D_80367288 D_80367288__battleStrikeMain_ac14ee81
#define GL ((battleStrikeMain_Globals *)gGameWork)
#define gobjSetMidProc gobjSetMidProc__battleStrikeMain_ac14ee81
#define motionScaleFrames motionScaleFrames__battleStrikeMain_ac14ee81
#define randInt randInt__battleStrikeMain_ac14ee81
#define func_801DB480 func_801DB480__battleStrikeMain_ac14ee81
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleStrikeMain_ac14ee81
#define battleFighterRumblePlay battleFighterRumblePlay__battleStrikeMain_ac14ee81
#define battleStrikeRangeLevel battleStrikeRangeLevel__battleStrikeMain_ac14ee81
#define battleGetStrikeLimbPos battleGetStrikeLimbPos__battleStrikeMain_ac14ee81
#define battleStrikeHitQuadrant_Struct battleStrikeHitQuadrant_Struct__battleStrikeMain_ac14ee81
#define battleStrikeHitTiming battleStrikeHitTiming__battleStrikeMain_ac14ee81
#define battleStrikeHitTiming_Obj battleStrikeHitTiming_Obj__battleStrikeMain_ac14ee81
#define battleStrikeHitWindowStart battleStrikeHitWindowStart__battleStrikeMain_ac14ee81
#define battleStrikeHitCheckEnd battleStrikeHitCheckEnd__battleStrikeMain_ac14ee81
#define battleStrikeHitCheckEnd_Struct battleStrikeHitCheckEnd_Struct__battleStrikeMain_ac14ee81
#define battleStrikeSetAfterHitMotion battleStrikeSetAfterHitMotion__battleStrikeMain_ac14ee81
#define battleStrikeSetAfterHitMotion_StructA battleStrikeSetAfterHitMotion_StructA__battleStrikeMain_ac14ee81
#define battleStrikeSetAfterHitMotion_StructB battleStrikeSetAfterHitMotion_StructB__battleStrikeMain_ac14ee81
#define battleStrikeSetAfterHitMotion_StructC battleStrikeSetAfterHitMotion_StructC__battleStrikeMain_ac14ee81
#define battleStrikeStopped battleStrikeStopped__battleStrikeMain_ac14ee81
#define battleComboStrikeMain_StructActor battleComboStrikeMain_StructActor__battleStrikeMain
#define battleComboStrikeMain_StructFlags battleComboStrikeMain_StructFlags__battleStrikeMain
#define battleComboStrikeMain_StructSub battleComboStrikeMain_StructSub__battleStrikeMain
#define battleComboStrikeMain_StructValue battleComboStrikeMain_StructValue__battleStrikeMain
#define battleMotionCamStart battleMotionCamStart__battleStrikeMain_ac14ee81
#undef GL
#undef D_800112B0
#undef D_80367288
#undef gobjSetMidProc
#undef motionScaleFrames
#undef randInt
#undef func_801DB480
#undef battleFighterSetCamFollow
#undef battleFighterRumblePlay
#undef battleStrikeRangeLevel
#undef battleGetStrikeLimbPos
#undef battleStrikeHitQuadrant_Struct
#undef battleStrikeHitTiming
#undef battleStrikeHitTiming_Obj
#undef battleStrikeHitWindowStart
#undef battleStrikeHitCheckEnd
#undef battleStrikeHitCheckEnd_Struct
#undef battleStrikeSetAfterHitMotion
#undef battleStrikeSetAfterHitMotion_StructA
#undef battleStrikeSetAfterHitMotion_StructB
#undef battleStrikeSetAfterHitMotion_StructC
#undef battleStrikeMain_Eff
#undef battleStrikeMain_Globals
#undef battleStrikeMain_Obj
#undef battleStrikeMain_Res
#undef battleStrikeMain_State
#undef battleStrikeMain_Sub
#undef battleStrikeMain_Val
#undef battleStrikeStopped
#undef battleMotionCamStart
#define D_800112B0 D_800112B0__battleStrikeMain
#define D_80367288 D_80367288__battleStrikeMain
#define GL ((battleStrikeMain_Globals *)gGameWork)
#define gobjSetMidProc gobjSetMidProc__battleStrikeMain
#define motionScaleFrames motionScaleFrames__battleStrikeMain
#define randInt randInt__battleStrikeMain
#define func_801DB480 func_801DB480__battleStrikeMain
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleStrikeMain
#define battleFighterRumblePlay battleFighterRumblePlay__battleStrikeMain
#define battleStrikeRangeLevel battleStrikeRangeLevel__battleStrikeMain
#define battleGetStrikeLimbPos battleGetStrikeLimbPos__battleStrikeMain
#define battleStrikeHitQuadrant_Struct battleStrikeHitQuadrant_Struct__battleStrikeMain
#define battleStrikeHitTiming battleStrikeHitTiming__battleStrikeMain
#define battleStrikeHitTiming_Obj battleStrikeHitTiming_Obj__battleStrikeMain
#define battleStrikeHitWindowStart battleStrikeHitWindowStart__battleStrikeMain
#define battleStrikeHitCheckEnd battleStrikeHitCheckEnd__battleStrikeMain
#define battleStrikeHitCheckEnd_Struct battleStrikeHitCheckEnd_Struct__battleStrikeMain
#define battleStrikeSetAfterHitMotion battleStrikeSetAfterHitMotion__battleStrikeMain
#define battleStrikeSetAfterHitMotion_StructA battleStrikeSetAfterHitMotion_StructA__battleStrikeMain
#define battleStrikeSetAfterHitMotion_StructB battleStrikeSetAfterHitMotion_StructB__battleStrikeMain
#define battleStrikeSetAfterHitMotion_StructC battleStrikeSetAfterHitMotion_StructC__battleStrikeMain
#define battleStrikeStopped battleStrikeStopped__battleStrikeMain
#define battleMotionCamStart battleMotionCamStart__battleStrikeMain
#undef HHEAT
#undef GL
#undef D_800112B0
#undef D_80367288
#undef gobjSetMidProc
#undef motionScaleFrames
#undef randInt
#undef func_801DB480
#undef battleFighterSetCamFollow
#undef battleFighterRumblePlay
#undef battleStrikeRangeLevel
#undef battleGetStrikeLimbPos
#undef battleStrikeHitQuadrant_Struct
#undef battleStrikeHitTiming
#undef battleStrikeHitTiming_Obj
#undef battleStrikeHitTiming_StructB
#undef battleStrikeHitWindowStart
#undef battleStrikeHitCheckEnd
#undef battleStrikeHitCheckEnd_Struct
#undef battleStrikeSetAfterHitMotion
#undef battleStrikeSetAfterHitMotion_StructA
#undef battleStrikeSetAfterHitMotion_StructB
#undef battleStrikeSetAfterHitMotion_StructC
#undef battleStrikeStopped
#undef battleComboStrikeMain_StructActor
#undef battleComboStrikeMain_StructEffect
#undef battleComboStrikeMain_StructFlags
#undef battleComboStrikeMain_StructGlobals
#undef battleComboStrikeMain_StructSub
#undef battleComboStrikeMain_StructValue
#undef battleMotionCamStart
#define battleStrikeHitTiming battleStrikeHitTiming__decl



#define gobjSetMidProc gobjSetMidProc__battleStrikeStopped
#define battleStrikeStoppedRecover battleStrikeStoppedRecover__battleStrikeStopped

extern void gobjSetMidProc(void *, void *);
extern void battleStrikeStoppedRecover();

typedef struct battleStrikeStopped_StructState {
    u8 pad0[0x392];
    u8 active;
} battleStrikeStopped_StructState;

void battleStrikeStopped(u8 *arg0, s32 arg1) {
    s32 data;
    s32 saved;
    battleStrikeStopped_StructState *state;

    data = *(s32 *)(arg0 + 0x5C);
    if ((s32)arg0 == D_801BBCCC) {
        state = (battleStrikeStopped_StructState *)D_801BC03C;
    } else {
        state = (battleStrikeStopped_StructState *)D_801BC3D8;
    }
    saved = data;
    motionSetReverse(arg1, data + 0x22, data, arg0);
    if (motionPlay(arg1, saved) != 0) {
        gobjSetMidProc(arg0, battleStrikeStoppedRecover);
    }
    state->active = 0;
}
#undef gobjSetMidProc
#undef battleStrikeStoppedRecover

#define gobjSetMidProc gobjSetMidProc__battleStrikeStoppedRecover
#define motionBlendToAll motionBlendToAll__battleStrikeStoppedRecover
#define battleFighterMotionRequest battleFighterMotionRequest__battleStrikeStoppedRecover
#define battleGrabTry_Obj battleGrabTry_Obj__battleStrikeStoppedRecover
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleStrikeStoppedRecover
#define battleStrikeReturn battleStrikeReturn__battleStrikeStoppedRecover
#define battleStrikeReturn_Arg battleStrikeReturn_Arg__battleStrikeStoppedRecover
#define battleStrikeReturn_Inner battleStrikeReturn_Inner__battleStrikeStoppedRecover
typedef struct battleGrappleBreakRecover_Copy { int a; int b; int c; } battleGrappleBreakRecover_Copy;
typedef struct battleGrabTry_Obj { char pad[0x5C]; } battleGrabTry_Obj;
typedef struct battleStrikeReturn_Inner { char pad[0x7C]; char *unk7C; } battleStrikeReturn_Inner;
typedef struct battleStrikeReturn_Arg { char pad[0x5C]; battleStrikeReturn_Inner *unk5C; } battleStrikeReturn_Arg;
void gobjSetMidProc(void *arg0, void *arg1);
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);
void battleStrikeReturn(battleStrikeReturn_Arg *arg0, s32 arg1);
typedef struct battleStrikeStoppedRecover_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} battleStrikeStoppedRecover_StructArg;

extern void *battleFighterMotionRequest(void *, s32, s32);

#undef gobjSetMidProc
#undef motionBlendToAll
#undef battleFighterMotionRequest
#undef battleGrappleBreakRecover_Copy
#undef battleStrikeReturn
#undef battleStrikeReturn_Arg
#undef battleStrikeReturn_Inner
#define gobjSetMidProc gobjSetMidProc__battleStrikeStoppedRecover_6a2b00b2
#define motionBlendToAll motionBlendToAll__battleStrikeStoppedRecover_6a2b00b2
#define battleFighterMotionRequest battleFighterMotionRequest__battleStrikeStoppedRecover_6a2b00b2
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleStrikeStoppedRecover_6a2b00b2
#define battleStrikeStoppedRecover_StructArg battleStrikeStoppedRecover_StructArg__battleStrikeStoppedRecover_6a2b00b2
#define battleStrikeReturn battleStrikeReturn__battleStrikeStoppedRecover_6a2b00b2
#define battleStrikeReturn_Arg battleStrikeReturn_Arg__battleStrikeStoppedRecover_6a2b00b2
#define battleStrikeReturn_Inner battleStrikeReturn_Inner__battleStrikeStoppedRecover_6a2b00b2
extern void gobjSetMidProc();
typedef struct battleGrappleBreakRecover_Copy { s32 unk0; s32 unk4; s32 unk8; } battleGrappleBreakRecover_Copy;
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);
extern void *battleFighterMotionRequest(void *, s32, s32);
typedef struct battleStrikeReturn_Inner { char pad[0x7C]; char *unk7C; } battleStrikeReturn_Inner;
typedef struct battleStrikeReturn_Arg { char pad[0x5C]; battleStrikeReturn_Inner *unk5C; } battleStrikeReturn_Arg;
void battleStrikeReturn(battleStrikeReturn_Arg *arg0, s32 arg1);

typedef struct battleStrikeStoppedRecover_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} battleStrikeStoppedRecover_StructArg;

typedef struct battleStrikeStoppedRecover_StructState {
    u8 pad[0x392];
    u8 unk392;
} battleStrikeStoppedRecover_StructState;

void battleStrikeStoppedRecover(battleStrikeStoppedRecover_StructArg *arg0, s32 arg1) {
    s32 sp34;
    battleStrikeStoppedRecover_StructState *state;
    battleGrappleBreakRecover_Copy sp24;

    sp34 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        state = (battleStrikeStoppedRecover_StructState *)D_801BC03C;
    } else {
        state = (battleStrikeStoppedRecover_StructState *)D_801BC3D8;
    }
    battleFighterMotionRequest((void *)&sp24, arg0, 0x01900157);
    if (motionBlendToAll(arg1, sp34, sp24, 10) != 0) {
        gobjSetMidProc(arg0, battleStrikeReturn);
    }
    state->unk392 = 0;
}
#undef gobjSetMidProc
#undef motionBlendToAll
#undef battleFighterMotionRequest
#undef battleGrappleBreakRecover_Copy
#undef battleStrikeStoppedRecover_StructArg
#undef battleStrikeReturn
#undef battleStrikeReturn_Arg
#undef battleStrikeReturn_Inner
#define gobjSetMidProc gobjSetMidProc__battleStrikeStoppedRecover
#define motionBlendToAll motionBlendToAll__battleStrikeStoppedRecover
#define battleFighterMotionRequest battleFighterMotionRequest__battleStrikeStoppedRecover
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleStrikeStoppedRecover
#define battleStrikeReturn battleStrikeReturn__battleStrikeStoppedRecover
#define battleStrikeReturn_Arg battleStrikeReturn_Arg__battleStrikeStoppedRecover
#define battleStrikeReturn_Inner battleStrikeReturn_Inner__battleStrikeStoppedRecover
#undef gobjSetMidProc
#undef motionBlendToAll
#undef battleFighterMotionRequest
#undef battleGrabTry_Obj
#undef battleGrappleBreakRecover_Copy
#undef battleStrikeReturn
#undef battleStrikeReturn_Arg
#undef battleStrikeReturn_Inner

#undef battleStrikeHitTiming
#define gobjSetMidProc gobjSetMidProc__battleStrikeFollowThrough
#define humanoidSetHandModels humanoidSetHandModels__battleStrikeFollowThrough
#define func_801DB6B8 func_801DB6B8__battleStrikeFollowThrough
#define battleFighterRumblePlay battleFighterRumblePlay__battleStrikeFollowThrough
#define battleStrikePlaySwingSound battleStrikePlaySwingSound__battleStrikeFollowThrough
#define battleStrikePlaySwingSound_Struct0 battleStrikePlaySwingSound_Struct0__battleStrikeFollowThrough
#define battleStrikePlaySwingSound_Struct1 battleStrikePlaySwingSound_Struct1__battleStrikeFollowThrough
#define battleGetStrikeLimbPos battleGetStrikeLimbPos__battleStrikeFollowThrough
#define battleStrikeHitQuadrant_Struct battleStrikeHitQuadrant_Struct__battleStrikeFollowThrough
#define battleStrikeStart_StructState battleStrikeStart_StructState__battleStrikeFollowThrough
#define battleStrikeStart_StructTable battleStrikeStart_StructTable__battleStrikeFollowThrough
#define battleStrikeHitTiming battleStrikeHitTiming__battleStrikeFollowThrough
#define battleStrikeHitTiming_Obj battleStrikeHitTiming_Obj__battleStrikeFollowThrough
#define battleStrikeHitTiming_StructC battleStrikeHitTiming_StructC__battleStrikeFollowThrough
#define battleStrikeHitCheckEnd battleStrikeHitCheckEnd__battleStrikeFollowThrough
#define battleStrikeHitCheckEnd_Struct battleStrikeHitCheckEnd_Struct__battleStrikeFollowThrough
#define battleStrikeSetAfterHitMotion battleStrikeSetAfterHitMotion__battleStrikeFollowThrough
#define battleStrikeSetAfterHitMotion_StructA battleStrikeSetAfterHitMotion_StructA__battleStrikeFollowThrough
#define battleStrikeSetAfterHitMotion_StructB battleStrikeSetAfterHitMotion_StructB__battleStrikeFollowThrough
#define battleStrikeSetAfterHitMotion_StructC battleStrikeSetAfterHitMotion_StructC__battleStrikeFollowThrough
#define battleStrikeMain_State battleStrikeMain_State__battleStrikeFollowThrough
#define battleStrikeReturn battleStrikeReturn__battleStrikeFollowThrough
#define battleStrikeReturn_Arg battleStrikeReturn_Arg__battleStrikeFollowThrough
#define battleStrikeReturn_Inner battleStrikeReturn_Inner__battleStrikeFollowThrough
#define battleComboStrikeMain_StructActor battleComboStrikeMain_StructActor__battleStrikeFollowThrough
#define battleComboStrikeMain_StructEffect battleComboStrikeMain_StructEffect__battleStrikeFollowThrough
#define battleComboStrikeMain_StructFlags battleComboStrikeMain_StructFlags__battleStrikeFollowThrough
#define battleComboStrikeMain_StructGlobals battleComboStrikeMain_StructGlobals__battleStrikeFollowThrough
#define battleComboStrikeMain_StructSub battleComboStrikeMain_StructSub__battleStrikeFollowThrough
#define battleComboStrikeMain_StructValue battleComboStrikeMain_StructValue__battleStrikeFollowThrough
#define G ((battleComboStrikeMain_StructGlobals *)gGameWork)
typedef struct battleComboStrikeMain_StructFlags {
    u8 pad0[2];
    u16 unk2;
} battleComboStrikeMain_StructFlags;
typedef struct battleComboStrikeMain_StructValue {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleComboStrikeMain_StructValue;
typedef struct battleComboStrikeMain_StructSub {
    u8 pad0[0x1C];
    battleComboStrikeMain_StructValue unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} battleComboStrikeMain_StructSub;
typedef struct battleComboStrikeMain_StructActor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleComboStrikeMain_StructSub *unk5C;
    u8 pad60[8];
    battleComboStrikeMain_StructFlags *unk68;
} battleComboStrikeMain_StructActor;
typedef struct battleComboStrikeMain_StructEffect {
    u8 pad0[0x5C];
    u16 unk5C;
} battleComboStrikeMain_StructEffect;
typedef struct battleComboStrikeMain_StructGlobals {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    battleComboStrikeMain_StructActor *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleComboStrikeMain_StructActor *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
    u8 pad1031[0x1118 - 0x1031];
    battleComboStrikeMain_StructEffect *unk1118;
} battleComboStrikeMain_StructGlobals;
#define G ((battleComboStrikeMain_StructGlobals *)gGameWork)
extern void gobjSetMidProc();
extern s32 battleFighterRumblePlay(s32, u16, u8);
typedef struct battleStrikePlaySwingSound_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} battleStrikePlaySwingSound_Struct0;
typedef struct battleStrikePlaySwingSound_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} battleStrikePlaySwingSound_Struct1;
void battleStrikePlaySwingSound(battleStrikePlaySwingSound_Struct0 *arg0, battleStrikePlaySwingSound_Struct1 *arg1);
typedef struct battleStrikeHitQuadrant_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeHitQuadrant_Struct;
void battleGetStrikeLimbPos(struct battleStrikeHitQuadrant_Struct *arg0, s32 arg1, s32 arg2);
typedef struct battleStrikeStart_StructTable {
    u8 data[0x1C];
} battleStrikeStart_StructTable;
typedef struct battleStrikeStart_StructState {
    u8 pad0[0x32];
    u8 bits32 : 3;
    u8 rest32 : 5;
    u8 pad33[0x44 - 0x33];
    s16 unk44;
    u8 pad46[0x2D4 - 0x46];
    battleStrikeStart_StructTable *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[3];
    u8 unk2DD;
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[3];
    f32 unk2EC;
    u8 pad2F0[4];
    f32 unk2F4;
    u8 pad2F8[0x32C - 0x2F8];
    u8 unk32C;
    u8 pad32D[0x391 - 0x32D];
    u8 unk391;
    u8 pad392;
    u8 unk393;
    u8 unk394;
} battleStrikeStart_StructState;
typedef struct battleStrikeHitTiming_Obj {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleStrikeHitTiming_Obj;
f32 battleStrikeHitTiming(battleStrikeHitTiming_Obj *arg0);
typedef struct battleStrikeHitTiming_StructC {
    u8 pad0[0x2F4];
    f32 unk2F4;
} battleStrikeHitTiming_StructC;
typedef struct battleStrikeHitCheckEnd_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} battleStrikeHitCheckEnd_Struct;
void battleStrikeHitCheckEnd(s32 arg0, s32 arg1, battleStrikeHitCheckEnd_Struct *arg2);
typedef struct battleStrikeSetAfterHitMotion_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} battleStrikeSetAfterHitMotion_StructA;
typedef struct battleStrikeSetAfterHitMotion_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} battleStrikeSetAfterHitMotion_StructB;
typedef struct battleStrikeSetAfterHitMotion_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} battleStrikeSetAfterHitMotion_StructC;
void battleStrikeSetAfterHitMotion(battleStrikeSetAfterHitMotion_StructA *arg0, battleStrikeSetAfterHitMotion_StructB *arg1, battleStrikeSetAfterHitMotion_StructC *arg2);
typedef struct battleStrikeMain_State {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x10];
    u32 pad30a : 9;
    u32 mode : 2;
    u32 pad30c : 21;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA;
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x300 - 0x2E9];
    u16 unk300;
    u8 pad302[0x314 - 0x302];
    u8 unk314[0xC];
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x392 - 0x32D];
    u8 unk392;
} battleStrikeMain_State;
typedef struct battleStrikeReturn_Inner { char pad[0x7C]; char *unk7C; } battleStrikeReturn_Inner;
typedef struct battleStrikeReturn_Arg { char pad[0x5C]; battleStrikeReturn_Inner *unk5C; } battleStrikeReturn_Arg;
void battleStrikeReturn(battleStrikeReturn_Arg *arg0, s32 arg1);
extern s32 func_801DB6B8(void *, s32, s32);
extern void humanoidSetHandModels(void *, s32, s32);

typedef struct battleStrikeFollowThrough_StructRet {
    u8 pad[2];
    u8 unk2;
    u8 pad3[0x15];
    s32 *unk18;
} battleStrikeFollowThrough_StructRet;

void battleStrikeFollowThrough(battleComboStrikeMain_StructActor *obj, s32 arg1) {
    battleComboStrikeMain_StructSub *innerA[1];
#define inner innerA[0]
    battleStrikeMain_State *self;
    battleStrikeMain_State *other;
    battleStrikeFollowThrough_StructRet *ret;
    battleComboStrikeMain_StructValue *sub;

    inner = obj->unk5C;
    if ((s32)obj == D_801BBCCC) self = (void *)D_801BC03C;
    else self = (void *)D_801BC3D8;
    if ((s32)obj != D_801BBCCC) other = (void *)D_801BC03C;
    else other = (void *)D_801BC3D8;
    ret = battleGetStrikeEntry(self);
    if (inner->unk84 == 2) {
        sub = &inner->unk1C;
        if (self->unk2E8 >= 2 && self->unk32C == 0) {
            self->unk32C = 1;
            battleStrikeHitCheckEnd((s32)obj,arg1,(void *)self);
            battleFighterRumblePlay(obj,5,(u8)(battleStrikeHitTiming((void *)obj)*7.0f));
            humanoidSetHandModels(obj,arg1,0);
            battleStrikeOnHitStub((s32)obj);
            other->unk320 = D_80360588((s32)obj,arg1);
            if (other->unk2D8 == 13 && other->unk2DB != 0) {
                battleStrikeGuardedHit(obj,arg1,10);
            } else {
                void *target;
                if (obj == G->unkDC) target = G->unkEC;
                else target = G->unkDC;
                battleStrikeKnockback(obj,arg1,15,target);
                gobjSetMidProc(target,battleTakeHit);
            }
            battleStrikeSetAfterHitMotion((void *)other,(void *)inner,(void *)ret);
        } else if (sub->unk0 == *ret->unk18 && sub->unk4 == 2) {
            inner->unk84 = 2;
            battleStrikeHitCheckEnd((s32)obj,arg1,(void *)self);
            humanoidSetHandModels(obj,arg1,0);
            battleStrikePlaySwingSound((void *)obj,(void *)self);
            ((battleStrikeHitTiming_StructC *)self)->unk2F4 = 0.0f;
            if (other->unk2D8 == 9 || other->unk2D8 == 10) {
#define SECOND ((battleComboStrikeMain_StructGlobals *)(u32)gGameWork__battleStrikeFollowThrough)
                if (obj != SECOND->unkDC) SECOND->unk1030 = 0;
                else SECOND->unk1030 = 1;
                self->unk2D8 = 15;
            }
        }
        battleGetStrikeLimbPos((void *)self->unk314,(s32)obj,arg1);
    }
    if (func_801DB6B8(obj,arg1,1) != 0) {
        arg1 = inner->unk84;
        if (arg1 == 2) {
            ((battleStrikeStart_StructState *)self)->unk394 = 1;
            arg1 = inner->unk84;
        }
        if (ret->unk2 & arg1) self->mode ^= 1;
        gobjSetMidProc(obj,battleStrikeReturn);
    }
    self->unk392 = 4;
}
#undef G
#undef inner
#undef SECOND
#undef gobjSetMidProc
#undef humanoidSetHandModels
#undef func_801DB6B8
#undef battleFighterRumblePlay
#undef battleStrikePlaySwingSound
#undef battleStrikePlaySwingSound_Struct0
#undef battleStrikePlaySwingSound_Struct1
#undef battleGetStrikeLimbPos
#undef battleStrikeHitQuadrant_Struct
#undef battleStrikeStart_StructState
#undef battleStrikeStart_StructTable
#undef battleStrikeHitTiming
#undef battleStrikeHitTiming_Obj
#undef battleStrikeHitTiming_StructC
#undef battleStrikeHitCheckEnd
#undef battleStrikeHitCheckEnd_Struct
#undef battleStrikeSetAfterHitMotion
#undef battleStrikeSetAfterHitMotion_StructA
#undef battleStrikeSetAfterHitMotion_StructB
#undef battleStrikeSetAfterHitMotion_StructC
#undef battleStrikeMain_State
#undef battleStrikeReturn
#undef battleStrikeReturn_Arg
#undef battleStrikeReturn_Inner
#undef battleComboStrikeMain_StructActor
#undef battleComboStrikeMain_StructEffect
#undef battleComboStrikeMain_StructFlags
#undef battleComboStrikeMain_StructGlobals
#undef battleComboStrikeMain_StructSub
#undef battleComboStrikeMain_StructValue
#define battleStrikeHitTiming battleStrikeHitTiming__decl

#define battleFighterReturnToReady battleFighterReturnToReady__battleStrikeReturn
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleStrikeReturn
typedef struct battleStrikeReturn_Inner { char pad[0x7C]; char *unk7C; } battleStrikeReturn_Inner;
typedef struct battleStrikeReturn_Arg { char pad[0x5C]; battleStrikeReturn_Inner *unk5C; } battleStrikeReturn_Arg;

extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
extern void battleFighterReturnToReady(s32, s32, u16);

typedef struct battleStrikeReturn_Struct {
    u8 pad[0x38];
    u8 unk38_7 : 1;
    u8 unk38_56 : 2;
    u8 unk38_rest : 5;
} battleStrikeReturn_Struct;



#undef battleFighterReturnToReady
#undef battleFighterSetCamFollow
#define battleFighterReturnToReady battleFighterReturnToReady__battleStrikeReturn_23f0cc35
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleStrikeReturn_23f0cc35
#define battleStrikeReturn_Arg battleStrikeReturn_Arg__battleStrikeReturn_23f0cc35
#define battleStrikeReturn_Inner battleStrikeReturn_Inner__battleStrikeReturn_23f0cc35
#define battleStrikeReturn_Struct battleStrikeReturn_Struct__battleStrikeReturn_23f0cc35
typedef struct battleStrikeReturn_Inner { char pad[0x7C]; char *unk7C; } battleStrikeReturn_Inner;
typedef struct battleStrikeReturn_Arg { char pad[0x5C]; battleStrikeReturn_Inner *unk5C; } battleStrikeReturn_Arg;

extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
extern void battleFighterReturnToReady(void *arg0, s32 arg1, u16 arg2, void *arg3);

typedef struct battleStrikeReturn_Struct {
    u8 pad[0x38];
    u8 unk38_7 : 1;
    u8 unk38_56 : 2;
    u8 unk38_rest : 5;
} battleStrikeReturn_Struct;

void battleStrikeReturn(battleStrikeReturn_Arg *arg0, s32 arg1)
{
  battleStrikeReturn_Inner *temp_a3;
  battleStrikeReturn_Struct *var_v0;
  s32 value;

  value = D_801BBCCC;
  temp_a3 = arg0->unk5C;
  if ((s32) arg0 == value)
  {
    var_v0 = (battleStrikeReturn_Struct *) D_801BC03C;
  }
  else
  {
    var_v0 = (battleStrikeReturn_Struct *) D_801BC3D8;
  }
  battleFighterSetCamFollow(arg0, 0);
  var_v0->unk38_7 = 0;
  var_v0->unk38_56 = 0;
  value = ((u16 *) temp_a3->unk7C)[3];
  battleFighterReturnToReady(arg0, arg1, value, temp_a3);
}
#undef battleFighterReturnToReady
#undef battleFighterSetCamFollow
#undef battleStrikeReturn_Arg
#undef battleStrikeReturn_Inner
#undef battleStrikeReturn_Struct
#define battleFighterReturnToReady battleFighterReturnToReady__battleStrikeReturn
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleStrikeReturn
#undef battleFighterReturnToReady
#undef battleFighterSetCamFollow

#define battleStrikeEntryByTech battleStrikeEntryByTech__battleOpponentAttackForm

void *battleStrikeEntryByTech(u8);

u8 battleOpponentAttackForm(s32 arg0) {
    u8 *var_v1;
    s32 temp_v0;
    u8 var_v1_2;

    if (arg0 != D_801BBCCC) {
        var_v1 = D_801BC03C;
    } else {
        var_v1 = D_801BC3D8;
    }
    temp_v0 = var_v1[0x2D8];
    if (temp_v0 == 0 || temp_v0 == 1 || temp_v0 == 0xA || temp_v0 == 9) {
        var_v1_2 = ((u8 *)battleStrikeEntryByTech(var_v1[0x2D9]))[3];
    } else {
        var_v1_2 = 4;
    }
    return var_v1_2;
}
#undef battleStrikeEntryByTech


typedef struct battleCounterLimbBroken_Struct {
    u8 pad[0x2BC];
    s16 unk2BC;
    s16 unk2BE;
    s16 unk2C0;
    s16 unk2C2;
} battleCounterLimbBroken_Struct;

u8 battleCounterLimbBroken(battleCounterLimbBroken_Struct *arg0, u8 arg1) {
    s32 temp;

    temp = arg1 & 0xF0;
    if (temp == 0) goto case0;
    if (temp == 0x10) goto case10;
    if (temp == 0x20) goto case20;
    if (temp != 0x30) goto end;
    goto case30;
case0:
    return (u8) (arg0->unk2BC < 0 ? 1 : 0);
case10:
    return (u8) (arg0->unk2BE < 0 ? 1 : 0);
case20:
    return (u8) (arg0->unk2C0 < 0 ? 1 : 0);
case30:
    return (u8) (arg0->unk2C2 < 0 ? 1 : 0);
end:
    return 1;
}



u16 battleCounterTech(battleCounterLimbBroken_Struct *arg0, u8 arg1) {
    u8 mask;
    u8 i;

    mask = arg1 & 0xF0;
    if (battleCounterLimbBroken(arg0, mask) != 0) {
        i = 0;
        if (battleCounterLimbBroken(arg0, i) != 0) {
            do {
                i += 0x10;
                if (battleCounterLimbBroken(arg0, i) == 0) {
                    break;
                }
            } while (i < 0x30);
        }
    }
    return D_80385E64[mask >> 4];
}

#define gTechTable gTechTable__battleCounterStart
#define D_80385E50 D_80385E50__battleCounterStart
#define motionScaleFrames motionScaleFrames__battleCounterStart
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleCounterStart
#define battleCounterLimbBroken_Struct battleCounterLimbBroken_Struct__battleCounterStart
#define battleCounterParry battleCounterParry__battleCounterStart
extern u16 motionScaleFrames();
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
typedef struct battleCounterLimbBroken_Struct {
    u8 pad[0x2BC];
    s16 unk2BC;
    s16 unk2BE;
    s16 unk2C0;
    s16 unk2C2;
} battleCounterLimbBroken_Struct;

typedef struct battleCounterStart_Node {
    s32 unk0;
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
} battleCounterStart_Node;
typedef struct battleCounterStart_Out {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleCounterStart_Out;
typedef struct battleCounterStart_Sub {
    u8 pad0[0x1C];
    battleCounterStart_Out unk1C;
    u8 pad28[0x7C - 0x28];
    battleCounterStart_Node *unk7C;
} battleCounterStart_Sub;
typedef struct battleCounterStart_Arg {
    u8 pad0[0x5C];
    battleCounterStart_Sub *unk5C;
} battleCounterStart_Arg;
typedef struct battleCounterStart_State {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x1C];
    u32 pad30 : 9;
    u32 f : 2;
    u32 pad31 : 21;
    u8 pad34[0x2D4 - 0x34];
    void *unk2D4;
    u8 pad2D8;
    u8 unk2D9;
    u8 pad2DA[2];
    u8 unk2DC;
    u8 pad2DD;
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[3];
    f32 unk2EC;
} battleCounterStart_State;

extern battleCounterStart_Node *D_80385E50[];
extern u8 gTechTable[];
extern void battleCounterParry();

#undef gTechTable
#undef D_80385E50
#undef motionScaleFrames
#undef battleFighterSetCamFollow
#undef battleCounterLimbBroken_Struct
#undef battleCounterParry
#define gTechTable gTechTable__battleCounterStart_d05c7c5a
#define D_80385E50 D_80385E50__battleCounterStart_d05c7c5a
#define gobjSetMidProc gobjSetMidProc__battleCounterStart_d05c7c5a
#define motionScaleFrames motionScaleFrames__battleCounterStart_d05c7c5a
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleCounterStart_d05c7c5a
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleCounterStart_d05c7c5a
#define battleStrikeMotion1DTurn_Struct battleStrikeMotion1DTurn_Struct__battleCounterStart_d05c7c5a
#define battleOpponentAttackForm battleOpponentAttackForm__battleCounterStart_d05c7c5a
#define battleCounterLimbBroken_Struct battleCounterLimbBroken_Struct__battleCounterStart_d05c7c5a
#define battleCounterTech battleCounterTech__battleCounterStart_d05c7c5a
#define battleCounterParry battleCounterParry__battleCounterStart_d05c7c5a
#define battleCounterParry_Actor battleCounterParry_Actor__battleCounterStart_d05c7c5a
extern u8 gTechTable[];
extern u16 motionScaleFrames();
typedef struct battleStrikeMotion1DTurn_Struct { int unk0; int unk4; int unk8; } battleStrikeMotion1DTurn_Struct;
extern void humanoidSetBodyMotion(s32, battleStrikeMotion1DTurn_Struct);
u8 battleOpponentAttackForm(s32 arg0);
typedef struct battleCounterLimbBroken_Struct {
    u8 pad[0x2BC];
    s16 unk2BC;
    s16 unk2BE;
    s16 unk2C0;
    s16 unk2C2;
} battleCounterLimbBroken_Struct;
u16 battleCounterTech(battleCounterLimbBroken_Struct *arg0, u8 arg1);
typedef struct battleCounterParry_Actor {
    u8 pad[0x36];
    u16 f36;
    u8 pad2[0x24];
    void *f5C;
} battleCounterParry_Actor;
void battleCounterParry(battleCounterParry_Actor *arg0, void **arg1);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);

typedef struct battleCounterStart_StructNode {
    s32 unk0;
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
} battleCounterStart_StructNode;

typedef struct battleCounterStart_StructOut {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleCounterStart_StructOut;

typedef struct battleCounterStart_StructSub {
    u8 pad0[0x1C];
    battleCounterStart_StructOut unk1C;
    u8 pad28[0x7C - 0x28];
    battleCounterStart_StructNode *unk7C;
} battleCounterStart_StructSub;

typedef struct battleCounterStart_StructArg {
    u8 pad0[0x5C];
    battleCounterStart_StructSub *unk5C;
} battleCounterStart_StructArg;

typedef struct battleCounterStart_StructState {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x1C];
    u32 pad30 : 9;
    u32 f : 2;
    u32 pad31 : 21;
    u8 pad34[0x2D4 - 0x34];
    void *unk2D4;
    u8 pad2D8;
    u8 unk2D9;
    u8 pad2DA[2];
    u8 unk2DC;
    u8 pad2DD;
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[3];
    f32 unk2EC;
} battleCounterStart_StructState;

extern battleCounterStart_StructNode *D_80385E50[];

typedef struct battleCounterStart_StructSelection {
    battleCounterStart_StructOut *out;
    u8 form;
    battleCounterStart_StructNode *node;
} battleCounterStart_StructSelection;

void battleCounterStart(battleCounterStart_StructArg *arg0, s32 arg1) {
    battleCounterStart_StructState *s;

    {
    s32 g;

    g = D_801BBCCC;
    if ((s32)arg0 == g) {
        s = (battleCounterStart_StructState *)D_801BC03C;
    } else {
        s = (battleCounterStart_StructState *)D_801BC3D8;
    }
    }
    {
    battleCounterStart_StructSub *sub[1];
    s32 a;
    u8 b;
    battleCounterStart_StructSelection selection;

    sub[0] = arg0->unk5C;
    s->unk2E8 = 0;
    s->unk2DE = 0;
    s->unk2DC = 0;
    s->unk2EC = 1.0f;
    battleStrikeClearHitNodes((s32)arg0, arg1);
    selection.form = battleOpponentAttackForm((s32)arg0);
        a = selection.form & 0xF;
        b = a;
        if (((a & 0xFF) < 4) && (s->f == 3)) {
            b = (a & 0xFF) ^ 1;
        }
        sub[0]->unk7C = D_80385E50[b];
    s->unk2D9 = battleCounterTech((battleCounterLimbBroken_Struct *)s, selection.form);
    s->unk2D4 = &gTechTable[s->unk2D9 * 0x1C];
    {
        selection.node = sub[0]->unk7C;
        selection.out = &sub[0]->unk1C;
        selection.out->unk0 = selection.node->unk0;
        selection.out->unk4 = motionScaleFrames(selection.node->unkC);
        selection.out->unk6 = selection.node->unk4;
        selection.out->unk8 = s->unk10;
        if (s->f == 3) {
            selection.out->unk6 |= 0x10;
        }
        humanoidSetBodyMotion(arg1, *(battleStrikeMotion1DTurn_Struct *)selection.out);
    }
    battleFighterSetCamFollow(arg0, 1);
    gobjSetMidProc(arg0, battleCounterParry);
    }
}
#undef gTechTable
#undef D_80385E50
#undef gobjSetMidProc
#undef motionScaleFrames
#undef humanoidSetBodyMotion
#undef battleFighterSetCamFollow
#undef battleStrikeMotion1DTurn_Struct
#undef battleOpponentAttackForm
#undef battleCounterLimbBroken_Struct
#undef battleCounterTech
#undef battleCounterParry
#undef battleCounterParry_Actor
#define gTechTable gTechTable__battleCounterStart
#define D_80385E50 D_80385E50__battleCounterStart
#define motionScaleFrames motionScaleFrames__battleCounterStart
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleCounterStart
#define battleCounterLimbBroken_Struct battleCounterLimbBroken_Struct__battleCounterStart
#define battleCounterParry battleCounterParry__battleCounterStart
#undef gTechTable
#undef D_80385E50
#undef motionScaleFrames
#undef battleFighterSetCamFollow
#undef battleCounterLimbBroken_Struct
#undef battleCounterParry

#define motionSetHold motionSetHold__battleCounterParry
#define motionScaleFrames motionScaleFrames__battleCounterParry
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleCounterParry
#define battleFighterRotateHitBox battleFighterRotateHitBox__battleCounterParry
#define battleFighterMotionRequest battleFighterMotionRequest__battleCounterParry
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleCounterParry
#define battleCounterAttack battleCounterAttack__battleCounterParry
extern u16 motionScaleFrames();
extern void humanoidSetBodyMotion(s32, s32, s32, s32);
extern void *battleFighterMotionRequest(void *, s32, s32);
extern void *battleFighterMotionRequestIdx(s32, s32, s32);
extern void battleCounterAttack(s32 arg0, s32 arg1);

typedef struct battleCounterParry_Actor {
    u8 pad[0x36];
    u16 f36;
    u8 pad2[0x24];
    void *f5C;
} battleCounterParry_Actor;

typedef struct battleCounterParry_Entry {
    s32 f0;
    u16 f4;
    u16 unk6;
    f32 f8;
} battleCounterParry_Entry;

typedef struct battleCounterParry_Obj {
    u8 pad[0x1C];
    battleCounterParry_Entry e;
} battleCounterParry_Obj;

typedef struct battleCounterParry_Sub {
    u8 pad[0x12];
    s16 f12;
} battleCounterParry_Sub;

typedef struct battleCounterParry_Holder {
    u8 pad[0x2C];
    battleCounterParry_Sub *f2C;
} battleCounterParry_Holder;
extern void battleFighterRotateHitBox(void *arg0, s16 arg1);
extern void motionSetHold(void *arg0, void *arg1);

#undef motionSetHold
#undef motionScaleFrames
#undef humanoidSetBodyMotion
#undef battleFighterRotateHitBox
#undef battleFighterMotionRequest
#undef battleFighterMotionRequestIdx
#undef battleCounterAttack
#define gobjSetMidProc gobjSetMidProc__battleCounterParry_7e759958
#define motionSetHold motionSetHold__battleCounterParry_7e759958
#define motionScaleFrames motionScaleFrames__battleCounterParry_7e759958
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleCounterParry_7e759958
#define battleFighterRotateHitBox battleFighterRotateHitBox__battleCounterParry_7e759958
#define battleFighterMotionRequest battleFighterMotionRequest__battleCounterParry_7e759958
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleCounterParry_7e759958
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleCounterParry_7e759958
#define battleStrikeMotion1DTurn_Struct battleStrikeMotion1DTurn_Struct__battleCounterParry_7e759958
#define battleOpponentAttackForm battleOpponentAttackForm__battleCounterParry_7e759958
#define battleCounterParry_Actor battleCounterParry_Actor__battleCounterParry_7e759958
#define battleCounterParry_Entry battleCounterParry_Entry__battleCounterParry_7e759958
#define battleCounterParry_Holder battleCounterParry_Holder__battleCounterParry_7e759958
#define battleCounterParry_Obj battleCounterParry_Obj__battleCounterParry_7e759958
#define battleCounterParry_Sub battleCounterParry_Sub__battleCounterParry_7e759958
#define battleCounterAttack battleCounterAttack__battleCounterParry_7e759958
#define b ((battleStrikeHitTiming_StructB *)arg0)
extern void gobjSetMidProc();
extern u16 motionScaleFrames();
typedef struct battleStrikeMotion1DTurn_Struct { int unk0; int unk4; int unk8; } battleStrikeMotion1DTurn_Struct;
extern void humanoidSetBodyMotion(s32, s32, s32, s32);
typedef struct battleGrappleBreakRecover_Copy { s32 unk0; s32 unk4; s32 unk8; } battleGrappleBreakRecover_Copy;
extern void *battleFighterMotionRequest(void *, s32, s32);
extern void *battleFighterMotionRequestIdx(s32, s32, s32);
u8 battleOpponentAttackForm(s32 arg0);
void battleCounterAttack(s32 arg0, s32 arg1);


typedef struct battleCounterParry_Actor {
    u8 pad[0x36];
    u16 f36;
    u8 pad2[0x24];
    void *f5C;
} battleCounterParry_Actor;

typedef struct battleCounterParry_Entry {
    s32 f0;
    u16 f4;
    u16 unk6;
    f32 f8;
} battleCounterParry_Entry;

typedef struct battleCounterParry_Obj {
    u8 pad[0x1C];
    battleCounterParry_Entry e;
} battleCounterParry_Obj;

typedef struct battleCounterParry_Flags {
    u8 pad[0x392];
    u8 f392;
} battleCounterParry_Flags;

typedef struct battleCounterParry_Sub {
    u8 pad[0x12];
    s16 f12;
} battleCounterParry_Sub;

typedef struct battleCounterParry_Holder {
    u8 pad[0x2C];
    battleCounterParry_Sub *f2C;
} battleCounterParry_Holder;
extern void battleFighterRotateHitBox(void *arg0, s16 arg1);
extern void motionSetHold(void *arg0, void *arg1);

#undef gobjSetMidProc
#undef motionSetHold
#undef motionScaleFrames
#undef humanoidSetBodyMotion
#undef battleFighterRotateHitBox
#undef battleFighterMotionRequest
#undef battleFighterMotionRequestIdx
#undef battleGrappleBreakRecover_Copy
#undef battleStrikeMotion1DTurn_Struct
#undef battleOpponentAttackForm
#undef battleCounterParry_Actor
#undef battleCounterParry_Entry
#undef battleCounterParry_Holder
#undef battleCounterParry_Obj
#undef battleCounterParry_Sub
#undef battleCounterAttack
#define gobjSetMidProc gobjSetMidProc__battleCounterParry_69c82760
#define motionSetHold motionSetHold__battleCounterParry_69c82760
#define motionClearHold motionClearHold__battleCounterParry_69c82760
#define motionScaleFrames motionScaleFrames__battleCounterParry_69c82760
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleCounterParry_69c82760
#define battleFighterRotateHitBox battleFighterRotateHitBox__battleCounterParry_69c82760
#define battleFighterMotionRequest battleFighterMotionRequest__battleCounterParry_69c82760
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleCounterParry_69c82760
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleCounterParry_69c82760
#define battleStrikeMotion1DTurn_Struct battleStrikeMotion1DTurn_Struct__battleCounterParry_69c82760
#define battleOpponentAttackForm battleOpponentAttackForm__battleCounterParry_69c82760
#define battleCounterParry_Actor battleCounterParry_Actor__battleCounterParry_69c82760
#define battleCounterParry_Entry battleCounterParry_Entry__battleCounterParry_69c82760
#define battleCounterParry_Flags battleCounterParry_Flags__battleCounterParry_69c82760
#define battleCounterParry_Holder battleCounterParry_Holder__battleCounterParry_69c82760
#define battleCounterParry_Obj battleCounterParry_Obj__battleCounterParry_69c82760
#define battleCounterParry_Sub battleCounterParry_Sub__battleCounterParry_69c82760
#define battleCounterAttack battleCounterAttack__battleCounterParry_69c82760
extern s32 motionClearHold(s32 *, u16 *);
extern void gobjSetMidProc();
extern u16 motionScaleFrames();
typedef struct battleStrikeMotion1DTurn_Struct { int unk0; int unk4; int unk8; } battleStrikeMotion1DTurn_Struct;
extern void humanoidSetBodyMotion(s32, battleStrikeMotion1DTurn_Struct);
typedef struct battleGrappleBreakRecover_Copy { s32 unk0; s32 unk4; s32 unk8; } battleGrappleBreakRecover_Copy;
extern void *battleFighterMotionRequest(void *, s32, s32);
extern void *battleFighterMotionRequestIdx(s32, s32, s32);
u8 battleOpponentAttackForm(s32 arg0);
void battleCounterAttack(s32 arg0, s32 arg1);


typedef struct battleCounterParry_Actor {
    u8 pad[0x36];
    u16 f36;
    u8 pad2[0x24];
    void *f5C;
} battleCounterParry_Actor;

typedef struct battleCounterParry_Entry {
    s32 f0;
    u16 f4;
    u16 unk6;
    f32 f8;
} battleCounterParry_Entry;

typedef struct battleCounterParry_Obj {
    u8 pad[0x1C];
    battleCounterParry_Entry e;
} battleCounterParry_Obj;

typedef struct battleCounterParry_Flags {
    u8 pad[0x392];
    u8 f392;
} battleCounterParry_Flags;

typedef struct battleCounterParry_Sub {
    u8 pad[0x12];
    s16 f12;
} battleCounterParry_Sub;

typedef struct battleCounterParry_Holder {
    u8 pad[0x2C];
    battleCounterParry_Sub *f2C;
} battleCounterParry_Holder;
extern void battleFighterRotateHitBox(void *arg0, s16 arg1);
extern void motionSetHold(void *arg0, u16 *arg1);

void battleCounterParry(battleCounterParry_Actor *arg0, void **arg1) {
    battleCounterParry_Flags *sp3C;
    u8 *sp38;
    battleCounterParry_Obj *sp34;
    s32 temp_v0;
    battleStrikeMotion1DTurn_Struct sp24;
    s16 sp22;
    u8 state;
    u8 sp20;
    battleCounterParry_Entry *var_v1;

    if ((s32) arg0 == D_801BBCCC) {
        sp3C = (battleCounterParry_Flags *) D_801BC03C;
    } else {
        sp3C = (battleCounterParry_Flags *) D_801BC3D8;
    }
    if ((s32) arg0 != D_801BBCCC) {
        sp38 = D_801BC03C;
    } else {
        sp38 = D_801BC3D8;
    }
    sp34 = arg0->f5C;
    sp22 = 0;
    if (arg0->f36 != 0x11D) {
        battleFighterRotateToOpponent(arg0, 0);
    }
    state = battleOpponentAttackForm((s32) arg0);
    sp20 = state & 0xF;
    if (motionPlay((s32) arg1, (s32) sp34) != 0) {
        if (sp38[0x394] != 0) {
            if (sp20 == 0) {
                sp22 = 0x800;
            } else if (sp20 == 1) {
                sp22 = 0x1800;
            }
            if (sp34->e.f0 == 0x0190007A) {
                battleFighterMotionRequest((battleGrappleBreakRecover_Copy *) &sp24, arg0, 0x0190007C);
            } else if (sp34->e.f0 == 0x0190007B) {
                battleFighterMotionRequest((battleGrappleBreakRecover_Copy *) &sp24, arg0, 0x0190007D);
            } else {
                battleFighterMotionRequestIdx(&sp24, (s32) arg0, 0);
            }
            ((battleCounterParry_Holder *) *arg1)->f2C->f12 = (s16) (((battleCounterParry_Holder *) *arg1)->f2C->f12 + sp22);
            ((battleCounterParry_Holder *) *arg1)->f2C->f12 = (s16) (((battleCounterParry_Holder *) *arg1)->f2C->f12 & 0x1FFF);
            battleFighterRotateHitBox(arg0, sp22);
            humanoidSetBodyMotion((s32) arg1, sp24);
            motionPlay((s32) arg1, (s32) sp34);
            gobjSetMidProc(arg0, (void *) battleCounterAttack);
        }
    } else {
        var_v1 = (battleCounterParry_Entry *) sp34;
        sp34 = NULL;
        temp_v0 = ((battleCounterParry_Obj *) var_v1)->e.f0;
        var_v1 = &((battleCounterParry_Obj *) var_v1)->e;
        if ((temp_v0 == 0x01900013) || (temp_v0 == 0x01900014)) {
            if (var_v1->f4 == motionScaleFrames((u32) (var_v1->f8 * 7.0f) & 0xFFFF)) {
                goto block_26;
            }
            temp_v0 = var_v1->f0;
        }
        if (temp_v0 == 0x01900015) {
            if (var_v1->f4 == motionScaleFrames((u32) (var_v1->f8 * 10.0f) & 0xFFFF)) {
block_26:
                motionSetHold(arg1, &var_v1->unk6);
            }
        }
        if (sp38[0x394] != 0) {
            motionClearHold(arg1, &var_v1->unk6);
        }
        sp3C->f392 = 0;
    }
}
#undef gobjSetMidProc
#undef motionSetHold
#undef motionClearHold
#undef motionScaleFrames
#undef humanoidSetBodyMotion
#undef battleFighterRotateHitBox
#undef battleFighterMotionRequest
#undef battleFighterMotionRequestIdx
#undef battleGrappleBreakRecover_Copy
#undef battleStrikeMotion1DTurn_Struct
#undef battleOpponentAttackForm
#undef battleCounterParry_Actor
#undef battleCounterParry_Entry
#undef battleCounterParry_Flags
#undef battleCounterParry_Holder
#undef battleCounterParry_Obj
#undef battleCounterParry_Sub
#undef battleCounterAttack
#define gobjSetMidProc gobjSetMidProc__battleCounterParry_7e759958
#define motionSetHold motionSetHold__battleCounterParry_7e759958
#define motionScaleFrames motionScaleFrames__battleCounterParry_7e759958
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleCounterParry_7e759958
#define battleFighterRotateHitBox battleFighterRotateHitBox__battleCounterParry_7e759958
#define battleFighterMotionRequest battleFighterMotionRequest__battleCounterParry_7e759958
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleCounterParry_7e759958
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleCounterParry_7e759958
#define battleStrikeMotion1DTurn_Struct battleStrikeMotion1DTurn_Struct__battleCounterParry_7e759958
#define battleOpponentAttackForm battleOpponentAttackForm__battleCounterParry_7e759958
#define battleCounterParry_Actor battleCounterParry_Actor__battleCounterParry_7e759958
#define battleCounterParry_Entry battleCounterParry_Entry__battleCounterParry_7e759958
#define battleCounterParry_Holder battleCounterParry_Holder__battleCounterParry_7e759958
#define battleCounterParry_Obj battleCounterParry_Obj__battleCounterParry_7e759958
#define battleCounterParry_Sub battleCounterParry_Sub__battleCounterParry_7e759958
#define battleCounterAttack battleCounterAttack__battleCounterParry_7e759958
#undef b
#undef gobjSetMidProc
#undef motionSetHold
#undef motionScaleFrames
#undef humanoidSetBodyMotion
#undef battleFighterRotateHitBox
#undef battleFighterMotionRequest
#undef battleFighterMotionRequestIdx
#undef battleGrappleBreakRecover_Copy
#undef battleStrikeMotion1DTurn_Struct
#undef battleOpponentAttackForm
#undef battleCounterParry_Actor
#undef battleCounterParry_Entry
#undef battleCounterParry_Holder
#undef battleCounterParry_Obj
#undef battleCounterParry_Sub
#undef battleCounterAttack
#define motionSetHold motionSetHold__battleCounterParry
#define motionScaleFrames motionScaleFrames__battleCounterParry
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleCounterParry
#define battleFighterRotateHitBox battleFighterRotateHitBox__battleCounterParry
#define battleFighterMotionRequest battleFighterMotionRequest__battleCounterParry
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleCounterParry
#define battleCounterAttack battleCounterAttack__battleCounterParry
#undef motionSetHold
#undef motionScaleFrames
#undef humanoidSetBodyMotion
#undef battleFighterRotateHitBox
#undef battleFighterMotionRequest
#undef battleFighterMotionRequestIdx
#undef battleCounterAttack


/* context.h declares D_801BC03C / D_801BC3D8 as u8 arrays, so access
   their fields through offsets instead of a struct type. */

void battleCounterAttack(s32 arg0, s32 arg1) {
    u8 *var_v1;
    u8 *var_v0;

    if (arg0 == *(s32 *) &gGameWork[0xDC]) {
        var_v1 = D_801BC03C;
    } else {
        var_v1 = D_801BC3D8;
    }
    if (arg0 != *(s32 *) &gGameWork[0xDC]) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    var_v1[0x392] = 0;
    if (var_v0[0x394] != 0) {
        if (arg0 == *(s32 *) &gGameWork[0xDC]) {
            gGameWork[0x1030] = 0;
        } else {
            gGameWork[0x1030] = 1;
        }
        battleCommitCommandCost(arg0);
        if (var_v1[0x2D9] < 0xE) {
            var_v1[0x2D8] = 0;
        } else {
            var_v1[0x2D8] = 1;
        }
        var_v1[0x2DD] = 1;
        battleCountCommands(arg0);
        battleStrikeStart(arg0, arg1);
    }
}

#define battleLCActionBlend battleLCActionBlend__battleLCActionStart
void battleLCActionBlend(void *arg0, s32 arg1);

typedef struct battleLCActionStart_StructA {
    u8 pad0[0x2];
    u16 unk2;
} battleLCActionStart_StructA;

typedef struct battleLCActionStart_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x5C - 0x38];
    s32 unk5C;
    u8 pad2[0x68 - 0x60];
    battleLCActionStart_StructA *unk68;
} battleLCActionStart_Struct;

extern void motionResetBlend();
void battleLCActionStart(battleLCActionStart_Struct *arg0, s32 arg1) {
    s32 sp24;
    battleLCActionStart_StructA *temp_a3;
    u8 *var_v0;
    s32 temp_v1;

    sp24 = arg0->unk5C;
    temp_a3 = arg0->unk68;
    if ((s32)arg0 == D_801BBCCC) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    if (arg0->unk36 == 0x11D) {
        var_v0[0x32] = (var_v0[0x32] & 0xFFFC) | 2;
        var_v0[0x32] = var_v0[0x32] & 0x1F;
        var_v0[0x32] = var_v0[0x32] & 0xF3;
        gobjSetMidProc(arg0, battleFighterEndAction);
        return;
    }
    var_v0[0x328] = 0;
    var_v0[0x2E8] = 0;
    var_v0[0x2DE] = 0;
    *(f32 *)(var_v0 + 0x2EC) = 1.0f;
    battleStrikeClearHitNodes((s32)arg0, arg1);
    temp_v1 = temp_a3->unk2;
    if (temp_v1 & 1) {
        var_v0[0x32] = var_v0[0x32] & 0xFFF3;
    } else if (temp_v1 & 8) {
        var_v0[0x32] = (var_v0[0x32] & 0xFFF3) | 4;
    } else if (temp_v1 & 4) {
        var_v0[0x32] = (var_v0[0x32] & 0xFFF3) | 8;
    } else {
        var_v0[0x32] = (var_v0[0x32] & 0xFF) | 0xC;
    }
    motionResetBlend((void *)arg1, sp24, arg0, (s32)temp_a3);
    gobjSetMidProc(arg0, battleLCActionBlend);
}
#undef battleLCActionBlend

#define D_80386438 D_80386438__battleLCActionBlend
#define gobjSetMidProc gobjSetMidProc__battleLCActionBlend
#define motionBlendToAll motionBlendToAll__battleLCActionBlend
#define battleFighterStartKnockOut battleFighterStartKnockOut__battleLCActionBlend
#define battleFighterOpenDefenceCommand battleFighterOpenDefenceCommand__battleLCActionBlend
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleLCActionBlend
#define battleGrabTry_Obj battleGrabTry_Obj__battleLCActionBlend
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleLCActionBlend
#define battleStrikeMotion1DTurn_Struct battleStrikeMotion1DTurn_Struct__battleLCActionBlend
#define battleLCActionPlay battleLCActionPlay__battleLCActionBlend
typedef struct battleGrappleBreakRecover_Copy { int a; int b; int c; } battleGrappleBreakRecover_Copy;
typedef struct battleGrabTry_Obj { int a; } battleGrabTry_Obj;
void gobjSetMidProc(void *arg0, void *arg1);
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);
extern s32 battleFighterStartKnockOut();
extern void battleFighterOpenDefenceCommand(void *);
typedef struct battleStrikeMotion1DTurn_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeMotion1DTurn_Struct;
extern void battleFighterMotionRequestIdx(battleStrikeMotion1DTurn_Struct *, s32, s32);
void battleLCActionPlay(void *arg0, s32 arg1);

typedef struct battleLCActionBlend_Struct4 {
    u8 b[4];
} battleLCActionBlend_Struct4;

extern battleLCActionBlend_Struct4 D_80386438;

typedef struct battleLCActionBlend_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} battleLCActionBlend_Arg0;
void battleLCActionBlend(battleLCActionBlend_Arg0 *arg0, s32 arg1) {
    s32 sp44;
    u8 *t0;
    battleGrappleBreakRecover_Copy sp34;
    battleLCActionBlend_Struct4 sp30;
    u32 w;

    sp44 = arg0->unk5C;
    if ((u8 *)arg0 == *(u8 **)(gGameWork + 0xDC)) {
        t0 = D_801BC03C;
    } else {
        t0 = D_801BC3D8;
    }
    sp30 = D_80386438;
    if (*(s16 *)(t0 + 2) <= 0 || ((*(u32 *)(t0 + 0x30) * 2) >> 30) != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (gGameWork[0x1031] >= 0xA && gGameWork[0x1031] != 0xF) {
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (gGameWork[0x1031] != 0xF) {
        if ((*(u16 *)(t0 + 0x30) & 7) == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        t0[0x32] = (t0[0x32] & 0xFFFC) | 1;
        t0[0x32] = (t0[0x32] & 0x1F) | 0x20;
        battleFighterRotateToOpponent(arg0, 0, arg1, &sp30);
        w = *(u32 *)(t0 + 0x30);
        {
            extern void battleFighterMotionRequestIdx();
            if (((w << 9) >> 30) == 3) {
                battleFighterMotionRequestIdx(&sp34, arg0, sp30.b[((w << 20) >> 30) ^ 1], &sp30);
            } else {
                battleFighterMotionRequestIdx(&sp34, arg0, sp30.b[(w << 20) >> 30], &sp30);
            }
        }
        if (motionBlendToAll(arg1, sp44, sp34, 3) != 0) {
            gobjSetMidProc(arg0, battleLCActionPlay);
        }
        t0[0x392] = 0;
    }
}
#undef D_80386438
#undef gobjSetMidProc
#undef motionBlendToAll
#undef battleFighterStartKnockOut
#undef battleFighterOpenDefenceCommand
#undef battleFighterMotionRequestIdx
#undef battleGrabTry_Obj
#undef battleGrappleBreakRecover_Copy
#undef battleStrikeMotion1DTurn_Struct
#undef battleLCActionPlay



typedef struct battleLCActionPlay_Obj {
    u8 pad0[0x5C];
    s32 unk5C;
} battleLCActionPlay_Obj;

typedef struct battleLCActionPlay_Entry {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad1[0x2C];
    u8 unk30[4];
    u8 pad2[0x392 - 0x34];
    u8 unk392;
} battleLCActionPlay_Entry;

extern s32 battleFighterStartKnockOut(s32, s32);
extern void battleFighterOpenDefenceCommand(void *);
void battleLCActionPlay(void *arg0, s32 arg1) {
    s32 sp1C;
    battleLCActionPlay_Entry *var_v1;

    sp1C = ((battleLCActionPlay_Obj *) arg0)->unk5C;
    if (arg0 == *(void **) &gGameWork[0xDC]) {
        var_v1 = (battleLCActionPlay_Entry *) D_801BC03C;
    } else {
        var_v1 = (battleLCActionPlay_Entry *) D_801BC3D8;
    }
    if ((var_v1->unk2 <= 0) || (((u32) (*(u32 *) var_v1->unk30 * 2) >> 0x1E) != 0)) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (((s32) gGameWork[0x1031] >= 0xA) && (gGameWork[0x1031] != 0xF)) {
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (gGameWork[0x1031] != 0xF) {
        battleFighterRotateToOpponent(arg0, 0);
        if ((*(u16 *) var_v1->unk30 & 7) == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        if (motionPlay(arg1, sp1C) != 0) {
            var_v1->unk30[2] = (u8) (var_v1->unk30[2] & 0xFF1F);
            gobjSetMidProc(arg0, (void *) battleFighterEndAction);
        }
        var_v1->unk392 = 0;
    }
}

#define gobjSetMidProc gobjSetMidProc__battleComboStrikeMain
#define func_801DB480 func_801DB480__battleComboStrikeMain
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleComboStrikeMain
#define battleFighterRumblePlay battleFighterRumblePlay__battleComboStrikeMain
#define battleStrikePlaySwingSound battleStrikePlaySwingSound__battleComboStrikeMain
#define battleStrikePlaySwingSound_Struct0 battleStrikePlaySwingSound_Struct0__battleComboStrikeMain
#define battleStrikePlaySwingSound_Struct1 battleStrikePlaySwingSound_Struct1__battleComboStrikeMain
#define battleGetStrikeLimbPos battleGetStrikeLimbPos__battleComboStrikeMain
#define battleStrikeHitQuadrant_Struct battleStrikeHitQuadrant_Struct__battleComboStrikeMain
#define battleStrikeHitWindowStart battleStrikeHitWindowStart__battleComboStrikeMain
#define battleStrikeHitCheckEnd battleStrikeHitCheckEnd__battleComboStrikeMain
#define battleStrikeHitCheckEnd_Struct battleStrikeHitCheckEnd_Struct__battleComboStrikeMain
#define battleStrikeSetAfterHitMotion battleStrikeSetAfterHitMotion__battleComboStrikeMain
#define battleStrikeSetAfterHitMotion_StructA battleStrikeSetAfterHitMotion_StructA__battleComboStrikeMain
#define battleStrikeSetAfterHitMotion_StructB battleStrikeSetAfterHitMotion_StructB__battleComboStrikeMain
#define battleStrikeSetAfterHitMotion_StructC battleStrikeSetAfterHitMotion_StructC__battleComboStrikeMain
#define battleComboPickFollow battleComboPickFollow__battleComboStrikeMain
#define battleComboPickFollow_Struct battleComboPickFollow_Struct__battleComboStrikeMain
#define battleMotionCamStart battleMotionCamStart__battleComboStrikeMain
extern void gobjSetMidProc();
extern void battleFighterSetCamFollow();
typedef struct battleStrikePlaySwingSound_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} battleStrikePlaySwingSound_Struct0;
typedef struct battleStrikePlaySwingSound_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} battleStrikePlaySwingSound_Struct1;
void battleStrikePlaySwingSound(battleStrikePlaySwingSound_Struct0 *arg0, battleStrikePlaySwingSound_Struct1 *arg1);
typedef struct battleStrikeHitQuadrant_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeHitQuadrant_Struct;
void battleGetStrikeLimbPos(struct battleStrikeHitQuadrant_Struct *arg0, s32 arg1, s32 arg2);
typedef struct battleStrikeHitCheckEnd_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} battleStrikeHitCheckEnd_Struct;
void battleStrikeHitCheckEnd(s32 arg0, s32 arg1, battleStrikeHitCheckEnd_Struct *arg2);
typedef struct battleStrikeSetAfterHitMotion_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} battleStrikeSetAfterHitMotion_StructA;
typedef struct battleStrikeSetAfterHitMotion_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} battleStrikeSetAfterHitMotion_StructB;
typedef struct battleStrikeSetAfterHitMotion_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} battleStrikeSetAfterHitMotion_StructC;
void battleStrikeSetAfterHitMotion(battleStrikeSetAfterHitMotion_StructA *arg0, battleStrikeSetAfterHitMotion_StructB *arg1, battleStrikeSetAfterHitMotion_StructC *arg2);
typedef struct battleComboPickFollow_Struct {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleComboPickFollow_Struct;
void battleComboPickFollow(battleComboPickFollow_Struct *arg0);


typedef struct battleComboStrikeMain_StructFlags {
    u8 pad0[2];
    u16 unk2;
} battleComboStrikeMain_StructFlags;

typedef struct battleComboStrikeMain_StructValue {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleComboStrikeMain_StructValue;

typedef struct battleComboStrikeMain_StructSub {
    u8 pad0[0x1C];
    battleComboStrikeMain_StructValue unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} battleComboStrikeMain_StructSub;

typedef struct battleComboStrikeMain_StructActor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleComboStrikeMain_StructSub *unk5C;
    u8 pad60[8];
    battleComboStrikeMain_StructFlags *unk68;
} battleComboStrikeMain_StructActor;

typedef struct battleComboStrikeMain_StructState {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x10 - 4];
    f32 unk10;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x10];
    u32 pad30a : 1;
    u32 bits30 : 2;
    u32 pad30b : 6;
    u32 mode : 2;
    u32 pad30c : 21;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA;
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x300 - 0x2E9];
    u16 unk300;
    u8 pad302[0x314 - 0x302];
    battleStrikeHitQuadrant_Struct unk314;
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x375 - 0x32D];
    u8 unk375;
    u8 unk376;
    u8 pad377[0x392 - 0x377];
    u8 unk392;
} battleComboStrikeMain_StructState;

typedef struct battleComboStrikeMain_StructEffect {
    u8 pad0[0x5C];
    u16 unk5C;
} battleComboStrikeMain_StructEffect;

typedef struct battleComboStrikeMain_StructGlobals {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    battleComboStrikeMain_StructActor *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleComboStrikeMain_StructActor *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
    u8 pad1031[0x1118 - 0x1031];
    battleComboStrikeMain_StructEffect *unk1118;
} battleComboStrikeMain_StructGlobals;

#define G ((battleComboStrikeMain_StructGlobals *)gGameWork)
extern s32 func_801DB480(void *, s32, f32, u8);
extern s32 battleFighterRumblePlay(s32, u16, u8);
extern void battleStrikeHitWindowStart(void *, s32, void *, void *, void *);
extern void battleMotionCamStart(void *, f32);

#undef G
#undef gobjSetMidProc
#undef func_801DB480
#undef battleFighterSetCamFollow
#undef battleFighterRumblePlay
#undef battleStrikePlaySwingSound
#undef battleStrikePlaySwingSound_Struct0
#undef battleStrikePlaySwingSound_Struct1
#undef battleGetStrikeLimbPos
#undef battleStrikeHitQuadrant_Struct
#undef battleStrikeHitWindowStart
#undef battleStrikeHitCheckEnd
#undef battleStrikeHitCheckEnd_Struct
#undef battleStrikeSetAfterHitMotion
#undef battleStrikeSetAfterHitMotion_StructA
#undef battleStrikeSetAfterHitMotion_StructB
#undef battleStrikeSetAfterHitMotion_StructC
#undef battleComboPickFollow
#undef battleComboPickFollow_Struct
#undef battleMotionCamStart
#define gobjSetMidProc gobjSetMidProc__battleComboStrikeMain_426b73e0
#define func_801DB480 func_801DB480__battleComboStrikeMain_426b73e0
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleComboStrikeMain_426b73e0
#define battleFighterRumblePlay battleFighterRumblePlay__battleComboStrikeMain_426b73e0
#define battleStrikePlaySwingSound battleStrikePlaySwingSound__battleComboStrikeMain_426b73e0
#define battleStrikePlaySwingSound_Struct0 battleStrikePlaySwingSound_Struct0__battleComboStrikeMain_426b73e0
#define battleStrikePlaySwingSound_Struct1 battleStrikePlaySwingSound_Struct1__battleComboStrikeMain_426b73e0
#define battleGetStrikeLimbPos battleGetStrikeLimbPos__battleComboStrikeMain_426b73e0
#define battleStrikeHitQuadrant_Struct battleStrikeHitQuadrant_Struct__battleComboStrikeMain_426b73e0
#define battleStrikeHitWindowStart battleStrikeHitWindowStart__battleComboStrikeMain_426b73e0
#define battleStrikeHitCheckEnd battleStrikeHitCheckEnd__battleComboStrikeMain_426b73e0
#define battleStrikeHitCheckEnd_Struct battleStrikeHitCheckEnd_Struct__battleComboStrikeMain_426b73e0
#define battleStrikeSetAfterHitMotion battleStrikeSetAfterHitMotion__battleComboStrikeMain_426b73e0
#define battleStrikeSetAfterHitMotion_StructA battleStrikeSetAfterHitMotion_StructA__battleComboStrikeMain_426b73e0
#define battleStrikeSetAfterHitMotion_StructB battleStrikeSetAfterHitMotion_StructB__battleComboStrikeMain_426b73e0
#define battleStrikeSetAfterHitMotion_StructC battleStrikeSetAfterHitMotion_StructC__battleComboStrikeMain_426b73e0
#define battleComboStrikeMain_StructActor battleComboStrikeMain_StructActor__battleComboStrikeMain_426b73e0
#define battleComboStrikeMain_StructEffect battleComboStrikeMain_StructEffect__battleComboStrikeMain_426b73e0
#define battleComboStrikeMain_StructFlags battleComboStrikeMain_StructFlags__battleComboStrikeMain_426b73e0
#define battleComboStrikeMain_StructGlobals battleComboStrikeMain_StructGlobals__battleComboStrikeMain_426b73e0
#define battleComboStrikeMain_StructState battleComboStrikeMain_StructState__battleComboStrikeMain_426b73e0
#define battleComboStrikeMain_StructSub battleComboStrikeMain_StructSub__battleComboStrikeMain_426b73e0
#define battleComboStrikeMain_StructValue battleComboStrikeMain_StructValue__battleComboStrikeMain_426b73e0
#define battleComboPickFollow battleComboPickFollow__battleComboStrikeMain_426b73e0
#define battleComboPickFollow_Struct battleComboPickFollow_Struct__battleComboStrikeMain_426b73e0
#define battleMotionCamStart battleMotionCamStart__battleComboStrikeMain_426b73e0
extern void gobjSetMidProc();
extern s32 func_801DB480(void *, s32, f32, u8);
extern void battleFighterSetCamFollow();
extern s32 battleFighterRumblePlay(s32, u16, u8);
typedef struct battleStrikePlaySwingSound_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} battleStrikePlaySwingSound_Struct0;
typedef struct battleStrikePlaySwingSound_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} battleStrikePlaySwingSound_Struct1;
void battleStrikePlaySwingSound(battleStrikePlaySwingSound_Struct0 *arg0, battleStrikePlaySwingSound_Struct1 *arg1);
typedef struct battleStrikeHitQuadrant_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeHitQuadrant_Struct;
void battleGetStrikeLimbPos(struct battleStrikeHitQuadrant_Struct *arg0, s32 arg1, s32 arg2);
extern void battleStrikeHitWindowStart(void *, s32, void *, void *, void *);
typedef struct battleStrikeHitCheckEnd_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} battleStrikeHitCheckEnd_Struct;
void battleStrikeHitCheckEnd(s32 arg0, s32 arg1, battleStrikeHitCheckEnd_Struct *arg2);
typedef struct battleStrikeSetAfterHitMotion_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} battleStrikeSetAfterHitMotion_StructA;
typedef struct battleStrikeSetAfterHitMotion_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} battleStrikeSetAfterHitMotion_StructB;
typedef struct battleStrikeSetAfterHitMotion_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} battleStrikeSetAfterHitMotion_StructC;
void battleStrikeSetAfterHitMotion(battleStrikeSetAfterHitMotion_StructA *arg0, battleStrikeSetAfterHitMotion_StructB *arg1, battleStrikeSetAfterHitMotion_StructC *arg2);
typedef struct battleComboStrikeMain_StructFlags {
    u8 pad0[2];
    u16 unk2;
} battleComboStrikeMain_StructFlags;
typedef struct battleComboStrikeMain_StructValue {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleComboStrikeMain_StructValue;
typedef struct battleComboStrikeMain_StructSub {
    u8 pad0[0x1C];
    battleComboStrikeMain_StructValue unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} battleComboStrikeMain_StructSub;
typedef struct battleComboStrikeMain_StructActor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleComboStrikeMain_StructSub *unk5C;
    u8 pad60[8];
    battleComboStrikeMain_StructFlags *unk68;
} battleComboStrikeMain_StructActor;
typedef struct battleComboStrikeMain_StructEffect {
    u8 pad0[0x5C];
    u16 unk5C;
} battleComboStrikeMain_StructEffect;
typedef struct battleComboStrikeMain_StructGlobals {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    battleComboStrikeMain_StructActor *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleComboStrikeMain_StructActor *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
    u8 pad1031[0x1118 - 0x1031];
    battleComboStrikeMain_StructEffect *unk1118;
} battleComboStrikeMain_StructGlobals;
typedef struct battleComboPickFollow_Struct {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleComboPickFollow_Struct;
void battleComboPickFollow(battleComboPickFollow_Struct *arg0);

extern void battleMotionCamStart(void *, f32);

typedef struct battleComboStrikeMain_StructState {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x10 - 4];
    f32 unk10;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x10];
    u32 pad30a : 1;
    u32 bits30 : 2;
    u32 pad30b : 6;
    u32 mode : 2;
    u32 pad30c : 21;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA;
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x300 - 0x2E9];
    u16 unk300;
    u8 pad302[0x314 - 0x302];
    battleStrikeHitQuadrant_Struct unk314;
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x375 - 0x32D];
    u8 unk375;
    u8 unk376;
    u8 pad377[0x392 - 0x377];
    u8 unk392;
} battleComboStrikeMain_StructState;

#define G ((battleComboStrikeMain_StructGlobals *)gGameWork)

typedef struct battleComboStrikeMain_StructMove {    /* what battleGetStrikeEntry returns */
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
    u8 padC[0xC];
    s32 unk18;
} battleComboStrikeMain_StructMove;

void battleComboStrikeMain(battleComboStrikeMain_StructActor *arg0, s32 arg1) {
    battleComboStrikeMain_StructFlags *flags;
    battleComboStrikeMain_StructActor *other;
    battleComboStrikeMain_StructSub *sub;
    s32 power;
    s32 power2;
    battleComboStrikeMain_StructState *opponent;
    battleComboStrikeMain_StructMove *value;
    s32 hit;
    f32 speed;
    s32 mode;
    battleComboStrikeMain_StructState *state;
    battleComboStrikeMain_StructValue *entry;

    flags = arg0->unk68;
    if (arg0 == G->unkDC) {
        other = G->unkEC;
    } else {
        other = G->unkDC;
    }
    sub = arg0->unk5C;
    entry = &sub->unk1C;
    if (arg0 == G->unkDC) {
        state = (battleComboStrikeMain_StructState *)D_801BC03C;
    } else {
        state = (battleComboStrikeMain_StructState *)D_801BC3D8;
    }
    if (arg0 != G->unkDC) {
        opponent = (battleComboStrikeMain_StructState *)D_801BC03C;
    } else {
        opponent = (battleComboStrikeMain_StructState *)D_801BC3D8;
    }
    if (arg0 == G->unkDC) {
        G->unk1030 = 0;
    } else {
        G->unk1030 = 1;
    }
    value = battleGetStrikeEntry(state);
    if (G->unk1B != 0 && !(flags->unk2 & 0x8000) && arg0->unk36 != 0x11D && G->unk1118 == NULL && entry->unk4 == 1 && state->unk300 >= 100) {
        battleMotionCamStart(arg0, 1.0f);
        if (G->unk1118 != NULL) {
            G->unk1118->unk5C = (u32)((f32)(u32)value->unk6 * entry->unk8 + 5.0f);
        }
    } else {
        battleFighterSetCamFollow(arg0, 1);
    }
    battleStrikeHitWindowStart(arg0, arg1, value, state, opponent);
    if (state->unk2E8 >= 2 && state->unk32C == 0) {
        state->unk32C = 1;
        battleStrikeHitCheckEnd((s32)arg0, arg1, (battleStrikeHitCheckEnd_Struct *)state);
        power = (u8)(u32)(D_8036153C(arg0) * 7.0f);
        battleFighterRumblePlay(arg0, 5, power);
        battleStrikeOnHitStub((s32)arg0);
        opponent->unk320 = D_80360588((s32)arg0, arg1);
        if (opponent->unk2D8 == 13 && opponent->unk2DB != 0) {
            battleStrikeGuardedHit(arg0, arg1, 10);
        } else {
            gobjSetMidProc(other, battleTakeHit);
        }
    }
    battleGetStrikeLimbPos(&state->unk314, (s32)arg0, arg1);
    if (state->unk2D9 < 14) {
        speed = state->unk18;
    } else {
        speed = state->unk1C;
    }
    if ((f64)speed == 0.0) {
        speed = state->unk10;
    }
    hit = func_801DB480(arg0, arg1, speed, state->mode == 3 ? 1 : 0);
    if (hit != 0) {
        if (state->unk2E8 >= 2) {
            battleStrikeHitCheckEnd((s32)arg0, arg1, (battleStrikeHitCheckEnd_Struct *)state);
            D_8013AE20(arg0, arg1, 0);
            power2 = (u8)(u32)(D_8036153C(arg0) * 7.0f);
            battleFighterRumblePlay(arg0, 5, power2);
            battleStrikeSetAfterHitMotion((battleStrikeSetAfterHitMotion_StructA *)opponent, (battleStrikeSetAfterHitMotion_StructB *)sub, (battleStrikeSetAfterHitMotion_StructC *)value);
            if (opponent->bits30 != 0 || opponent->unk2 <= 0 || state->unk375 >= state->unk376) {
                gobjSetMidProc(arg0, battleStrikeFollowThrough);
            } else {
                battleComboPickFollow((battleComboPickFollow_Struct *)arg0);
            }
        } else {
            battleStrikePlaySwingSound((battleStrikePlaySwingSound_Struct0 *)arg0, (battleStrikePlaySwingSound_Struct1 *)state);
            mode = 2;
            sub->unk80 = mode;
            sub->unk7C = value->unk18;
            sub->unk84 = mode;
            if (opponent->bits30 != 0 || opponent->unk2 <= 0 || state->unk375 >= state->unk376) {
                gobjSetMidProc(arg0, battleStrikeFollowThrough);
            } else {
                battleComboPickFollow((battleComboPickFollow_Struct *)arg0);
            }
        }
    }
    state->unk392 = 4;
}
#undef G
#undef gobjSetMidProc
#undef func_801DB480
#undef battleFighterSetCamFollow
#undef battleFighterRumblePlay
#undef battleStrikePlaySwingSound
#undef battleStrikePlaySwingSound_Struct0
#undef battleStrikePlaySwingSound_Struct1
#undef battleGetStrikeLimbPos
#undef battleStrikeHitQuadrant_Struct
#undef battleStrikeHitWindowStart
#undef battleStrikeHitCheckEnd
#undef battleStrikeHitCheckEnd_Struct
#undef battleStrikeSetAfterHitMotion
#undef battleStrikeSetAfterHitMotion_StructA
#undef battleStrikeSetAfterHitMotion_StructB
#undef battleStrikeSetAfterHitMotion_StructC
#undef battleComboStrikeMain_StructActor
#undef battleComboStrikeMain_StructEffect
#undef battleComboStrikeMain_StructFlags
#undef battleComboStrikeMain_StructGlobals
#undef battleComboStrikeMain_StructState
#undef battleComboStrikeMain_StructSub
#undef battleComboStrikeMain_StructValue
#undef battleComboPickFollow
#undef battleComboPickFollow_Struct
#undef battleMotionCamStart
#define G ((battleComboStrikeMain_StructGlobals *)gGameWork)
#define gobjSetMidProc gobjSetMidProc__battleComboStrikeMain
#define func_801DB480 func_801DB480__battleComboStrikeMain
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleComboStrikeMain
#define battleFighterRumblePlay battleFighterRumblePlay__battleComboStrikeMain
#define battleStrikePlaySwingSound battleStrikePlaySwingSound__battleComboStrikeMain
#define battleStrikePlaySwingSound_Struct0 battleStrikePlaySwingSound_Struct0__battleComboStrikeMain
#define battleStrikePlaySwingSound_Struct1 battleStrikePlaySwingSound_Struct1__battleComboStrikeMain
#define battleGetStrikeLimbPos battleGetStrikeLimbPos__battleComboStrikeMain
#define battleStrikeHitQuadrant_Struct battleStrikeHitQuadrant_Struct__battleComboStrikeMain
#define battleStrikeHitWindowStart battleStrikeHitWindowStart__battleComboStrikeMain
#define battleStrikeHitCheckEnd battleStrikeHitCheckEnd__battleComboStrikeMain
#define battleStrikeHitCheckEnd_Struct battleStrikeHitCheckEnd_Struct__battleComboStrikeMain
#define battleStrikeSetAfterHitMotion battleStrikeSetAfterHitMotion__battleComboStrikeMain
#define battleStrikeSetAfterHitMotion_StructA battleStrikeSetAfterHitMotion_StructA__battleComboStrikeMain
#define battleStrikeSetAfterHitMotion_StructB battleStrikeSetAfterHitMotion_StructB__battleComboStrikeMain
#define battleStrikeSetAfterHitMotion_StructC battleStrikeSetAfterHitMotion_StructC__battleComboStrikeMain
#define battleComboPickFollow battleComboPickFollow__battleComboStrikeMain
#define battleComboPickFollow_Struct battleComboPickFollow_Struct__battleComboStrikeMain
#define battleMotionCamStart battleMotionCamStart__battleComboStrikeMain
#undef G
#undef gobjSetMidProc
#undef func_801DB480
#undef battleFighterSetCamFollow
#undef battleFighterRumblePlay
#undef battleStrikePlaySwingSound
#undef battleStrikePlaySwingSound_Struct0
#undef battleStrikePlaySwingSound_Struct1
#undef battleGetStrikeLimbPos
#undef battleStrikeHitQuadrant_Struct
#undef battleStrikeHitWindowStart
#undef battleStrikeHitCheckEnd
#undef battleStrikeHitCheckEnd_Struct
#undef battleStrikeSetAfterHitMotion
#undef battleStrikeSetAfterHitMotion_StructA
#undef battleStrikeSetAfterHitMotion_StructB
#undef battleStrikeSetAfterHitMotion_StructC
#undef battleComboPickFollow
#undef battleComboPickFollow_Struct
#undef battleMotionCamStart

#define battleComboCutToNext battleComboCutToNext__battleComboPickFollow

typedef struct battleComboPickFollow_Struct {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleComboPickFollow_Struct;

extern void battleComboCutToNext();

void battleComboPickFollow(battleComboPickFollow_Struct *arg0) {
    u8 *var_a1;
    u8 *var_v1;
    u8 *temp_a2;

    temp_a2 = arg0->unk5C;
    if ((s32) arg0 == D_801BBCCC) {
        var_a1 = D_801BC03C;
    } else {
        var_a1 = D_801BC3D8;
    }
    if ((s32) arg0 != D_801BBCCC) {
        var_v1 = D_801BC03C;
    } else {
        var_v1 = D_801BC3D8;
    }
    if ((temp_a2[0x84] == 2) && (var_a1[0x375] == 0) && ((var_v1[0x2D8] == 0xF) || (var_v1[0x2D8] == 0) || (var_v1[0x2D8] == 1))) {
        gobjSetMidProc(arg0, battleComboFollowThrough);
        return;
    }
    if ((var_a1[0x2D9] != 6) && (var_a1[0x2D9] != 7) && (var_a1[0x2D9] != 0x20) && (var_a1[0x2D9] != 0x21)) {
        gobjSetMidProc(arg0, battleComboCutToNext);
        return;
    }
    gobjSetMidProc(arg0, battleComboFollowThrough);
}
#undef battleComboCutToNext

#define gobjSetMidProc gobjSetMidProc__battleComboFollowThrough
#define func_801DB6B8 func_801DB6B8__battleComboFollowThrough
#define battleFighterRumblePlay battleFighterRumblePlay__battleComboFollowThrough
#define battleStrikePlaySwingSound battleStrikePlaySwingSound__battleComboFollowThrough
#define battleStrikePlaySwingSound_Struct0 battleStrikePlaySwingSound_Struct0__battleComboFollowThrough
#define battleStrikePlaySwingSound_Struct1 battleStrikePlaySwingSound_Struct1__battleComboFollowThrough
#define battleGetStrikeLimbPos battleGetStrikeLimbPos__battleComboFollowThrough
#define battleStrikeHitQuadrant_Struct battleStrikeHitQuadrant_Struct__battleComboFollowThrough
#define battleStrikeWaitOpponent_Struct battleStrikeWaitOpponent_Struct__battleComboFollowThrough
#define battleStrikeHitCheckEnd battleStrikeHitCheckEnd__battleComboFollowThrough
#define battleStrikeHitCheckEnd_Struct battleStrikeHitCheckEnd_Struct__battleComboFollowThrough
#define battleStrikeSetAfterHitMotion battleStrikeSetAfterHitMotion__battleComboFollowThrough
#define battleStrikeSetAfterHitMotion_StructA battleStrikeSetAfterHitMotion_StructA__battleComboFollowThrough
#define battleStrikeSetAfterHitMotion_StructB battleStrikeSetAfterHitMotion_StructB__battleComboFollowThrough
#define battleStrikeSetAfterHitMotion_StructC battleStrikeSetAfterHitMotion_StructC__battleComboFollowThrough
#define battleStrikeReturn battleStrikeReturn__battleComboFollowThrough
#define battleStrikeReturn_Arg battleStrikeReturn_Arg__battleComboFollowThrough
#define battleStrikeReturn_Inner battleStrikeReturn_Inner__battleComboFollowThrough
#define battleComboCutToNext_StructS battleComboCutToNext_StructS__battleComboFollowThrough
extern s32 battleFighterRumblePlay(s32, u16, u8);
extern void gobjSetMidProc();
typedef struct battleStrikePlaySwingSound_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} battleStrikePlaySwingSound_Struct0;
typedef struct battleStrikePlaySwingSound_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} battleStrikePlaySwingSound_Struct1;
void battleStrikePlaySwingSound(battleStrikePlaySwingSound_Struct0 *arg0, battleStrikePlaySwingSound_Struct1 *arg1);
typedef struct battleStrikeHitQuadrant_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeHitQuadrant_Struct;
void battleGetStrikeLimbPos(struct battleStrikeHitQuadrant_Struct *arg0, s32 arg1, s32 arg2);
typedef struct battleStrikeWaitOpponent_Struct {
    u8 pad[0x30];
    u32 pad0 : 9;
    u32 f : 2;
    u32 pad1 : 21;
    u8 pad3[0x2F9 - 0x34];
    u8 unk2F9;
    u8 pad2[0x392 - 0x2FA];
    u8 unk392;
} battleStrikeWaitOpponent_Struct;
typedef struct battleStrikeHitCheckEnd_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} battleStrikeHitCheckEnd_Struct;
void battleStrikeHitCheckEnd(s32 arg0, s32 arg1, battleStrikeHitCheckEnd_Struct *arg2);
typedef struct battleStrikeSetAfterHitMotion_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} battleStrikeSetAfterHitMotion_StructA;
typedef struct battleStrikeSetAfterHitMotion_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} battleStrikeSetAfterHitMotion_StructB;
typedef struct battleStrikeSetAfterHitMotion_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} battleStrikeSetAfterHitMotion_StructC;
void battleStrikeSetAfterHitMotion(battleStrikeSetAfterHitMotion_StructA *arg0, battleStrikeSetAfterHitMotion_StructB *arg1, battleStrikeSetAfterHitMotion_StructC *arg2);
typedef struct battleStrikeReturn_Inner { char pad[0x7C]; char *unk7C; } battleStrikeReturn_Inner;
typedef struct battleStrikeReturn_Arg { char pad[0x5C]; battleStrikeReturn_Inner *unk5C; } battleStrikeReturn_Arg;
void battleStrikeReturn(battleStrikeReturn_Arg *arg0, s32 arg1);
typedef struct battleComboCutToNext_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 pad30a : 1;
    u32 f30 : 2;
    u32 pad30b : 29;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9[2];
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x2F4 - 0x2E9];
    f32 unk2F4;
    u8 pad2F8[0x314 - 0x2F8];
    u8 unk314[0xC];
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x392 - 0x32D];
    u8 unk392;
} battleComboCutToNext_StructS;


typedef struct battleComboFollowThrough_StructField {
    s32 unk1C;
    u16 unk20;
} battleComboFollowThrough_StructField;

typedef struct battleComboFollowThrough_Struct34 {
    u8 pad0[0x1C];
    battleComboFollowThrough_StructField field;
    u8 pad24[0x84 - 0x24];
    u8 unk84;
} battleComboFollowThrough_Struct34;

typedef struct battleComboFollowThrough_StructGlobals {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xEC - 0xE0];
    s32 unkEC;
} battleComboFollowThrough_StructGlobals;
extern s32 func_801DB6B8(s32, s32, u8);

#undef gobjSetMidProc
#undef func_801DB6B8
#undef battleFighterRumblePlay
#undef battleStrikePlaySwingSound
#undef battleStrikePlaySwingSound_Struct0
#undef battleStrikePlaySwingSound_Struct1
#undef battleGetStrikeLimbPos
#undef battleStrikeHitQuadrant_Struct
#undef battleStrikeHitCheckEnd
#undef battleStrikeHitCheckEnd_Struct
#undef battleStrikeSetAfterHitMotion
#undef battleStrikeSetAfterHitMotion_StructA
#undef battleStrikeSetAfterHitMotion_StructB
#undef battleStrikeSetAfterHitMotion_StructC
#undef battleStrikeReturn
#undef battleStrikeReturn_Arg
#undef battleStrikeReturn_Inner
#undef battleComboCutToNext_StructS
#define gobjSetMidProc gobjSetMidProc__battleComboFollowThrough_720867bc
#define func_801DB6B8 func_801DB6B8__battleComboFollowThrough_720867bc
#define battleFighterRumblePlay battleFighterRumblePlay__battleComboFollowThrough_720867bc
#define battleStrikePlaySwingSound battleStrikePlaySwingSound__battleComboFollowThrough_720867bc
#define battleStrikePlaySwingSound_Struct0 battleStrikePlaySwingSound_Struct0__battleComboFollowThrough_720867bc
#define battleStrikePlaySwingSound_Struct1 battleStrikePlaySwingSound_Struct1__battleComboFollowThrough_720867bc
#define battleGetStrikeLimbPos battleGetStrikeLimbPos__battleComboFollowThrough_720867bc
#define battleStrikeHitQuadrant_Struct battleStrikeHitQuadrant_Struct__battleComboFollowThrough_720867bc
#define battleStrikeHitCheckEnd battleStrikeHitCheckEnd__battleComboFollowThrough_720867bc
#define battleStrikeHitCheckEnd_Struct battleStrikeHitCheckEnd_Struct__battleComboFollowThrough_720867bc
#define battleStrikeSetAfterHitMotion battleStrikeSetAfterHitMotion__battleComboFollowThrough_720867bc
#define battleStrikeSetAfterHitMotion_StructA battleStrikeSetAfterHitMotion_StructA__battleComboFollowThrough_720867bc
#define battleStrikeSetAfterHitMotion_StructB battleStrikeSetAfterHitMotion_StructB__battleComboFollowThrough_720867bc
#define battleStrikeSetAfterHitMotion_StructC battleStrikeSetAfterHitMotion_StructC__battleComboFollowThrough_720867bc
#define battleStrikeReturn battleStrikeReturn__battleComboFollowThrough_720867bc
#define battleStrikeReturn_Arg battleStrikeReturn_Arg__battleComboFollowThrough_720867bc
#define battleStrikeReturn_Inner battleStrikeReturn_Inner__battleComboFollowThrough_720867bc
#define battleComboFollowThrough_Struct34 battleComboFollowThrough_Struct34__battleComboFollowThrough_720867bc
#define battleComboFollowThrough_StructField battleComboFollowThrough_StructField__battleComboFollowThrough_720867bc
#define battleComboFollowThrough_StructGlobals battleComboFollowThrough_StructGlobals__battleComboFollowThrough_720867bc
#define battleComboCutToNext_StructS battleComboCutToNext_StructS__battleComboFollowThrough_720867bc
extern void gobjSetMidProc();
extern s32 func_801DB6B8(void *, s32, s32);
extern s32 battleFighterRumblePlay(s32, u16, u8);
typedef struct battleStrikePlaySwingSound_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} battleStrikePlaySwingSound_Struct0;
typedef struct battleStrikePlaySwingSound_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} battleStrikePlaySwingSound_Struct1;
void battleStrikePlaySwingSound(battleStrikePlaySwingSound_Struct0 *arg0, battleStrikePlaySwingSound_Struct1 *arg1);
typedef struct battleStrikeHitQuadrant_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeHitQuadrant_Struct;
void battleGetStrikeLimbPos(struct battleStrikeHitQuadrant_Struct *arg0, s32 arg1, s32 arg2);
typedef struct battleStrikeHitCheckEnd_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} battleStrikeHitCheckEnd_Struct;
void battleStrikeHitCheckEnd(s32 arg0, s32 arg1, battleStrikeHitCheckEnd_Struct *arg2);
typedef struct battleStrikeSetAfterHitMotion_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} battleStrikeSetAfterHitMotion_StructA;
typedef struct battleStrikeSetAfterHitMotion_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} battleStrikeSetAfterHitMotion_StructB;
typedef struct battleStrikeSetAfterHitMotion_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} battleStrikeSetAfterHitMotion_StructC;
void battleStrikeSetAfterHitMotion(battleStrikeSetAfterHitMotion_StructA *arg0, battleStrikeSetAfterHitMotion_StructB *arg1, battleStrikeSetAfterHitMotion_StructC *arg2);
typedef struct battleStrikeReturn_Inner { char pad[0x7C]; char *unk7C; } battleStrikeReturn_Inner;
typedef struct battleStrikeReturn_Arg { char pad[0x5C]; battleStrikeReturn_Inner *unk5C; } battleStrikeReturn_Arg;
void battleStrikeReturn(battleStrikeReturn_Arg *arg0, s32 arg1);
typedef struct battleComboCutToNext_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 pad30a : 1;
    u32 f30 : 2;
    u32 pad30b : 29;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9[2];
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x2F4 - 0x2E9];
    f32 unk2F4;
    u8 pad2F8[0x314 - 0x2F8];
    u8 unk314[0xC];
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x392 - 0x32D];
    u8 unk392;
} battleComboCutToNext_StructS;


typedef struct battleComboFollowThrough_StructField {
    s32 unk1C;
    u16 unk20;
} battleComboFollowThrough_StructField;

typedef struct battleComboFollowThrough_Struct34 {
    u8 pad0[0x1C];
    battleComboFollowThrough_StructField field;
    u8 pad24[0x84 - 0x24];
    u8 unk84;
} battleComboFollowThrough_Struct34;

typedef struct battleComboFollowThrough_StructGlobals {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xEC - 0xE0];
    s32 unkEC;
} battleComboFollowThrough_StructGlobals;

typedef struct battleComboFollowThrough_StructBits {
    u8 pad[0x30];
    u32 pad0 : 9;
    u32 f : 2;
    u32 pad1 : 21;
} battleComboFollowThrough_StructBits;

void battleComboFollowThrough(u8 *arg0, s32 arg1) {
    battleComboFollowThrough_Struct34 *sp34;
    u8 *s1;
    battleComboCutToNext_StructS *sp2C;
    u8 *sp28;
    s8 ret_v;
    u8 *a3;
    s32 first;

    sp34 = *(battleComboFollowThrough_Struct34 **)(arg0 + 0x5C);
    if ((s32)arg0 == ((battleComboFollowThrough_StructGlobals *)gGameWork)->unkDC) {
        s1 = D_801BC03C;
    } else {
        s1 = D_801BC3D8;
    }
    if ((s32)arg0 != ((battleComboFollowThrough_StructGlobals *)gGameWork)->unkDC) {
        sp2C = (battleComboCutToNext_StructS *) D_801BC03C;
    } else {
        sp2C = (battleComboCutToNext_StructS *) D_801BC3D8;
    }
    sp28 = battleGetStrikeEntry(s1);
    if (sp34->unk84 == 2) {
        battleComboFollowThrough_StructField *field = &sp34->field;
        if (s1[0x2E8] >= 2 && s1[0x32C] == 0) {
            s1[0x32C] = 1;
            battleStrikeHitCheckEnd((s32)arg0, arg1, (void *)s1);
            battleFighterRumblePlay(arg0, 5, (u8)(u32)(D_8036153C(arg0) * 7.0f));
            D_8013AE20(arg0, arg1, 0);
            battleStrikeOnHitStub((s32)arg0);
            ret_v = D_80360588((s32)arg0, arg1);
            sp2C->unk320 = ret_v;
            if (sp2C->unk2D8 == 0xD && sp2C->unk2DB != 0) {
                battleStrikeGuardedHit(arg0, arg1, 0xA);
            } else {
                first = ((battleComboFollowThrough_StructGlobals *)gGameWork)->unkDC;
                if ((s32)arg0 == first) {
                    a3 = (u8 *)((battleComboFollowThrough_StructGlobals *)gGameWork)->unkEC;
                } else {
                    a3 = (u8 *)first;
                }
                battleStrikeKnockback(arg0, arg1, 0xF, a3);
                gobjSetMidProc(a3, (void *)battleTakeHit);
            }
            battleStrikeSetAfterHitMotion((void *)sp2C, (void *)sp34, (void *)sp28);
        } else {
            if (field->unk1C == **(s32 **)(sp28 + 0x18) && field->unk20 == 2) {
                sp34->unk84 = 2;
                battleStrikeHitCheckEnd((s32)arg0, arg1, (void *)s1);
                D_8013AE20(arg0, arg1, 0);
                battleStrikePlaySwingSound((void *)arg0, (void *)s1);
                *(f32 *)(s1 + 0x2F4) = 0.0f;
            }
        }
        battleGetStrikeLimbPos((void *)(s1 + 0x314), (s32)arg0, arg1);
    }
    if (func_801DB6B8(arg0, arg1, 1)) {
        if (sp34->unk84 == 2) {
            s1[0x394] = 1;
        }
        if (sp34->unk84 & sp28[2]) {
            ((battleComboFollowThrough_StructBits *)s1)->f = ((battleComboFollowThrough_StructBits *)s1)->f ^ 1;
        }
        if (sp2C->unk2 <= 0 || sp2C->f30 != 0) {
            gobjSetMidProc(arg0, (void *)battleStrikeReturn);
        } else {
            gobjSetMidProc(arg0, (void *)battleComboNextFrame);
        }
    }
    s1[0x392] = 4;
}
#undef gobjSetMidProc
#undef func_801DB6B8
#undef battleFighterRumblePlay
#undef battleStrikePlaySwingSound
#undef battleStrikePlaySwingSound_Struct0
#undef battleStrikePlaySwingSound_Struct1
#undef battleGetStrikeLimbPos
#undef battleStrikeHitQuadrant_Struct
#undef battleStrikeHitCheckEnd
#undef battleStrikeHitCheckEnd_Struct
#undef battleStrikeSetAfterHitMotion
#undef battleStrikeSetAfterHitMotion_StructA
#undef battleStrikeSetAfterHitMotion_StructB
#undef battleStrikeSetAfterHitMotion_StructC
#undef battleStrikeReturn
#undef battleStrikeReturn_Arg
#undef battleStrikeReturn_Inner
#undef battleComboFollowThrough_Struct34
#undef battleComboFollowThrough_StructField
#undef battleComboFollowThrough_StructGlobals
#undef battleComboCutToNext_StructS
#define gobjSetMidProc gobjSetMidProc__battleComboFollowThrough
#define func_801DB6B8 func_801DB6B8__battleComboFollowThrough
#define battleFighterRumblePlay battleFighterRumblePlay__battleComboFollowThrough
#define battleStrikePlaySwingSound battleStrikePlaySwingSound__battleComboFollowThrough
#define battleStrikePlaySwingSound_Struct0 battleStrikePlaySwingSound_Struct0__battleComboFollowThrough
#define battleStrikePlaySwingSound_Struct1 battleStrikePlaySwingSound_Struct1__battleComboFollowThrough
#define battleGetStrikeLimbPos battleGetStrikeLimbPos__battleComboFollowThrough
#define battleStrikeHitQuadrant_Struct battleStrikeHitQuadrant_Struct__battleComboFollowThrough
#define battleStrikeHitCheckEnd battleStrikeHitCheckEnd__battleComboFollowThrough
#define battleStrikeHitCheckEnd_Struct battleStrikeHitCheckEnd_Struct__battleComboFollowThrough
#define battleStrikeSetAfterHitMotion battleStrikeSetAfterHitMotion__battleComboFollowThrough
#define battleStrikeSetAfterHitMotion_StructA battleStrikeSetAfterHitMotion_StructA__battleComboFollowThrough
#define battleStrikeSetAfterHitMotion_StructB battleStrikeSetAfterHitMotion_StructB__battleComboFollowThrough
#define battleStrikeSetAfterHitMotion_StructC battleStrikeSetAfterHitMotion_StructC__battleComboFollowThrough
#define battleStrikeReturn battleStrikeReturn__battleComboFollowThrough
#define battleStrikeReturn_Arg battleStrikeReturn_Arg__battleComboFollowThrough
#define battleStrikeReturn_Inner battleStrikeReturn_Inner__battleComboFollowThrough
#define battleComboCutToNext_StructS battleComboCutToNext_StructS__battleComboFollowThrough
#undef gobjSetMidProc
#undef func_801DB6B8
#undef battleFighterRumblePlay
#undef battleStrikePlaySwingSound
#undef battleStrikePlaySwingSound_Struct0
#undef battleStrikePlaySwingSound_Struct1
#undef battleGetStrikeLimbPos
#undef battleStrikeHitQuadrant_Struct
#undef battleStrikeWaitOpponent_Struct
#undef battleStrikeHitCheckEnd
#undef battleStrikeHitCheckEnd_Struct
#undef battleStrikeSetAfterHitMotion
#undef battleStrikeSetAfterHitMotion_StructA
#undef battleStrikeSetAfterHitMotion_StructB
#undef battleStrikeSetAfterHitMotion_StructC
#undef battleStrikeReturn
#undef battleStrikeReturn_Arg
#undef battleStrikeReturn_Inner
#undef battleComboCutToNext_StructS

#define battleStrikeOnHitStub battleStrikeOnHitStub__battleComboCutToNext
#define battleStrikePlaySwingSound battleStrikePlaySwingSound__battleComboCutToNext
#define battleStrikeHitCheckEnd battleStrikeHitCheckEnd__battleComboCutToNext
#define battleStrikeSetAfterHitMotion battleStrikeSetAfterHitMotion__battleComboCutToNext
#define battleComboNextFrame battleComboNextFrame__battleComboCutToNext
void battleStrikeOnHitStub(s32 arg0);
void battleStrikePlaySwingSound(battleStrikePlaySwingSound_Struct0 *arg0, battleStrikePlaySwingSound_Struct1 *arg1);
void battleStrikeHitCheckEnd(s32 arg0, s32 arg1, battleStrikeHitCheckEnd_Struct *arg2);
void battleStrikeSetAfterHitMotion(battleStrikeSetAfterHitMotion_StructA *arg0, battleStrikeSetAfterHitMotion_StructB *arg1, battleStrikeSetAfterHitMotion_StructC *arg2);
void battleComboNextFrame(s32 arg0, s32 arg1);

typedef struct battleComboCutToNext_StructA {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleComboCutToNext_StructA;
typedef struct battleComboCutToNext_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 pad30a : 1;
    u32 f30 : 2;
    u32 pad30b : 29;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9[2];
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x2F4 - 0x2E9];
    f32 unk2F4;
    u8 pad2F8[0x314 - 0x2F8];
    u8 unk314[0xC];
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x392 - 0x32D];
    u8 unk392;
} battleComboCutToNext_StructS;

#undef battleStrikeOnHitStub
#undef battleStrikePlaySwingSound
#undef battleStrikeHitCheckEnd
#undef battleStrikeSetAfterHitMotion
#undef battleComboNextFrame
#define gobjSetMidProc gobjSetMidProc__battleComboCutToNext_72eb4e91
#define battleFighterRumblePlay battleFighterRumblePlay__battleComboCutToNext_72eb4e91
#define battleStrikePlaySwingSound battleStrikePlaySwingSound__battleComboCutToNext_72eb4e91
#define battleStrikePlaySwingSound_Struct0 battleStrikePlaySwingSound_Struct0__battleComboCutToNext_72eb4e91
#define battleStrikePlaySwingSound_Struct1 battleStrikePlaySwingSound_Struct1__battleComboCutToNext_72eb4e91
#define battleGetStrikeLimbPos battleGetStrikeLimbPos__battleComboCutToNext_72eb4e91
#define battleStrikeHitQuadrant_Struct battleStrikeHitQuadrant_Struct__battleComboCutToNext_72eb4e91
#define battleStrikeHitCheckEnd battleStrikeHitCheckEnd__battleComboCutToNext_72eb4e91
#define battleStrikeHitCheckEnd_Struct battleStrikeHitCheckEnd_Struct__battleComboCutToNext_72eb4e91
#define battleStrikeSetAfterHitMotion battleStrikeSetAfterHitMotion__battleComboCutToNext_72eb4e91
#define battleStrikeSetAfterHitMotion_StructA battleStrikeSetAfterHitMotion_StructA__battleComboCutToNext_72eb4e91
#define battleStrikeSetAfterHitMotion_StructB battleStrikeSetAfterHitMotion_StructB__battleComboCutToNext_72eb4e91
#define battleStrikeSetAfterHitMotion_StructC battleStrikeSetAfterHitMotion_StructC__battleComboCutToNext_72eb4e91
#define battleComboCutToNext_StructA battleComboCutToNext_StructA__battleComboCutToNext_72eb4e91
#define battleComboCutToNext_StructS battleComboCutToNext_StructS__battleComboCutToNext_72eb4e91
extern void gobjSetMidProc();
extern s32 battleFighterRumblePlay(s32, u16, u8);
typedef struct battleStrikePlaySwingSound_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} battleStrikePlaySwingSound_Struct0;
typedef struct battleStrikePlaySwingSound_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} battleStrikePlaySwingSound_Struct1;
typedef struct battleStrikeHitQuadrant_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeHitQuadrant_Struct;
void battleGetStrikeLimbPos(struct battleStrikeHitQuadrant_Struct *arg0, s32 arg1, s32 arg2);
typedef struct battleStrikeHitCheckEnd_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} battleStrikeHitCheckEnd_Struct;
typedef struct battleStrikeSetAfterHitMotion_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} battleStrikeSetAfterHitMotion_StructA;
typedef struct battleStrikeSetAfterHitMotion_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} battleStrikeSetAfterHitMotion_StructB;
typedef struct battleStrikeSetAfterHitMotion_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} battleStrikeSetAfterHitMotion_StructC;

void battleStrikePlaySwingSound(battleStrikePlaySwingSound_Struct0 *arg0, battleStrikePlaySwingSound_Struct1 *arg1);
void battleStrikeHitCheckEnd(s32 arg0, s32 arg1, battleStrikeHitCheckEnd_Struct *arg2);
void battleStrikeSetAfterHitMotion(battleStrikeSetAfterHitMotion_StructA *arg0, battleStrikeSetAfterHitMotion_StructB *arg1, battleStrikeSetAfterHitMotion_StructC *arg2);

typedef struct battleComboCutToNext_StructA {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleComboCutToNext_StructA;
typedef struct battleComboCutToNext_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 pad30a : 1;
    u32 f30 : 2;
    u32 pad30b : 29;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9[2];
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x2F4 - 0x2E9];
    f32 unk2F4;
    u8 pad2F8[0x314 - 0x2F8];
    u8 unk314[0xC];
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x392 - 0x32D];
    u8 unk392;
} battleComboCutToNext_StructS;

void battleComboCutToNext(battleComboCutToNext_StructA *arg0, s32 arg1) {
    u8 *sp34;
    battleComboCutToNext_StructS *s1;
    battleComboCutToNext_StructS *sp2C;
    u8 level;
    void *sp20;
    void *a3;

    sp34 = arg0->unk5C;
    if (arg0 == (void *)D_801BBCCC) {
        s1 = (void *)D_801BC03C;
    } else {
        s1 = (void *)D_801BC3D8;
    }
    if (arg0 != (void *)D_801BBCCC) {
        sp2C = (void *)D_801BC03C;
    } else {
        sp2C = (void *)D_801BC3D8;
    }
    if (sp34[0x84] == 2) {
        if (s1->unk2E8 >= 2 && s1->unk32C == 0) {
            s1->unk32C = 1;
            level = (u8)(u32)(D_8036153C(arg0) * 7.0f);
            battleFighterRumblePlay(arg0, 5, level);
            battleStrikeOnHitStub((s32)arg0);
            sp2C->unk320 = D_80360588((s32)arg0, arg1);
            if (sp2C->unk2D8 == 0xD && sp2C->unk2DB != 0) {
                battleStrikeGuardedHit(arg0, arg1, 0xA);
            } else {
                if ((void *)arg0 == *(void **)(gGameWork + 0xDC)) {
                    a3 = *(void **)(gGameWork + 0xEC);
                } else {
                    a3 = *(void **)(gGameWork + 0xDC);
                }
                sp20 = a3;
                battleStrikeKnockback(arg0, arg1, 0xF, a3);
                gobjSetMidProc(sp20, battleTakeHit);
            }
            battleStrikeSetAfterHitMotion((void *)sp2C, (void *)sp34, battleGetStrikeEntry(s1));
            if (sp2C->unk2 <= 0 || sp2C->f30 != 0) {
                gobjSetMidProc(arg0, battleStrikeFollowThrough);
            }
        } else {
            sp34[0x84] = 2;
            battleStrikePlaySwingSound((void *)arg0, (void *)s1);
            s1->unk2F4 = 0.0f;
        }
        battleStrikeHitCheckEnd((s32)arg0, arg1, (void *)s1);
        D_8013AE20(arg0, arg1, 0);
        battleGetStrikeLimbPos((void *)s1->unk314, (s32)arg0, arg1);
    }
    s1->unk392 = 4;
    gobjSetMidProc(arg0, battleComboNextFrame);
}
#undef gobjSetMidProc
#undef battleFighterRumblePlay
#undef battleStrikePlaySwingSound
#undef battleStrikePlaySwingSound_Struct0
#undef battleStrikePlaySwingSound_Struct1
#undef battleGetStrikeLimbPos
#undef battleStrikeHitQuadrant_Struct
#undef battleStrikeHitCheckEnd
#undef battleStrikeHitCheckEnd_Struct
#undef battleStrikeSetAfterHitMotion
#undef battleStrikeSetAfterHitMotion_StructA
#undef battleStrikeSetAfterHitMotion_StructB
#undef battleStrikeSetAfterHitMotion_StructC
#undef battleComboCutToNext_StructA
#undef battleComboCutToNext_StructS
#define battleStrikeOnHitStub battleStrikeOnHitStub__battleComboCutToNext
#define battleStrikePlaySwingSound battleStrikePlaySwingSound__battleComboCutToNext
#define battleStrikeHitCheckEnd battleStrikeHitCheckEnd__battleComboCutToNext
#define battleStrikeSetAfterHitMotion battleStrikeSetAfterHitMotion__battleComboCutToNext
#define battleComboNextFrame battleComboNextFrame__battleComboCutToNext
#undef battleStrikeOnHitStub
#undef battleStrikePlaySwingSound
#undef battleStrikeHitCheckEnd
#undef battleStrikeSetAfterHitMotion
#undef battleComboNextFrame



void battleComboNextFrame(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, battleComboContinue);
}

#define gobjSetMidProc gobjSetMidProc__battleComboContinue
#define battleComboNext battleComboNext__battleComboContinue
#define battleCmdOpenFreeComboNext battleCmdOpenFreeComboNext__battleComboContinue
#define battleStrikeReturn battleStrikeReturn__battleComboContinue
#define battleFreeComboWaitInput battleFreeComboWaitInput__battleComboContinue
extern void battleComboNext();
extern s32 battleCmdOpenFreeComboNext();
void gobjSetMidProc(void *arg0, void *arg1);
void battleStrikeReturn();
void battleFreeComboWaitInput();
typedef struct battleComboContinue_Bits {
    u32 b31 : 1;
    u32 rest : 31;
} battleComboContinue_Bits;

void battleComboContinue(s32 arg0, s32 arg1) {
    u8 *a1;
    u8 *v0;

    if (arg0 == D_801BBCCC) {
        a1 = D_801BC03C;
    } else {
        a1 = D_801BC3D8;
    }
    if (*(s16 *)((v0 = (arg0 != D_801BBCCC) ? D_801BC03C : D_801BC3D8) + 2) <= 0 || ((*(u32 *)(v0 + 0x30) << 1) >> 30) != 0 || a1[0x375] >= a1[0x376]) {
        gobjSetMidProc((void *)arg0, (void *)battleStrikeReturn);
        return;
    }
    if (a1[0x375] != 0 || (v0[0x2D8] != 0xF && v0[0x2D8] != 0 && v0[0x2D8] != 1) || (v0[0x30] & 1) != 1) {
        if (a1[0x2D8] == 9) {
            a1[0x31] = (a1[0x31] & 0xFFF8) | 2;
            ((battleComboContinue_Bits *)(v0 + 0x30))->b31 = 1;
            battleCmdOpenFreeComboNext(arg0, a1);
            gobjSetMidProc((void *)arg0, (void *)battleFreeComboWaitInput);
            return;
        }
        battleComboNext(a1);
        {
            extern void battleCommitCommandCost();
            battleCommitCommandCost();
        }
        battleStrikeStart(arg0, arg1);
    }
}
#undef gobjSetMidProc
#undef battleComboNext
#undef battleCmdOpenFreeComboNext
#undef battleStrikeReturn
#undef battleFreeComboWaitInput

#define gobjSetMidProc gobjSetMidProc__battleFreeComboWaitInput
#define battleComboNext battleComboNext__battleFreeComboWaitInput
#define battleGrabTry_Obj battleGrabTry_Obj__battleFreeComboWaitInput
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleFreeComboWaitInput
#define battleStrikePlaySwingSound battleStrikePlaySwingSound__battleFreeComboWaitInput
#define battleStrikePlaySwingSound_Struct0 battleStrikePlaySwingSound_Struct0__battleFreeComboWaitInput
#define battleStrikePlaySwingSound_Struct1 battleStrikePlaySwingSound_Struct1__battleFreeComboWaitInput
#define battleStrikeHitCheckEnd battleStrikeHitCheckEnd__battleFreeComboWaitInput
#define battleStrikeHitCheckEnd_Struct battleStrikeHitCheckEnd_Struct__battleFreeComboWaitInput
#define battleStrikeReturn battleStrikeReturn__battleFreeComboWaitInput
#define battleStrikeReturn_Arg battleStrikeReturn_Arg__battleFreeComboWaitInput
#define battleStrikeReturn_Inner battleStrikeReturn_Inner__battleFreeComboWaitInput
typedef struct battleGrappleBreakRecover_Copy { s32 a; s32 b; s32 c; } battleGrappleBreakRecover_Copy;
typedef struct battleGrabTry_Obj { s32 a; } battleGrabTry_Obj;
void gobjSetMidProc(void *arg0, void *arg1);
typedef struct battleStrikePlaySwingSound_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} battleStrikePlaySwingSound_Struct0;
typedef struct battleStrikePlaySwingSound_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} battleStrikePlaySwingSound_Struct1;
void battleStrikePlaySwingSound(battleStrikePlaySwingSound_Struct0 *arg0, battleStrikePlaySwingSound_Struct1 *arg1);
typedef struct battleStrikeHitCheckEnd_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} battleStrikeHitCheckEnd_Struct;
void battleStrikeHitCheckEnd(s32 arg0, s32 arg1, battleStrikeHitCheckEnd_Struct *arg2);
typedef struct battleStrikeReturn_Inner {
    u8 pad[0x7C];
    u8 *unk7C;
} battleStrikeReturn_Inner;
typedef struct battleStrikeReturn_Arg {
    u8 pad[0x5C];
    battleStrikeReturn_Inner *unk5C;
} battleStrikeReturn_Arg;
void battleStrikeReturn(battleStrikeReturn_Arg *arg0, s32 arg1);


typedef struct battleFreeComboWaitInput_StructInner {
    u8 pad0[0x80];
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} battleFreeComboWaitInput_StructInner;
typedef struct battleFreeComboWaitInput_StructArg {
    u8 pad0[0x5C];
    battleFreeComboWaitInput_StructInner *unk5C;
} battleFreeComboWaitInput_StructArg;
typedef struct battleFreeComboWaitInput_StructA {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad32[0x2D8 - 0x32];
    u8 unk2D8;
    u8 pad2D9[2];
    u8 unk2DB;
    u8 pad2DC[0x2F4 - 0x2DC];
    f32 unk2F4;
    u8 pad2F8[0x375 - 0x2F8];
    u8 unk375;
    u8 unk376;
} battleFreeComboWaitInput_StructA;
extern void battleComboNext();

void battleFreeComboWaitInput(battleFreeComboWaitInput_StructArg *arg0, s32 arg1) {
    battleFreeComboWaitInput_StructA *a;
    battleFreeComboWaitInput_StructA *b;
    battleFreeComboWaitInput_StructInner *sp24;

    if ((void *)arg0 == ((void **)(gGameWork + 0xDC))[0]) {
        a =(battleFreeComboWaitInput_StructA *)D_801BC03C;
    } else {
        a = (battleFreeComboWaitInput_StructA *)D_801BC3D8;
    }
    if ((void *)arg0 != ((void **)(gGameWork + 0xDC))[0]) {
        b = (battleFreeComboWaitInput_StructA *)D_801BC03C;
    } else {
        b = (battleFreeComboWaitInput_StructA *)D_801BC3D8;
    }
    sp24 = arg0->unk5C;
    if (!(a->unk30 & 7) && (((u8 *)a)[0x30] & 1)) {
        if (a->unk375 < a->unk376) {
            ((u8 *)a)[0x31] = ((u8 *)a)[0x31] & 0xFF7F;
            battleComboNext(a);
            {
extern void battleCommitCommandCost();
                battleCommitCommandCost();
            }
            battleStrikeStart((s32)arg0, arg1);
            return;
        }
        if (sp24->unk84 == 2) {
            battleStrikeHitCheckEnd((s32)arg0, arg1, (void *)a);
            {
extern void humanoidSetHandModels();
                humanoidSetHandModels(arg0, arg1, 0);
            }
            battleStrikePlaySwingSound((void *)arg0, (void *)a);
            a->unk2F4 = 0.0f;
        } else if (b->unk2D8 != 0xD || b->unk2DB == 0) {
            void *v;
            if ((void *)arg0 == ((void **)(gGameWork + 0xDC))[0]) {
                v = ((void **)(gGameWork + 0xEC))[0];
            } else {
                v = ((void **)(gGameWork + 0xDC))[0];
            }
            gobjSetMidProc(v, battleTakeHit);
        }
        if (sp24->unk80 == 2) {
            battleStrikeHitCheckEnd((s32)arg0, arg1, (void *)a);
            gobjSetMidProc(arg0, battleStrikeFollowThrough);
            return;
        }
        gobjSetMidProc(arg0, battleStrikeReturn);
    }
}
#undef gobjSetMidProc
#undef battleComboNext
#undef battleGrabTry_Obj
#undef battleGrappleBreakRecover_Copy
#undef battleStrikePlaySwingSound
#undef battleStrikePlaySwingSound_Struct0
#undef battleStrikePlaySwingSound_Struct1
#undef battleStrikeHitCheckEnd
#undef battleStrikeHitCheckEnd_Struct
#undef battleStrikeReturn
#undef battleStrikeReturn_Arg
#undef battleStrikeReturn_Inner

/* hh-owned-pool battleStrikeSetHitNodes 8038A6C0 8038A6E0 */


/* Readonly diagnostics, formerly D_8038A280.s. */
const u8 D_8038A280[0x410] =
    "\302\307\267\342\245\342\241\274\245\267\245\347\245\363 %d \244\254\270\253\244\304\244\253\244\352\244\336\244\273\244\363\241\243\302\345\244\352\244\313 PU_UP_R_STRAIGHT \244\362\273\310\244\244\244\336\244\271\n\000"
    "\310\317\260\317\263\260\n\000"
    "\261\363\265\367\316\245 \310\317\260\317\306\342\n\000\000"
    "\266\341\265\367\316\245 \310\317\260\317\306\342\n\000\000"
    "\266\341\300\334\265\367\316\245 \310\317\260\317\306\342\n\000\000\000\000"
    "\271\266\267\342\305\366\244\352\244\317\000\000"
    "\272\270\317\323\n\000\000\000"
    "\261\246\317\323\n\000\000\000"
    "\316\276\302\255\n\000\000\000"
    "\272\270\302\255\n\000\000\000"
    "\261\246\302\255\n\000\000\000"
    "\302\316\n\000"
    "\277\254\310\370\n\000\000\000"
    "\306\254\n\000"
    "Error \265\273\310\326\271\346 %d  \245\337\241\246\245\264\245\242\272\253\303\356\267\301\302\326\244\307\244\317 \300\354\315\321\244\316\277\254\310\370\271\266\267\342\244\267\244\253\273\310\244\250\244\336\244\273\244\363\n\000"
    "Error KI_TAIL_KICK2\244\316\277\254\310\370\271\266\267\342\244\317\245\337\241\246\245\264\245\242\272\253\303\356\267\301\302\326\260\312\263\260\244\317\273\310\244\250\244\336\244\273\244\363\n\000\000\000\000"
    "Error KI_TAIL_KICK\244\316\277\254\310\370\271\266\267\342\244\317\277\254\310\370\244\254\244\312\244\244\244\310\273\310\244\250\244\336\244\273\244\363\n\000\000\000"
    "\301\352\274\352\244\254\300\350\300\251\271\266\267\342or\245\267\245\347\245\303\245\310\244\316\273\376\241\246\301\352\274\352\244\316\271\266\267\342\244\254\275\252\244\357\244\353\244\336\244\307\302\324\244\301\244\336\244\271\n\000\000\000"
    "\266\341\300\334\265\367\316\245\n\000\000\000"
    "\266\341\265\367\316\245\n\000"
    "\261\363\265\367\316\245\n\000"
    "bwp->dageki_hit_rate %f\n\000\000\000\000"
    "\305\366\244\352\310\275\304\352\263\253\273\317\n\000\000\000"
    "\245\300\245\341\241\274\245\270\245\325\245\351\245\260\244\362\245\257\245\352\245\242\n\000"
    "\271\266\267\342\241\365\305\366\244\352\310\275\304\352\275\252\316\273\n\000"
    "atari_flag %d  atari_flag_chk %d\n\000\000\000"
    "(dageki_motion_main_action) changed,g2, dageki_damage_motion_set\ng2 process = %0x\n\000\000"
    "\271\266\267\342\314\277\303\346 bwp->atari_flag %d\n\000\000\000\000"
    "(dageki_motion_next_action) changed,g2, dageki_damage_motion_set\000\000\000\000"
    "\245\242\245\277\245\303\245\257\245\265\245\244\245\311\244\362\270\265\244\313\314\341\244\267\244\336\244\271\n\000\000\000"
    "\245\253\245\246\245\363\245\277\241\274\262\363\310\362\312\375\270\376  %d  bwp->jfg.kamae %d\n\000\000"
    "\245\253\245\246\245\363\245\277\241\274\262\363\310\362\312\375\270\3762  %d  bwp->jfg.kamae %d\n\000"
    "\261\246\274\365\244\261\316\256\244\267 PFA1100\n\000"
    "\272\270\274\365\244\261\316\256\244\267 PFA1101\n\000"
    "\245\253\245\246\245\363\245\277\241\274\263\253\273\317\n\000"
    "bwp->combo %d  bwp->combo_max %d\n\000\000\000"
    "bwp->combo %d  bwp->combo_max %d\n\000\000";
