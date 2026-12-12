#include "context.h"

typedef struct battleGrabSettle_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 p0 : 1;
    u32 m30 : 2;
    u32 p1 : 6;
    u32 c30 : 2;
    u32 p2 : 5;
    u16 f32 : 3;
    u16 r32 : 13;
    u8 pad34[4];
    u32 q0 : 1;
    u32 m38 : 2;
    u32 flag38 : 1;
    u32 q2 : 28;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 pad2D9;
    u8 unk2DA;
} battleGrabSettle_Struct;

typedef struct battleGrabSettle_Vec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrabSettle_Vec;

typedef struct battleGrabSettle_Sub {
    u8 pad0[0x1C];
    battleGrabSettle_Vec unk1C;
} battleGrabSettle_Sub;

typedef struct battleGrabSettle_Obj {
    u8 pad0[0x5C];
    battleGrabSettle_Sub *unk5C;
} battleGrabSettle_Obj;

extern s32 battleFighterRumbleStop(void *);
extern void battleGrappleMoveStart(void *, s32);
extern void D_8035DF80(void *, s32);
extern void D_8013A28C(s32, battleGrabSettle_Vec);
extern u8 gBattleGrappleIdleMotionReq[];
extern void battleGrappleAlign();

extern s32 gobjCollectDobjs(void *);
extern u8 D_801BCC21;
void battleGrabSettle(battleGrabSettle_Obj *arg0, s32 arg1) {
    battleGrabSettle_Obj *sp4C;
    battleGrabSettle_Sub *sp48;
    battleGrabSettle_Sub *sp44;
    battleGrabSettle_Struct *t0;
    battleGrabSettle_Struct *a2;
    battleGrabSettle_Vec *v1;
    battleGrabSettle_Vec *t1;
    u8 sp33;
    battleGrabSettle_Vec sp24;

    if (arg0 != (battleGrabSettle_Obj *)GL->unkDC) {
        sp4C = (battleGrabSettle_Obj *)GL->unkDC;
    } else {
        sp4C = (battleGrabSettle_Obj *)GL->unkEC;
    }
    sp48 = arg0->unk5C;
    sp44 = sp4C->unk5C;
    if (arg0 == (battleGrabSettle_Obj *)GL->unkDC) {
        t0 = (battleGrabSettle_Struct *)D_801BC03C;
    } else {
        t0 = (battleGrabSettle_Struct *)D_801BC3D8;
    }
    if (arg0 != (battleGrabSettle_Obj *)GL->unkDC) {
        a2 = (battleGrabSettle_Struct *)D_801BC03C;
    } else {
        a2 = (battleGrabSettle_Struct *)D_801BC3D8;
    }
    if (t0->unk2 <= 0 || t0->m30 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        gobjCollectDobjs(sp4C);
        battleFighterStartBattleEnd(sp4C, (s32)gProcDobjs);
        gobjCollectDobjs(arg0);
        return;
    }
    if (a2->unk2 <= 0 || a2->m30 != 0) {
        gobjCollectDobjs(sp4C);
        battleFighterStartKnockOut(sp4C, gProcDobjs);
        gobjCollectDobjs(arg0);
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (GL->unk1031 != 0xF) {
        sp33 = motionPlay(arg1, (s32)sp48);
        gobjCollectDobjs(sp4C);
        v1 = (battleGrabSettle_Vec *)motionPlay((u32)gProcDobjs, (s32)sp44);
        sp33 += (s32)v1;
        battleGrappleAlign(sp4C, 1);
        gobjCollectDobjs(arg0);
        if (sp33 == 2) {
            battleFighterRumbleStop(sp4C);
            t0->m38 = 0;
            a2->m38 = t0->m38;
            t0->f32 = 0;
            a2->f32 = t0->f32;
            sp24 = *(battleGrabSettle_Vec *)gBattleGrappleIdleMotionReq;
            sp48->unk1C = sp24;
            v1 = &sp48->unk1C;
            sp44->unk1C = sp24;
            t1 = &sp44->unk1C;
            if (t0->flag38 == 1) {
                v1->unk0 = 0x019000C9;
                t1->unk0 = 0x019000CA;
            }
            if (t0->c30 == 3) {
                ((u16 *)t1)[3] = ((u16 *)v1)[3] ^= 0x10;
            }
            D_8013A28C(arg1, *v1);
            gobjCollectDobjs(sp4C);
            D_8013A28C((s32)gProcDobjs, *t1);
            gobjCollectDobjs(arg0);
            if (D_801BCC21 == 7 && t0->unk2D8 == 2) {
                t0->unk2DA = 1;
                battleGrappleMoveStart(arg0, arg1);
                return;
            }
            gobjSetMidProc(arg0, (void *)D_8035DF80);
            gobjSetMidProc(sp4C, (void *)D_8035DF80);
        }
    }
}
