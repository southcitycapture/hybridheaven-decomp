#include "common.h"

typedef struct obj066WaitFlag7D_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj066WaitFlag7D_Struct;

extern s32 func_80133A24(s32);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void gobjSetMidProc(void *, void *);
extern void obj066PlayerAct2();

void obj066WaitFlag7D(obj066WaitFlag7D_Struct *arg0, s32 arg1) {
    s32 flag;

    if (func_80133A24(0x7D) != 0) {
        flag = arg0->unk3C++ >= 5;
        if (flag != 0) {
            func_801C3B2C(2);
            func_801C3B10(1);
            gobjSetMidProc(arg0, obj066PlayerAct2);
        }
    }
}
