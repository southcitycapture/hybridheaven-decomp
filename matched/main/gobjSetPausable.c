#include "context.h"

struct gobjSetPausable_Struct {
    u8 pad[0x28];
    u16 unk28;
};

void gobjSetPausable(struct gobjSetPausable_Struct *arg0) {
    arg0->unk28 = arg0->unk28 | 1;
}
