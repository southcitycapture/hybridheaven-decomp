#include "context.h"

/* GGA: resFreeAddr */
extern s32 func_800174CC(s32);
extern s32 func_800173E4(s32);
s32 func_80017344(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_800174CC(arg0);
    if (temp_v0 == -1) {
        return 0;
    }
    func_800173E4(temp_v0);
    return arg0;
}
