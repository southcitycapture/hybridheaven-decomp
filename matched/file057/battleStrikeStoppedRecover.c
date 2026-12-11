#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc();
typedef struct battleGrappleBreakRecover_Copy { s32 unk0; s32 unk4; s32 unk8; } battleGrappleBreakRecover_Copy;
extern s32 func_80011140(s32, s32, battleGrappleBreakRecover_Copy, s32);
extern void *func_80225664(void *, s32, s32);
typedef struct battleStrikeReturn_Inner { char pad[0x7C]; char *unk7C; } battleStrikeReturn_Inner;
typedef struct battleStrikeReturn_Arg { char pad[0x5C]; battleStrikeReturn_Inner *unk5C; } battleStrikeReturn_Arg;
void battleStrikeReturn(battleStrikeReturn_Arg *arg0, s32 arg1);
#include "ctxfix.h"

typedef struct battleStrikeStoppedRecover_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} battleStrikeStoppedRecover_StructArg;

typedef struct battleStrikeStoppedRecover_StructState {
    u8 pad[0x392];
    u8 unk392;
} battleStrikeStoppedRecover_StructState;

void battleStrikeStoppedRecover(battleStrikeStoppedRecover_StructArg *arg0, s32 arg1) {
    s32 sp34;
    battleStrikeStoppedRecover_StructState *state;
    battleGrappleBreakRecover_Copy sp24;

    sp34 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        state = (battleStrikeStoppedRecover_StructState *)D_801BC03C;
    } else {
        state = (battleStrikeStoppedRecover_StructState *)D_801BC3D8;
    }
    func_80225664((void *)&sp24, arg0, 0x01900157);
    if (func_80011140(arg1, sp34, sp24, 10) != 0) {
        gobjSetMidProc(arg0, battleStrikeReturn);
    }
    state->unk392 = 0;
}
