#include "common.h"

s32 demo15Model1095Tween(f32 a, f32 b, void *c, void *d);
extern u8 D_801E8960[];
extern u8 D_801E89D0[];

s32 demo15Cut0Task3Thread5Act10(s32 arg0, s32 arg1) {
    if (demo15Model1095Tween(0.0f, 3.0f, D_801E8960, D_801E89D0) != 0) {
        return 11;
    }
    return 10;
}
