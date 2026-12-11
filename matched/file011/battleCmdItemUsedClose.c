#include "context.h"

typedef struct battleCmdItemUsedClose_Struct {
    u8 pad[8];
    s32 unk8;
} battleCmdItemUsedClose_Struct;

extern s32 itemMenuIsUnloaded(void);
extern void gobjSetMidProc();
struct battleCmdClose_Struct;
void battleCmdClose(struct battleCmdClose_Struct *arg0, s32 arg1);

void battleCmdItemUsedClose(s32 arg0, s32 arg1) {
    if ((itemMenuIsUnloaded() != 0) && (battleCmdItemReloadFiles(arg0) != 0)) {
        battleSetOutsideItemScreen(1);
        if (((battleCmdItemUsedClose_Struct *)arg0)->unk8 == 0) {
            gobjSetMidProc(arg0, battleCmdClose);
        }
    }
}
