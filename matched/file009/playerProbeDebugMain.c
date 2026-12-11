#include "common.h"
extern u8 D_801BBBF0[];


struct playerProbeDebugMain_StructObj {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct playerProbeDebugMain_Node {
    u8 pad[0x30];
    struct playerProbeDebugMain_StructObj *unk30;
};

void playerProbeDebugMain(s32 arg0, struct playerProbeDebugMain_Node **arg1)
{
    s32 temp_v1;
    s8 var_v0;
    struct playerProbeDebugMain_Node **temp_a0;
    u8 *temp_a2;
    u8 *base;

    base = D_801BBBF0;
    for (var_v0 = 0; var_v0 < 0x10; var_v0++) {
        temp_v1 = var_v0 * 4;
        temp_a0 = (struct playerProbeDebugMain_Node **) ((u8 *) arg1 + temp_v1);
        temp_a2 = base + temp_v1;
        (*temp_a0)->unk30->unk4 = *(f32 *) (temp_a2 + 0xE00);
        (*temp_a0)->unk30->unk8 = *(f32 *) (temp_a2 + 0xE40);
        (*temp_a0)->unk30->unkC = *(f32 *) (temp_a2 + 0xE80);
    }
}
