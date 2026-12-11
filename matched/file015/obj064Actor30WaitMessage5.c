#include "context.h"

extern s32 func_80010550(void **, s32, void **);
extern s32 func_800178E8(void);
extern void func_80133980(s32);
extern void obj064Actor30Message5(s32 arg0, s32 arg1);

typedef struct obj064Actor30WaitMessage5_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj064Actor30WaitMessage5_Arg0;

void obj064Actor30WaitMessage5(obj064Actor30WaitMessage5_Arg0 *arg0, void *arg1) {
    s32 tmp = arg0->unk5C;

    if (func_80010550(arg1, tmp, arg1) != 0) {
        if (func_800178E8() != 0) {
            func_80133980(0x77);
            gobjSetMidProc(arg0, &obj064Actor30Message5);
        }
    }
}
