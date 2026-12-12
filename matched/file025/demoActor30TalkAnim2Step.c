#include "common.h"
u8 demoActor30TalkAnim2Step_bss_prefix[0x8];
extern void objSetSeg9FromKind(void *, s32, s32);


typedef struct {
    f32 thr;
    s32 action;
} demoActor30TalkAnim2Step_Struct;
extern f64 func_80034C24();
extern u64 demoTimeGetMicros();
extern demoActor30TalkAnim2Step_Struct D_801DAE88[];
extern f64 D_801DD458;
u64 D_801E1268;
extern u32 D_801E1270;

void demoActor30TalkAnim2Step(void *arg0) {
    s64 d;

    d = demoTimeGetMicros() - D_801E1268;
    if (D_801DAE88[D_801E1270].thr <= func_80034C24(d) / 1000000.0) {
        s32 k = D_801DAE88[D_801E1270].action;
        if (k == 0) goto c0;
        if (k == 1) goto c1;
        if (k != 2) goto end;
        goto c2;
c0:
        objSetSeg9FromKind(arg0, 0x30, 0);
        goto end;
c1:
        objSetSeg9FromKind(arg0, 0x30, 1);
        goto end;
c2:
        objSetSeg9FromKind(arg0, 0x30, 2);
end:
        D_801E1270 = D_801E1270 + 1;
        if (D_801E1270 >= 5) {
            D_801E1268 = demoTimeGetMicros();
        }
        D_801E1270 = D_801E1270 % 5;
    }
}
