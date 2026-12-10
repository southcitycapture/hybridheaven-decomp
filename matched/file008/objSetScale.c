#include "context.h"

typedef struct objSetScale_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} objSetScale_Inner;

typedef struct objSetScale_Sub {
    u8 pad0[0x2C];
    objSetScale_Inner *unk2C;
    objSetScale_Inner *unk30;
} objSetScale_Sub;

typedef struct objSetScale_Outer {
    u8 pad0[0x24];
    objSetScale_Sub *unk24;
} objSetScale_Outer;

void objSetScale(objSetScale_Outer *arg0, f32 arg1) {
    objSetScale_Sub *temp_v0;

    temp_v0 = arg0->unk24;
    if (temp_v0->unk2C != NULL) {
        temp_v0->unk2C->unk18 = arg1;
        arg0->unk24->unk2C->unk1C = arg1;
        arg0->unk24->unk2C->unk20 = arg1;
        return;
    }
    temp_v0->unk30->unk18 = arg1;
    arg0->unk24->unk30->unk1C = arg1;
    arg0->unk24->unk30->unk20 = arg1;
}
