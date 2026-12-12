#include "common.h"

struct doorGetByIndex_Struct {
    u8 pad[0x3B8];
    u16 unk3B8;
    s32 unk3BC[1];
};

extern struct doorGetByIndex_Struct gGameWork;

s32 doorGetByIndex(arg0)
    u16 arg0;
{
    struct doorGetByIndex_Struct *ptr;

    ptr = &gGameWork;
    if (arg0 < ptr->unk3B8) {
        return ptr->unk3BC[arg0];
    }
    return 0;
}
