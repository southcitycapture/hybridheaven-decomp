#include "context.h"

extern s32 D_80016EAC(u16, s32);

extern s32 resSetAddr(s32, s32);
extern s32 resCount(void);
s32 resRegister(u16 arg0, s32 arg1, s32 arg2) {
    if (D_80016EAC(arg0, arg1) != 0) {
        return 1;
    }
    resSetAddr(resCount(), arg1 + arg2);
    return 0;
}
