#include "common.h"
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
extern void (*gObj022KindSetupProcs[])(void *, s32);
s32 objPlayerWithinXZ(void *a0, f32 a1);
void obj022FlagSet(s32 arg0);


typedef struct obj022CheckContactBelow_Struct {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
    u8 pad1[0x92 - 0x28];
    s16 unk92;
} obj022CheckContactBelow_Struct;

s32 obj022CheckContactBelow(obj022CheckContactBelow_Struct *arg0, f32 arg1) {
    f32 difference;

    difference = arg0->unk24->unk2C->unk8 - D_801BBCD0->unk2C->unk8;
    if ((objPlayerWithinXZ(arg0, arg1) != 0) && (difference > 0.0f) && ((f64) difference < ((f64) arg0->unk92 + 10.0))) {
        obj022FlagSet(1);
        return 1;
    }
    return 0;
}
