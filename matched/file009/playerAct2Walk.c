#include "common.h"
struct playerAct6Turn_Struct10 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct playerActStart_StructBBBF0 {
    u8 pad0[0x1B4];
    u16 unk1B4;
    u8 pad1[0x1E0 - 0x1B6];
    f32 unk1E0;
};

struct playerAct2Walk_S2C { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; };
struct playerAct2Walk_S24 { u8 pad0[0x2C]; struct playerAct2Walk_S2C *unk2C; };
struct playerAct2Walk_S0 { u8 pad0[0x24]; struct playerAct2Walk_S24 *unk24; u8 pad28[0x18]; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x10]; s32 unk5C; };
struct playerAct2Walk_SB { u8 pad0[0x1B4]; u16 unk1B4; u8 pad1B6[2]; s32 unk1B8; s32 unk1BC; f32 unk1C0; u8 pad1C4[0xC]; u16 unk1D0; u16 unk1D2; };
extern void objTurnToPoint(void *, s32, s32, s32);
extern s32 objIsFartherXZ(void *, s32, s32, f32);
extern void objSetVelFromYaw(void *, f32);
struct playerAct2Walk_S10 { s32 unk0; s32 unk4; s32 unk8; };
struct playerAct2Walk_State { s32 done; s32 proximity; s32 saved; };
extern s32 objMotionStep(s32, s32, struct playerAct2Walk_S10, s32);
extern void playerProbeMaskSetIfSaved(s32);
extern void gobjSetMidProc(void *, void *);
extern void playerActDispatch();
extern void playerSetAct(u16);
extern s32 playerSetReport(s32);
extern s32 motionPlay(s32, s32);
extern struct playerAct6Turn_Struct10 D_801E0B10;
extern struct playerActStart_StructBBBF0 gGameWork;
#define B ((struct playerAct2Walk_SB *)&gGameWork)

void playerAct2Walk(struct playerAct2Walk_S0 *arg0, s32 arg1) {
    struct playerAct2Walk_State state;

    state.saved = arg0->unk5C;
    if (B->unk1B4 & 1) {
        B->unk1B4 = B->unk1B4 & 0xFFFE;
        gobjSetMidProc(arg0, playerActDispatch);
        return;
    }
    arg0->unk24->unk2C->unk12 += B->unk1D0;
    objTurnToPoint(arg0, B->unk1B8, B->unk1BC, 0x80);
    objSetVelFromYaw(arg0, B->unk1C0);
    arg0->unk24->unk2C->unk12 -= B->unk1D0;
    if (objMotionStep(arg1, state.saved, *(struct playerAct2Walk_S10 *)&D_801E0B10, 0xA) == 0) {
        motionPlay(arg1, state.saved);
        state.done = 0;
        if (B->unk1D2 != 0) {
            if (--B->unk1D2 == 0) {
                state.done = 1;
                playerProbeMaskSetIfSaved(0);
                arg0->unk24->unk2C->unk4 = *(f32 *)&B->unk1B8;
                arg0->unk24->unk2C->unkC = *(f32 *)&B->unk1BC;
            }
        }
        state.proximity = objIsFartherXZ(arg0, B->unk1B8, B->unk1BC, 1.5f);
        if (state.proximity == 0 || state.done != 0) {
            arg0->unk44 = 0.0f;
            arg0->unk40 = 0.0f;
            arg0->unk48 = 0.0f;
            playerSetAct(0);
            playerSetReport(4);
            gobjSetMidProc(arg0, playerActDispatch);
        }
    }
}
