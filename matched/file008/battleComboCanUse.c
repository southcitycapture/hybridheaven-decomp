#include "common.h"
extern u8 gPresetCombos2[][4];
extern u8 gPresetCombos3[][5];
extern u8 gPresetCombos4[][6];
extern u8 gPresetCombos5[][7];
typedef struct battleComboFindMatch_Struct {
    u8 value;
    u8 data[6];
} battleComboFindMatch_Struct;
extern battleComboFindMatch_Struct gCustomCombosP1[];
extern battleComboFindMatch_Struct gCustomCombosP2[];
extern u8 gTechTable[];
extern u8 D_801BBBF0[];

#define DPRINT(args) ((void)(args))
typedef struct battleComboCanUse_Struct {
    u8 pad[6];
    s16 unk6;
    u8 pad2[0x2BC - 8];
    s16 unk2BC;
    s16 unk2BE;
    s16 unk2C0;
    s16 unk2C2;
} battleComboCanUse_Struct;

typedef struct battleComboCanUse_Entry {
    u8 pad[9];
    u8 kind;
    u8 pad2[0x12];
} battleComboCanUse_Entry;

s32 battleComboCanUse(battleComboCanUse_Struct *arg0, u8 arg1) {
    u8 count;
    u8 i;
    u8 j;
    u8 *ptr;
    u8 *owner;
    s32 k;
    s32 selection;

    if (arg1 < 2) {
        count = arg0->unk6 / 100;
        selection = count;
        if (selection == 2) goto c2;
        if (selection == 3) goto c3;
        if (selection == 4) goto c4;
        if (selection != 5) goto done;
        goto c5;
c2:
        ptr = &gPresetCombos2[arg1][1];
        if (1) goto done;
c3:
        ptr = &gPresetCombos3[arg1][1];
        if (1) goto done;
c4:
        ptr = &gPresetCombos4[arg1][1];
        if (1) goto done;
c5:
        ptr = &gPresetCombos5[arg1][1];
        if (1) goto done;
    } else {
        owner = (u8 *)arg0 - 0x44C;
        if (owner == D_801BBBF0) {
            k = arg1 * 7;
            count = ((u8 *)gCustomCombosP1)[k - 14];
        } else {
            k = arg1 * 7;
            count = ((u8 *)gCustomCombosP2)[k - 14];
        }
        if (owner == D_801BBBF0) {
            ptr = k - 13 + (u8 *)gCustomCombosP1;
            if (1) goto done;
        } else {
            ptr = k - 13 + (u8 *)gCustomCombosP2;
            if (1) goto done;
        }
    }
done:
    if (arg1 == 3) {
        DPRINT((arg1));
    }
    if (arg0->unk2BC < 0) {
        for (i = 0; i < count; i++) {
            if (gTechTable[ptr[i] * 0x1C + 9] == 0) {
                return 0;
            }
        }
    } else if (arg0->unk2BE < 0) {
        for (j = 0; j < count; j++) {
            if (gTechTable[ptr[j] * 0x1C + 9] == 1) {
                return 0;
            }
        }
    } else if (arg0->unk2C0 < 0) {
        for (i = 0; i < count; i++) {
            if (gTechTable[ptr[i] * 0x1C + 9] == 2) {
                return 0;
            }
        }
    } else if (arg0->unk2C2 < 0) {
        for (i = 0; i < count; i++) {
            if (3 == gTechTable[ptr[i] * 0x1C + 9]) {
                return 0;
            }
        }
    }
    if (arg1 < 2) {
        return 1;
    }
    if (arg0->unk6 >= count * 100) {
        return 1;
    }
    return 0;
}
