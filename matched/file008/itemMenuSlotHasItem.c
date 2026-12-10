#include "context.h"

extern u8 D_80181ABD[];

typedef struct itemMenuSlotHasItem_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[0x2];
    u8 unk94;
} itemMenuSlotHasItem_Struct;

s32 itemMenuSlotHasItem(itemMenuSlotHasItem_Struct *arg0) {
    if (D_80181ABD[(arg0->unk91 * 0x78) + (arg0->unk90 * 6)] == 0) {
        return 0;
    }
    return 1;
}
