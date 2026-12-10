#include "context.h"
/* starting point: func_801D8764 (file025), whose assembly is 100% the same as this function's */
struct func_801D3024_Struct { u8 pad[0x24]; s32 unk24; };
extern void func_801D306C();
extern u8 D_801D3024[];

extern void gobjSetMidProc(void *, s32);
void func_801D3024(struct func_801D3024_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        gobjSetMidProc(arg0, (void (*)(void))func_801D306C);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D3024);
}
