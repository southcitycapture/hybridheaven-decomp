#include "common.h"
struct hitSweepToNdataA4_Struct4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct hitSweepToNdataA4_Struct2 {
    u8 pad0[0xA4];
    struct hitSweepToNdataA4_Struct4 unkA4;
};
struct hitSweepToNdataA4_Struct3 {
    u8 pad0[0x2C];
    struct hitSweepToNdataA4_Struct2 *unk2C;
};

extern void hitSweepPoints();

void hitSweepToNdataA4(struct hitSweepToNdataA4_Struct3 **arg0)
{
    hitSweepPoints(arg0, (*arg0)->unk2C->unkA4);
}
