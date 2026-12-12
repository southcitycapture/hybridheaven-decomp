#include "common.h"
extern void objSetSeg9FromKind(void *, s32, s32);
extern f64 func_80034C24();
extern u64 demoTimeGetMicros();
u8 demo01Actor31FaceAnimStep_bss_prefix[8];
u64 D_801E13E8;
u8 demo01Actor31FaceAnimStep_bss_suffix[0x10];
extern u32 D_801E13F0;

struct demo01Actor31FaceAnimStep_Struct {
    f32 unk0;
    s32 unk4;
};
extern struct demo01Actor31FaceAnimStep_Struct D_801DB1C4[];

void demo01Actor31FaceAnimStep(void *arg0) {
    u64 d;
    u32 n;
    s32 t;

    d = demoTimeGetMicros() - D_801E13E8;
    if (D_801DB1C4[D_801E13F0].unk0 <= func_80034C24(d) / (1e+06)) {
        t = D_801DB1C4[D_801E13F0].unk4;
        if (t == 0) goto c0;
        if (t == 1) goto c1;
        if (t != 2) goto end;
        if (1) goto c2;
    c0:
        objSetSeg9FromKind(arg0, 0x31, 0);
        goto end;
    c1:
        objSetSeg9FromKind(arg0, 0x31, 1);
        goto end;
    c2:
        objSetSeg9FromKind(arg0, 0x31, 2);
    end:
        n = ++D_801E13F0;
        if (n >= 0xF) {
            D_801E13E8 = demoTimeGetMicros();
        }
        D_801E13F0 %= 15;
    }
}
