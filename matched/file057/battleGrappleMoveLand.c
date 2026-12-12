#include "common.h"
extern s32 D_801BBCCC;
typedef struct battleGrappleMoveLandByTech_Struct {
    u8 pad0;
    u8 unk1;
    u8 pad2[6];
    s16 unk8;
    u8 pad10[0x2D9 - 0x0A];
    u8 unk2D9;
} battleGrappleMoveLandByTech_Struct;
extern struct battleGrappleMoveLandByTech_Struct D_801BC03C;
extern struct battleGrappleMoveLandByTech_Struct D_801BC3D8;
s32 motionPlay(void *, s32);
typedef struct battleGrappleMoveLand_Struct { s32 a; s32 b; s32 c; } battleGrappleMoveLand_Struct;
extern void humanoidSetBodyMotion(s32, battleGrappleMoveLand_Struct);
typedef struct battleGrappleMoveWaitStep_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} battleGrappleMoveWaitStep_Struct;


typedef struct battleGrappleMoveLand_S16 { s32 w[4]; } battleGrappleMoveLand_S16;
typedef struct battleGrappleMoveLand_StructV { s32 pad0; u8 pad4[0x2C]; u32 pad30:9; u32 f:2; u32 g:2; u32 rest:19; } battleGrappleMoveLand_StructV;
typedef struct battleGrappleMoveLand_Obj { u8 pad[0x12]; s16 unk12; } battleGrappleMoveLand_Obj;
extern battleGrappleMoveLand_Struct D_80387258;
extern battleGrappleMoveLand_S16 D_80387264;
extern void battleFighterRotateHitBox();
extern void *battleFighterMotionRequestIdx(s32, s32, s32);
extern void battleStrikeReturn();
extern void gobjSetMidProc(s32, void *);
void battleGrappleMoveGetUp(s32 arg0, s32 arg1);

typedef struct battleGrappleMoveLand_Node { u8 pad0[0x1C]; battleGrappleMoveLand_Struct unk1C; } battleGrappleMoveLand_Node;
void battleGrappleMoveLand(arg0, arg1, arg2, arg3)
s32 arg0;
s32 arg1;
s16 arg2;
u8 arg3;
{
    battleGrappleMoveLand_Node *sp54;
    battleGrappleMoveLand_StructV *v;
    s32 cur;
    battleGrappleMoveLand_Struct sp40;
    battleGrappleMoveLand_S16 sp30;
    battleGrappleMoveLand_Struct *dst;
    s16 a1;

    sp54 = (battleGrappleMoveLand_Node *)((battleGrappleMoveWaitStep_Struct *)arg0)->unk5C;
    cur = D_801BBCCC;
    if (arg0 == cur) {
        v = (battleGrappleMoveLand_StructV *)&D_801BC03C;
    } else {
        v = (battleGrappleMoveLand_StructV *)&D_801BC3D8;
    }
    sp40 = D_80387258;
    sp30 = D_80387264;
    if (v->f == 3) {
        a1 = -arg2;
    } else {
        a1 = arg2;
    }
    (*(DObj **)arg1)->ndata->rotY += a1;
    (*(DObj **)arg1)->ndata->rotY &= 0x1FFF;
    battleFighterRotateHitBox(arg0, a1, arg2);
    v->g = arg3;
    if (v->g == 0) {
        battleFighterMotionRequestIdx(&sp40, arg0, 0);
    } else {
        *(s32 *)&sp40 = sp30.w[v->g];
        if (v->f == 3) {
            ((u16 *)&sp40)[3] ^= 0x10;
        }
    }
    dst = &sp54->unk1C;
    *dst = sp40;
    humanoidSetBodyMotion(arg1, *dst);
    motionPlay((void *)arg1, (s32)sp54);
    if (v->g == 0) {
        gobjSetMidProc(arg0, battleStrikeReturn);
        return;
    }
    v->f = 0;
    gobjSetMidProc(arg0, battleGrappleMoveGetUp);
}
