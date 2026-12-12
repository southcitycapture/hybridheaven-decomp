#include "common.h"
extern u8 *gObj114Instance;
extern void gobjSetMidProc(void *, void *);


struct obj114Destroy_StructInner {
    u8 pad0[0x2C];
    u8 *unk2C;
};

struct obj114Destroy_Struct {
    u8 pad0[0x24];
    struct obj114Destroy_StructInner *unk24;
};
extern void objCommonHumanDestruct();
extern s32 mapViewRemoveMarker(s32, s32, s32, s32, s32);

void obj114Destroy(struct obj114Destroy_Struct *arg0, s32 *arg1) {
    u8 *temp_v0;

    s32 a;
    gObj114Instance = 0;
    a = *arg1;
    temp_v0 = arg0->unk24->unk2C;
    mapViewRemoveMarker(a, 0, temp_v0 + 4, temp_v0 + 8, temp_v0 + 0xC);
    gobjSetMidProc(arg0, objCommonHumanDestruct);
}
