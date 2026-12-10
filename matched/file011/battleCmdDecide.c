#include "context.h"

typedef struct battleCmdDecide_StructInner {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
} battleCmdDecide_StructInner;

typedef struct battleCmdDecide_Struct {
    u8 pad[0x98];
    battleCmdDecide_StructInner *unk98;
} battleCmdDecide_Struct;

void battleCmdClose(struct battleCmdClose_Struct *arg0, s32 arg1);
void battleCmdDecide(battleCmdDecide_Struct *arg0, s32 arg1) {
    extern void msgClearLines();
    battleCmdDecide_StructInner *temp;

    temp = arg0->unk98;
    temp->low = 0;
    temp->high = 1;
    msgClearLines(10);
    gobjSetMidProc(arg0, battleCmdClose);
}
