#include "common.h"


typedef struct itemBoxTableAddAll_Struct {
    /* 0x0 */ u8 a0;
    /* 0x1 */ u8 a1;
    /* 0x2 */ s16 a2;
    /* 0x4 */ s16 a4;
    /* 0x6 */ s16 a6;
    /* 0x8 */ s16 a8;
    /* 0xA */ u16 aA;
    /* 0xC */ u8 aC;
    /* 0xD */ u8 aD;
    /* 0xE */ u16 aE;
} itemBoxTableAddAll_Struct;
extern s32 itemObjSaveAddBox(f32, f32, f32, s16, u16, u8, u16, u16, u8, u8);
extern struct itemBoxTableAddArea_Struct gItemBoxTable[];
#define D_803837E0_Arr ((itemBoxTableAddAll_Struct *)gItemBoxTable)

void itemBoxTableAddAll(void) {
    s32 i;

    for (i = 0; D_803837E0_Arr[i].aA != 0; i++) {
        itemObjSaveAddBox(D_803837E0_Arr[i].a2, D_803837E0_Arr[i].a4, D_803837E0_Arr[i].a6, D_803837E0_Arr[i].a8, D_803837E0_Arr[i].aA,
                      D_803837E0_Arr[i].aC, D_803837E0_Arr[i].aD, D_803837E0_Arr[i].aE, D_803837E0_Arr[i].a0, D_803837E0_Arr[i].a1);
    }
}


typedef struct itemBoxTableAddArea_Struct {
    /* 0x0 */ u8 a0;
    /* 0x1 */ u8 a1;
    /* 0x2 */ s16 a2;
    /* 0x4 */ s16 a4;
    /* 0x6 */ s16 a6;
    /* 0x8 */ s16 a8;
    /* 0xA */ u16 aA;
    /* 0xC */ u8 aC;
    /* 0xD */ u8 aD;
    /* 0xE */ u16 aE;
} itemBoxTableAddArea_Struct;

extern u16 D_8038436A;

s32 itemBoxTableAddArea(u16 arg0) {
    s32 i;
    s32 n = 0;

    if (D_8038436A != 0) {
        i = 0;
        do {
            if ((u16)(gItemBoxTable[i].aE / 10) == arg0) {
                itemObjSaveAddBox(gItemBoxTable[i].a2, gItemBoxTable[i].a4, gItemBoxTable[i].a6, gItemBoxTable[i].a8, gItemBoxTable[i].aA, gItemBoxTable[i].aC, gItemBoxTable[i].aD, gItemBoxTable[i].aE, gItemBoxTable[i].a0, gItemBoxTable[i].a1);
                n++;
            }
            i++;
        } while (gItemBoxTable[i].aA != 0);
    }
    return n;
}

