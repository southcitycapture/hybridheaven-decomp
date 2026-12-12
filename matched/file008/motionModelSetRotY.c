#include "context.h"

typedef struct motionModelSetRotY_Struct2 {
    u8 pad[0x12];
    u16 unk12;
} motionModelSetRotY_Struct2;

typedef struct motionModelSetRotY_Struct1 {
    u8 pad[0x2C];
    motionModelSetRotY_Struct2 *unk2C;
} motionModelSetRotY_Struct1;

typedef struct motionModelSetRotY_Struct0 {
    u8 pad[0x24];
    motionModelSetRotY_Struct1 *unk24;
} motionModelSetRotY_Struct0;

s32 motionModelSetRotY(motionModelSetRotY_Struct0 *arg0, u16 arg1) {
    if (motionModelIsValid() != 0) {
        arg0->unk24->unk2C->unk12 = arg1;
        return 1;
    }
    return 0;
}
