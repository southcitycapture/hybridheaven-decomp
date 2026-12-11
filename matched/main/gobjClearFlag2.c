#include "context.h"

struct gobjClearFlag2_Struct {
    u8 pad[0x28];
    u16 unk28;
};

void gobjClearFlag2(struct gobjClearFlag2_Struct *arg0) {
    arg0->unk28 &= 0xFFFD;
}
