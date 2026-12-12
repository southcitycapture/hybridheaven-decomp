#include "common.h"
extern u8 D_802407E8[];
typedef struct battleCmdEnableAllEntries_Struct {
    u8 pad[0x8];
    u8 unk8;
    u8 pad2[0x3];
} battleCmdEnableAllEntries_Struct;
typedef struct battleCmdSelectPrevEnabled_Struct {
    u8 pad[0xA5];
    s8 unkA5;
} battleCmdSelectPrevEnabled_Struct;
extern void (*gObj022KindSetupProcs[])(void *, s32);


/* Search downward from entry arg1 for one with a nonzero unk8 and select it.
   Keep the loop opening on the function brace's line: IDO's output order depends on it. */
void battleCmdSelectPrevEnabled(battleCmdSelectPrevEnabled_Struct *arg0, s8 arg1)
{   while (1) {
        if (((battleCmdEnableAllEntries_Struct *)D_802407E8)[arg1].unk8 > 0) {
            arg0->unkA5 = arg1;
            return;
        }
        if (arg1 <= 0) {
            return;
        }
        arg1--;
    }
}
