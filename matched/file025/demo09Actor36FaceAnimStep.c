#include "common.h"
extern void objSetSeg9FromKind(void *, s32, s32);
extern u64 demoTimeGetMicros(void);
extern f64 func_80034C24();
u8 demo09Actor36FaceAnimStep_bss_prefix[8];
u64 D_801E1708;
extern u32 D_801E1710;
typedef struct demo09Actor36FaceAnimStep_Struct {
    f32 time;
    s32 action;
} demo09Actor36FaceAnimStep_Struct;
extern demo09Actor36FaceAnimStep_Struct D_801DB8AC[];

void demo09Actor36FaceAnimStep(void *arg0) {
    u64 elapsed;
    u64 now;
    elapsed = demoTimeGetMicros() - D_801E1708;
    if (D_801DB8AC[D_801E1710].time <= func_80034C24(elapsed) / (1e+06)) {
        if (D_801DB8AC[D_801E1710].action == 0) goto action0;
        if (D_801DB8AC[D_801E1710].action != 1) goto advance;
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
        D_801E1710++;
        if (D_801E1710 >= 15U) {
            now = demoTimeGetMicros();
            D_801E1708 = now;
        }
        D_801E1710 %= 15U;
    }
}
