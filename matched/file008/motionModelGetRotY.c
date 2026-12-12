#include "common.h"

extern s32 motionModelIsValid();

struct motionModelGetRotY_Struct2 {
    u8 pad[0x12];
    u16 unk12;
};

struct motionModelGetRotY_Struct1 {
    u8 pad[0x2C];
    struct motionModelGetRotY_Struct2 *unk2C;
};

struct motionModelGetRotY_Struct0 {
    u8 pad[0x24];
    struct motionModelGetRotY_Struct1 *unk24;
};

u16 motionModelGetRotY(struct motionModelGetRotY_Struct0 *arg0) {
    if (motionModelIsValid() != 0) {
        return arg0->unk24->unk2C->unk12;
    }
    return 0xFFFFU;
}
