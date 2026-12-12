#include "context.h"

extern s32 fileLoad(s32, s32);
extern void resPush();

s32 fileLoadAt(s32 arg0, s32 arg1) {
    resPush((u16) arg0);
    fileLoad(arg0, arg1);
    return arg1;
}
