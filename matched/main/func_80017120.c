#include "common.h"
s32 func_80017064(u16 arg0);
extern s32 func_800173E4(s32);


s32 func_80017120(u16 arg0) {
    s32 temp_v0;

    temp_v0 = func_80017064(arg0);
    if (temp_v0 == -1) {
        return 0;
    }
    func_800173E4(temp_v0);
    return 0;
}
