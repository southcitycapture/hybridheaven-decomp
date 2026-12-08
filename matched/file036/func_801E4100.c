#include "context.h"

extern s32 func_801D6FB0(void);
s32 func_801E4100(s32 arg0, s32 arg1) {
    if (func_801D6FB0() == 0) {
        func_801CC470(1, 0x01B8003E, 0, 0, 5.0f);
        return 5;
    }
    return 4;
}
