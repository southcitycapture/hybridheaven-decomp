#include "context.h"

typedef struct obj045Settle_S {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    s32 unk5C;
    u8 pad60[0x9C - 0x60];
    s16 unk9C;
} obj045Settle_S;
extern s32 objMotionStep(s32, s32, obj045Settle_V, s32);
extern void obj045Walk();
extern void humanoidSetNodesMotion();
void obj045Settle(obj045Settle_S *arg0, s32 arg1) {
    s32 a5c;
    f32 d;

    a5c = arg0->unk5C;
    d = (f64)((f32)arg0->unk9C - (arg0->unk24->unk2C->unk4 + arg0->unk24->unk2C->unkC)) * (0.3);
    arg0->unk24->unk2C->unk4 += d;
    arg0->unk24->unk2C->unkC += d;
    if (objMotionStep(arg1, a5c, *(obj045Settle_V *)D_80246C64, 3) == 0) {
        if (!((0.01) < (f64)((d < 0.0f) ? -d : d))) {
            humanoidSetNodesMotion(arg1, *(obj045Settle_V *)D_80246C64, 0x1FFFFF);
            motionPlay(arg1, a5c);
            gobjSetMidProc(arg0, obj045Walk);
        }
    }
}
