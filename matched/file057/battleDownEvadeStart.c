#include "context.h"

struct battleDownEvadeStart_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
};

struct battleDownEvadeStart_StructState {
    u8 pad[0x30];
    u32 high : 1;
    u32 middle : 6;
    u32 low : 1;
    u32 rest : 24;
    u8 pad34[0x2DB - 0x34];
    u8 unk2DB;
};

extern s32 battleStepEvadeDirOk(void *);
extern s32 battleStepEvadePathClear(void *);
extern void motionResetBlend(s32, s32);
extern void battleGetUpStart(void *, s32);
extern void battleDownEvadeRoll();

void battleDownEvadeStart(struct battleDownEvadeStart_StructArg *arg0, s32 arg1) {
    s32 sp24;
    struct battleDownEvadeStart_StructState *state;

    sp24 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        state = (struct battleDownEvadeStart_StructState *)D_801BC03C;
    } else {
        state = (struct battleDownEvadeStart_StructState *)D_801BC3D8;
    }
    if (battleStepEvadeDirOk(arg0) != 0) {
        if (battleStepEvadePathClear(arg0) != 0) {
            motionResetBlend(arg1, sp24);
            gobjSetMidProc((s32)arg0, battleDownEvadeRoll);
            return;
        }
    }
    state->unk2DB = 0;
    state->low = 0;
    state->high = 0;
    battleGetUpStart(arg0, arg1);
}
