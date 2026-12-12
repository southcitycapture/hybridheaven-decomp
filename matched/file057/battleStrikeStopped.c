#include "common.h"
#include "common.h"

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(void *, void *);
extern void battleStrikeStoppedRecover();
extern s32 motionPlay(s32, s32);
extern void motionSetReverse();

typedef struct battleStrikeStopped_StructState {
    u8 pad0[0x392];
    u8 active;
} battleStrikeStopped_StructState;

void battleStrikeStopped(u8 *arg0, s32 arg1) {
    s32 data;
    s32 saved;
    battleStrikeStopped_StructState *state;

    data = *(s32 *)(arg0 + 0x5C);
    if ((s32)arg0 == D_801BBCCC) {
        state = (battleStrikeStopped_StructState *)D_801BC03C;
    } else {
        state = (battleStrikeStopped_StructState *)D_801BC3D8;
    }
    saved = data;
    motionSetReverse(arg1, data + 0x22, data, arg0);
    if (motionPlay(arg1, saved) != 0) {
        gobjSetMidProc(arg0, battleStrikeStoppedRecover);
    }
    state->active = 0;
}
