#include "common.h"
s32 resCount(void);
extern u16 func_80017014(s32 arg0);
s32 resGetAddr(s32 arg0);
extern s32 resSetFile(s32 arg0, u16 arg1);
extern s32 resSetAddr(s32, s32);
/* GGA: resRemove */
s32 resRemove(s32 arg0) {
    s32 v;
    s32 i;

    if (arg0 >= 0x100 || (v = resCount()) < arg0) {
        return -1;
    }
    for (i = arg0; i <= v; i++) {
        resSetFile(i, func_80017014(i + 1));
        resSetAddr(i, resGetAddr(i + 1));
    }
    return 0;
}
