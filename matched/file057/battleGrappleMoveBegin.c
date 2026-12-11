#include "context.h"

typedef struct battleGrappleMoveBegin_Struct {
    u8 pad0[0x32];
    u16 bf:3;
    u16 rest:13;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9;
    u8 unk2DA;
} battleGrappleMoveBegin_Struct;

extern void battleMotionCamStart(s32, f32);
extern void battleGrappleMovePlay(s32, s32);
void battleGrappleMoveAttempt(s32 arg0, s32 arg1);
extern u8 D_80387254;
extern u8 D_801BBBF0[];
extern struct battleGrappleMoveLandByTech_Struct D_801BC03C;
extern struct battleGrappleMoveLandByTech_Struct D_801BC3D8;
extern void gobjSetMidProc(s32, void *);

void battleGrappleMoveBegin(s32 arg0, s32 arg1) {
    s32 other;
    battleGrappleMoveBegin_Struct *v1;
    battleGrappleMoveBegin_Struct *v0;

    if (arg0 != *(s32 *)(D_801BBBF0 + 0xDC)) {
        other = *(s32 *)(D_801BBBF0 + 0xDC);
    } else {
        other = *(s32 *)(D_801BBBF0 + 0xEC);
    }
    if (arg0 == *(s32 *)(D_801BBBF0 + 0xDC)) {
        v1 = (battleGrappleMoveBegin_Struct *)&D_801BC03C;
    } else {
        v1 = (battleGrappleMoveBegin_Struct *)&D_801BC3D8;
    }
    if (arg0 != *(s32 *)(D_801BBBF0 + 0xDC)) {
        v0 = (battleGrappleMoveBegin_Struct *)&D_801BC03C;
    } else {
        v0 = (battleGrappleMoveBegin_Struct *)&D_801BC3D8;
    }
    D_80387254 = 0;
    v0->bf = 0;
    v1->bf = v0->bf;
    if (v1->unk2DA != 0 || v0->unk2D8 == 0x12) {
        battleMotionCamStart(arg0, 1.0f);
        gobjSetMidProc(arg0, battleGrappleMovePlay);
        gobjSetMidProc(other, battleGrappleMovePlay);
        return;
    }
    gobjSetMidProc(arg0, battleGrappleMoveAttempt);
    gobjSetMidProc(other, battleGrappleMoveAttempt);
}
