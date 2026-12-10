#include "context.h"

extern void func_801FC720(u16, u16, s32);

typedef struct obj042PlayBgmAtDoor_StructInner {
    u8 pad[0x10];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} obj042PlayBgmAtDoor_StructInner;

typedef struct obj042PlayBgmAtDoor_Struct {
    u8 pad[0x38];
    obj042PlayBgmAtDoor_StructInner *unk38;
} obj042PlayBgmAtDoor_Struct;

void obj042PlayBgmAtDoor(obj042PlayBgmAtDoor_Struct *arg0, s32 arg1) {
    obj042PlayBgmAtDoor_StructInner *p;

    p = arg0->unk38;
    if ((p->unk10 & 0xFF) == gEntryDoor) {
        func_801FC720(p->unk14 >> 16, p->unk14 & 0xFFFF, p->unk18 >> 16);
    }
}
