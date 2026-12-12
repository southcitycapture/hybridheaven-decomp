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
struct humanoidSetNode22To24Motion_StructInner {
    u8 pad[0xC];
    u16 unkC;
};
struct humanoidSetNode22To24Motion_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x24];
    struct humanoidSetNode22To24Motion_StructInner *unk5C;
};


extern struct modelGetExtraMotion_Struct D_8017DC20;
extern void humanoidSetNodesMotion();
extern s32 skeletonSetupFind(u16 arg0);

void humanoidSetNode22To24Motion(struct humanoidSetNode22To24Motion_Struct *arg0, s32 arg1, u8 arg2) {
    struct humanoidSetNode22To24Motion_StructInner *inner;
    u32 objectId;
    struct modelGetExtraMotion_Struct sp2C;
    s32 index;
    u8 useDefault;

    inner = arg0->unk5C;
    useDefault = arg2;
    if (inner->unkC >= 0x18) {
        if (useDefault != 0) {
            sp2C = D_8017DC20;
            objectId = arg0->unk36;
            if (objectId == 0xF9 || objectId == 0xFA || objectId == 0xFB || objectId == 0xF0) {
                sp2C.unk0 = 0x019100B3;
            }
        } else {
            index = skeletonSetupFind(arg0->unk36);
            sp2C = *D_8017D478[index].unk0;
        }
        humanoidSetNodesMotion(arg1, sp2C, 0xE00000);
    }
}
