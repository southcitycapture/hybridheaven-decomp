#include "context.h"

extern f64 D_801E7260;
extern f32 D_801E7268;

s32 demo12Cut0Task3Thread2Act13(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (func_801C0DE4(3, 2, 0.7666664f) != 0) {
        func_801C0EB0(3, 2);
        return 0xE;
    }
    temp_ret = func_801C0F18(3, 2);
    D_8038D8D0->unk8->unk30->unk8 = (f32) ((((f32) (func_80034C24(temp_ret) / (1000000.0))) / (0.7666664123535156f)) * -102.0f + -116.0f);
    return 0xD;
}
