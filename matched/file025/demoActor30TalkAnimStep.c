#include "common.h"
u8 demoActor30TalkAnimStep_bss_prefix[0x28];
extern void objSetSeg9FromKind(void *, s32, s32);

extern u64 demoTimeGetMicros();
extern f64 func_80034C24();
struct demoActor30TalkAnimStep_Struct { f32 a; s32 b; };
extern struct demoActor30TalkAnimStep_Struct D_801DAE10[];
extern f64 D_801DD450;
u64 D_801E1258;
extern u32 D_801E1260;

void demoActor30TalkAnimStep(void *arg0) {
    s64 d;
    s32 b;

    d = demoTimeGetMicros() - D_801E1258;
    if (D_801DAE10[D_801E1260].a <= func_80034C24(d) / 1000000.0) {
        b = D_801DAE10[D_801E1260].b;
        if (b == 0) goto c0;
        if (b == 1) goto c1;
        if (b != 2) goto dj;
        if (1) goto c2;
    c0:
        objSetSeg9FromKind(arg0, 0x30, 0);
        if (1) goto dj;
    c1:
        objSetSeg9FromKind(arg0, 0x30, 1);
        if (1) goto dj;
    c2:
        objSetSeg9FromKind(arg0, 0x30, 2);
    dj:
        D_801E1260++;
        if (D_801E1260 >= 0xF) {
            D_801E1258 = demoTimeGetMicros();
        }
        D_801E1260 %= 15;
    }
}
