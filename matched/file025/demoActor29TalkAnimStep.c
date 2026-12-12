#include "common.h"
extern s32 D_801DAC84;
extern void objSetSeg9FromKind(void *, s32, s32);

extern u64 demoTimeGetMicros();
extern f64 func_80034C24();
struct demoActor29TalkAnimStep_Struct { f32 unk0; s32 unk4; };
extern struct demoActor29TalkAnimStep_Struct D_801DAC90[];
u64 D_801E11E0[1];
extern u32 D_801E11E8;

void demoActor29TalkAnimStep(void *arg0) {
    u64 d;

    d = demoTimeGetMicros() - D_801E11E0[0];
    if ((f64)D_801DAC90[D_801E11E8].unk0 <= func_80034C24(d) / (1e+06)) {
        if (D_801DAC90[D_801E11E8].unk4 == 0) goto c0;
        if (D_801DAC90[D_801E11E8].unk4 != 1) goto end;
        goto c1;
    c0:
        if (D_801DAC84 != 0) {
            objSetSeg9FromKind(arg0, 0x28, 4);
        } else {
            objSetSeg9FromKind(arg0, 0x28, 0);
        }
        goto end;
    c1:
        if (D_801DAC84 != 0) {
            objSetSeg9FromKind(arg0, 0x28, 5);
        } else {
            objSetSeg9FromKind(arg0, 0x28, 2);
        }
    end:
        D_801E11E8++;
        if (D_801E11E8 >= 0xF) {
            D_801E11E0[0] = demoTimeGetMicros();
        }
        D_801E11E8 = D_801E11E8 % 15;
    }
}
