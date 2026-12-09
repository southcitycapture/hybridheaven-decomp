#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern s32 func_801C0B8C(u64);
extern void func_8038BD50(f32, f32, f32);
extern void func_8038BED4(void);
s32 func_801E1BE0(s32 arg0, s32 arg1) {
    func_8038BD50(5120.0f, 7.0f, 4.6f);
    D_8038BD88(5120.0f, 15.3999996f, 16.5f);
    if (func_801C0B8C(0x16E360) != 0) {
        func_8038BED4();
        return 1;
    }
    return 0;
}
