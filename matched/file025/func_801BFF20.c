#include "context.h"


extern void gobjDestroy(void *);
extern func_801BFF20_Struct *D_801D8D60;

extern s32 func_801C00B8(void);
void func_801BFF20(void) {
    func_801C00B8();
    func_801C13C0();
    func_801C1520();
    demoSyncReset();
    func_801C1FD0();
    func_801C117C();
    func_801C1D60();
    func_801C0C7C();
    func_801C0FA8();
    func_801C0A30();
    func_801C0C44();
    gobjDestroy(D_801D8D60->unk8);
    D_801D8D60->unk8 = 0;
}
