#include "common.h"
extern u8 gItemTable[];
extern u8 D_80181ABD[];
extern u8 D_801BBBF0[];
extern s32 func_8001B204(s32, s32, s32, void *);
extern u8 func_8013D4A0(u8, s32);
void msgClearLinesFrom(u8 arg0);
typedef struct itemMenuSlotHasItem_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[0x2];
    u8 unk94;
} itemMenuSlotHasItem_Struct;
s32 itemMenuSlotHasItem(itemMenuSlotHasItem_Struct *arg0);
typedef struct itemMenuCanUse_StructC {
    u8 pad[0x33];
    s8 f : 1;
} itemMenuCanUse_StructC;
typedef struct itemMenuCanUse_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad2[6];
    itemMenuCanUse_StructC *unk98;
    s32 unk9C;
} itemMenuCanUse_Struct;
s32 itemMenuCanUse(itemMenuCanUse_Struct *arg0);

extern s32 itemGetName(u8);
extern const u8 D_8018F9C0[];
extern const u8 D_8018F9C8[];
extern const u8 D_8018F9CC[];
extern const u8 D_8018F9D4[];
extern const u8 D_8018F9E0[];

typedef struct itemMenuShowInfo_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    s8 unk92;
    u8 pad2[5];
    void *unk98;
} itemMenuShowInfo_Struct;

void itemMenuShowInfo(itemMenuShowInfo_Struct *arg0) {
    s32 v;
    u8 sp2B;
extern s32 func_8001B204();

    v = (s32)arg0->unk98;
    if (v == (s32)D_801BBBF0 + 0x44C) {
        v = 0;
    } else {
        v = 1;
    }
    sp2B = func_8013D4A0(D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6], v & 0xFF);
    if (sp2B != 0 && itemMenuSlotHasItem((itemMenuSlotHasItem_Struct *)arg0) != 0) {
        func_8001B204(3, 0xA2, 0x94, D_8018F9C0, 0, itemGetName(D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6]));
        func_8001B204(4, 0xFA, 0xA3, D_8018F9C8, 0);
        func_8001B204(5, 0x104, 0xA3, D_8018F9CC, 1, sp2B);
        if ((gItemTable[arg0->unk91 * 0x78 + arg0->unk90 * 6] & (v = 0, arg0->unk92)) && itemMenuCanUse((itemMenuCanUse_Struct *)arg0) != 0) {
            func_8001B204(6, 0xEB, 0xB9, D_8018F9D4, 0, 0);
            return;
        }
        func_8001B204(6, 0xCF, 0xB9, D_8018F9E0, 0, 1);
        return;
    }
    msgClearLinesFrom(3);
}
