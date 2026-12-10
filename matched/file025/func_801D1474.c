#include "context.h"

struct func_801D1474_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void func_8012D844(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void func_801D14D0();

void func_801D1474(struct func_801D1474_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        func_8012D844(arg0, 0x28, 0);
        gobjSetMidProc(arg0, func_801D14D0);
        return;
    }
    gobjSetMidProc(arg0, func_801D1474);
}
