#include "common.h"
struct battleGaugeUpdate_Glob {
    u8 pad[0xE];
    u8 unkE;
    u8 unkF;
};
extern struct battleGaugeUpdate_Glob D_801BEC68;
extern s16 D_80240760[];
extern void gobjSetMidProc(void *, void *);
void battleGaugeSetBarsVisible(s32 arg0, u8 arg1);
struct battleGaugeSlideIn_Obj {
    u8 pad[0x2A];
    u16 unk2A;
    u8 pad2C[4];
    void *unk30;
};
struct battleGaugeSlideIn_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 pad91[3];
    u16 unk94;
};
void battleGaugeSlideIn(struct battleGaugeSlideIn_Struct *arg0, struct battleGaugeSlideIn_Obj **arg1);


struct battleGaugeSetSlideTargets_StructInner {
    s16 unk0;
    s16 unk2;
    f32 unk4;
};

struct battleGaugeSetSlideTargets_StructEntry {
    u8 pad[0x2A];
    u16 unk2A;
    u8 pad2[4];
    struct battleGaugeSetSlideTargets_StructInner *unk30;
};

void battleGaugeSetSlideTargets(void *arg0, struct battleGaugeSetSlideTargets_StructEntry **arg1) {
    struct battleGaugeSetSlideTargets_StructEntry *entry;
    s8 i;

    for (i = 0; i < (&D_801BEC68)[1].unkE; i++) {
        entry = arg1[i];
        if (entry->unk2A == 12) {
            D_80240760[i] = (s16)entry->unk30->unk4 - 300;
        } else if (entry->unk2A == 13) {
            D_80240760[i] = entry->unk30->unk0 - 300;
        }
    }
    for (; i < (&D_801BEC68)[1].unkF; i++) {
        entry = arg1[i];
        if (entry->unk2A == 12) {
            D_80240760[i] = (s16)entry->unk30->unk4 + 300;
        } else if (entry->unk2A == 13) {
            D_80240760[i] = entry->unk30->unk0 + 300;
        }
    }
    battleGaugeSetBarsVisible((s32)arg1, 0);
    gobjSetMidProc(arg0, (void *)battleGaugeSlideIn);
}
