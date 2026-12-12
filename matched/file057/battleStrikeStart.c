#include "common.h"
extern u8 gTechTable[];
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc();
void battleStrikeClearHitNodes(s32 arg0, s32 arg1);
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
