#include "common.h"

extern void objSetSeg9FromKind(void *, s32, s32);
extern u64 demoTimeGetMicros(void);
extern f64 func_80034C24(u64);

typedef struct demo10Actor2CFaceAnimStep_Struct {
    f32 time;
    s32 action;
} demo10Actor2CFaceAnimStep_Struct;

extern demo10Actor2CFaceAnimStep_Struct D_801DB984[];
u64 D_801E1758;
u32 D_801E1760;

void demo10Actor2CFaceAnimStep(void *arg0) {
    u64 elapsed;
    u64 now;

    elapsed = demoTimeGetMicros() - D_801E1758;
    if (D_801DB984[D_801E1760].time <= func_80034C24(elapsed) / 1000000.0) {
        if (D_801DB984[D_801E1760].action == 0) goto action0;
        if (D_801DB984[D_801E1760].action != 1) goto advance;
        goto action1;
action0:
        objSetSeg9FromKind(arg0, 0x28, 4);
        goto advance;
action1:
        objSetSeg9FromKind(arg0, 0x28, 5);
        goto advance;
advance:
        D_801E1760++;
        if (D_801E1760 >= 16U) {
            now = demoTimeGetMicros();
            D_801E1758 = now;
        }
        D_801E1760 %= 16U;
    }
}
