#include "common.h"
extern void objSetSeg9FromKind(void *, s32, s32);
extern f64 func_80034C24();
extern u64 demoTimeGetMicros();
u64 D_801E1670;
extern u32 D_801E1678;

struct demo02Actor11BFaceAnimStep_Struct {
    f32 unk0;
    s32 unk4;
};
extern struct demo02Actor11BFaceAnimStep_Struct D_801DB690[];

void demo02Actor11BFaceAnimStep(void *arg0) {
    u64 d;
    u32 n;
    s32 t;

    d = demoTimeGetMicros() - D_801E1670;
    if (D_801DB690[D_801E1678].unk0 <= func_80034C24(d) / (1e+06)) {
        t = D_801DB690[D_801E1678].unk4;
        if (t == 0) goto c0;
        if (t == 1) goto c1;
        if (t != 2) goto end;
        if (1) goto c2;
    c0:
        objSetSeg9FromKind(arg0, 0x118, 0);
        goto end;
    c1:
        objSetSeg9FromKind(arg0, 0x118, 1);
        goto end;
    c2:
        objSetSeg9FromKind(arg0, 0x118, 2);
    end:
        n = ++D_801E1678;
        if (n >= 0xF) {
            D_801E1670 = demoTimeGetMicros();
        }
        D_801E1678 %= 15;
    }
}
