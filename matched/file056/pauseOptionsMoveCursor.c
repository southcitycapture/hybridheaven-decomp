#include "context.h"

struct pauseOptionsMoveCursor_Sub {
    u8 pad0[0x2];
    s16 unk2;
};

struct pauseOptionsMoveCursor_Inner {
    u8 pad0[0x30];
    struct pauseOptionsMoveCursor_Sub *unk30;
};

struct pauseOptionsMoveCursor_Struct {
    u8 pad0[0x96];
    s8 unk96;
};

void pauseOptionsMoveCursor(struct pauseOptionsMoveCursor_Struct *arg0) {
    ((struct pauseOptionsMoveCursor_Inner *) D_8038A9C0)->unk30->unk2 = (s16) ((arg0->unk96 * 0x14) + 0x4A);
    dobjPulseColors(D_8038A9C0, 0x180, 0, 0x1A, 1, 3, 0x1A);
}
