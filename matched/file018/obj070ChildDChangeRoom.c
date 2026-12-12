#include "context.h"

extern s16 D_801BBBF6;
extern s32 roomRequestChange(u8, u16, u8, u8, u8);

typedef struct obj070ChildDChangeRoom_Struct2 {
    u8 pad0[0x10];
    s16 unk10;
} obj070ChildDChangeRoom_Struct2;

typedef struct obj070ChildDChangeRoom_Struct1 {
    u8 pad0[0x30];
    obj070ChildDChangeRoom_Struct2 *unk30;
} obj070ChildDChangeRoom_Struct1;

typedef struct obj070ChildDChangeRoom_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj070ChildDChangeRoom_Struct0;

void obj070ChildDChangeRoom(obj070ChildDChangeRoom_Struct0 *arg0, obj070ChildDChangeRoom_Struct1 **arg1) {
    s32 temp_a2;

    temp_a2 = arg0->unk92;
    if (temp_a2 != 0) {
        arg0->unk92 = temp_a2 - 1;
        arg1[0]->unk30->unk10 += 0xC0;
        arg1[1]->unk30->unk10 -= 0xC0;
        return;
    }
    D_801BBBF6 = 0x400;
    roomRequestChange(0x1E, 0x38, 6, 1, 1);
}
