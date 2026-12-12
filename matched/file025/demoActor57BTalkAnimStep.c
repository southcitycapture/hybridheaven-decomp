#include "common.h"
u8 demoActor57BTalkAnimStep_bss_prefix[8];
extern void objSetSeg9FromKind(void *a0, s32 a1, s32 a2);

struct demoActor57BTalkAnimStep_Struct { f32 unk0; s32 unk4; };
extern u64 demoTimeGetMicros();
extern f64 func_80034C24();
extern struct demoActor57BTalkAnimStep_Struct D_801DAFF0[];
u64 D_801E1318;
extern u32 D_801E1320;

void demoActor57BTalkAnimStep(s32 arg0) {
    u64 diff;

    diff = demoTimeGetMicros() - D_801E1318;
    if ((f64)D_801DAFF0[D_801E1320].unk0 <= func_80034C24(diff) / (1e+06)) {
        if (D_801DAFF0[D_801E1320].unk4 == 0) goto case0;
        if (D_801DAFF0[D_801E1320].unk4 == 1) goto case1;
        if (D_801DAFF0[D_801E1320].unk4 != 2) goto end;
        goto case2;
case0:
        objSetSeg9FromKind((void *)arg0, 0x57, 0);
        goto end;
case1:
        objSetSeg9FromKind((void *)arg0, 0x57, 1);
        goto end;
case2:
        objSetSeg9FromKind((void *)arg0, 0x57, 2);
end:
        D_801E1320 = D_801E1320 + 1;
        if (D_801E1320 >= 0xF) {
            D_801E1318 = demoTimeGetMicros();
        }
        D_801E1320 = D_801E1320 % 15;
    }
}
