#include "context.h"
extern obj064Actor30Place_Vec D_80254AD0;
extern void gobjSetMidProc(void *, void *);
extern void func_800179B0(void *);
extern s32 func_80133A24(s32);
extern void func_8013A1B4();
void obj064Actor30WaitMessage5(void *arg0, void *arg1);

extern void func_801339D0(s32);
extern u8 D_80254FE0[];

void obj064Actor30Message4(s32 arg0, s32 arg1) {
    if (func_80133A24(0x73) != 0) {
        func_801339D0(0x73);
        func_800179B0(D_80254FE0);
        func_8013A1B4((void **) arg1, D_80254AD0, 0xFFFFFF);
        gobjSetMidProc((void *) arg0, (void *) obj064Actor30WaitMessage5);
    }
}
