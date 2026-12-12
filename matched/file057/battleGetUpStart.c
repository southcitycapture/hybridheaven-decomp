#include "context.h"
extern void battleStrikeClearHitNodes();
extern void battleGetUpBlend();
extern void gobjSetMidProc(s32, void *);
extern void motionResetBlend(s32 arg0, void *arg1);

typedef struct battleGetUpStart_Struct {
    u8 pad0[0x30];
    u32 p30 : 8;
    u32 a31 : 1;
    u32 b31 : 2;
    u32 c31 : 5;
    u32 p32 : 16;
    u8 pad34[4];
    u32 a38 : 1;
    u32 b38 : 2;
    u32 c38 : 1;
    u32 d38 : 4;
    u32 p39 : 24;
    u8 pad3C[0x2FA - 0x3C];
    u8 unk2FA;
} battleGetUpStart_Struct;

void battleGetUpStart(u8 *arg0, s32 arg1) {
    battleGetUpStart_Struct *v;
    s32 a3;

    if ((s32)arg0 == *(s32 *)((u8 *)&gGameWork + 0xDC)) {
        v = (battleGetUpStart_Struct *)&D_801BC03C;
    } else {
        v = (battleGetUpStart_Struct *)&D_801BC3D8;
    }
    a3 = *(s32 *)(arg0 + 0x5C);
    if (*((u8 *)&gGameWork + 0x1031) != 0xF) {
        v->unk2FA = 0;
        v->b31 = 0;
        v->a38 = 0;
        v->c38 = 0;
        v->b38 = 0;
        battleStrikeClearHitNodes(arg0, arg1);
        motionResetBlend(arg1, (void *)a3);
        gobjSetMidProc((s32)arg0, battleGetUpBlend);
    }
}
