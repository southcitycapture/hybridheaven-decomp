#include "context.h"

struct func_8023A4AC_Struct {
    u8 pad0[0x98];
    s32 unk98;
};

extern s32 battleComboCanUse(s32, s32);

s32 func_8023A4AC(struct func_8023A4AC_Struct *arg0, u8 arg1) {
    s32 field;

    field = arg0->unk98;
    return battleComboCanUse(field, ((arg1 + 2) & 0xFF) % 5 & 0xFF);
}
