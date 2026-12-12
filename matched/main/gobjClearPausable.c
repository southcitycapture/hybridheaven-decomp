#include "context.h"

struct gobjClearPausable_Struct {
    u8 pad[0x28];
    u16 unk28;
};

void gobjClearPausable(struct gobjClearPausable_Struct *arg0) {
    arg0->unk28 &= 0xFFFE;
}
