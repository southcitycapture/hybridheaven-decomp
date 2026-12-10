#include "context.h"

typedef struct obj032Sink_StructC {
    u8 pad0[8];
    f32 unk8;
} obj032Sink_StructC;

typedef struct obj032Sink_StructB {
    u8 pad0[0x30];
    obj032Sink_StructC *unk30;
} obj032Sink_StructB;

typedef struct obj032Sink_Struct {
    u8 pad0[0x24];
    obj032Sink_StructB *unk24;
    u8 pad1[0x94 - 0x28];
    s16 unk94;
} obj032Sink_Struct;

void obj032Idle(s32 arg0, s32 arg1);

void obj032Sink(obj032Sink_Struct *arg0, s32 arg1) {
    obj032Sink_StructC *p = arg0->unk24->unk30;
    s16 t;
    p->unk8 = (f32)((f64)p->unk8 - 0.5);
    t = arg0->unk94;
    arg0->unk94 = t - 1;
    if (t == 0) {
        func_80020744(0x142);
        gobjSetMidProc(arg0, obj032Idle);
    }
}
