#include "common.h"


struct dobjListFadeAlpha_StructInner {
    u8 pad[0x4B];
    u8 unk4B;
};

struct dobjListFadeAlpha_Struct {
    u8 pad[0x10];
    struct dobjListFadeAlpha_Struct *unk10;
    u8 pad14[0x22 - 0x14];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    struct dobjListFadeAlpha_StructInner *unk30;
};

s32 dobjListFadeAlpha(struct dobjListFadeAlpha_Struct *arg0, u8 arg1) {
    s16 temp;
    s32 result;

    result = 1;
    if (arg0 != NULL) {
        do {
            temp = arg0->unk30->unk4B;
            temp = temp - arg1;
            if (temp < 0) {
                arg0->unk22 = 0;
                result = 0;
            }
            arg0->unk30->unk4B = temp;
            arg0 = arg0->unk10;
        } while (arg0 != NULL);
    }
    return result;
}
