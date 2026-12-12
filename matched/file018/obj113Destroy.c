#include "context.h"

struct obj113Destroy_Inner {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct obj113Destroy_Struct {
    u8 pad0[0x24];
    struct obj113Destroy_Inner *unk24;
};

extern void objCommonHumanDestruct();

void obj113Destroy(struct obj113Destroy_Struct *arg0, s32 *arg1) {
    s32 temp_v0;

    s32 a;
    D_8025C6EC = 0;
    a = *arg1;
    temp_v0 = arg0->unk24->unk2C;
    mapViewRemoveMarker(a, 0, temp_v0 + 4, temp_v0 + 8, temp_v0 + 0xC);
    gobjSetMidProc(arg0, objCommonHumanDestruct);
}
