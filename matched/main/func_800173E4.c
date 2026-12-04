#include "common.h"
s32 func_80016F90(void);
unsigned short func_80017014(int arg0);
s32 func_8001703C(s32 arg0);
int func_80017384(int arg0, unsigned short arg1);
extern void func_800173B8(s32, s32);
/* GGA: resRemove */
s32 func_800173E4(s32 arg0) {
    s32 v;
    s32 i;

    if (arg0 >= 0x100 || (v = func_80016F90()) < arg0) {
        return -1;
    }
    for (i = arg0; i <= v; i++) {
        func_80017384(i, func_80017014(i + 1));
        func_800173B8(i, func_8001703C(i + 1));
    }
    return 0;
}
