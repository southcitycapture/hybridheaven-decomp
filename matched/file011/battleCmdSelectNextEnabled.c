#include "common.h"
extern u8 D_802407E8[];
typedef struct battleCmdEnableAllEntries_Struct {
    u8 pad[0x8];
    u8 unk8;
    u8 pad2[0x3];
} battleCmdEnableAllEntries_Struct;
struct battleCmdSelectNextEnabled_Struct {
    u8 pad[0xA4];
    s8 unkA4;
    s8 unkA5;
};
extern void (*gObj022KindSetupProcs[])(void *, s32);


void battleCmdSelectNextEnabled(struct battleCmdSelectNextEnabled_Struct *arg0, s8 arg1) {
    if (((battleCmdEnableAllEntries_Struct *) D_802407E8)[arg1].unk8 > 0) {
        arg0->unkA5 = arg1;
    } else if (arg1 < arg0->unkA4 - 1) {
        battleCmdSelectNextEnabled(arg0, arg1 + 1);
    }
}
