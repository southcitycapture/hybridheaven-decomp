#include "context.h"

extern void joyResetRepeatAll(void);

typedef struct titleStartLoopDemo_StructEntry {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
} titleStartLoopDemo_StructEntry;

typedef struct titleStartLoopDemo_StructState {
    u8 pad[4];
    u16 unk4;
    u8 pad6[0x172];
    u16 unk178;
} titleStartLoopDemo_StructState;

extern titleStartLoopDemo_StructEntry D_801CC988[];

void titleStartLoopDemo(void) {
    u16 var_t0;
    titleStartLoopDemo_StructEntry *temp_v0;

    var_t0 = ((titleStartLoopDemo_StructState *)&gGameWork)->unk178;
    if ((s32)var_t0 >= 4) {
        var_t0 = ((titleStartLoopDemo_StructState *)&gGameWork)->unk178 = 0;
    }
    temp_v0 = &D_801CC988[var_t0];
    roomRequestChange(temp_v0->unk1, gGameWork.unk4 = temp_v0->unk2, temp_v0->unk5, 1, (s32)temp_v0->unk6);
    ((titleStartLoopDemo_StructState *)&gGameWork)->unk178++;
    flagAClearAll();
    flagBClearAll();
    evtFlagClearAll();
    titleInitGwBytes17();
    paramInitAll();
    joyResetRepeatAll();
}
