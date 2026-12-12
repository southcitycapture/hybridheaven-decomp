#include "context.h"

extern void objCommonHumanDestruct();
extern void obj182Motion8();
extern struct obj182Start_Struct3 D_801CE6E8;

void obj182Motion7(struct obj182Start_Struct1 *arg0, s32 arg1) {
    struct obj182Start_Struct2 *temp_a1;
    u16 sp1A;

    temp_a1 = arg0->unk5C;
    sp1A = (u16) motionPlay(arg1, (s32) temp_a1);
    if ((u8) D_801CFE02 >= 3) {
        gobjSetMidProc((s32) arg0, objCommonHumanDestruct);
    }
    if (sp1A != 0) {
        humanoidSetBodyMotion(arg1, D_801CE6E8);
        gobjSetMidProc((s32) arg0, obj182Motion8);
    }
}
