#include "context.h"

struct gobjFlagsNop_Struct {
    u8 pad[0x28];
    u16 unk28;
};

void gobjFlagsNop(struct gobjFlagsNop_Struct *arg0) {
    arg0->unk28 = (u16) arg0->unk28;
}
