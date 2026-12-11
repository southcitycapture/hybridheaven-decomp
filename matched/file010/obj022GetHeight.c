#include "context.h"

extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);

typedef struct obj022GetHeight_StructPos {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj022GetHeight_StructPos;

typedef struct obj022GetHeight_StructMid {
    u8 pad[0x2C];
    obj022GetHeight_StructPos *unk2C;
} obj022GetHeight_StructMid;

typedef struct obj022GetHeight_StructArg {
    u8 pad[0x24];
    obj022GetHeight_StructMid *unk24;
} obj022GetHeight_StructArg;

s16 obj022GetHeight(arg0)
obj022GetHeight_StructArg *arg0;
{
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv0;
    s16 var_s0;
    obj022GetHeight_StructPos *temp_v0;

    var_s0 = 0;
loop_1:
    temp_v0 = arg0->unk24->unk2C;
    temp_fa1 = temp_v0->unk8;
    temp_fa0 = temp_v0->unk4;
    temp_fv0 = temp_v0->unkC;
    if (func_8010843C(temp_fa0, temp_fa1, temp_fv0, temp_fa0, temp_fa1 - (f32) var_s0, temp_fv0) == 0) {
        var_s0 += 2;
        if (var_s0 < 0x1F4) {
            goto loop_1;
        }
    }
    return (s16) (var_s0 - 1);
}
