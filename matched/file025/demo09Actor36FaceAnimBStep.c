#include "common.h"
u8 demo09Actor36FaceAnimBStep_bss_prefix[8];
extern void objSetSeg9FromKind(void *, s32, s32);

extern u64 demoTimeGetMicros(void);
extern f64 func_80034C24();
u64 D_801E1718;
extern u32 D_801E1720;
typedef struct demo09Actor36FaceAnimBStep_Struct {
    f32 time;
    s32 action;
} demo09Actor36FaceAnimBStep_Struct;
extern demo09Actor36FaceAnimBStep_Struct D_801DB924[];

void demo09Actor36FaceAnimBStep(void *arg0) {
    u64 elapsed;
    u64 now;
    elapsed = demoTimeGetMicros() - D_801E1718;
    if (D_801DB924[D_801E1720].time <= func_80034C24(elapsed) / (1e+06)) {
        if (D_801DB924[D_801E1720].action == 0) goto action0;
        if (D_801DB924[D_801E1720].action != 1) goto advance;
        goto action1;
action0:
        if (1) {
            objSetSeg9FromKind(arg0, 0x36, 0);
            goto advance;
        }
action1:
        if (1) {
            objSetSeg9FromKind(arg0, 0x36, 1);
            goto advance;
        }
advance:
        D_801E1720++;
        if (D_801E1720 >= 5U) {
            now = demoTimeGetMicros();
            D_801E1718 = now;
        }
        D_801E1720 %= 5U;
    }
}
