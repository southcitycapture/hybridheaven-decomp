#include "context.h"

extern s32 fileLoad(s32, s32);
extern void func_80016EAC();

s32 func_80004664(s32 arg0, s32 arg1) {
    func_80016EAC((u16) arg0);
    fileLoad(arg0, arg1);
    return arg1;
}
