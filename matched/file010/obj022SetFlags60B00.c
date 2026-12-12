#include "context.h"

typedef struct obj022SetFlags60B00_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x24];
    s32 unk54;
} obj022SetFlags60B00_Struct;

void obj022SetFlags60B00(void *arg0) {
    obj022SetFlags60B00_Struct *obj = arg0;

    obj->unk2C |= 0x60;
    obj->unk2C |= 0xB00;
    obj->unk54 = 1;
}
