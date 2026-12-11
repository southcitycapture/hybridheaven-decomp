#include "context.h"

struct demoActor30WaitModel_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void func_8012D844(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void demoActor30Main();

void demoActor30WaitModel(struct demoActor30WaitModel_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        func_8012D844(arg0, 0x30, 0);
        gobjSetMidProc(arg0, demoActor30Main);
        return;
    }
    gobjSetMidProc(arg0, demoActor30WaitModel);
}
