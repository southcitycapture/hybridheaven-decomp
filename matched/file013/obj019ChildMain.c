#include "context.h"


extern void gobjDestroy();
extern s32 doorIsPassing();

void obj019ChildMain(struct obj019ChildMain_Struct *arg0, s32 arg1) {
    s16 temp_v0;

    if (evtFlagTest(4) != 0) {
        arg0->unk2C = 0x800;
    } else {
        arg0->unk2C = 0;
    }
    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        arg0->unk90 = arg0->unk90 + 1;
        if (doorIsPassing() != 0) {
            gobjDestroy(arg0);
        }
    }
}
