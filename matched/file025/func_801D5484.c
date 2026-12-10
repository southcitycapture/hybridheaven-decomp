#include "context.h"

struct func_801D5484_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void func_8012D844(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void func_801D54E0();

void func_801D5484(struct func_801D5484_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        func_8012D844(arg0, 0x34, 0);
        gobjSetMidProc(arg0, func_801D54E0);
        return;
    }
    gobjSetMidProc(arg0, func_801D5484);
}
