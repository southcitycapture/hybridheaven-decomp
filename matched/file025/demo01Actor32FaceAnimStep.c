#include "common.h"
u8 demo01Actor32FaceAnimStep_bss_prefix[0x28];
extern void objSetSeg9FromKind(void *, s32, s32);


struct demo01Actor32FaceAnimStep_Struct {
    f32 unk0;
    s32 unk4;
};
extern f64 func_80034C24();
extern u64 demoTimeGetMicros();
extern struct demo01Actor32FaceAnimStep_Struct D_801DB284[];
u64 D_801E1428;
extern u32 D_801E1430;

void demo01Actor32FaceAnimStep(void *arg0) {
    u64 d;
    s32 k;

    d = demoTimeGetMicros() - D_801E1428;
    if ((f64)D_801DB284[D_801E1430].unk0 <= func_80034C24(d) / (1e+06)) {
        k = D_801DB284[D_801E1430].unk4;
        if (k == 0) goto c0;
        if (k == 1) goto c1;
        if (k != 2) goto end;
        goto c2;
c0:
        objSetSeg9FromKind(arg0, 0x32, 0);
        goto end;
c1:
        objSetSeg9FromKind(arg0, 0x32, 1);
        goto end;
c2:
        objSetSeg9FromKind(arg0, 0x32, 2);
end:
        D_801E1430 = D_801E1430 + 1;
        if (D_801E1430 >= 0xF) {
            D_801E1428 = demoTimeGetMicros();
        }
        D_801E1430 = D_801E1430 % 15U;
    }
}
