#include "context.h"

typedef struct obj010Kind1Turn_StructInner {
    u8 pad[0x12];
    s16 unk12;
} obj010Kind1Turn_StructInner;

typedef struct obj010Kind1Turn_StructMid {
    u8 pad[0x2C];
    obj010Kind1Turn_StructInner *unk2C;
} obj010Kind1Turn_StructMid;

typedef struct obj010Kind1Turn_StructArg0 {
    u8 pad[0x24];
    obj010Kind1Turn_StructMid *unk24;
} obj010Kind1Turn_StructArg0;

void obj010Kind1Turn(obj010Kind1Turn_StructArg0 *arg0, s32 arg1) {
    obj010Kind1Turn_StructInner *temp_v0;
    s16 temp_v1;

    temp_v0 = arg0->unk24->unk2C;
    temp_v1 = temp_v0->unk12;
    if ((temp_v1 & 0x1FFF) != 0x1000) {
        temp_v0->unk12 = temp_v1 - 0x10;
    }
}
