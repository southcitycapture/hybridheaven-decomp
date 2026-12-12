#include "context.h"

struct obj139HoldThenRestore_StructArg0;
struct obj139HoldThenRestore_StructArg1;
extern void obj139HoldThenRestore(struct obj139HoldThenRestore_StructArg0 *, struct obj139HoldThenRestore_StructArg1 *);

struct obj139ShiftColour_StructArg0 {
    u8 pad[0x90];
    u16 unk90;
};

void obj139ShiftColour(struct obj139ShiftColour_StructArg0 *arg0, s32 arg1) {
    D_801BBBF0.unkF23++;
    D_801BBBF0.unkF24 = (u8)(D_801BBBF0.unkF24 - 2);
    D_801BBBF0.unkF25 = (u8)(D_801BBBF0.unkF25 - 2);
    if (D_801BBBF0.unkF23 >= 0x96) {
        D_801BBBF0.unkF23 = 0x96U;
    }
    if ((s32)D_801BBBF0.unkF24 < 3) {
        D_801BBBF0.unkF24 = 2U;
    }
    if ((s32)D_801BBBF0.unkF25 < 3) {
        D_801BBBF0.unkF25 = 2U;
    }
    if ((D_801BBBF0.unkF23 == 0x96) && (D_801BBBF0.unkF24 == 2) && (D_801BBBF0.unkF25 == 2)) {
        arg0->unk90 = 0x96;
        gobjSetMidProc((s32)arg0, obj139HoldThenRestore);
    }
}
