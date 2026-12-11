#include "common.h"
extern s32 D_801DB7E0;

extern u64 demoTimeGetMicros(void);
extern s32 D_801DB800;
u8 demo09Actor2DSetFaceAnim_bss_prefix[0x10];
u64 D_801E16E0[1];
extern s32 D_801E16E8;

void demo09Actor2DSetFaceAnim(s32 arg0) {
    D_801DB7E0 = arg0;
    if (D_801DB7E0 != 0) {
        D_801DB800 = 0;
        D_801E16E0[0] = demoTimeGetMicros();
        D_801E16E8 = 0;
    }
}
