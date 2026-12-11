#include "context.h"

extern void func_801CBE90(void *, void *);

typedef union battleItemUseOnOpponentEnd_Flags {
    s32 word;
    struct {
        u8 bit7 : 1;
        u8 rest0 : 6;
        u8 bit0 : 1;
        u8 bit15 : 1;
        u8 rest1 : 4;
        u8 low3 : 3;
        u8 pad[2];
    } b;
} battleItemUseOnOpponentEnd_Flags;

typedef struct battleItemUseOnOpponentEnd_StructState {
    u8 pad[0x30];
    battleItemUseOnOpponentEnd_Flags f30;
    battleItemUseOnOpponentEnd_Flags f34;
    battleItemUseOnOpponentEnd_Flags f38;
    battleItemUseOnOpponentEnd_Flags f3C;
    u8 pad40[0x324 - 0x40];
    void *ptr324;
} battleItemUseOnOpponentEnd_StructState;

typedef struct battleItemUseOnOpponentEnd_Other {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleItemUseOnOpponentEnd_Other;

void battleItemUseOnOpponentEnd(void *arg0, s32 arg1) {
    battleItemUseOnOpponentEnd_Other *other;
    void *sp2C;
    u8 *inner;
    battleItemUseOnOpponentEnd_StructState *state;

    if (arg0 != ((battleItemUseOnOpponent_Globals *)D_801BBBF0)->unkDC) {
        other = ((battleItemUseOnOpponent_Globals *)D_801BBBF0)->unkDC;
    } else {
        other = ((battleItemUseOnOpponent_Globals *)D_801BBBF0)->unkEC;
    }
    inner = other->unk5C;
    if (arg0 == ((battleItemUseOnOpponent_Globals *)D_801BBBF0)->unkDC) {
        state = (battleItemUseOnOpponentEnd_StructState *)D_801BC03C;
    } else {
        state = (battleItemUseOnOpponentEnd_StructState *)D_801BC3D8;
    }
    state->f30 = state->f34;
    state->f38 = state->f3C;
    state->f30.b.low3 = 0;
    state->f30.b.bit7 = 0;
    state->f30.b.bit0 = 0;
    state->f30.b.bit15 = 0;
    sp2C = other;
    gobjCollectDobjs(other);
    func_801CBE90(sp2C, D_8008DA88);
    func_800113D0(D_8008DA88, inner + 0x22);
    gobjCollectDobjs(arg0);
    gobjSetMidProc(arg0, state->ptr324);
}
