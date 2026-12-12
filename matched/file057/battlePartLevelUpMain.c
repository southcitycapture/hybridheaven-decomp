#include "context.h"

typedef struct battlePartLevelUpMain_Struct {
    u8 pad0[0xC];
    u8 *unkC;
    u8 pad10[0xAD - 0x10];
    u8 unkAD;
    u8 padAE[0xB0 - 0xAE];
    s16 unkB0;
} battlePartLevelUpMain_Struct;

typedef struct battlePartLevelUpMain_Outer {
    u8 pad[0x30];
    u8 *unk30;
} battlePartLevelUpMain_Outer;

typedef struct battlePartLevelUpMain_Entry {
    battlePartLevelUpMain_Outer *unk0;
    battlePartLevelUpMain_Outer *unk4;
} battlePartLevelUpMain_Entry;

void battlePartLevelUpMain(void *arg0, void *arg1) {
    battlePartLevelUpMain_Struct *self;
    battlePartLevelUpMain_Entry *tbl;
    s32 count;
    s32 idx;
    s32 off;
    s32 val;
    s16 hp;

    void *t = arg1;
    void **pp = &arg1;
    self = arg0;
    hp = self->unkB0;
    self->unkB0 = hp - 1;
    if (hp <= 0 || battleIsOutsideItemScreen((s32) arg0, t) == 0) {
        self->unkC[0xAF] = 0;
        gobjDestroy(arg0);
        return;
    }
    if (self->unkB0 < 0x28) {
        count = 0;
        idx = 0;
        if (self->unkAD > 0) {
            do {
                off = idx << 1;
                off = off << 2;
                count = (count + 1) & 0xFF;
                val = ((s32) (self->unkB0 * 0xFF) / 40) & 0xFF;
                tbl = (battlePartLevelUpMain_Entry *) ((u8 *) &gProcDobjs + off);
                tbl->unk4->unk30[0xB] = val;
                tbl->unk0->unk30[0xB] = val;
                idx = count;
            } while (count < self->unkAD);
        }
    }
}
