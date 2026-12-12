#include "common.h"
struct modelGetExtraMotion_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct modelGetExtraMotion_Entry {
    struct modelGetExtraMotion_Struct *unk0;
    u8 pad[0x1C];
};
extern struct modelGetExtraMotion_Entry D_8017D478[];
s32 skeletonSetupFind(u16 arg0);


struct humanoidSetNode19Motion_Leaf {
    u8 pad[0x4C];
    s32 unk4C;
};
struct humanoidSetNode19Motion_Inner {
    u8 pad0[4];
    struct humanoidSetNode19Motion_Leaf *unk4;
    u8 pad1[4];
    u16 unkC;
};
struct humanoidSetNode19Motion_Obj {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x24];
    struct humanoidSetNode19Motion_Inner *unk5C;
};
struct humanoidSetNode19Motion_Local {
    struct modelGetExtraMotion_Struct s;
    s32 unkC;
    s32 unk10;
};
extern struct modelGetExtraMotion_Struct gExtraNodeResetMotion;
extern void humanoidSetNodesMotion();

void humanoidSetNode19Motion(s32 arg0, s32 arg1, u8 arg2) {
    struct humanoidSetNode19Motion_Local loc;
    u16 temp_a0;
    struct humanoidSetNode19Motion_Inner *temp_v0;

    temp_v0 = ((struct humanoidSetNode19Motion_Obj *)arg0)->unk5C;
    if (temp_v0->unkC >= 0x14 && temp_v0->unk4->unk4C >= 0) {
        temp_a0 = ((struct humanoidSetNode19Motion_Obj *)arg0)->unk36;
        if ((temp_a0 & 0xFFF) != 0x57) {
            if (arg2 != 0) {
                loc.s = gExtraNodeResetMotion;
            } else {
                loc.s = *D_8017D478[skeletonSetupFind(temp_a0)].unk0;
            }
            humanoidSetNodesMotion(arg1, loc.s, 0x40000);
        }
    }
}
