#include "common.h"
u8 demoActor141TalkAnimStep_bss_prefix[8];
extern void objSetSeg10FromKind(void *arg0, s32 arg1, s32 arg2);


typedef struct demoActor141TalkAnimStep_Struct { f32 unk0; s32 unk4; } demoActor141TalkAnimStep_Struct;
extern demoActor141TalkAnimStep_Struct D_801DB0B4[];
s64 D_801E1358;
extern u32 D_801E1360;
extern u64 demoTimeGetMicros();
extern f64 func_80034C24();

void demoActor141TalkAnimStep(void *arg0) {
    u64 d;

    d = demoTimeGetMicros() - D_801E1358;
    if (D_801DB0B4[D_801E1360].unk0 <= func_80034C24(d) / (1e+06)) {
        if (D_801DB0B4[D_801E1360].unk4 == 0) goto c0;
        if (D_801DB0B4[D_801E1360].unk4 == 1) goto c1;
        if (D_801DB0B4[D_801E1360].unk4 != 2) goto end;
        if (1) goto c2;
    c0:
        objSetSeg10FromKind(arg0, 0x140, 3);
        goto end;
    c1:
        objSetSeg10FromKind(arg0, 0x140, 4);
        goto end;
    c2:
        objSetSeg10FromKind(arg0, 0x140, 5);
    end:
        D_801E1360++;
        if (D_801E1360 >= 0xF) {
            D_801E1358 = demoTimeGetMicros(D_801E1360);
        }
        D_801E1360 %= 15;
    }
}
