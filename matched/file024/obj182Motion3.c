#include "context.h"

extern struct obj182Start_Struct3 D_801CE6B8;
struct obj182Hop_Struct1;
void obj182Hop(struct obj182Hop_Struct1 *arg0, s32 volatile arg1);

void obj182Motion3(struct obj182Start_Struct1 *arg0, s32 arg1) {
    struct obj182Start_Struct2 *temp_a1;
    u16 sp1A;

    temp_a1 = arg0->unk5C;
    sp1A = (u16) func_80010550(arg1, temp_a1);
    if ((u8) D_801CFE02 >= 3) {
        gobjSetMidProc((s32) arg0, func_80127014);
    }
    if (sp1A != 0) {
        func_8013A28C(arg1, D_801CE6B8);
        D_801CFE04 = 3.0f;
        gobjSetMidProc((s32) arg0, obj182Hop);
    }
}
