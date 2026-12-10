#include "context.h"

extern s32 skeletonSetupFind(u16 arg0);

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

struct modelGetExtraMotion_Struct *modelGetExtraMotion(struct modelGetExtraMotion_Struct *arg0, void *arg1) {
    struct modelGetExtraMotion_Struct *temp_v1;

    temp_v1 = arg0;
    *temp_v1 = *D_8017D478[skeletonSetupFind(((u16 *)arg1)[0x36 / 2])].unk0;
    return temp_v1;
}
