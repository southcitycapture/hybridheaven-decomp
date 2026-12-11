#include "context.h"

struct pauseOptionsDrawMarks_Struct {
    u8 pad0[0x10];
    struct pauseOptionsDrawMarks_Struct *unk10;
    struct pauseOptionsDrawMarks_Struct *unk14;
    u8 pad1[0x18];
    u8 *unk30;
};

void pauseOptionsDrawMarks(void *arg0) {
    u8 i;
    u8 v;
    struct pauseOptionsDrawMarks_Struct *s;
    struct pauseOptionsDrawMarks_Struct *t;
    s = (struct pauseOptionsDrawMarks_Struct *)D_8038A9C8;
    for (i = 0; i < 6; i++) {
        if (D_8038A950[i] == 1) {
            dobjSetPaletteColors(s, 0x10, 0x11);
        } else {
            dobjSetPaletteColors(s, 2, 0);
        }
        s = s->unk10;
        if (D_8038A950[i] == 2U) {
            dobjSetPaletteColors(s, 0x10, 0x11);
        } else {
            dobjSetPaletteColors(s, 2, 0);
        }
        s = s->unk10;
        if (i == ((s8 *)arg0)[0x96]) {
            v = 0xFF;
        } else {
            v = 0x6E;
        }
        s->unk14->unk14->unk30[0xB] = v;
        t = s->unk14;
        t->unk30[0xB] = t->unk14->unk30[0xB];
    }
}
