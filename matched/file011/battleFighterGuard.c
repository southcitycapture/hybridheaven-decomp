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
extern void gobjSetMidProc(s32 arg0, void *arg1);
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
void battleFighterFinishMotion(s32 arg0, s32 arg1);
extern void *battleFighterMotionRequest(void *, s32, s32);


struct battleFighterGuard_Tbl {
    s32 w[8];
};
extern struct battleFighterGuard_Tbl D_8023C29C;
void battleFighterGuardHold(s32 arg0, s32 arg1);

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
