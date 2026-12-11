#include "common.h"

struct demo10Actor142WaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void gobjSetMidProc(void *, s32);
extern void func_8012D844(void *, u16, s32);
extern void func_8012D894(void *, u16, s32);
extern void demo10Actor142Main();

void demo10Actor142WaitBuilt(struct demo10Actor142WaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        func_8012D844(arg0, 0x140, 0);
        func_8012D894(arg0, 0x140, 3);
        gobjSetMidProc(arg0, demo10Actor142Main);
    }
}
