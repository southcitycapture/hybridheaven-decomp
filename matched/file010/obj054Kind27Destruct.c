#include "context.h"

struct obj054Kind27Destruct_Inner {
    u8 pad0[0x30];
    s32 unk30;
};

struct obj054Kind27Destruct_Struct {
    u8 pad0[0x24];
    struct obj054Kind27Destruct_Inner *unk24;
};

extern s32 mapViewRemoveMarker(s32, s32, s32, s32, s32);
extern void gobjSetMidProc();
extern u8 objCommonDestruct[];

void obj054Kind27Destruct(struct obj054Kind27Destruct_Struct *arg0, s32 *arg1) {
    s32 temp_a0;
    s32 temp_v0;

    temp_a0 = *arg1;
    temp_v0 = arg0->unk24->unk30;
    mapViewRemoveMarker(temp_a0, 0, temp_v0 + 4, temp_v0 + 8, temp_v0 + 0xC);
    gobjSetMidProc(arg0, objCommonDestruct);
}
