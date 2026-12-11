#include "context.h"

struct battleResolveDefense_Struct {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[0x2DB - 0x2D9];
    u8 unk2DB;
};

extern void battleResolveItemDefense(struct battleResolveDefense_Struct *arg0, struct battleResolveDefense_Struct *arg1);
extern void battleRollGuard(struct battleResolveDefense_Struct *arg0, struct battleResolveDefense_Struct *arg1);
extern void battleRollEvade(struct battleResolveDefense_Struct *arg0, struct battleResolveDefense_Struct *arg1);
extern s32 battleRollReplyTech();

void battleResolveDefense(void) {
    struct battleResolveDefense_Struct *var_a0;
    struct battleResolveDefense_Struct *var_a1;
    s32 temp_v0;

    if (D_801BCC20 == 0) {
        var_a0 = (struct battleResolveDefense_Struct *) D_801BC3D8;
    } else {
        var_a0 = (struct battleResolveDefense_Struct *) D_801BC03C;
    }
    if (D_801BCC20 == 0) {
        var_a1 = (struct battleResolveDefense_Struct *) D_801BC03C;
    } else {
        var_a1 = (struct battleResolveDefense_Struct *) D_801BC3D8;
    }
    temp_v0 = var_a1->unk2D8;
    if ((temp_v0 < 2) || (temp_v0 == 9) || (temp_v0 == 0xA)) {
        if (var_a0->unk2D8 == 0xD) {
            battleDefenseTakeReplyTech((struct battleDefenseTakeReplyTech_Struct *) var_a0, (struct battleDefenseTakeReplyTech_Struct *) var_a1);
        }
    } else if (temp_v0 == 2) {
        temp_v0 = var_a0->unk2D8;
        if (temp_v0 == 0x12) {
            battleRollGuard(var_a0, var_a1);
            return;
        }
        if (temp_v0 == 0x11) {
            battleRollEvade(var_a0, var_a1);
            return;
        }
        if (temp_v0 == 0x10) {
            battleRollReplyTech(var_a0, var_a1);
            return;
        }
        if (temp_v0 == 0xD) {
            var_a0->unk2DB = 1;
            return;
        }
        if ((temp_v0 == 0xE) || (temp_v0 == 0xF)) {
            var_a0->unk2DB = 0;
        }
    } else if ((temp_v0 >= 4) && (temp_v0 < 8)) {
        temp_v0 = var_a0->unk2D8;
        if (temp_v0 == 0xE) {
            battleRollEvade(var_a0, var_a1);
            return;
        }
        if (temp_v0 == 0xF) {
            battleRollReplyTech(var_a0, var_a1);
        }
    } else if (temp_v0 == 8) {
        if (var_a0->unk2D8 == 0xF) {
            battleRollReplyTech(var_a0, var_a1);
        }
    } else if ((temp_v0 == 0xC) || (temp_v0 == 0x13)) {
        battleResolveItemDefense(var_a0, var_a1);
    }
}
