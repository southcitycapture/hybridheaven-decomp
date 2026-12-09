#include "context.h"

extern s32 func_80016EAC(s32, s32);
extern s32 heapMallocTop(s32);
extern void osInvalICache(s32, s32);
extern void osInvalDCache(s32, s32);
extern s32 D_801BBC10;

s32 func_80016E40(s32 arg0) {
    s32 temp_v0;

    if (D_801BBC10 != 0) {
        return 0;
    }
    temp_v0 = heapMallocTop(arg0);
    D_801BBC10 = temp_v0;
    func_80016EAC(0xFFFE, temp_v0);
    osInvalDCache(temp_v0, arg0);
    osInvalICache(temp_v0, arg0);
    return temp_v0;
}
