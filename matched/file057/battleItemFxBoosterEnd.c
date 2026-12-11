#include "context.h"

struct battleItemFxBoosterEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};

extern void gobjDestroy();

void battleItemFxBoosterEnd(struct battleItemFxBoosterEnd_Struct *arg0, s32 arg1) {
    if (arg0->unk4C >= arg0->unk4E + 0x8001) {
        gobjDestroy();
    }
}
