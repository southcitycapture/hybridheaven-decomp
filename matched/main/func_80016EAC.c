#include "context.h"

extern s32 resCount(void);
extern s32 resSetAddr(s32, s32);
extern s32 resGetAddr(s32);
unsigned short func_80017014(int);
s32 func_80016EAC(arg0, arg1)
u16 arg0;
s32 arg1;
{
    s32 v;

    v = resCount();
    if (v >= 0xFF) {
        return 1;
    }
    resSetFile(v + 1, func_80017014(v));
    resSetAddr(v + 1, resGetAddr(v));
    resSetFile(v, arg0);
    resSetAddr(v, arg1);
    return 0;
}
