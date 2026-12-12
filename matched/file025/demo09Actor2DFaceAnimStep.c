#include "common.h"
extern void objSetSeg9FromKind(void *, s32, s32);

extern u64 demoTimeGetMicros();
extern f64 func_80034C24();
struct demo09Actor2DFaceAnimStep_Struct { f32 unk0; s32 unk4; };
extern struct demo09Actor2DFaceAnimStep_Struct D_801DB808[];
u8 demo09Actor2DSetFaceAnim_bss_prefix[0x10];
u64 D_801E16E0[1];
extern u32 D_801E16E8;

void demo09Actor2DFaceAnimStep(void *arg0) {
    u64 d;
    s32 t;

    d = demoTimeGetMicros() - D_801E16E0[0];
    if ((f64)D_801DB808[D_801E16E8].unk0 <= func_80034C24(d) / (1e+06)) {
        t = D_801DB808[D_801E16E8].unk4;
        if (t == 0) goto c0;
        if (t == 1) goto c1;
        if (t != 2) goto end;
        goto c2;
    c0:
        objSetSeg9FromKind(arg0, 0x2D, 0);
        goto end;
    c1:
        objSetSeg9FromKind(arg0, 0x2D, 1);
        goto end;
    c2:
        objSetSeg9FromKind(arg0, 0x2D, 2);
    end:
        D_801E16E8++;
        if (D_801E16E8 >= 0xF) {
            D_801E16E0[0] = demoTimeGetMicros();
        }
        D_801E16E8 %= 15;
    }
}
