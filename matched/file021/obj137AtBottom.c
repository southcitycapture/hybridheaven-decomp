#include "common.h"

typedef struct obj137AtBottom_Struct {
    u8 pad0[0x8];
    f32 unk8;
    u8 pad1[0x40];
    u8 unk4C;
    u8 unk4D;
} obj137AtBottom_Struct;

typedef struct obj137AtBottom_Outer {
    u8 pad0[0x30];
    obj137AtBottom_Struct *unk30;
} obj137AtBottom_Outer;

typedef struct obj137AtBottom_Arg0 {
    u8 pad0[0x24];
    obj137AtBottom_Outer *unk24;
} obj137AtBottom_Arg0;

void obj137AtBottom(obj137AtBottom_Arg0 *arg0, obj137AtBottom_Outer **arg1) {
    obj137AtBottom_Struct *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4C = temp_v0->unk4C;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4D = temp_v0->unk4D + 1;
    arg0->unk24->unk30->unk8 = -32.0f;
}
