#include "common.h"
u8 demoActor2DTalkAnimStep_bss_prefix[0x8];
extern void objSetSeg9FromKind(void *, s32, s32);

extern f64 func_80034C24();
extern u64 demoTimeGetMicros();
u64 D_801E1218;
u8 demoActor2DTalkAnimStep_bss_suffix[0x10];
extern u32 D_801E1220;

struct demoActor2DTalkAnimStep_Struct {
    f32 unk0;
    s32 unk4;
};
extern struct demoActor2DTalkAnimStep_Struct D_801DAD64[];

void demoActor2DTalkAnimStep(void *arg0) {
    u64 d;
    u32 n;
    s32 t;

    d = demoTimeGetMicros() - D_801E1218;
    if (D_801DAD64[D_801E1220].unk0 <= func_80034C24(d) / (1e+06)) {
        t = D_801DAD64[D_801E1220].unk4;
        if (t == 0) goto c0;
        if (t == 1) goto c1;
        if (t != 2) goto end;
        if (1) goto c2;
    c0:
        objSetSeg9FromKind(arg0, 0x2D, 0);
        goto end;
    c1:
        objSetSeg9FromKind(arg0, 0x2D, 1);
        goto end;
    c2:
        objSetSeg9FromKind(arg0, 0x2D, 2);
    end:
        n = ++D_801E1220;
        if (n >= 0xF) {
            D_801E1218 = demoTimeGetMicros();
        }
        D_801E1220 %= 15;
    }
}
