#include "context.h"

struct battleGaugeSetOpponentPartsVisible_StructState {
    u8 pad[0x1E];
    u8 start;
    u8 end;
};

struct battleGaugeSetOpponentPartsVisible_StructEntry {
    u8 pad[0x22];
    u8 value;
};

extern struct battleGaugeUpdate_Glob D_801BEC68;

#define STATE ((struct battleGaugeSetOpponentPartsVisible_StructState *)&D_801BEC68)

void battleGaugeSetOpponentPartsVisible(s32 arg0) {
    u8 i;

    for (i = STATE->start; i < STATE->end; i++) {
        ((struct battleGaugeSetOpponentPartsVisible_StructEntry **)arg0)[i]->value = battleGaugeOpponentVisible();
    }
}
