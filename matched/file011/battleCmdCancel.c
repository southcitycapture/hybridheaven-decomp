#include "context.h"

typedef struct battleCmdCancel_Struct90 {
    u8 pad[0x74];
    u8 unk74;
} battleCmdCancel_Struct90;

typedef struct battleCmdCancel_Struct98 {
    u8 pad[0x31];
    u8 unk31;
} battleCmdCancel_Struct98;

typedef struct battleCmdCancel_Struct {
    u8 pad[0x90];
    battleCmdCancel_Struct90 *unk90;
    u8 pad2[0x4];
    battleCmdCancel_Struct98 *unk98;
} battleCmdCancel_Struct;

extern s8 D_801BCC21;

extern void joyResetRepeatAll();
extern void gobjDestroy(void *);
void battleCmdCancel(battleCmdCancel_Struct *arg0, s32 arg1) {
    s32 temp_a1;
    battleCmdCancel_Struct98 *temp_v0;
    battleCmdCancel_Struct90 *temp_v1;

    temp_v0 = arg0->unk98;
    temp_v1 = arg0->unk90;
    D_801BCC21 = 5;
    temp_v0->unk31 = temp_v0->unk31 & 0xFFF8;
    temp_a1 = temp_v1->unk74;
    if (temp_a1 == 0 || temp_a1 == 1 || temp_a1 == 2) {
        joyResetRepeatAll(arg0);
        D_8023E3A0 = 0;
        gBattleCmdObj = 0;
    }
    gobjDestroy(arg0);
}
