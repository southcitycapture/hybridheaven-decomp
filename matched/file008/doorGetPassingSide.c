#include "context.h"

struct doorGetPassingSide_Struct {
    u8 pad[0x92];
    u8 unk92;
};

s32 doorGetPassingSide(void) {
    struct doorGetPassingSide_Struct *obj;

    if (doorIsPassing() != 0) {
        obj = (struct doorGetPassingSide_Struct *)doorGetByIndex(doorGetPassingIndex() & 0xFFFF);
        if (obj->unk92 == 1) {
            return 1;
        }
        if (obj->unk92 == 2) {
            return 2;
        }
    }
    return 0;
}
