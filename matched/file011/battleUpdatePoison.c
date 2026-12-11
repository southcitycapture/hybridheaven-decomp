#include "common.h"
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


struct battleUpdatePoison_Struct {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad1[0x40 - 0x32];
    s16 unk40;
    u8 pad2[0x9E - 0x42];
    u16 unk9E;
    u8 pad3[0xA4 - 0xA0];
    u8 unkA4;
};
extern void battleCurePoison();

void battleUpdatePoison(struct battleUpdatePoison_Struct *obj) {
    s32 g = (s32)D_801BBBF0;
    struct battleUpdatePoison_Struct *v1;

    if ((s32)obj == g + 0x44C) {
        v1 = (struct battleUpdatePoison_Struct *)D_801BC3D8;
    } else {
        v1 = (struct battleUpdatePoison_Struct *)D_801BC03C;
    }
    if (obj->unk9E != 0 && (*(u16 *)(g + 0x30) & 1) && !(obj->unk30 & 7) && !(v1->unk30 & 7)) {
        if ((obj->unk9E % 10) == 0) {
            obj->unk40 = (obj->unkA4 * 10) / 100;
        }
        obj->unk9E = obj->unk9E - 1;
        if (obj->unk9E == 0) {
            battleCurePoison(obj, g);
        }
    }
}
