#include "context.h"

extern u8 D_80388C00[];

typedef struct pauseTechLabelCreate_Arg0 {
    u8 pad0[0x97];
    s8 unk97;
} pauseTechLabelCreate_Arg0;

s32 pauseTechLabelCreate(pauseTechLabelCreate_Arg0 *arg0, s16 arg1, s16 arg2) {
    u8 sp3F;
    u8 sp3E;

    sp3E = gobjCollectDobjs();
    dobjCreateSprite((s32) arg0, &sp3F, 0x66, arg1, arg2, 0x50, 0x10, 0, 0, 0xFF, 0x21E, D_80388C00[arg0->unk97]);
    gobjSetLastDobjColors((s32) arg0, 1, 0);
    return D_8008DA88[sp3E];
}
