#include "context.h"
extern void gobjSetMidProc(void *, void *);



void obj045ToggleBit10(void *, void *);
extern u8 D_80246C64[];
extern void obj045Settle();

void obj045Retreat(obj045Retreat_Struct *arg0, s32 arg1) {
    obj045Retreat_StructE *sp1C;
    f64 sub;

    sub = (0.01);
    sp1C = arg0->unk5C;
    arg0->unk24->unk2C->unkC = (f32) ((f64) arg0->unk24->unk2C->unkC - sub);
    arg0->unk24->unk2C->unk4 = (f32) ((f64) arg0->unk24->unk2C->unk4 - sub);
    if (func_80010550(arg1, sp1C, arg0) != 0) {
        sp1C->unk78 = 1;
        arg0->unkA0 = 0x50;
        obj045ToggleBit10(arg0, D_80246C64);
        gobjSetMidProc(arg0, (void *) obj045Settle);
    }
}
