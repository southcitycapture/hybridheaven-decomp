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
extern u8 D_801BBBF0[];
u8 battleComboFindMatch(void *arg0, u8 arg1, u8 arg2);

extern u8 gTechTable[];


typedef struct {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x2D4 - 8];
    u8 *unk2D4;
    u8 pad2D8;
    u8 unk2D9;
    u8 pad2DA[0x375 - 0x2DA];
    u8 unk375;
    u8 unk376;
    u8 unk377;
    u8 unk378[5];
    u8 unk37D;
    u8 pad37E[2];
    u8 *unk380;
} battleComboStart_Struct;


s32 battleComboStart(battleComboStart_Struct *arg0, u8 arg1, u8 arg2) {
    s32 r;
    battleComboFindMatch_Struct *tbl;
    s32 idx;
    s32 j;
    u8 n;

    if (arg0 == (battleComboStart_Struct *)(D_801BBBF0 + 0x7E8) && arg1 >= 2) {
        idx = arg1;
    } else {
        idx = arg1;
    }
    if (arg0 == (battleComboStart_Struct *)(D_801BBBF0 + 0x44C)) {
        tbl = &gCustomCombosP1[idx - 2];
    } else {
        tbl = &gCustomCombosP2[idx - 2];
    }
    arg0->unk375 = 0;
    arg0->unk377 = arg2;
    if (arg0->unk377 == 0) {
        if (idx < 2) {
            if (arg0->unk6 == 500) {
                arg0->unk376 = 4;
                arg0->unk380 = &gPresetCombos5[arg1][1];
                for (j = 0; j < 5; j = (j + 1) & 0xFF) {
                    arg0->unk378[j] = gPresetCombos5[arg1][j + 1];
                }
            } else if (arg0->unk6 >= 400) {
                arg0->unk376 = 3;
                arg0->unk380 = &gPresetCombos4[arg1][1];
                for (j = 0; j < 4; j = (j + 1) & 0xFF) {
                    arg0->unk378[j] = gPresetCombos4[arg1][j + 1];
                }
            } else if (arg0->unk6 >= 300) {
                arg0->unk376 = 2;
                arg0->unk380 = &gPresetCombos3[arg1][1];
                for (j = 0; j < 3; j = (j + 1) & 0xFF) {
                    arg0->unk378[j] = gPresetCombos3[arg1][j + 1];
                }
            } else if (arg0->unk6 >= 200) {
                arg0->unk376 = 1;
                arg0->unk380 = &gPresetCombos2[arg1][1];
                for (j = 0; j < 2; j = (j + 1) & 0xFF) {
                    arg0->unk378[j] = gPresetCombos2[arg1][j + 1];
                }
            }
        } else {
            n = idx - 2;
            arg0->unk376 = tbl->value - 1;
            arg0->unk380 = tbl->data;
            for (j = 0; j < tbl->value; j = (j + 1) & 0xFF) {
                arg0->unk378[j] = arg0->unk380[j];
            }
            r = battleComboFindMatch(arg0, arg0->unk376, n);
            if (r != 0) {
                tbl->data[5] = r & 0xFF;
                arg0->unk37D = r;
                arg0->unk376++;
            }
        }
        arg0->unk2D9 = *arg0->unk380;
        arg0->unk2D4 = gTechTable + arg0->unk2D9 * 0x1C;
    } else {
        if (arg0->unk6 == 500) {
            arg0->unk376 = 4;
        } else if (arg0->unk6 >= 400) {
            arg0->unk376 = 3;
        } else if (arg0->unk6 >= 300) {
            arg0->unk376 = 2;
        } else if (arg0->unk6 >= 200) {
            arg0->unk376 = 1;
        } else {
            arg0->unk376 = 0;
        }
        arg0->unk380 = arg0->unk378;
        *arg0->unk380 = arg0->unk2D9;
        arg0->unk2D4 = gTechTable + arg0->unk2D9 * 0x1C;
    }
    return 1;
}
