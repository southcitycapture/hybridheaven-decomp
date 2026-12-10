#include "context.h"
extern void obj038Main(s32 arg0, s32 arg1);
extern s32 D_801DAC48;
void obj038Main(s32 arg0, s32 arg1);

void func_801CDE34(s32 arg0, s32 arg1) {
    s32 temp = D_801DAC48;

    gobjSetMidProc(temp, (void *) obj038Main);
}
