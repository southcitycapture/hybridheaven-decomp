#include "common.h"

struct doorSetKind_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 pad2[2];
    u8 unk93;
    f32 unk94;
};

void doorSetKind(struct doorSetKind_Struct *arg0, u8 arg1) {

    arg0->unk90 = arg1;
    arg0->unk93 = 0;
    arg0->unk94 = 0.0f;
}
