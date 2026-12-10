#include "context.h"

extern s32 func_801BF968(void);
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void func_801CDCD0();
extern s32 D_801DABCC;

void obj038Main(s32 arg0, s32 arg1) {
    D_801DABCC = 1;
    if (func_801BF968() != 0) {
        gobjSetMidProc(arg0, func_801CDCD0);
    }
}
