#include "context.h"
extern s32 battleFighterFaceOpponentStep(s32, s32);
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
extern void battleCommitCommandCost(s32 arg0);

extern void battleStrikeMotion1DStart();

typedef struct battleStrikeWaitOpponentEnd_Arg0 {
    u8 pad0[0x36];
    u16 unk36;
} battleStrikeWaitOpponentEnd_Arg0;

void battleStrikeWaitOpponentEnd(battleStrikeWaitOpponentEnd_Arg0 *arg0, void *arg1) {
    u8 *var_a3;
    u8 *var_a2;
    s32 var_v1;

    if (arg0 == *(void **)(gGameWork + 0xDC)) {
        var_a3 = D_801BC03C;
    } else {
        var_a3 = D_801BC3D8;
    }
    if (arg0 != *(void **)(gGameWork + 0xDC)) {
        var_a2 = D_801BC03C;
    } else {
        var_a2 = D_801BC3D8;
    }
    var_a3[0x392] = 0;
    if (arg0->unk36 == 0x11D) {
        var_v1 = 0;
    } else {
        var_v1 = battleFighterFaceOpponentStep((s32)arg0, (s32)arg1) & 0xFFFF;
    }
    if (!(var_a2[0x30] & 1) && (var_v1 == 0)) {
        if (arg0 == *(void **)(gGameWork + 0xDC)) {
            gGameWork[0x1030] = 0;
        } else {
            gGameWork[0x1030] = 1;
        }
        var_a3[0x2DD] = 0;
        if (var_a2[0x393] != 0) {
            var_a2[0x393] = 0;
            battleCommitCommandCost((s32)arg0);
        }
        if (var_a3[0x391] != 0) {
            gobjSetMidProc(arg0, battleStrikeMotion1DStart);
        } else {
            gobjSetMidProc(arg0, battleStrikePrepare);
        }
    }
    var_a3[0x392] = 0;
}
