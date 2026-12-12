#include "context.h"

s32 obj054Kind11Step(s32 arg0, obj110Init_Struct1 **arg1) {
    obj110Init_Struct2 *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = temp_v0->unk4B - 0x18;
    if ((*arg1)->unk30->unk4B < 0x18) {
        return 0;
    }
    return 1;
}
