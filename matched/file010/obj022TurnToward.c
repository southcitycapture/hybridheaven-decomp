#include "common.h"

extern s32 randInt(s32);
extern void (*gObj022KindSetupProcs[])(void *, s32);


typedef struct obj022TurnToward_StructInner {
    u8 pad[0x12];
    s16 unk12;
} obj022TurnToward_StructInner;

typedef struct obj022TurnToward_StructMid {
    u8 pad[0x2C];
    obj022TurnToward_StructInner *unk2C;
} obj022TurnToward_StructMid;

typedef struct obj022TurnToward_Struct {
    u8 pad[0x24];
    obj022TurnToward_StructMid *unk24;
} obj022TurnToward_Struct;

extern void D_801F46DC(obj022TurnToward_Struct *, s16 *, s16 *, f32, f32);

void obj022TurnToward(obj022TurnToward_Struct *arg0, s16 arg1, f32 arg2, f32 arg3) {
    s32 sum;
    s32 mul;
    s32 angle;
    s8 dir;
    s16 sp28;
    s16 sp26;

    D_801F46DC(arg0, &sp28, &sp26, arg2, arg3);
    if (sp26 < 0x64) {
        dir = 0;
    } else if (sp26 > 0x1000) {
        dir = -1;
    } else {
        dir = 1;
    }
    mul = randInt(arg1);
    sum = sp28 + dir * mul;
    sp28 = sum;
    angle = sp28 & 0x1FFF;
    arg0->unk24->unk2C->unk12 = angle;
}
