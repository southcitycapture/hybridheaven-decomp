#include "context.h"

struct demoActor141WaitModel_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void gobjSetMidProc(void *arg0, void *arg1);
extern void func_8012D844(void *arg0, s32 arg1, s32 arg2);
extern void func_8012D894(void *arg0, s32 arg1, s32 arg2);
extern void demoActor141AddChild();

void demoActor141WaitModel(struct demoActor141WaitModel_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        func_8012D844(arg0, 0x140, 0);
        func_8012D894(arg0, 0x140, 3);
        gobjSetMidProc(arg0, demoActor141AddChild);
        return;
    }
    gobjSetMidProc(arg0, demoActor141WaitModel);
}
