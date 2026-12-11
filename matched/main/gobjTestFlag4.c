#include "context.h"

struct gobjTestFlag4_Struct {
    u8 pad[0x28];
    u16 unk28;
};

s32 gobjTestFlag4(struct gobjTestFlag4_Struct *arg0) {
    s32 result;

    if (arg0->unk28 & 4) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}
