#include "context.h"
void func_801C1D3C(void) {
    s32 i = 0;
    s32 *p;
    do {
        i++;
        p = &gDemoSyncList[i * 16];
    } while ((u32)&D_801DEF70 != (u32)p);
}
