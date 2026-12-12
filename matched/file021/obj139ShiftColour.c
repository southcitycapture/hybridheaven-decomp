#include "context.h"

struct obj139HoldThenRestore_StructArg0;
struct obj139HoldThenRestore_StructArg1;
extern void obj139HoldThenRestore(struct obj139HoldThenRestore_StructArg0 *, struct obj139HoldThenRestore_StructArg1 *);

struct obj139ShiftColour_StructArg0 {
    u8 pad[0x90];
    u16 unk90;
};

void obj139ShiftColour(struct obj139ShiftColour_StructArg0 *arg0, s32 arg1) {
    gGameWork.unkF23++;
    gGameWork.unkF24 = (u8)(gGameWork.unkF24 - 2);
    gGameWork.unkF25 = (u8)(gGameWork.unkF25 - 2);
    if (gGameWork.unkF23 >= 0x96) {
        gGameWork.unkF23 = 0x96U;
    }
    if ((s32)gGameWork.unkF24 < 3) {
        gGameWork.unkF24 = 2U;
    }
    if ((s32)gGameWork.unkF25 < 3) {
        gGameWork.unkF25 = 2U;
    }
    if ((gGameWork.unkF23 == 0x96) && (gGameWork.unkF24 == 2) && (gGameWork.unkF25 == 2)) {
        arg0->unk90 = 0x96;
        gobjSetMidProc((s32)arg0, obj139HoldThenRestore);
    }
}
