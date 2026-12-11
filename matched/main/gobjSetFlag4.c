#include "context.h"

struct gobjSetFlag4_Struct {
    u8 pad[0x28];
    u16 unk28;
};

void gobjSetFlag4(struct gobjSetFlag4_Struct *arg0) {
    arg0->unk28 = arg0->unk28 | 4;
}
