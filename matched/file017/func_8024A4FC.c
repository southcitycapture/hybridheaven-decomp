#include "context.h"



extern func_8024A4FC_Outer *D_801BBCD0;
extern void func_8024A54C(s32 arg0, s32 arg1);

void func_8024A4FC(void *arg0, s32 arg1) {
    if (D_801BBCD0->unk2C->unk8 <= -600.0f) {
        gobjSetMidProc(arg0, (void *) func_8024A54C);
    }
}
