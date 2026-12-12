#include "context.h"

struct battleActionBannerFadeIn_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 pad91[0x93 - 0x91];
    u8 unk93;
    u8 pad94[0x98 - 0x94];
    u8 unk98;
    u8 unk99;
    u8 unk9A;
    u8 unk9B;
    u8 pad9C[0xA0 - 0x9C];
    u16 unkA0;
    u16 unkA2;
    u8 padA4[0xA9 - 0xA4];
    u8 unkA9;
    u8 unkAA;
    u8 padAB[0xB0 - 0xAB];
    s16 unkB0;
};

struct battleActionBannerFadeIn_Entry {
    s16 unk0;
    s16 unk2;
};

struct battleActionBannerFadeIn_Table {
    u8 pad[0x30];
    struct battleActionBannerFadeIn_Entry *unk30;
};

extern void battleActionBannerResetLines();
extern s32 battleActionBannerText(void *, u8);
extern s32 msgPrintf(u8, s16, s16, u8 *, ...);
extern void gobjSetMidProc(void *, s32);
extern void battleActionBannerComboWait();
extern void battleActionBannerHold();
extern u8 gGameWork[];

void battleActionBannerFadeIn(void *arg0, s32 arg1) {
    struct battleActionBannerFadeIn_Struct *obj = arg0;
    struct battleActionBannerFadeIn_Entry *entry;
    s32 temp;

    battleActionBannerResetLines(obj, obj->unk90);
    temp = battleActionBannerText(obj, obj->unk90);

    entry = ((struct battleActionBannerFadeIn_Table *) *(u8 **) &gProcDobjs)->unk30;
    msgPrintf(obj->unkA9, (s16) (entry->unk0 + 0x468), (s16) (entry->unk2 - obj->unk9A + 3), "%a%m%s",
        (obj->unkB0 * 0xFF) / 4, obj->unk98, temp);

    temp = battleActionBannerText(obj, (obj->unk90 ^ 1) & 0xFF);

    entry = ((struct battleActionBannerFadeIn_Table *) ((u8 **) &gProcDobjs)[1])->unk30;
    msgPrintf(obj->unkAA, (s16) (entry->unk0 + 0x468), (s16) (entry->unk2 - obj->unk9B + 3), "%a%m%s",
        (obj->unkB0 * 0xFF) / 4, obj->unk99, temp);

    obj->unkB0 = obj->unkB0 + 1;
    if (obj->unkB0 >= 5) {
        obj->unkA0 = *(u16 *) &gGameWork[0x4E6];
        obj->unkA2 = *(u16 *) &gGameWork[0x882];
        if (obj->unk93 == 0xA) {
            obj->unkB0 = 0xA;
            gobjSetMidProc(obj, battleActionBannerComboWait);
            return;
        }
        obj->unkB0 = 0x20;
        gobjSetMidProc(obj, battleActionBannerHold);
    }
}
