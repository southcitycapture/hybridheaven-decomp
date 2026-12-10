#include "common.h"
void gobjSetMidProc(void *, s32);                    /* extern */
struct func_801F7A5C_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};


extern void *D_8021AFE4;
extern void func_801F5F5C();
extern void func_801F82D4();

void func_801F7A5C(struct func_801F7A5C_Struct *arg0, s32 arg1)
{
    if (arg0->unk3C++ > 80) {
        if (D_8021AFE4 != NULL) {
            gobjSetMidProc(D_8021AFE4, (s32)func_801F82D4);
        }
        gobjSetMidProc(arg0, (s32)func_801F5F5C);
    }
}
