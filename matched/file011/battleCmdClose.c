#include "context.h"

extern void joyResetRepeatAll();
extern void gobjDestroy(void *);
extern s8 D_8023E3A0;
extern s32 gBattleCmdObj;
extern s32 D_8023E3BC;

typedef struct battleCmdClose_Inner {
    u8 pad[0x74];
    u8 unk74;
} battleCmdClose_Inner;

typedef struct battleCmdClose_Struct {
    u8 pad[0x90];
    battleCmdClose_Inner *unk90;
} battleCmdClose_Struct;

void battleCmdClose(battleCmdClose_Struct *arg0, s32 arg1) {
    battleCmdClose_Inner *temp_v0;
    u8 temp_v1;

    temp_v0 = arg0->unk90;
    temp_v1 = temp_v0->unk74;
    if (temp_v1 == 0 || temp_v1 == 1 || temp_v1 == 2) {
        joyResetRepeatAll();
        D_8023E3A0 = 0;
        gBattleCmdObj = 0;
    }
    D_8023E3BC = 0;
    gobjDestroy(arg0);
}
