#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
struct playerAct6Turn_Struct10 {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
};
struct playerAct6Turn_Struct10 D_801E0B10 = { 0x01900000, 0, 0x1100, 1.0f };
/* hh-data-storage end */

/* Readonly diagnostics, formerly D_801E2710.s. */
const u8 D_801E2710[0x21C] =
    "\264\335\266\266\245\307\245\342\275\252\316\273\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\271\245\324\241\274\245\311\311\374\265\242 : %f\n\000\000\000\000"
    "\264\335\266\266\245\307\245\342 : \314\334\305\252\303\317\244\330\312\342\244\255\244\336\244\271\n\000\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\314\334\305\252\303\317  X : %f  Z : %f\n\000\000\000"
    "\264\335\266\266\245\307\245\342 : \245\342\241\274\245\267\245\347\245\363\244\362\312\344\264\326\244\267\244\336\244\271\n\000\000"
    "\264\335\266\266\245\307\245\342 : \273\330\304\352\245\342\241\274\245\267\245\347\245\363\244\362\271\324\244\244\244\336\244\271\n\000\000\000\000"
    "\264\335\266\266\245\307\245\342 : \312\344\264\326\244\253\244\351\245\342\241\274\245\267\245\347\245\363\244\362\274\302\271\324\244\267\244\336\244\271\n\000\000"
    "\264\335\266\266\245\307\245\342 : \314\334\305\252\303\317\244\330\312\342\244\244\244\277\270\345\273\330\304\352\244\316\263\321\305\331\244\313\270\376\244\257\n\000\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\314\334\305\252\303\317  X : %f  Z : %f\n\000\000\000"
    "\264\335\266\266\245\307\245\342\244\307\302\270\272\337\244\267\244\312\244\244\245\307\245\342\310\326\271\346\244\254\273\330\304\352\244\265\244\354\244\336\244\267\244\277\244\316\244\307\241\242\245\307\245\342\244\362\275\252\316\273\244\267\244\336\244\271\n\000"
    "\245\327\245\354\245\244\245\344\241\274\244\362\266\257\300\251\305\252\244\313\314\334\305\252\303\317\244\330\307\333\303\326\244\267\244\336\244\267\244\277\n\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\244\362\266\257\300\251\305\252\244\313\314\334\305\252\303\317\244\330\307\333\303\326\244\267\244\336\244\267\244\277\n\000\000\000"
    "\264\335\266\266\245\307\245\342\274\302\271\324 : %d\n\000\000"
    "\245\327\245\354\245\244\245\344\241\274\244\254\245\307\245\342\274\302\271\324\276\365\302\326\244\313\244\312\244\303\244\306\244\244\244\336\244\273\244\363\n\000\000";

#define gGameWork gGameWork__playerActDispatch
#define gobjSetMidProc gobjSetMidProc__playerActDispatch
#define humanoidSetNodesMotion humanoidSetNodesMotion__playerActDispatch
#define playerAct2Walk playerAct2Walk__playerActDispatch
#define playerAct3Motion playerAct3Motion__playerActDispatch
#define playerAct4Motion playerAct4Motion__playerActDispatch
#define playerAct5Motion playerAct5Motion__playerActDispatch
#define playerAct6Walk playerAct6Walk__playerActDispatch
#define playerSetScriptState playerSetScriptState__playerActDispatch
#define playerSetScriptMode playerSetScriptMode__playerActDispatch
#define playerTakeReport playerTakeReport__playerActDispatch
#define playerSetAct playerSetAct__playerActDispatch
#define playerGetAct playerGetAct__playerActDispatch
#define playerProbeMaskRestore playerProbeMaskRestore__playerActDispatch
#define playerMoveMain playerMoveMain__playerActDispatch
/* Fable 5.2 12-06 (parked trio unparked): the unit owns its .data object (tools/hh/data_storage/file009/); reached through a local pointer. */
extern struct playerAct6Turn_Struct10 D_801E0B10;

struct playerActDispatch_State {
    u8 pad[0x78];
    s16 active;
};
struct playerActDispatch_Object {
    u8 pad[0x2C];
    u32 flags;
    u8 pad30[0x2C];
    struct playerActDispatch_State *state;
};
struct playerActDispatch_Config {
    u8 pad[0x1B8];
    u16 first;
    u8 pad1BA[2];
    s32 data;
    f32 value;
    u16 second;
    u8 pad1C6[2];
    s32 data2;
    f32 value2;
    u8 pad1D0[0x10];
    f32 unk1E0;
};
extern struct playerActDispatch_Config gGameWork;
extern s32 playerGetAct(void);
extern void playerSetScriptState(s32);
extern void playerSetAct(u16);
extern void playerSetScriptMode(s32);
extern void playerProbeMaskRestore(void);
extern u16 playerTakeReport(void);
extern void gobjSetMidProc(void *, void *);
extern void playerMoveMain(void *, s32);
extern void humanoidSetNodesMotion();
extern void playerAct2Walk();
extern void playerAct3Motion();
extern void playerAct4Motion();
extern void playerAct5Motion();
extern void playerAct6Walk();

void playerActDispatch(struct playerActDispatch_Object *arg0, s32 arg1) {
    struct playerActDispatch_State *state;
    struct playerAct6Turn_Struct10 *param = &D_801E0B10;

    state = arg0->state;
    switch (playerGetAct()) {
    case 0:
        break;
    case 1:
        playerSetScriptState(0);
        playerSetAct(0);
        playerSetScriptMode(0);
        param->unk8 = gGameWork.unk1E0;
        playerProbeMaskRestore();
        arg0->flags |= 0x40;
        playerTakeReport();
        gobjSetMidProc(arg0, playerMoveMain);
        break;
    case 2:
        arg0->flags &= ~0x4000;
        param->unk0 = gGameWork.data2;
        param->unk4 = 0;
        param->unk6 = gGameWork.second;
        param->unk8 = gGameWork.value2;
        state->active = 1;
        gobjSetMidProc(arg0, playerAct2Walk);
        break;
    case 3:
        param->unk0 = gGameWork.data;
        param->unk4 = 0;
        param->unk6 = gGameWork.first;
        param->unk8 = gGameWork.value;
        state->active = 1;
        gobjSetMidProc(arg0, playerAct3Motion);
        break;
    case 4:
        arg0->flags &= ~0x4000;
        param->unk0 = gGameWork.data;
        param->unk4 = 0;
        param->unk6 = gGameWork.first;
        param->unk8 = gGameWork.value;
        state->active = 1;
        humanoidSetNodesMotion(arg1, *param, 0xFFFFFF);
        gobjSetMidProc(arg0, playerAct4Motion);
        break;
    case 5:
        param->unk0 = gGameWork.data;
        param->unk4 = 0;
        param->unk6 = gGameWork.first;
        param->unk8 = gGameWork.value;
        state->active = 1;
        gobjSetMidProc(arg0, playerAct5Motion);
        break;
    case 6:
        arg0->flags &= ~0x4000;
        param->unk0 = gGameWork.data2;
        param->unk4 = 0;
        param->unk6 = gGameWork.second;
        param->unk8 = gGameWork.value2;
        state->active = 1;
        gobjSetMidProc(arg0, playerAct6Walk);
        break;
    default:
        playerSetScriptState(0);
        playerSetAct(0);
        gobjSetMidProc(arg0, playerMoveMain);
        break;
    }
}
#undef gGameWork
#undef gobjSetMidProc
#undef humanoidSetNodesMotion
#undef playerAct2Walk
#undef playerAct3Motion
#undef playerAct4Motion
#undef playerAct5Motion
#undef playerAct6Walk
#undef playerSetScriptState
#undef playerSetScriptMode
#undef playerTakeReport
#undef playerSetAct
#undef playerGetAct
#undef playerProbeMaskRestore
#undef playerMoveMain

struct playerAct2Walk_S2C { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; };
struct playerAct2Walk_S24 { u8 pad0[0x2C]; struct playerAct2Walk_S2C *unk2C; };
struct playerAct2Walk_S0 { u8 pad0[0x24]; struct playerAct2Walk_S24 *unk24; u8 pad28[0x18]; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x10]; s32 unk5C; };
struct playerAct2Walk_SB { u8 pad0[0x1B4]; u16 unk1B4; u8 pad1B6[2]; s32 unk1B8; s32 unk1BC; s32 unk1C0; u8 pad1C4[0xC]; u16 unk1D0; u16 unk1D2; };
extern void objTurnToPoint(void *, s32, s32, s32);
extern s32 objIsFartherXZ(void *, s32, s32, f32);
extern void objSetVelFromYaw(void *, f32);
struct playerAct2Walk_S10 { s32 unk0; s32 unk4; s32 unk8; };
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

#undef B
#define gGameWork gGameWork__playerAct2Walk
#define D_801E0B10 D_801E0B10__playerAct2Walk
#define objMotionStep objMotionStep__playerAct2Walk
#define playerAct2Walk_S0 playerAct2Walk_S0__playerAct2Walk
#define playerAct2Walk_S10 playerAct2Walk_S10__playerAct2Walk
#define playerAct2Walk_S24 playerAct2Walk_S24__playerAct2Walk
#define playerAct2Walk_S2C playerAct2Walk_S2C__playerAct2Walk
#define playerAct2Walk_SB playerAct2Walk_SB__playerAct2Walk
#define playerAct6Turn_Struct10 playerAct6Turn_Struct10__playerAct2Walk
#define playerActStart_StructBBBF0 playerActStart_StructBBBF0__playerAct2Walk
#define B ((struct playerAct2Walk_SB *)&gGameWork)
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
struct playerAct2Walk_S10 { s32 unk0; s32 unk4; s32 unk8; };
struct playerAct2Walk_State { s32 done; s32 proximity; s32 saved; };
extern s32 objMotionStep(s32, s32, struct playerAct2Walk_S10, s32);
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
#undef B
#undef gGameWork
#undef D_801E0B10
#undef objMotionStep
#undef playerAct2Walk_S0
#undef playerAct2Walk_S10
#undef playerAct2Walk_S24
#undef playerAct2Walk_S2C
#undef playerAct2Walk_SB
#undef playerAct6Turn_Struct10
#undef playerActStart_StructBBBF0
#define B ((struct playerAct2Walk_SB *)&gGameWork)

struct playerAct6Turn_Struct0 {
    u8 pad0[0x5C];
    s32 unk5C;
};
extern s32 motionBlendToAll(s32, s32, struct playerAct6Turn_Struct10, s32);
struct playerActStart_StructBBBF0 {
    u8 pad0[0x1B4];
    u16 unk1B4;
    u8 pad1[0x1E0 - 0x1B6];
    f32 unk1E0;
};

struct playerAct3Motion_StructBBBF0 {
    u8 pad[0x1C4];
    u16 unk1C4;
};

void playerAct3Motion(struct playerAct6Turn_Struct0 *arg0, s32 arg1) {
    s32 sp24;

    sp24 = arg0->unk5C;
    if (gGameWork.unk1B4 & 1) {
        gGameWork.unk1B4 &= 0xFFFE;
        gobjSetMidProc(arg0, playerActDispatch);
        return;
    }
    if (motionBlendToAll(arg1, sp24, D_801E0B10,
            ((struct playerAct3Motion_StructBBBF0 *)&gGameWork)->unk1C4) != 0) {
        playerSetAct(0);
        playerSetReport(4);
        gobjSetMidProc(arg0, playerActDispatch);
    }
}


void playerAct4Motion(struct playerAct6Turn_Struct0 *arg0, s32 arg1) {
    s32 temp = arg0->unk5C;
    if (gGameWork.unk1B4 & 1) {
        gGameWork.unk1B4 = gGameWork.unk1B4 & 0xFFFE;
        gobjSetMidProc(arg0, playerActDispatch);
        return;
    }
    if (motionPlay(arg1, temp) != 0) {
        playerSetAct(0);
        playerSetReport(4);
        gobjSetMidProc(arg0, playerActDispatch);
    }
}

#define playerAct5End playerAct5End__playerAct5Motion

extern void humanoidSetNodesMotion();
extern void playerAct5End();

void playerAct5Motion(struct playerAct6Turn_Struct0 *arg0, s32 arg1) {
    s32 sp24;

    sp24 = arg0->unk5C;
    if (gGameWork.unk1B4 & 1) {
        gGameWork.unk1B4 &= 0xFFFE;
        gobjSetMidProc(arg0, playerActDispatch);
        return;
    }
    if (motionBlendToAll(arg1, sp24, D_801E0B10,
                     *(u16 *)((u8 *)&gGameWork + 0x1C4)) != 0) {
        humanoidSetNodesMotion(arg1, D_801E0B10, 0xFFFFFF);
        gobjSetMidProc(arg0, playerAct5End);
    }
}
#undef playerAct5End



#define playerAct6Turn_Struct0 playerAct6Turn_Struct0__playerAct5End
struct playerAct6Turn_Struct0 {
    u8 pad0[0x5C];
    s32 unk5C;
};

void playerAct5End(struct playerAct6Turn_Struct0 *arg0, s32 arg1)
{
    s32 temp_a2;

    temp_a2 = arg0->unk5C;
    if (gGameWork.unk1B4 & 1) {
        gGameWork.unk1B4 &= 0xFFFE;
        gobjSetMidProc(arg0, playerActDispatch);
        return;
    }
    if (motionPlay(arg1, temp_a2) != 0) {
        playerSetAct(0);
        gobjSetMidProc(arg0, playerActDispatch);
        playerSetAct(0);
        playerSetReport(4);
        gobjSetMidProc(arg0, playerActDispatch);
    }
}
#undef playerAct6Turn_Struct0

#undef B
#define gGameWork gGameWork__playerAct6Walk
#define objMotionStep objMotionStep__playerAct6Walk
#define playerActDispatch playerActDispatch__playerAct6Walk
#define playerAct2Walk_S0 playerAct2Walk_S0__playerAct6Walk
#define playerAct2Walk_S10 playerAct2Walk_S10__playerAct6Walk
#define playerAct2Walk_S24 playerAct2Walk_S24__playerAct6Walk
#define playerAct2Walk_S2C playerAct2Walk_S2C__playerAct6Walk
#define playerAct2Walk_SB playerAct2Walk_SB__playerAct6Walk
#define playerAct6Turn playerAct6Turn__playerAct6Walk
#define playerActStart_StructBBBF0 playerActStart_StructBBBF0__playerAct6Walk
/* Fable 5.2 12-06 (parked trio unparked): the unit owns its .data object (tools/hh/data_storage/file009/); reached through a local pointer. */
struct playerAct2Walk_S10 { s32 unk0; s32 unk4; s32 unk8; };
extern s32 objMotionStep(s32, s32, struct playerAct2Walk_S10, s32);
extern void playerActDispatch();
struct playerAct2Walk_S2C { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; };
struct playerAct2Walk_S24 { u8 pad0[0x2C]; struct playerAct2Walk_S2C *unk2C; };
struct playerAct2Walk_S0 { u8 pad0[0x24]; struct playerAct2Walk_S24 *unk24; u8 pad28[0x18]; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x10]; s32 unk5C; };
struct playerActStart_StructBBBF0 {
    u8 pad0[0x1B4];
    u16 unk1B4;
    u8 pad1[0x1E0 - 0x1B6];
    f32 unk1E0;
};

struct playerAct2Walk_SB { u8 pad0[0x1B4]; u16 unk1B4; u8 pad1B6[2]; s32 unk1B8; s32 unk1BC; f32 unk1C0; u8 pad1C4[0xC]; u16 unk1D0; u16 unk1D2; };
extern struct playerActStart_StructBBBF0 gGameWork;
#define B ((struct playerAct2Walk_SB *)&gGameWork)
extern void playerAct6Turn();
void playerAct6Walk(struct playerAct2Walk_S0 *arg0, s32 arg1) {
    s32 sp34;
    struct playerAct6Turn_Struct10 *param = &D_801E0B10;
    s32 sp2C;

    sp34 = arg0->unk5C;
    if (B->unk1B4 & 1) {
        B->unk1B4 = B->unk1B4 & 0xFFFE;
        gobjSetMidProc(arg0, playerActDispatch);
        return;
    }
    arg0->unk24->unk2C->unk12 += B->unk1D0;
    objTurnToPoint(arg0, B->unk1B8, B->unk1BC, 0x80);
    objSetVelFromYaw(arg0, B->unk1C0);
    arg0->unk24->unk2C->unk12 -= B->unk1D0;
    if (objMotionStep(arg1, sp34, *(struct playerAct2Walk_S10 *)param, 10) == 0) {
        motionPlay(arg1, sp34);
        sp2C = 0;
        if (B->unk1D2 != 0) {
            if ((u16)--B->unk1D2 == 0) {
                sp2C = 1;
                playerProbeMaskSetIfSaved(0);
                arg0->unk24->unk2C->unk4 = *(f32 *)&B->unk1B8;
                arg0->unk24->unk2C->unkC = *(f32 *)&B->unk1BC;
            }
        }
        if (objIsFartherXZ(arg0, B->unk1B8, B->unk1BC, 1.5f) == 0 || sp2C != 0) {
            arg0->unk44 = 0.0f;
            arg0->unk40 = 0.0f;
            arg0->unk48 = 0.0f;
            param->unk0 = 0x01680041;
            param->unk6 = 0;
            gobjSetMidProc(arg0, playerAct6Turn);
        }
    }
}
#undef B
#undef gGameWork
#undef objMotionStep
#undef playerActDispatch
#undef playerAct2Walk_S0
#undef playerAct2Walk_S10
#undef playerAct2Walk_S24
#undef playerAct2Walk_S2C
#undef playerAct2Walk_SB
#undef playerAct6Turn
#undef playerActStart_StructBBBF0
#define B ((struct playerAct2Walk_SB *)&gGameWork)


struct playerAct6Turn_Struct12 {
    u8 pad0[0x12];
    s16 unk12;
};
struct playerAct6Turn_Struct2C {
    u8 pad0[0x2C];
    struct playerAct6Turn_Struct12 *unk2C;
};
struct playerAct6Turn_StructBBBF0 {
    u8 pad0[0xE0];
    struct playerAct6Turn_Struct2C *unkE0;
    u8 pad1[0x1B4 - 0xE4];
    u16 unk1B4;
    u8 pad2[0x1D4 - 0x1B6];
    s16 unk1D4;
};

extern s16 mathAngleLerp(s16, s16, f32);

void playerAct6Turn(struct playerAct6Turn_Struct0 *arg0, s32 arg1) {
    s32 sp24;

    sp24 = arg0->unk5C;
    if (((struct playerAct6Turn_StructBBBF0 *) &gGameWork)->unk1B4 & 1) {
        ((struct playerAct6Turn_StructBBBF0 *) &gGameWork)->unk1B4 = ((struct playerAct6Turn_StructBBBF0 *) &gGameWork)->unk1B4 & 0xFFFE;
        gobjSetMidProc(arg0, &playerActDispatch);
        return;
    }
    ((struct playerAct6Turn_StructBBBF0 *) &gGameWork)->unkE0->unk2C->unk12 = mathAngleLerp(((struct playerAct6Turn_StructBBBF0 *) &gGameWork)->unkE0->unk2C->unk12, ((struct playerAct6Turn_StructBBBF0 *) &gGameWork)->unk1D4, 0.1f);
    if (motionBlendToAll(arg1, sp24, D_801E0B10, 0x19) != 0) {
        playerSetAct(0);
        playerSetReport(4);
        gobjSetMidProc(arg0, &playerActDispatch);
    }
}


struct playerActStart_Struct20 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};


extern u16 playerTakeReport(void);
extern s32 playerGetAct();
extern u8 D_801BBDA0[];

extern s32 playerGetScriptState();
extern s32 playerGetScriptMode();
s32 playerActStart(u16 arg0, void *arg1) {
    struct playerActStart_Struct20 *src;

    if ((playerGetScriptState() >= 2) && (playerGetScriptMode() == 2)) {
        if (arg1 != NULL) {
            src = arg1;
            *(struct playerActStart_Struct20 *) (D_801BBDA0 + 8) = *src;
        }
        gGameWork.unk1B4 = 0;
        if (playerGetAct() != 0) {
            gGameWork.unk1B4 = gGameWork.unk1B4 | 1;
        }
        gGameWork.unk1E0 = D_801E0B10.unk8;
        playerSetAct(arg0);
        playerTakeReport();
        playerGetAct();
        return 1;
    }
    return 0;
}


extern s32 playerGetScriptState();
extern s32 playerGetScriptMode();

s32 playerActReady(void) {
    if ((playerGetScriptState() >= 2) && (playerGetScriptMode() == 2)) {
        return 1;
    }
    return 0;
}


s32 playerActRunning(s32 arg0, struct playerGetAct_Struct *arg1) {
    return playerGetAct(arg0, arg1);
}
