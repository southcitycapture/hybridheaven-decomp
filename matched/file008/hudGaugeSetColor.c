#include "context.h"

typedef struct hudGaugeSetColor_Obj {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    s8 unk4C;
    s8 unk4D;
    s8 unk4E;
} hudGaugeSetColor_Obj;

typedef struct hudGaugeSetColor_Struct {
    u8 pad0[0x30];
    hudGaugeSetColor_Obj *unk30;
} hudGaugeSetColor_Struct;

void hudGaugeSetColor(s16 arg0, hudGaugeSetColor_Struct *arg1) {
    if (arg0 >= 0x800) {
        dobjSetPaletteColor((void *) arg1, 0x1C);
    } else if (arg0 >= 0x400 && arg0 < 0x800) {
        hudGaugeUpdateAlarm(0);
        dobjSetPaletteColor((void *) arg1, 5);
    } else if (arg0 >= 0 && arg0 < 0x400) {
        hudGaugeUpdateAlarm(1);
        dobjSetPaletteColor((void *) arg1, 3);
    }
    arg1->unk30->unk4C = arg1->unk30->unk48 / 2;
    arg1->unk30->unk4D = arg1->unk30->unk49 / 2;
    arg1->unk30->unk4E = arg1->unk30->unk4A / 2;
}
