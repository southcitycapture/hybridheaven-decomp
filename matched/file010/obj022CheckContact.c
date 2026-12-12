#include "context.h"

struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};

struct obj022CheckContact_Arg {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
};

extern struct obj022CheckContact_Node *D_801BBCD0;
extern u16 D_801BCAE0;
s32 objPlayerWithinXZ(void *a0, f32 a1);
void obj022FlagSet(s32 a0);

s32 obj022CheckContact(struct obj022CheckContact_Arg *arg0, f32 arg1) {
    f32 var_fa1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fa0;

    var_fa1 = 15.0f;
    if (D_801BCAE0 & 0x200) {
        var_fa1 = 25.0f;
    }
    if (objPlayerWithinXZ(arg0, arg1) != 0) {
        temp_fv0 = D_801BBCD0->unk2C->unk8;
        temp_fv1 = arg0->unk24->unk2C->unk8;
        if (temp_fv0 < temp_fv1) {
            var_fa0 = -(temp_fv0 - temp_fv1);
        } else {
            var_fa0 = temp_fv0 - temp_fv1;
        }
        if (var_fa0 < var_fa1) {
            obj022FlagSet(1);
            return 1;
        }
    }
    return 0;
}
