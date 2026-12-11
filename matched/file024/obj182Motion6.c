/* starting point: obj182Motion2 (file024), whose assembly is 100% the same as this function's */
#include "context.h"

extern void func_80127014();
extern void obj182Motion3();
extern void obj182Motion7();
extern struct obj182Start_Struct3 D_801CE6DC;

void obj182Motion6(struct obj182Start_Struct1 *arg0, s32 arg1) {
    struct obj182Start_Struct2 *temp_a1;
    u16 sp1A;

    temp_a1 = arg0->unk5C;
    sp1A = (u16) func_80010550(arg1, (s32) temp_a1);
    if ((u8) D_801CFE02 >= 3) {
        gobjSetMidProc((s32) arg0, func_80127014);
    }
    if (sp1A != 0) {
        func_8013A28C(arg1, D_801CE6DC);
        gobjSetMidProc((s32) arg0, obj182Motion7);
    }
}
