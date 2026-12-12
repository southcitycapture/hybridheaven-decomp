#include "common.h"
extern void D_8013AE20(void *, s32, s32);
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s8 D_80360588(s32, s32);
extern void gobjSetMidProc();
extern s32 func_801DB480(void *, s32, f32, u8);
extern void battleFighterSetCamFollow();
extern s32 battleFighterRumblePlay(s32, u16, u8);
void battleStrikeOnHitStub(s32 arg0);
extern void *battleGetStrikeEntry(void *arg0);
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

extern f32 D_8036153C(void *);
extern void battleStrikeFollowThrough(battleComboStrikeMain_StructActor *obj, s32 arg1);
extern void battleTakeHit();
extern void battleStrikeGuardedHit(void *, s32, s32);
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
