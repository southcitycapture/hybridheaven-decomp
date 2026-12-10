#include "context.h"

extern s32 func_80010550(void **, s32, void **);
extern s32 func_800178E8(void);
extern void func_80133980(s32);
extern void func_8024FAD8(s32 arg0, s32 arg1);

typedef struct func_8024FA7C_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} func_8024FA7C_Arg0;

void func_8024FA7C(func_8024FA7C_Arg0 *arg0, void *arg1) {
    s32 tmp = arg0->unk5C;

    if (func_80010550(arg1, tmp, arg1) != 0) {
        if (func_800178E8() != 0) {
            func_80133980(0x77);
            gobjSetMidProc(arg0, &func_8024FAD8);
        }
    }
}
