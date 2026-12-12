#include "common.h"
extern u8 gProcDobjs[];
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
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
