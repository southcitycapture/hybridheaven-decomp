#include "common.h"
extern void objSetSeg9FromKind(void *, s32, s32);
extern f64 func_80034C24();
extern u64 demoTimeGetMicros();
u8 demo02Actor30FaceAnimStep_bss_prefix[8];
u64 D_801E1618;
extern u32 D_801E1620;

struct demo02Actor30FaceAnimStep_Struct {
    f32 unk0;
    s32 unk4;
};
extern struct demo02Actor30FaceAnimStep_Struct D_801DB5BC[];

void demo02Actor30FaceAnimStep(void *arg0) {
    u64 d;
    u32 n;
    s32 t;

    d = demoTimeGetMicros() - D_801E1618;
    if (D_801DB5BC[D_801E1620].unk0 <= func_80034C24(d) / (1e+06)) {
        t = D_801DB5BC[D_801E1620].unk4;
        if (t == 0) goto c0;
        if (t == 1) goto c1;
        if (t != 2) goto end;
        if (1) goto c2;
    c0:
        objSetSeg9FromKind(arg0, 0x30, 0);
        goto end;
    c1:
        objSetSeg9FromKind(arg0, 0x30, 1);
        goto end;
    c2:
        objSetSeg9FromKind(arg0, 0x30, 2);
    end:
        n = ++D_801E1620;
        if (n >= 0xF) {
            D_801E1618 = demoTimeGetMicros();
        }
        D_801E1620 %= 15;
    }
}
