#include "context.h"

typedef struct battleGrappleAvoidWall_Struct {
    u8 pad0[0x30];
    u32 pad30a:9;
    u32 unk30:2;
    u32 pad30b:21;
    u8 pad34[4];
    u32 pad38a:3;
    u32 unk38:1;
    u32 pad38b:28;
} battleGrappleAvoidWall_Struct;

typedef struct battleGrappleAvoidWall_Tmp {
    s32 a;
    s32 b;
    s32 c;
} battleGrappleAvoidWall_Tmp;

extern void *battleFighterMotionRequest(void *, s32, s32);
extern void D_8013A28C(s32, battleGrappleAvoidWall_Tmp);
extern u8 battleGrappleWallProbe(s32, battleGrappleAvoidWall_Struct *);

void battleGrappleAvoidWall(void *arg0, void *arg1) {
    s32 other;
    battleGrappleAvoidWall_Struct *s;
    s32 lo;
    s32 hi;
    u8 r;
    battleGrappleAvoidWall_Tmp tmp;

    if ((s32)arg0 != *(s32 *)(gGameWork + 0xDC)) {
        other = *(s32 *)(gGameWork + 0xDC);
    } else {
        other = *(s32 *)(gGameWork + 0xEC);
    }
    if ((s32)arg0 == *(s32 *)(gGameWork + 0xDC)) {
        s = (battleGrappleAvoidWall_Struct *)&D_801BC03C;
    } else {
        s = (battleGrappleAvoidWall_Struct *)&D_801BC3D8;
    }
    if (++D_80387254 >= 2) {
        battleGrappleMoveBegin((s32)arg0, (s32)arg1);
        return;
    }
    r = battleGrappleWallProbe((s32)arg0, s);
    if (r == 0 || r == 0xF) {
        battleGrappleMoveBegin((s32)arg0, (s32)arg1);
        return;
    }
    if ((lo = r & 2) && !(r & 1)) {
        if (s->unk38 == 1) {
            lo = 0x019000A4;
            hi = 0x019000A5;
        } else {
            lo = 0x01900084;
            hi = 0x01900085;
        }
    } else if ((r & 1) && !lo) {
        if (s->unk38 == 1) {
            lo = 0x019000A2;
            hi = 0x019000A3;
        } else {
            lo = 0x01900082;
            hi = 0x01900083;
        }
    } else if ((s->unk30 == 2 && (r & 8)) || (s->unk30 == 3 && (r & 4))) {
        lo = 0x01900088;
        hi = 0x01900089;
    } else {
        lo = 0x01900086;
        hi = 0x01900087;
    }
    battleFighterMotionRequest(&tmp, (s32)arg0, lo);
    D_8013A28C((s32)arg1, tmp);
    gobjSetMidProc((s32)arg0, battleGrappleMoveWaitStep);
    gobjCollectDobjs(other);
    battleFighterMotionRequest(&tmp, other, hi);
    D_8013A28C((s32)gProcDobjs, tmp);
    gobjCollectDobjs(arg0);
    gobjSetMidProc(other, battleGrappleMovePartnerWait);
}
